//
#ifndef XArticleCardView_h
#define XArticleCardView_h
@import Foundation;

@class UIView;

@interface XArticleCardView : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 coverContainerView;
    @40@0:8:16@24@32 coverImageView;
    @40@0:8:16@24@32 coverFetchHelper;
    @40@0:8:16@24@32 fadeView;
    @40@0:8:16@24@32 labelIconView;
    @40@0:8:16@24@32 labelLabel;
    @40@0:8:16@24@32 titleLabel;
    @40@0:8:16@24@32 previewLabel;
    @40@0:8:16@24@32 content;
    @40@0:8:16@24@32 style;
    @40@0:8:16@24@32 accessoryView;
    @40@0:8:16@24@32 accessorySize;
    @40@0:8:16@24@32 isHovered;
    @40@0:8:16@24@32 isPressed;
}

/* class methods */
+ (double)heightForWidth:(double)width article:(id)article displaysAsQuote:(_Bool)quote accessorySize:(struct CGSize { double x0; double x1; })size;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)setAccessoryView:(id)view size:(struct CGSize { double x0; double x1; })size;
- (void)configureWithArticle:(id)article displaysAsQuote:(_Bool)quote imagePipeline:(id)pipeline;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)handleHover:(id)hover;
- (void)fontSizeDidChange;

@end

#endif /* XArticleCardView_h */
