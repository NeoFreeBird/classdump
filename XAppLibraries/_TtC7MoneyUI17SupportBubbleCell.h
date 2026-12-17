//
#ifndef _TtC7MoneyUI17SupportBubbleCell_h
#define _TtC7MoneyUI17SupportBubbleCell_h
@import Foundation;

#include "UIContextMenuInteractionDelegate-Protocol.h"

@class MoneyCore.SupportBubble ?, UICollectionViewCell, _$s13XDesignSystem4PillCMn ?, _$sSS, _$sSo11UIStackViewC, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.SupportBubbleCell : UICollectionViewCell <UIContextMenuInteractionDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onCopy;
    __C.UIStackView column;
    __C.UIStackView senderRow;
    __C.UILabel senderLabel;
    nominal type descriptor for XDesignSystem.Pill ? senderPill;
    __C.UIView bubbleView;
    __C.UILabel textLabel;
    __C.NSLayoutConstraint? atLeading;
    __C.NSLayoutConstraint? atTrailing;
    __C.NSLayoutConstraint? widthLimit;
    __C.UIStackView cardsColumn;
    __C.NSLayoutConstraint? cardLimit;
    __C.NSLayoutConstraint? cardsGap;
    __C.NSLayoutConstraint? noBubble;
    __C.NSLayoutConstraint? noCards;
    MoneyCore.SupportBubble ? bubble;
    Swift.String copyTitle;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (id)contextMenuInteraction:(id)interaction configurationForMenuAtLocation:(struct CGPoint { double x0; double x1; })location;
- (id)contextMenuInteraction:(id)interaction configuration:(id)configuration highlightPreviewForItemWithIdentifier:(id)identifier;

@end

#endif /* _TtC7MoneyUI17SupportBubbleCell_h */
