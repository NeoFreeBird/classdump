//
#ifndef TFSAssetExportSession_h
#define TFSAssetExportSession_h
@import Foundation;

#include "TAVTVideoFilter-Protocol.h"
#include "TFSAssetExportSessionManager-Protocol.h"
#include "TFSAssetTAVTranscoderConfiguration.h"

@class AVAsset, NSNumber, NSObject, NSString, NSURL;
@protocol TFSAssetExportSessionLogger;

@interface TFSAssetExportSession : NSObject {
    /* instance variables */
    AVAsset *_asset;
    double _assetFrameRate;
    double _progress;
    _Bool _cancelledDueToStall;
    int _retryCount;
    id <TFSAssetExportSessionManager> _currentSessionManager;
}

@property (readonly, copy, nonatomic) NSURL *outputURL;
@property (readonly, nonatomic) struct { struct { long long x0; int x1; unsigned int x2; long long x3; } x0; struct { long long x0; int x1; unsigned int x2; long long x3; } x1; } timeRange;
@property (nonatomic) double maximumOutputBitrate;
@property (nonatomic) _Bool stripAudioTrack;
@property (nonatomic) _Bool excludeDirectFileExport;
@property (readonly, nonatomic) _Bool usedDirectFileExport;
@property (nonatomic) long long exportMode;
@property (nonatomic) double progressUpdateInterval;
@property (copy, nonatomic) id /* block */ progressBlock;
@property (nonatomic) _Bool tavTranscoderEnabled;
@property (nonatomic) _Bool passthroughOnTransmuxEnabled;
@property (copy, nonatomic) id /* block */ availableFileTransmuxEnabled;
@property (copy, nonatomic) id /* block */ hevcTransmuxEnabled;
@property (retain, nonatomic) NSNumber *availableFileMaxFileSize;
@property (copy, nonatomic) id /* block */ extendedAvailableFileExportEnabled;
@property (copy, nonatomic) id /* block */ shouldDisableTransmuxingBlock;
@property (retain, nonatomic) TFSAssetTAVTranscoderConfiguration *tavTranscoderConfiguration;
@property (nonatomic) _Bool shouldPreferDecodableAudioTrack;
@property (retain, nonatomic) id <TFSAssetExportSessionLogger> logger;
@property (copy, nonatomic) id <TAVTVideoFilter> customFilter;
@property (copy, nonatomic) NSString *assetSourceName;

/* class methods */
+ (id)exportQueue;

/* instance methods */
- (id)initWithAsset:(id)asset outputURL:(id)url;
- (id)initWithAsset:(id)asset outputURL:(id)url timeRange:(struct { struct { long long x0; int x1; unsigned int x2; long long x3; } x0; struct { long long x0; int x1; unsigned int x2; long long x3; } x1; })range;
- (_Bool)_tfs_shouldTranscodeToNormalizeFrameRate;
- (_Bool)_tfs_allVideoTracksH264OrHEVC;
- (_Bool)_tfs_allVideoTracksH264AllowingHEVC:(id /* block */)hevc;
- (_Bool)_tfs_canExportAvailableFileAtURL:(id)url canUseFileDirectly:(_Bool)directly eligibleForTransmux:(_Bool)transmux composition:(id)composition;
- (_Bool)_tfs_availableFileWithinExtendedLimitsAtURL:(id)url composition:(id)composition;
- (_Bool)_tfs_allAudioTracksAACOrMP3;
- (id)_tfs_enabledAudioTrackIDs;
- (_Bool)_tfs_anyVideoTrackIsHDR;
- (id)_tfs_sourceVideoInfoParameters;
- (id)_tfs_sourceAssetDiagnostics;
- (_Bool)_tfs_hasAudioMagicalCookie;
- (id)_tfs_tempPath;
- (void)cancelExport;
- (void)exportAsynchronouslyWithCompletionHandler:(id /* block */)handler;
- (void)_tfs_exportSessionWithCompletion:(id /* block */)completion;
- (_Bool)_eligibleForTransmux:(id)transmux;
- (void)_tfs_logExportSuccess;
- (void)_tfs_launchExportWithSessionManager:(id)manager outputURL:(id)url completion:(id /* block */)completion;
- (void)_tfs_checkExportSession:(id)session;
- (void)_tfs_updateProgressOfSession:(id)session;

@end

#endif /* TFSAssetExportSession_h */
