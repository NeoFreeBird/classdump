//
#ifndef _TtC10TFNUISwift20PlaceholderReplyView_h
#define _TtC10TFNUISwift20PlaceholderReplyView_h
@import Foundation;

@class UIView, XDesignSystem.ShimmerPlaceholderView, _$sSo6UIViewC, _$sSo7UIColorCSg;

@interface TFNUISwift.PlaceholderReplyView : UIView { // (Swift)
    /* instance variables */
    __C.UIView avatarContainerView;
    XDesignSystem.ShimmerPlaceholderView avatarView;
    XDesignSystem.ShimmerPlaceholderView usernameView;
    XDesignSystem.ShimmerPlaceholderView firstLineView;
    XDesignSystem.ShimmerPlaceholderView lastLineView;
    __C.UIColor? placeholderColor;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)layoutMetricsDidChange:(id)change to:(id)to;

@end

#endif /* _TtC10TFNUISwift20PlaceholderReplyView_h */
