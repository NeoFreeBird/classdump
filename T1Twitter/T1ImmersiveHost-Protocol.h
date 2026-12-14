//
#ifndef T1ImmersiveHost_Protocol_h
#define T1ImmersiveHost_Protocol_h
@import Foundation;

#include "T1ImmersivePinnedBar-Protocol.h"

@class UIView;

@protocol T1ImmersiveHost

@required

@property (nonatomic, retain) id <T1ImmersivePinnedBar> pinnedBar;
@property (nonatomic) _Bool defersPresentTransitionSettle;
@property (nonatomic) _Bool opensPromotedWebsiteSheet;
@property (nonatomic, readonly) _Bool isDockingToPictureInPicture;
@property (nonatomic, readonly) UIView *currentCardPlayerView;

/* required instance methods */
- (id)currentCardStatus;
- (void)settleDeferredPresentTransition;
- (void)setRawSearchQueryForNewSession:(id)session;
- (void)presentTaggedUserListView;
- (_Bool)maybeSeekToTimestamp:(id)timestamp mediaKey:(id)key;

@optional

@end

#endif /* T1ImmersiveHost_Protocol_h */
