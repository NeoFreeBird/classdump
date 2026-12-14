//
#ifndef PTVCameraSource_h
#define PTVCameraSource_h
@import Foundation;

#include "AVCaptureAudioDataOutputSampleBufferDelegate-Protocol.h"
#include "AVCaptureMetadataOutputObjectsDelegate-Protocol.h"
#include "AVCapturePhotoCaptureDelegate-Protocol.h"
#include "AVCaptureVideoDataOutputSampleBufferDelegate-Protocol.h"
#include "PTVAACEncoder.h"
#include "PTVVideoSource-Protocol.h"
#include "PTVVideoSourceCaptureLayer.h"
#include "PTVVideoSourceCaptureLayerCaptureDelegate-Protocol.h"
#include "PTVVideoSourceDelegate-Protocol.h"
#include "PTVVideoSourcePreviewLayer-Protocol.h"
#include "TAVSharedAudioSessionSuspensionToken.h"

@class AVCaptureAudioDataOutput, AVCaptureConnection, AVCaptureDevice, AVCaptureDeviceInput, AVCaptureMetadataOutput, AVCapturePhotoOutput, AVCaptureSession, AVCaptureVideoDataOutput, CALayer, NSArray, NSDictionary, NSMutableArray, NSObject, NSString;
@protocol OS_dispatch_queue;

@interface PTVCameraSource : NSObject <AVCapturePhotoCaptureDelegate, PTVVideoSourceCaptureLayerCaptureDelegate, PTVVideoSource, AVCaptureVideoDataOutputSampleBufferDelegate, AVCaptureAudioDataOutputSampleBufferDelegate, AVCaptureMetadataOutputObjectsDelegate> {
    /* instance variables */
    NSDictionary *_settings;
    NSObject<OS_dispatch_queue> *_cameraProcessingQueue;
    TAVSharedAudioSessionSuspensionToken *_sharedAudioSessionToken;
    AVCaptureDevice *_inputCamera;
    AVCaptureDevice *_microphone;
    AVCaptureDeviceInput *_videoInput;
    AVCaptureVideoDataOutput *_videoOutput;
    long long _desiredCameraPosition;
    AVCaptureConnection *_videoConnection;
    AVCapturePhotoOutput *_photoOutput;
    _Bool _photoUseCustomProcessing;
    AVCaptureConnection *_photoConnection;
    NSMutableArray *_photoCaptureBlockQueue;
    long long _flashMode;
    AVCaptureConnection *_audioConnection;
    AVCaptureAudioDataOutput *_audioOutput;
    PTVAACEncoder *_audioEncoder;
    NSObject<OS_dispatch_queue> *_audioCaptureQueue;
    AVCaptureMetadataOutput *_metadataOutput;
    NSObject<OS_dispatch_queue> *_metadataOutputQueue;
    NSArray *_receivedMetadataObjects;
    struct CGSize { double width; double height; } _size;
    int _inputs;
    double _sourceFrameRate;
    _Bool _shouldBlank;
    double _audioFrequency;
    id _this;
    struct CGSize { double width; double height; } _cameraOutput;
    long long _orientation;
    _Bool _saveAsHQEnabled;
    _Bool _customPreviewEnabled;
    PTVVideoSourceCaptureLayer *_customPreviewLayer;
    id _previewRotationCoordinator;
    double _interfaceRotationAngle;
}

@property _Bool isActive;
@property _Bool inStartSession;
@property long long cameraState;
@property _Bool audioPresent;
@property _Bool isEncoding;
@property (retain) AVCaptureSession *captureSession;
@property _Bool enableStabilisation;
@property (nonatomic) _Bool capturesAudioOnlyWhenAuthorized;
@property (nonatomic) _Bool turnsPreviewToInterface;
@property (readonly) _Bool isInterrupted;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) long long preferredOrientation;
@property (retain, nonatomic) NSString *videoGravity;
@property (retain) NSObject<PTVVideoSourceDelegate> *delegate;
@property (readonly) _Bool suppliesOrientation;
@property (readonly) double cameraOrientation;
@property (readonly, nonatomic) CALayer<PTVVideoSourcePreviewLayer> *videoPreviewLayer;
@property float zoomFactor;
@property (readonly) float maxZoomFactor;
@property (readonly) _Bool hasOpticalZoom;
@property (readonly) double frameRate;
@property _Bool mute;
@property int audioRate;
@property (readonly) struct CGSize { double x0; double x1; } imageSize;
@property (readonly) struct CGSize { double x0; double x1; } previewSize;
@property (readonly) long long cameraType;
@property (readonly) _Bool cameraValid;
@property (readonly) _Bool canSetFocusPoint;
@property (readonly) _Bool receivingSilentAudio;
@property long long audioOutputMode;
@property (readonly) long long captureOrientation;
@property (readonly) long long interfaceCaptureOrientation;

/* class methods */
+ (_Bool)canGetCameraForPosition:(long long)position;
+ (id)createJPEGSnapshot:(struct __CVBuffer *)jpegsnapshot orientation:(double)orientation;

/* instance methods */
- (id)initForPosition:(long long)position size:(struct CGSize { double x0; double x1; })size frameRate:(double)rate audioFrequency:(double)frequency saveAsHQEnabled:(_Bool)hqenabled customPreviewEnabled:(_Bool)enabled;
- (void)requestAudioFrequency:(int)frequency;
- (void)redrawLastFrame;
- (_Bool)setInterfaceOrientation:(long long)orientation;
- (struct opaqueCMFormatDescription *)audioEncoderFormat;
- (void)startCamera;
- (void)avCaptureSessionRuntimeError:(id)error;
- (void)avCaptureSessionInterrupted:(id)interrupted;
- (void)handleSessionInterruptionEnded:(id)ended;
- (void)avCaptureInputPortFormatDescriptionDidChange:(id)change;
- (void)cameraProcessingQueue_avCaptureInputPortFormatDescriptionDidChange:(id)change;
- (void)pauseCapture;
- (void)resumeCapture;
- (void)startRunningSession:(id)session;
- (void)stopRunningSession:(id)session;
- (void)startShutdown;
- (void)shutdown;
- (long long)validDevicePositionForDesiredPosition:(long long)position;
- (void)updateCaptureOrientationWithAngle:(double)angle;
- (void)handleInterfaceOrientation:(long long)orientation;
- (void)createAudioEncoder:(const struct AudioStreamBasicDescription { double x0; unsigned int x1; unsigned int x2; unsigned int x3; unsigned int x4; unsigned int x5; unsigned int x6; unsigned int x7; unsigned int x8; } *)encoder;
- (_Bool)startEncoding;
- (void)stopEncoding;
- (id)getCameraForPosition:(long long)position;
- (void)setZoomAndRate:(id)rate;
- (_Bool)canSwitchToPosition:(long long)position;
- (_Bool)audioOutputEnabled;
- (void)setCameraPosition:(long long)position;
- (void)onAudioData:(id)data pts:(double)pts;
- (void)setFocusAndExposure:(struct CGPoint { double x0; double x1; })exposure;
- (void)focusAndExposureAreaDidChange:(id)change;
- (void)resetFocusAndExposure;
- (void)captureOutput:(id)output didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)buffer fromConnection:(id)connection;
- (void)encodeSampleBuffer:(struct opaqueCMSampleBuffer *)buffer fromCaptureOutput:(id)output fromConnection:(id)connection;
- (void)analyzeSampleBufferForPeakSample:(struct opaqueCMSampleBuffer *)sample;
- (void)captureOutput:(id)output didOutputMetadataObjects:(id)objects fromConnection:(id)connection;
- (_Bool)addVideoIO;
- (_Bool)updateCaptureSessionPreset;
- (void)dealloc;
- (void)ptv_updatePreviewRotationCoordinator;
- (void)ptv_stopObservingPreviewRotation;
- (void)ptv_removeVideoPreviewLayer;
- (void)observeValueForKeyPath:(id)path ofObject:(id)object change:(id)change context:(void *)context;
- (void)ptv_applyPreviewRotationAngle:(double)angle;
- (double)ptv_videoConnectionRotationAngle;
- (_Bool)shouldCaptureAudio;
- (_Bool)addAudioOutput;
- (void)addPhotoOutput;
- (void)updatePhotoConnectionWithCaptureOrientation;
- (id)settingsForPhotoCapture;
- (void)capturePhotoUsePhotoProcessing:(_Bool)processing completion:(id /* block */)completion;
- (void)cameraProcessingQueue_capturePhoto;
- (void)setPhotoFlashMode:(long long)mode;
- (void)setTorchMode:(long long)mode;
- (void)cameraProcessingQueue_setTorchMode:(long long)mode;
- (_Bool)enableStabilisationForCameraPosition;
- (void)updateStabilisationMode;
- (void)videoSourceCaptureLayer:(id)layer willProcessVisualFrame:(struct opaqueCMSampleBuffer *)frame completionBlock:(id /* block */)block;
- (void)videoSourceCaptureLayer:(id)layer didOutputSampleBuffer:(struct opaqueCMSampleBuffer *)buffer fromCaptureOutput:(id)output fromConnection:(id)connection;
- (void)captureOutput:(id)output didFinishProcessingPhoto:(id)photo error:(id)error;

@end

#endif /* PTVCameraSource_h */
