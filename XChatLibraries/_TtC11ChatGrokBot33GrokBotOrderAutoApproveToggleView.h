//
#ifndef _TtC11ChatGrokBot33GrokBotOrderAutoApproveToggleView_h
#define _TtC11ChatGrokBot33GrokBotOrderAutoApproveToggleView_h
@import Foundation;

@class UIView, _$sSo6UIViewC, _$sSo7UILabelC, _$sSo8UISwitchC, _$sySbcSg;

@interface ChatGrokBot.GrokBotOrderAutoApproveToggleView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel detailLabel;
    __C.UILabel failureLabel;
    __C.UILabel titleLabel;
    __C.UISwitch toggleSwitch;
    __C.UIView ruleView;
    ((Swift.Bool) -> ())? onToggle;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didToggle;

@end

#endif /* _TtC11ChatGrokBot33GrokBotOrderAutoApproveToggleView_h */
