//
#ifndef _TtC14TwitterUISwift23LiveAvatarFaceBadgeView_h
#define _TtC14TwitterUISwift23LiveAvatarFaceBadgeView_h
@import Foundation;

@class Swift.Bool, TwitterUISwift.LiveAvatarFaceBadgeView.Metrics, UIView, _$sSo18TUIAvatarImageViewC, _$sSo7UIColorC;

@interface TwitterUISwift.LiveAvatarFaceBadgeView : UIView { // (Swift)
    /* instance variables */
    Swift.Bool isOnRoundedSquareAvatar;
    __C.UIColor plateColor;
    TwitterUISwift.LiveAvatarFaceBadgeView.Metrics metrics;
    __C.TUIAvatarImageView faceView;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14TwitterUISwift23LiveAvatarFaceBadgeView_h */
