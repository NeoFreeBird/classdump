//
#ifndef _TtC9XArticlesP33_D5B8D9286DEF8DD9F44788A74094ADC516ArticleThemeTile_h
#define _TtC9XArticlesP33_D5B8D9286DEF8DD9F44788A74094ADC516ArticleThemeTile_h
@import Foundation;

@class UIControl;

@interface XArticles.(ArticleThemeTile in _D5B8D9286DEF8DD9F44788A74094ADC5) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 theme;
    @40@0:8:16@24@32 label;
}

@property (nonatomic) _Bool selected;
@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isSelected;
- (_Bool)isHighlighted;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC9XArticlesP33_D5B8D9286DEF8DD9F44788A74094ADC516ArticleThemeTile_h */
