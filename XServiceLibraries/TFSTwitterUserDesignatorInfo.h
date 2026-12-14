//
#ifndef TFSTwitterUserDesignatorInfo_h
#define TFSTwitterUserDesignatorInfo_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "NSSecureCoding-Protocol.h"
#include "TFSURTRichText.h"

@class NSArray, NSObject, NSString;

@interface TFSTwitterUserDesignatorInfo : NSObject <NSCopying, NSSecureCoding> { // (Swift)
    /* instance variables */
    void * /* unknown */ shortDescription;
    TFSURTRichText *longDescription;
    void * /* unknown */ url;
    void * /* unknown */ badgeURL;
    void * /* unknown */ darkBadgeURL;
}

@property (nonatomic, readonly) NSString *descriptionString;
@property (nonatomic, readonly) TFSURTRichText *longDescriptionRichText;
@property (nonatomic, readonly) NSString *urlString;
@property (nonatomic, readonly) NSString *badgeUrlString;
@property (nonatomic, readonly) NSString *darkBadgeUrlString;
@property (nonatomic, readonly) long long iconType;
@property (nonatomic, readonly) long long labelType;
@property (nonatomic, readonly) long long labelDisplayType;
@property (nonatomic, readonly) NSArray *auxiliaryDesignatorInfos;
@property (nonatomic, readonly) long long hash;
@property (nonatomic, readonly) NSString *description;

/* class methods */
+ (_Bool)supportsSecureCoding;

/* instance methods */
- (id)init;
- (id)initWithDescriptionString:(id)string longDescriptionRichText:(id)text urlString:(id)string badgeUrlString:(id)string iconType:(long long)type labelType:(long long)type labelDisplayType:(long long)type auxiliaryDesignatorInfos:(id)infos;
- (id)initWithDescriptionString:(id)string longDescriptionRichText:(id)text urlString:(id)string badgeUrlString:(id)string darkBadgeUrlString:(id)string iconType:(long long)type labelType:(long long)type labelDisplayType:(long long)type auxiliaryDesignatorInfos:(id)infos;
- (_Bool)isEqual:(id)equal;
- (id)copyWithZone:(void *)zone;
- (id)initWithCoder:(id)coder;
- (void)encodeWithCoder:(id)coder;

@end

#endif /* TFSTwitterUserDesignatorInfo_h */
