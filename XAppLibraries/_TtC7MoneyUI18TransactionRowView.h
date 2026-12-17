//
#ifndef _TtC7MoneyUI18TransactionRowView_h
#define _TtC7MoneyUI18TransactionRowView_h
@import Foundation;

@class MoneyUI.MoneyAvatarView, MoneyUI.MoneyNameLabel, MoneyUI.TransactionRowDetailView, UIControl, _$sSa -> MoneyCore.TransactionRowActionState, _$sSa -> _$s13XDesignSystem6ButtonCMn, _$sSo11UIStackViewC, _$sSo7UILabelC, _$sySScSg, _$syycSg;

@interface MoneyUI.TransactionRowView : UIControl { // (Swift)
    /* instance variables */
    (() -> ())? onOpen;
    ((Swift.String) -> ())? onPerform;
    (() -> ())? onOpenProfile;
    MoneyUI.MoneyAvatarView avatarView;
    MoneyUI.MoneyNameLabel titleLabel;
    __C.UILabel subtitleLabel;
    __C.UILabel amountLabel;
    MoneyUI.TransactionRowDetailView detailView;
    __C.UIStackView actionsStack;
    Swift.Array -> MoneyCore.TransactionRowActionState shownActions;
    Swift.Array -> nominal type descriptor for XDesignSystem.Button actionButtons;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI18TransactionRowView_h */
