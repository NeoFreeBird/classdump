//
#ifndef _TtC7MoneyUI11MoneyImages_h
#define _TtC7MoneyUI11MoneyImages_h
@import Foundation;

@class MoneyUI.MoneyAffiliationPictures, MoneyUI.MoneyBadgeRendering ?, MoneyUI.MoneyImageLoading ?, NSObject;

@interface MoneyUI.MoneyImages : NSObject { // (Swift)
    /* instance variables */
    MoneyUI.MoneyImageLoading ? loader;
    MoneyUI.MoneyBadgeRendering ? badges;
    MoneyUI.MoneyAffiliationPictures affiliationPictures;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC7MoneyUI11MoneyImages_h */
