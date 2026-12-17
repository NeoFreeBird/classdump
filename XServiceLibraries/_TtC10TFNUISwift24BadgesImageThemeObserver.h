//
#ifndef _TtC10TFNUISwift24BadgesImageThemeObserver_h
#define _TtC10TFNUISwift24BadgesImageThemeObserver_h
@import Foundation;

@class NSObject, _$sSSSg, _$syyc;

@interface TFNUISwift.BadgesImageThemeObserver : NSObject { // (Swift)
    /* instance variables */
    () -> () onChange;
    Swift.String? colorStateIdentifier;
}

/* instance methods */
- (void)imageVariantsDidChange:(id)change;
- (void)dynamicColorsDidReload:(id)reload;
- (id)init;

@end

#endif /* _TtC10TFNUISwift24BadgesImageThemeObserver_h */
