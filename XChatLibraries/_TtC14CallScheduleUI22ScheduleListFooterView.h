//
#ifndef _TtC14CallScheduleUI22ScheduleListFooterView_h
#define _TtC14CallScheduleUI22ScheduleListFooterView_h
@import Foundation;

@class CallScheduleUI.ScheduleListFooterView.State, UICollectionReusableView, _$s13XDesignSystem6ButtonCMn, _$sSo6UIViewCSg, _$syycSg;

@interface CallScheduleUI.ScheduleListFooterView : UICollectionReusableView { // (Swift)
    /* instance variables */
    (() -> ())? onRetry;
    __C.UIView? skeletonRowView;
    nominal type descriptor for XDesignSystem.Button retryButton;
    CallScheduleUI.ScheduleListFooterView.State state;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)handleRetry;

@end

#endif /* _TtC14CallScheduleUI22ScheduleListFooterView_h */
