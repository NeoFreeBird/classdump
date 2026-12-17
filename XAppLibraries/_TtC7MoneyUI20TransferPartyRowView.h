//
#ifndef _TtC7MoneyUI20TransferPartyRowView_h
#define _TtC7MoneyUI20TransferPartyRowView_h
@import Foundation;

@class MoneyUI.MoneyNameLabel, MoneyUI.TransferPartyRowView.Content ?, UIControl, _$sSo11UIImageViewC, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewC, _$sSo7UILabelC;

@interface MoneyUI.TransferPartyRowView : UIControl { // (Swift)
    /* instance variables */
    __C.UILabel label;
    __C.UIView capsule;
    MoneyUI.MoneyNameLabel titleLabel;
    __C.UILabel detailLabel;
    __C.UIImageView chevron;
    __C.UIView avatarHolder;
    __C.NSLayoutConstraint? trailingPadding;
    MoneyUI.TransferPartyRowView.Content ? shown;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (_Bool)isHighlighted;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI20TransferPartyRowView_h */
