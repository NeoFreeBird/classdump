//
#ifndef _TtC11ChatGrokBot25GrokBotXDraftCarouselView_h
#define _TtC11ChatGrokBot25GrokBotXDraftCarouselView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class Swift.Bool, UIView, _$sSSSg, _$sSa -> ChatGrokBot.GrokBotXDraftCardView, _$sSo12UIScrollViewC, __C.UIEdgeInsets;

@interface ChatGrokBot.GrokBotXDraftCarouselView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    __C.UIEdgeInsets horizontalBleed;
    __C.UIScrollView scrollView;
    Swift.Array -> ChatGrokBot.GrokBotXDraftCardView cardViews;
    Swift.String? carouselID;
    Swift.Bool needsRestingOffset;
}

/* instance methods */
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;

@end

#endif /* _TtC11ChatGrokBot25GrokBotXDraftCarouselView_h */
