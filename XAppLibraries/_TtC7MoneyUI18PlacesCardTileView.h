//
#ifndef _TtC7MoneyUI18PlacesCardTileView_h
#define _TtC7MoneyUI18PlacesCardTileView_h
@import Foundation;

@class MoneyUI.GradientView, UIControl, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface MoneyUI.PlacesCardTileView : UIControl { // (Swift)
    /* instance variables */
    __C.UIView mapBackground;
    MoneyUI.GradientView horizontalFade;
    MoneyUI.GradientView topFade;
    MoneyUI.GradientView bottomFade;
    __C.UILabel titleLabel;
    __C.UIImageView pinView;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (_Bool)isHighlighted;
- (void)readFonts;

@end

#endif /* _TtC7MoneyUI18PlacesCardTileView_h */
