//
#ifndef _TtC16ChatConversation36MessageBookingLinkPINKeyboardToolbar_h
#define _TtC16ChatConversation36MessageBookingLinkPINKeyboardToolbar_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo15UIBarButtonItemCSg, _$sSo9UIToolbarC, _$syycSg;

@interface ChatConversation.MessageBookingLinkPINKeyboardToolbar : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onDone;
    __C.UIBarButtonItem? $__lazy_storage_$_doneItem;
    nominal type descriptor for CoreGraphics.CGFloat keyboardGap;
    __C.UIToolbar toolbar;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)traitCollectionDidChange:(id)change;
- (void)didTapDone;

@end

#endif /* _TtC16ChatConversation36MessageBookingLinkPINKeyboardToolbar_h */
