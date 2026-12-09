//
#ifndef _TtC12XVideoEditor17CropStillProvider_h
#define _TtC12XVideoEditor17CropStillProvider_h
@import Foundation;

@class Swift.Bool, XVideoEditor.ClipFrameGenerator _$s_pSo7AVAssetC_ __C.CGSize _$stc, XVideoEditor.ClipSourceCache, XVideoEditor.ClipSourceID sourceID_ __C.CGSize maximumSize XVideoEditor.ClipFrameGenerator generatortSg, XVideoEditor.CropStillProvider.Request ?, XVideoEditor.CropStillProvider.Still _$scSg ->, XVideoEditor.CropStillProvider._Generation ?, XVideoEditor.PreviewAppLifecycle, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.CropStillProvider : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.CropStillProvider.Still _$scSg -> onStill;
    XVideoEditor.ClipSourceCache _cache;
    XVideoEditor.PreviewAppLifecycle _lifecycle;
    XVideoEditor.ClipFrameGenerator _$s_pSo7AVAssetC_ __C.CGSize _$stc _makeGenerator;
    XVideoEditor.ClipSourceID sourceID_ __C.CGSize maximumSize XVideoEditor.ClipFrameGenerator generatortSg _generator;
    XVideoEditor.CropStillProvider.Request ? _latest;
    Swift.Bool _latestMissed;
    XVideoEditor.CropStillProvider._Generation ? _inFlight;
    XVideoEditor.CropStillProvider._Generation ? _waiting;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _rest;
    Swift.Int _epoch;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@end

#endif /* _TtC12XVideoEditor17CropStillProvider_h */
