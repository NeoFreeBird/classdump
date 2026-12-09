//
#ifndef XPRDarkProfileImageRenderingCoordinator_h
#define XPRDarkProfileImageRenderingCoordinator_h
@import Foundation;

@class NSObject;

@interface XPRDarkProfileImageRenderingCoordinator : NSObject { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 observers;
    @40@0:8:16@24@32 isFetchEnabled;
    @40@0:8:16@24@32 hasScheduledImpression;
    @40@0:8:16@24@32 refreshedAccount;
    @40@0:8:16@24@32 refreshedAccountID;
}

/* class methods */
+ (id)shared;

/* instance methods */
- (void)start;
- (id)init;

@end

#endif /* XPRDarkProfileImageRenderingCoordinator_h */
