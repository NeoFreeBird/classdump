//
#ifndef _TtC7MoneyUI21MoneyAttributeRowView_h
#define _TtC7MoneyUI21MoneyAttributeRowView_h
@import Foundation;

@class MoneyUI.MoneyAttributeEntriesView ?, MoneyUI.MoneyAttributeListView.Attribute, UIControl, _$sSS, _$sSo6UIViewCSg, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface MoneyUI.MoneyAttributeRowView : UIControl { // (Swift)
    /* instance variables */
    Swift.String id;
    MoneyUI.MoneyAttributeListView.Attribute attribute;
    __C.UILabel titleLabel;
    __C.UILabel valueLabel;
    __C.UIView? pillView;
    MoneyUI.MoneyAttributeEntriesView ? entriesView;
    __C.UILabel? detailLabel;
    __C.UIView? markView;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI21MoneyAttributeRowView_h */
