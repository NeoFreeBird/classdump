//
#ifndef _TtC7MoneyUIP33_7833ABEF42CD964F467379A5CE2E297225MoneyAttributeEntriesView_h
#define _TtC7MoneyUIP33_7833ABEF42CD964F467379A5CE2E297225MoneyAttributeEntriesView_h
@import Foundation;

@class UIView;

@interface MoneyUI.(MoneyAttributeEntriesView in _7833ABEF42CD964F467379A5CE2E2972) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 font;
    @40@0:8:16@24@32 entries;
    @40@0:8:16@24@32 lines;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_7833ABEF42CD964F467379A5CE2E297225MoneyAttributeEntriesView_h */
