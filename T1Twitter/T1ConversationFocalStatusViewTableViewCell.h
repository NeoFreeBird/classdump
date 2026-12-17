//
#ifndef T1ConversationFocalStatusViewTableViewCell_h
#define T1ConversationFocalStatusViewTableViewCell_h
@import Foundation;

#include "T1StatusCell.h"

@interface T1ConversationFocalStatusViewTableViewCell : T1StatusCell

/* class methods */
+ (Class)statusViewClass;

/* instance methods */
- (id)statusViewWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)setMediaCarouselRunsThroughGutters:(_Bool)gutters;
- (void)layoutSubviews;
- (void)_t1_spanContentViewAcrossRowKeepingStatusViewInColumn;

@end

#endif /* T1ConversationFocalStatusViewTableViewCell_h */
