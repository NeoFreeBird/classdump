//
#ifndef _TtC14TwitterUISwift22LiveTogetherAvatarView_h
#define _TtC14TwitterUISwift22LiveTogetherAvatarView_h
@import Foundation;

@class TwitterUISwift.LiveAvatarFaceBadgeView, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo18TUIAvatarImageViewC, _$sSo6UIViewC;

@interface TwitterUISwift.LiveTogetherAvatarView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat side;
    __C.TUIAvatarImageView photoView;
    __C.UIView ringView;
    TwitterUISwift.LiveAvatarFaceBadgeView badgeView;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14TwitterUISwift22LiveTogetherAvatarView_h */
