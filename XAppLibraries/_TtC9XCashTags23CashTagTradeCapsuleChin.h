//
#ifndef _TtC9XCashTags23CashTagTradeCapsuleChin_h
#define _TtC9XCashTags23CashTagTradeCapsuleChin_h
@import Foundation;

@class Swift.Bool, UIView, XCashTags.CashTagSponsoredLabelFit ?, XCashTags.CashTagTradeAffordance, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem6ButtonCMn, _$sSo16TIPImagePipelineC, _$sSo7UILabelC;

@interface XCashTags.CashTagTradeCapsuleChin : UIView { // (Swift)
    /* instance variables */
    XCashTags.CashTagTradeAffordance trade;
    __C.TIPImagePipeline imagePipeline;
    nominal type descriptor for CoreGraphics.CGFloat inset;
    Swift.Bool isHostContentReady;
    XCashTags.CashTagSponsoredLabelFit ? sponsoredLabelFit;
    nominal type descriptor for XDesignSystem.Button button;
    __C.UILabel sponsoredLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XCashTags23CashTagTradeCapsuleChin_h */
