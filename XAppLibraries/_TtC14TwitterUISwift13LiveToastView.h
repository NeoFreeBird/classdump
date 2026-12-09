//
#ifndef _TtC14TwitterUISwift13LiveToastView_h
#define _TtC14TwitterUISwift13LiveToastView_h
@import Foundation;

@class TwitterUISwift.LiveToastView.Content ?, UIView, _$s13XDesignSystem18ToastContainerViewCMn, _$sSo18NSLayoutConstraintCSg, _$sSo18TUIAvatarImageViewC, _$sSo7UILabelC;

@interface TwitterUISwift.LiveToastView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.ToastContainerView surfaceView;
    __C.TUIAvatarImageView avatarView;
    __C.UILabel label;
    __C.NSLayoutConstraint? textLeadingWithAvatar;
    __C.NSLayoutConstraint? textLeadingAlone;
    TwitterUISwift.LiveToastView.Content ? content;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC14TwitterUISwift13LiveToastView_h */
