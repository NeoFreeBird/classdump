//
#ifndef _TtC12XVideoEditor21TrimEdgeStillProvider_h
#define _TtC12XVideoEditor21TrimEdgeStillProvider_h
@import Foundation;

@class XVideoEditor.ClipSourceCache, XVideoEditor.PreviewAppLifecycle, XVideoEditor.TrimEdgeStillProvider.Still _$sScMYcc ->, XVideoEditor.TrimEdgeStillProvider._Key ?, XVideoEditor.TrimEdgeStillProvider._Prepared ?, XVideoEditor.TrimEdgeStillProvider._Request ?, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.TrimEdgeStillProvider : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.ClipSourceCache _cache;
    XVideoEditor.PreviewAppLifecycle _lifecycle;
    XVideoEditor.TrimEdgeStillProvider.Still _$sScMYcc -> _deliver;
    XVideoEditor.TrimEdgeStillProvider._Key ? _key;
    XVideoEditor.TrimEdgeStillProvider._Prepared ? _prepared;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _preparation;
    Swift.Int _preparationID;
    Swift.Int _preparationFailures;
    XVideoEditor.TrimEdgeStillProvider._Request ? _inFlight;
    XVideoEditor.TrimEdgeStillProvider._Request ? _waiting;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _rest;
    Swift.Int _epoch;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@end

#endif /* _TtC12XVideoEditor21TrimEdgeStillProvider_h */
