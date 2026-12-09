//
#ifndef T1ImmersiveViewControllerDelegate_Protocol_h
#define T1ImmersiveViewControllerDelegate_Protocol_h
@import Foundation;

@protocol T1ImmersiveViewControllerDelegate

@required

@property (nonatomic, readonly) _Bool isDismissGestureActive;
@property (nonatomic, readonly) _Bool hostsPlayerOnStack;
@property (nonatomic, readonly) _Bool isPlayerLeavingStack;

/* required instance methods */
- (void)immersiveViewControllerDockVideo:(id)video;
- (void)closeAction;
- (_Bool)sourceSupportsWithOrientationMask:(unsigned long long)mask;

@optional

/* optional instance methods */
- (void)immersiveViewControllerHostBottomChromeVisibilityDidChange:(id)change;

@end

#endif /* T1ImmersiveViewControllerDelegate_Protocol_h */
