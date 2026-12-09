//
#ifndef _TtC16ChatConversation29MessageBookingLinkLoadingView_h
#define _TtC16ChatConversation29MessageBookingLinkLoadingView_h
@import Foundation;

@class UIView, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC;

@interface ChatConversation.MessageBookingLinkLoadingView : UIView { // (Swift)
    /* instance variables */
    __C.UIActivityIndicatorView activityIndicator;
    __C.UILabel label;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC16ChatConversation29MessageBookingLinkLoadingView_h */
