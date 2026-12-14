//
#ifndef TAFSKAdImpressionSessionListener_h
#define TAFSKAdImpressionSessionListener_h
@import Foundation;

#include "TAFSKAdImpressionSessionManager.h"
#include "TFNCellVisibilityListener-Protocol.h"

@class NSObject, NSString, TFSTwitterScribeContext, _TtC14TFSTwitterCore25TFSTwitterPromotedContent;

@interface TAFSKAdImpressionSessionListener : NSObject <TFNCellVisibilityListener>

@property (retain, nonatomic) TAFSKAdImpressionSessionManager *sessionManager;
@property (retain, nonatomic) TFSTwitterCore.TFSTwitterPromotedContent *promotedContent;
@property (retain, nonatomic) TFSTwitterScribeContext *scribeContext;
@property (nonatomic) _Bool minimumVisibilityShown;
@property (nonatomic) _Bool hasCalledStart;
@property (nonatomic) _Bool hasCalledEnd;
@property (nonatomic) _Bool hasAddedListener;
@property (nonatomic) _Bool restartsImpressionWhenListReappears;
@property (nonatomic) _Bool restartsOnNextDisplay;
@property (nonatomic) unsigned long long restartCount;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithManager:(id)manager promotedContent:(id)content scribeContext:(id)context restartsImpressionWhenListReappears:(_Bool)reappears;
- (void)cellDidDisplay:(id)display inDataViewController:(id)controller withVisibilityPercentage:(double)percentage visibilityState:(unsigned long long)state;
- (void)cellDidEndDisplayingFromViewport:(id)viewport inDataViewController:(id)controller;
- (void)cellDidEndDisplaying:(id)displaying inDataViewController:(id)controller reason:(unsigned long long)reason;
- (void)_taf_restartIfNeeded;
- (void)_taf_start;
- (void)_taf_end;
- (void)_taf_startIfNeeded:(id)needed visibilityState:(unsigned long long)state;
- (void)_taf_endSlowScrollIfNeeded:(id)needed withVisibilityPercentage:(double)percentage;
- (void)_taf_setupListenerIfNeeded:(id)needed;

@end

#endif /* TAFSKAdImpressionSessionListener_h */
