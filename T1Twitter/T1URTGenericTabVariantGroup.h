//
#ifndef T1URTGenericTabVariantGroup_h
#define T1URTGenericTabVariantGroup_h
@import Foundation;

@class NSObject;

@interface T1URTGenericTabVariantGroup : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *variants;
    NSNumber"16@0:8 *selectedVariantIndex;
    NSNumber"16@0:8 *onSelectVariant;
}

/* instance methods */
- (id)initWithVariants:(id)variants selectedVariantIndex:(long long)index onSelectVariant:(id /* block */)variant;
- (id)init;

@end

#endif /* T1URTGenericTabVariantGroup_h */
