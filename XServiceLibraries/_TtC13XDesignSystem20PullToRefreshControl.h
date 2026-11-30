//
#ifndef _TtC13XDesignSystem20PullToRefreshControl_h
#define _TtC13XDesignSystem20PullToRefreshControl_h
@import Foundation;

@class Swift.Bool, UIControl, _$s8Dispatch0A8WorkItemCMn ?, _$sSd, _$sSo11UIImageViewC, _$sSo23UIActivityIndicatorViewC, _$sSo25UIImpactFeedbackGeneratorC;

@interface XDesignSystem.PullToRefreshControl : UIControl { // (Swift)
    /* instance variables */
    Swift.Bool isRefreshing;
    __C.UIImageView arrowView;
    __C.UIActivityIndicatorView activityIndicator;
    __C.UIImpactFeedbackGenerator feedbackGenerator;
    Swift.Bool isHoldingInset;
    Swift.Bool isAwaitingDragEnd;
    Swift.Bool isEndPending;
    Swift.Double holdStartTime;
    nominal type descriptor for Dispatch.DispatchWorkItem ? endRefreshingItem;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem20PullToRefreshControl_h */
