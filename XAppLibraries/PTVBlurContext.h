//
#ifndef PTVBlurContext_h
#define PTVBlurContext_h
@import Foundation;

@class CIContext, NSObject;
@protocol MTLDevice;

@interface PTVBlurContext : NSObject

@property (readonly, nonatomic) CIContext *coreImageContext;
@property (readonly, nonatomic) id <MTLDevice> metalDevice;

/* class methods */
+ (void)didBecomeActive;
+ (void)willResignActive;
+ (void)didEnterBackground;
+ (void)willEnterForeground;
+ (_Bool)isAppActiveInTheForeground;

/* instance methods */
- (id)init;

@end

#endif /* PTVBlurContext_h */
