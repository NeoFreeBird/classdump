//
#ifndef _TtC7MoneyUIP33_0273BF6F719380C53CE5A6BE1CAE9A3B18AttributeValueView_h
#define _TtC7MoneyUIP33_0273BF6F719380C53CE5A6BE1CAE9A3B18AttributeValueView_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(AttributeValueView in _0273BF6F719380C53CE5A6BE1CAE9A3B) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 profilePicture;
    @40@0:8:16@24@32 takesTaps;
    @40@0:8:16@24@32 valueLabels;
    @40@0:8:16@24@32 detailLabel;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)isHighlighted;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_0273BF6F719380C53CE5A6BE1CAE9A3B18AttributeValueView_h */
