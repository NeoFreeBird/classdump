//
#ifndef T1PersonalizationSettingsLinks_h
#define T1PersonalizationSettingsLinks_h
@import Foundation;

@class NSObject;

@interface T1PersonalizationSettingsLinks : NSObject // (Swift)

/* class methods */
+ (id)yourTwitterDataLinkURL;
+ (id)yourTwitterDataDownloadLinkURL;
+ (id)connectedAppsLinkURL;
+ (id)deviceSessionsLinkURL;
+ (id)delegateAccountsLinkURL;

/* instance methods */
- (id)init;

@end

#endif /* T1PersonalizationSettingsLinks_h */
