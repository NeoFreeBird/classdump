//
#ifndef _TtC7MoneyUI21MoneyAddressEntryView_h
#define _TtC7MoneyUI21MoneyAddressEntryView_h
@import Foundation;

@class MoneyCore.AddressEntryAction _$scSg ->, MoneyCore.AddressEntryMarket, MoneyCore.AddressEntryState, MoneyUI.MoneyAddressCountryControl ?, UIView, _$s13XDesignSystem5InputCMn, _$s13XDesignSystem9ListItemsCMn, _$sSo6UIViewCSg, _$sySo6UIViewCcSg, _$syycSg;

@interface MoneyUI.MoneyAddressEntryView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.AddressEntryAction _$scSg -> onAction;
    (() -> ())? onHeightChange;
    ((__C.UIView) -> ())? onEditingBegan;
    (() -> ())? onCountryTap;
    MoneyCore.AddressEntryMarket market;
    nominal type descriptor for XDesignSystem.Input streetInput;
    nominal type descriptor for XDesignSystem.Input unitInput;
    nominal type descriptor for XDesignSystem.Input cityInput;
    nominal type descriptor for XDesignSystem.Input stateInput;
    nominal type descriptor for XDesignSystem.Input zipInput;
    nominal type descriptor for XDesignSystem.ListItems results;
    MoneyUI.MoneyAddressCountryControl ? countryControl;
    __C.UIView? footerView;
    MoneyCore.AddressEntryState shown;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI21MoneyAddressEntryView_h */
