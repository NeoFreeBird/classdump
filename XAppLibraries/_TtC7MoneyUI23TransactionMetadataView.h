//
#ifndef _TtC7MoneyUI23TransactionMetadataView_h
#define _TtC7MoneyUI23TransactionMetadataView_h
@import Foundation;

@class MoneyCore.TransactionMetadataContent, MoneyCore.TransactionMetadataViewModel, MoneyUI.TransactionMetadataView.Fit ?, UIView, _$s13XDesignSystem9ListItemsCMn, _$sSDySS MoneyUI.CopyGlyphView, _$sSa -> _$s13XDesignSystem10LinkedTextCMn;

@interface MoneyUI.TransactionMetadataView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.TransactionMetadataViewModel viewModel;
    MoneyCore.TransactionMetadataContent content;
    nominal type descriptor for XDesignSystem.ListItems list;
    Swift.Array -> nominal type descriptor for XDesignSystem.LinkedText notes;
    MoneyUI.TransactionMetadataView.Fit ? fit;
    Swift.Dictionary empty-list Swift.String MoneyUI.CopyGlyphView copyGlyphs;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI23TransactionMetadataView_h */
