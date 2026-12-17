//
#ifndef HomeRankerSessionTracker_h
#define HomeRankerSessionTracker_h
@import Foundation;

@class NSObject;

@interface HomeRankerSessionTracker : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *environment;
    NSNumber"16@0:8 *currentSession;
}

/* class methods */
+ (id)shared;

/* instance methods */
- (void)accountDidBecomeActive:(id)active isApplicationInBackground:(_Bool)background;
- (void)accountDidBecomeInactive:(id)inactive;
- (void)applicationDidEnterBackground;
- (void)applicationWillEnterForegroundWithAccountID:(id)id sessionMaxBackgroundMinutes:(long long)minutes;
- (id)init;

@end

#endif /* HomeRankerSessionTracker_h */
