//
#ifndef _TtC6ChatUI16MediaLoadingView_h
#define _TtC6ChatUI16MediaLoadingView_h
@import Foundation;

@class ChatUI.ActivityIndicatorView, UIView, _$s13XDesignSystem22ShimmerPlaceholderViewCMn, _$s7Combine14AnyCancellableCMn ?;

@interface ChatUI.MediaLoadingView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView shimmerView;
    ChatUI.ActivityIndicatorView progressIndicatorView;
    nominal type descriptor for Combine.AnyCancellable ? progressCancellable;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC6ChatUI16MediaLoadingView_h */
