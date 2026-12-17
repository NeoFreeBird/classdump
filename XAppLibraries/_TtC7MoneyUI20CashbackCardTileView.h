//
#ifndef _TtC7MoneyUI20CashbackCardTileView_h
#define _TtC7MoneyUI20CashbackCardTileView_h
@import Foundation;

@class MoneyCore.CardActionTile ?, UIControl, _$sSo11UIStackViewC, _$sSo7UILabelC;

@interface MoneyUI.CashbackCardTileView : UIControl { // (Swift)
    /* instance variables */
    __C.UILabel titleLabel;
    __C.UIStackView rows;
    MoneyCore.CardActionTile ? shown;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (_Bool)isHighlighted;
- (void)readFonts;

@end

#endif /* _TtC7MoneyUI20CashbackCardTileView_h */
