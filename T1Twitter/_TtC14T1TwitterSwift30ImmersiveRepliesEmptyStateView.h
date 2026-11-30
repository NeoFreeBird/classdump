//
#ifndef _TtC14T1TwitterSwift30ImmersiveRepliesEmptyStateView_h
#define _TtC14T1TwitterSwift30ImmersiveRepliesEmptyStateView_h
@import Foundation;

@class Swift.Bool, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface T1TwitterSwift.ImmersiveRepliesEmptyStateView : UIView { // (Swift)
    /* instance variables */
    __C.UIView contentView;
    __C.UIView badgeView;
    __C.UIImageView iconView;
    __C.UILabel titleLabel;
    __C.UILabel subtitleLabel;
    Swift.Bool isShown;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)fontSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift30ImmersiveRepliesEmptyStateView_h */
