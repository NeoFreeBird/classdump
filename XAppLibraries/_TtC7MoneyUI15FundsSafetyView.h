//
#ifndef _TtC7MoneyUI15FundsSafetyView_h
#define _TtC7MoneyUI15FundsSafetyView_h
@import Foundation;

@class MoneyCore.FundsSafety, MoneyUI.FundsSafetyLogoView ?, UIView, _$s13XDesignSystem10LinkedTextCMn ?;

@interface MoneyUI.FundsSafetyView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.FundsSafety fundsSafety;
    MoneyUI.FundsSafetyLogoView ? logoView;
    nominal type descriptor for XDesignSystem.LinkedText ? footnoteView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI15FundsSafetyView_h */
