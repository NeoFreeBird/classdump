//
#ifndef _TtC12XVideoEditor15TextOverlayView_h
#define _TtC12XVideoEditor15TextOverlayView_h
@import Foundation;

#include "UITextViewDelegate-Protocol.h"

@class UIView, XVideoEditor.TextOverlayEditorView, _$s12CoreGraphics7CGFloatVMn, _$sSo18UITextViewDelegate_pSgXw, _$sSo7UIColorC, __C.UIEdgeInsets;

@interface XVideoEditor.TextOverlayView : UIView <UITextViewDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.TextOverlayEditorView textView;
    weak __C.UITextViewDelegate? textViewDelegate;
    __C.UIEdgeInsets bubbleInsets;
    __C.UIColor bubbleColor;
    nominal type descriptor for CoreGraphics.CGFloat cornerRadius;
}

@property (nonatomic, readonly) _Bool canBecomeFirstResponder;
@property (nonatomic, readonly) _Bool isFirstResponder;

/* instance methods */
- (void)textViewDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)becomeFirstResponder;
- (_Bool)resignFirstResponder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)drawRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect;
- (_Bool)respondsToSelector:(SEL)selector;
- (id)forwardingTargetForSelector:(SEL)selector;

@end

#endif /* _TtC12XVideoEditor15TextOverlayView_h */
