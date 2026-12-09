//
#ifndef _TtC14T1TwitterSwift27ImmersiveReplyBarPluginView_h
#define _TtC14T1TwitterSwift27ImmersiveReplyBarPluginView_h
@import Foundation;

@class T1TwitterSwift.ImmersiveCardState ?, T1TwitterSwift.ImmersiveCardViewModelProtocol ?, T1TwitterSwift.ImmersiveInlineReplyViewController ?, T1TwitterSwift.ImmersivePluginViewDelegate ?, T1TwitterSwift.QuickReplyBarRestingHost ?, UIView, _$s13XDesignSystem6ButtonCMn, _$sSo17TFNTwitterAccountC;

@interface T1TwitterSwift.ImmersiveReplyBarPluginView : UIView { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    T1TwitterSwift.ImmersivePluginViewDelegate ? pluginDelegate;
    T1TwitterSwift.ImmersiveCardState ? state;
    T1TwitterSwift.ImmersiveCardViewModelProtocol ? viewModel;
    T1TwitterSwift.QuickReplyBarRestingHost ? restingHost;
    T1TwitterSwift.ImmersiveInlineReplyViewController ? inlineReply;
    nominal type descriptor for XDesignSystem.Button replyButton;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)replyTapped;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)removeFromSuperview;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift27ImmersiveReplyBarPluginView_h */
