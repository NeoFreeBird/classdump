//
#ifndef _TtC12XVideoEditor21ClipThumbnailProvider_h
#define _TtC12XVideoEditor21ClipThumbnailProvider_h
@import Foundation;

@class XVideoEditor.ClipFrameGenerator _$s_pSo7AVAssetC_ __C.CGSize _$stScMYcc, XVideoEditor.ClipSourceCache, XVideoEditor.ClipThumbnailStore, XVideoEditor.PixelSize, XVideoEditor.TileGrid.Key _$s_ -> __C.CGImage _$stcSg, _$sSD -> XVideoEditor.ClipSourceID XVideoEditor.ClipFrameGenerator _$s9generator_So7AVAssetC5assett, _$sSD -> XVideoEditor.ClipSourceID XVideoEditor._BatchProgress, _$sSD -> XVideoEditor.ClipThumbnailProvider._TileID XVideoEditor.ClipThumbnailProvider._TileState, _$sSa -> XVideoEditor.ClipThumbnailProvider.Request, _$sSaySdG, _$sScTyyt _$ss5NeverOMn ?, _$sSd, _$sSh -> XVideoEditor.ClipSourceID, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo14TFSObjectCacheC XVideoEditor._CacheKey __C.CGImage, _TtCs12_SwiftObject;

@interface XVideoEditor.ClipThumbnailProvider : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.TileGrid.Key  first-element-marker  -> __C.CGImage _$stcSg onImage;
    XVideoEditor.ClipThumbnailStore _store;
    XVideoEditor.ClipSourceCache _sources;
    [Swift.Double] _retryDelays;
    Swift.Double _batchTimeout;
    XVideoEditor.ClipFrameGenerator _$s_pSo7AVAssetC_ __C.CGSize _$stScMYcc _makeGenerator;
    __C.TFSObjectCache XVideoEditor._CacheKey __C.CGImage _images;
    XVideoEditor.PixelSize _tileSize;
    Swift.Array -> XVideoEditor.ClipThumbnailProvider.Request _demand;
    Swift.Dictionary -> XVideoEditor.ClipThumbnailProvider._TileID XVideoEditor.ClipThumbnailProvider._TileState _states;
    Swift.Dictionary -> XVideoEditor.ClipSourceID XVideoEditor._BatchProgress _batches;
    Swift.Dictionary -> XVideoEditor.ClipSourceID XVideoEditor.ClipFrameGenerator _$s9generator_So7AVAssetC5assett _generators;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _retryWakeUp;
    Swift.Set -> XVideoEditor.ClipSourceID _loggedFailingSources;
    Swift.Set -> XVideoEditor.ClipSourceID _loggedSteadilyRetryingSources;
    Swift.Set -> XVideoEditor.ClipSourceID _loggedTimedOutSources;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@end

#endif /* _TtC12XVideoEditor21ClipThumbnailProvider_h */
