//
#ifndef TFSTwitterBirdwatchPivot_h
#define TFSTwitterBirdwatchPivot_h
@import Foundation;

#include "TFSTwitterBirdwatchNote.h"
#include "TFSTwitterBirdwatchPivotCallToAction.h"
#include "TFSURTRichText.h"

@class NSObject, NSString;

@interface TFSTwitterBirdwatchPivot : NSObject // (Swift)

@property (nonatomic, readonly) NSString *title;
@property (nonatomic, readonly) NSString *titleDetail;
@property (nonatomic, readonly) NSString *shortTitle;
@property (nonatomic, readonly) TFSURTRichText *subtitle;
@property (nonatomic, readonly) TFSURTRichText *footer;
@property (nonatomic, readonly) NSString *destinationURL;
@property (nonatomic, readonly) TFSTwitterBirdwatchPivotCallToAction *callToAction;
@property (nonatomic, readonly) TFSTwitterBirdwatchNote *note;
@property (nonatomic, readonly) long long iconType;
@property (nonatomic, readonly) long long footerIconType;
@property (nonatomic, readonly) long long visualStyle;
@property (nonatomic, readonly) long long placement;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)initWithCoder:(id)coder;
- (void)encodeWith:(id)with;
- (id)init;

@end

#endif /* TFSTwitterBirdwatchPivot_h */
