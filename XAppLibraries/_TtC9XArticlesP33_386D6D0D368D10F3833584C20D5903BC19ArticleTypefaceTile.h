//
#ifndef _TtC9XArticlesP33_386D6D0D368D10F3833584C20D5903BC19ArticleTypefaceTile_h
#define _TtC9XArticlesP33_386D6D0D368D10F3833584C20D5903BC19ArticleTypefaceTile_h
@import Foundation;

@class UIControl;

@interface XArticles.(ArticleTypefaceTile in _386D6D0D368D10F3833584C20D5903BC) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 typeface;
    @40@0:8:16@24@32 sampleLabel;
    @40@0:8:16@24@32 nameLabel;
}

@property (nonatomic) _Bool selected;
@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isSelected;
- (_Bool)isHighlighted;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticlesP33_386D6D0D368D10F3833584C20D5903BC19ArticleTypefaceTile_h */
