//
#ifndef _TtC4Grok20GrokTopUpPackRowView_h
#define _TtC4Grok20GrokTopUpPackRowView_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn ?, _$s13XDesignSystem4PillC13ConfigurationVMn ?, _$s13XDesignSystem4PillCMn ?, _$s13XDesignSystem6ButtonC13ConfigurationCMn, _$s13XDesignSystem6ButtonCMn, _$sSSSg;

@interface Grok.GrokTopUpPackRowView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    Swift.String? badgeTitle;
    nominal type descriptor for XDesignSystem.Button.Configuration amountConfiguration;
    nominal type descriptor for XDesignSystem.Pill ? badge;
    nominal type descriptor for CoreGraphics.CGFloat ? fittedMaxWidth;
    nominal type descriptor for XDesignSystem.Pill.Configuration ? fittedBadge;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)textSizeDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC4Grok20GrokTopUpPackRowView_h */
