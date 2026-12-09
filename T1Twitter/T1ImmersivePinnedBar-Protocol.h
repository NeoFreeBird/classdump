//
#ifndef T1ImmersivePinnedBar_Protocol_h
#define T1ImmersivePinnedBar_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol T1ImmersivePinnedBar <NSObject>

@required

@property (nonatomic, readonly) double restingInset;
@property (nonatomic, readonly) _Bool isEditing;
@property (nonatomic, readonly) _Bool hasContent;
@property (nonatomic) _Bool isScreenVisible;

/* required instance methods */
- (void)installInViewController:(id)controller restingInsetDidChange:(id /* block */)change dismiss:(id /* block */)dismiss;
- (void)installInViewController:(id)controller restingInsetDidChange:(id /* block */)change dismiss:(id /* block */)dismiss;
- (void)updateForStatus:(id)status visibility:(long long)visibility;
- (void)updateForStatus:(id)status visibility:(long long)visibility;

@optional

@end

#endif /* T1ImmersivePinnedBar_Protocol_h */
