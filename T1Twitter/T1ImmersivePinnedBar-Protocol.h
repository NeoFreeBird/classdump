//
#ifndef T1ImmersivePinnedBar_Protocol_h
#define T1ImmersivePinnedBar_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol T1ImmersivePinnedBar <NSObject>

@required

@property (nonatomic, readonly) double restingInset;
@property (nonatomic, readonly) _Bool isEditing;
@property (nonatomic) _Bool isScreenVisible;

/* required instance methods */
- (void)installInViewController:(id)controller restingInsetDidChange:(id /* block */)change dismiss:(id /* block */)dismiss;
- (void)installInViewController:(id)controller restingInsetDidChange:(id /* block */)change dismiss:(id /* block */)dismiss;
- (void)updateForStatus:(id)status isAllowed:(_Bool)allowed;
- (void)updateForStatus:(id)status isAllowed:(_Bool)allowed;

@optional

@end

#endif /* T1ImmersivePinnedBar_Protocol_h */
