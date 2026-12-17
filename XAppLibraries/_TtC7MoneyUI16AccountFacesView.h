//
#ifndef _TtC7MoneyUI16AccountFacesView_h
#define _TtC7MoneyUI16AccountFacesView_h
@import Foundation;

@class UIView, _$sSa -> MoneyUI.MoneyAvatarView;

@interface MoneyUI.AccountFacesView : UIView { // (Swift)
    /* instance variables */
    Swift.Array -> MoneyUI.MoneyAvatarView faceViews;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI16AccountFacesView_h */
