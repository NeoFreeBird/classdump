//
#ifndef _TtC14CallScheduleUI26CallHistorySkeletonRowView_h
#define _TtC14CallScheduleUI26CallHistorySkeletonRowView_h
@import Foundation;

@class UIView, _$s13XDesignSystem22ShimmerPlaceholderViewCMn, _$sSo6UIViewCSg;

@interface CallScheduleUI.CallHistorySkeletonRowView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView avatarView;
    __C.UIView? $__lazy_storage_$_avatarContainerView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView titleView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView iconView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView detailView;
    nominal type descriptor for XDesignSystem.ShimmerPlaceholderView timeView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC14CallScheduleUI26CallHistorySkeletonRowView_h */
