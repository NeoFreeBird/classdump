//
#ifndef _TtC12XVideoEditor16PreviewTextTrash_h
#define _TtC12XVideoEditor16PreviewTextTrash_h
@import Foundation;

@class Swift.Bool, XVideoEditor.DisplayLinkTicker, XVideoEditor.PreviewTextProxy ?, XVideoEditor.PreviewTextTrash._State, XVideoEditor.PreviewTextTrashReturn motion_ _$s12CoreGraphics7CGFloatVMn fromAlphatSg, XVideoEditor.PreviewTextTrashView, _$sSo25UIImpactFeedbackGeneratorC, _$sySbcSg, _$syycSg, _TtCs12_SwiftObject, __C.CGRect;

@interface XVideoEditor.PreviewTextTrash : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? onParkedChanged;
    (() -> ())? onDeleteRequested;
    ((Swift.Bool) -> ())? onShownChanged;
    XVideoEditor.PreviewTextTrashView _view;
    __C.UIImpactFeedbackGenerator _haptic;
    XVideoEditor.PreviewTextTrash._State _state;
    Swift.Bool _isGestureActive;
    XVideoEditor.PreviewTextProxy ? _proxy;
    Swift.Bool _reducesMotion;
    __C.CGRect _card;
    __C.CGRect _buttonFrame;
    XVideoEditor.PreviewTextTrashReturn motion_ nominal type descriptor for CoreGraphics.CGFloat fromAlphatSg _return;
    XVideoEditor.DisplayLinkTicker _returnTicker;
}

@end

#endif /* _TtC12XVideoEditor16PreviewTextTrash_h */
