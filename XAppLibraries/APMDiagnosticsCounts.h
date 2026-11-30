//
#ifndef APMDiagnosticsCounts_h
#define APMDiagnosticsCounts_h
@import Foundation;

#include "NSCopying-Protocol.h"

@class GULMutableDictionary, NSObject;

@interface APMDiagnosticsCounts : NSObject <NSCopying> {
    /* instance variables */
    GULMutableDictionary *_counts;
}

/* instance methods */
- (id)init;
- (id)copyWithZone:(struct _NSZone *)zone;
- (_Bool)isEqual:(id)equal;
- (unsigned long long)hash;
- (void)incrementCountBy:(long long)by forName:(id)name;
- (long long)countForName:(id)name;
- (void)resetCountForName:(id)name;
- (id)allCounts;

@end

#endif /* APMDiagnosticsCounts_h */
