//
#ifndef _TtC7XSports28SportsFavoriteStarLogoColumn_h
#define _TtC7XSports28SportsFavoriteStarLogoColumn_h
@import Foundation;

@class UIView, XSports.SportsImageLoader ?, _$sSbSg, _$sSo11UIImageViewC, _$sSo6UIViewC;

@interface XSports.SportsFavoriteStarLogoColumn : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView starView;
    __C.UIView tileView;
    __C.UIImageView logoView;
    XSports.SportsImageLoader ? $__lazy_storage_$_logoLoader;
    Swift.Bool? isStarred;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC7XSports28SportsFavoriteStarLogoColumn_h */
