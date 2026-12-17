//
#ifndef _TtC7MoneyUI12MoneyLocator_h
#define _TtC7MoneyUI12MoneyLocator_h
@import Foundation;

#include "CLLocationManagerDelegate-Protocol.h"

@class NSObject, _$sScC -> MoneyCore.MoneyCoordinate _$ss5ErrorMp ?, _$sSo17CLLocationManagerC;

@interface MoneyUI.MoneyLocator : NSObject <CLLocationManagerDelegate> { // (Swift)
    /* instance variables */
    __C.CLLocationManager manager;
    Swift.CheckedContinuation -> MoneyCore.MoneyCoordinate protocol descriptor for Swift.Error ? continuation;
}

/* instance methods */
- (void)locationManagerDidChangeAuthorization:(id)authorization;
- (void)locationManager:(id)manager didUpdateLocations:(id)locations;
- (void)locationManager:(id)manager didFailWithError:(id)error;
- (id)init;

@end

#endif /* _TtC7MoneyUI12MoneyLocator_h */
