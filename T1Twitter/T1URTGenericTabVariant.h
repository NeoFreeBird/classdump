//
#ifndef T1URTGenericTabVariant_h
#define T1URTGenericTabVariant_h
@import Foundation;

@class NSObject;

@interface T1URTGenericTabVariant : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *configuration;
    NSNumber"16@0:8 *menuTitle;
    NSNumber"16@0:8 *menuIconName;
    NSNumber"16@0:8 *scribeElement;
}

/* instance methods */
- (id)initWithConfiguration:(id)configuration menuTitle:(id)title menuIconName:(id)name scribeElement:(id)element;
- (id)init;

@end

#endif /* T1URTGenericTabVariant_h */
