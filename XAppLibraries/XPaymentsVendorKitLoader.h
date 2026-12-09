//
#ifndef XPaymentsVendorKitLoader_h
#define XPaymentsVendorKitLoader_h
@import Foundation;

@class NSObject;

@interface XPaymentsVendorKitLoader : NSObject

/* class methods */
+ (void)_loadOnce;
+ (id)_loadKitWithError:(id *)error;
+ (id)kit;
+ (id)loadError;

@end

#endif /* XPaymentsVendorKitLoader_h */
