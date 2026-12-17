//
#ifndef _TtC7MoneyUI15MoneyAvatarView_h
#define _TtC7MoneyUI15MoneyAvatarView_h
@import Foundation;

@class MoneyCore.MoneyAvatar ?, MoneyUI.MoneyAvatarTapControl ?, MoneyUI.MoneyAvatarView.Loaded ?, MoneyUI.MoneyAvatarView.Masked ?, UIView, _$s12CoreGraphics7CGFloatVMn ?, _$sSSSg, _$sSa -> MoneyUI.MoneyAvatarView, _$sSa -> MoneyUI.MoneyImageLoad, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.MoneyAvatarView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat ? diameter;
    MoneyCore.MoneyAvatar ? avatar;
    __C.UIView shapeView;
    __C.UIImageView glyphView;
    __C.UILabel initialLabel;
    __C.UIImageView pictureView;
    __C.UIImageView badgeView;
    Swift.Array -> MoneyUI.MoneyAvatarView faceViews;
    Swift.Array -> MoneyUI.MoneyImageLoad loads;
    MoneyUI.MoneyAvatarView.Loaded ? loaded;
    Swift.String? requestedProfilePictureStoredURL;
    MoneyUI.MoneyAvatarView.Masked ? masked;
    MoneyUI.MoneyAvatarTapControl ? tapControl;
    (() -> ())? onTap;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI15MoneyAvatarView_h */
