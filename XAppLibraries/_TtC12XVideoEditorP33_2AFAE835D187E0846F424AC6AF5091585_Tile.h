//
#ifndef _TtC12XVideoEditorP33_2AFAE835D187E0846F424AC6AF5091585_Tile_h
#define _TtC12XVideoEditorP33_2AFAE835D187E0846F424AC6AF5091585_Tile_h
@import Foundation;

@class UIControl;

@interface XVideoEditor.(_Tile in _2AFAE835D187E0846F424AC6AF509158) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 style;
    @40@0:8:16@24@32 isWaiting;
    @40@0:8:16@24@32 _frame;
    @40@0:8:16@24@32 _imageView;
    @40@0:8:16@24@32 _spinner;
    @40@0:8:16@24@32 _label;
}

@property (nonatomic) _Bool selected;
@property (nonatomic) unsigned long long accessibilityTraits;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (_Bool)isSelected;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditorP33_2AFAE835D187E0846F424AC6AF5091585_Tile_h */
