//
#ifndef _TtC14CallScheduleUI23ScheduleSkeletonRowView_h
#define _TtC14CallScheduleUI23ScheduleSkeletonRowView_h
@import Foundation;

@class UIView, _$s13XDesignSystem22ShimmerPlaceholderViewCMn, _$sSo6UIViewC, _$sSo6UIViewCSg;

@interface CallScheduleUI.ScheduleSkeletonRowView : UIView { // (Swift)
    /* instance variables */
    __C.UIView cardView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView barView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView timeView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView titleView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView faceView;
    __C.UIView? $__lazy_storage_$_faceContainerView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView detailView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC14CallScheduleUI23ScheduleSkeletonRowView_h */
