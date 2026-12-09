//
#ifndef T1ImmersiveHostFactory_h
#define T1ImmersiveHostFactory_h
@import Foundation;

@class NSObject;

@interface T1ImmersiveHostFactory : NSObject // (Swift)

/* class methods */
+ (id)makeHostWithAccount:(id)account scribeContext:(id)context viewSource:(long long)source playlist:(id)playlist initialStatus:(id)status initialStatusID:(id)id associationStatusID:(id)id initialBroadcast:(id)broadcast initialBroadcastID:(id)id mediaAnimationInitialFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame mediaOriginView:(id)view mediaOriginCoordinator:(id)coordinator mediaAnimationOriginCornerRadius:(double)radius startingAt:(id)at initiallyMuted:(_Bool)muted startsPaused:(_Bool)paused standaloneMediaItems:(id)items morphMode:(long long)mode initialMediaIndex:(long long)index resumesHeldSession:(_Bool)session allowsStackHost:(_Bool)host;

/* instance methods */
- (id)init;

@end

#endif /* T1ImmersiveHostFactory_h */
