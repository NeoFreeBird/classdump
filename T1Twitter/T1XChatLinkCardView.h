//
#ifndef T1XChatLinkCardView_h
#define T1XChatLinkCardView_h
@import Foundation;

#include "TUICardViewAccessible-Protocol.h"

@class TIPImagePipeline, TUICardView;

@interface T1XChatLinkCardView : TUICardView <TUICardViewAccessible> { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *urlView;
    NSNumber"16@0:8 *imageLoader;
}

@property (nonatomic, retain) TIPImagePipeline *imagePipeline;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)cardContextDidUpdate;
- (id)accessibilityStringForStatusText:(id)text;
- (void)didTap;

@end

#endif /* T1XChatLinkCardView_h */
