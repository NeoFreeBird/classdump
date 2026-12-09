//
#ifndef _TtC11ChatGrokBot28GrokBotEventListingsCardView_h
#define _TtC11ChatGrokBot28GrokBotEventListingsCardView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class Swift.Bool, UIView, _$sSa -> ChatGrokBot.GrokBotEventListing, _$sSa -> ChatGrokBot.GrokBotEventListingTileView, _$sSo12UIScrollViewC, _$sySicSg, _$syycSg, __C.UIEdgeInsets;

@interface ChatGrokBot.GrokBotEventListingsCardView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    __C.UIEdgeInsets horizontalBleed;
    __C.UIScrollView scrollView;
    Swift.Bool didLongPressTile;
    Swift.Array -> ChatGrokBot.GrokBotEventListing listings;
    Swift.Bool needsScrollToStart;
    (() -> ())? onLongPress;
    ((Swift.Int) -> ())? onOpenListing;
    Swift.Array -> ChatGrokBot.GrokBotEventListingTileView tileViews;
}

/* instance methods */
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;

@end

#endif /* _TtC11ChatGrokBot28GrokBotEventListingsCardView_h */
