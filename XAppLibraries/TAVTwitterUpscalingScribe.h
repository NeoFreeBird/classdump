//
#ifndef TAVTwitterUpscalingScribe_h
#define TAVTwitterUpscalingScribe_h
@import Foundation;

#include "TAVScribeContext.h"
#include "TAVUpscalingOutputViewObserver-Protocol.h"
#include "TFSTwitterLegacyScribeLogMethods-Protocol.h"

@class NSDictionary, NSHashTable, NSObject, NSString;

@interface TAVTwitterUpscalingScribe : NSObject <TAVUpscalingOutputViewObserver> {
    /* instance variables */
    id <TFSTwitterLegacyScribeLogMethods> _scribe;
    TAVScribeContext *_scribeContext;
    NSString *_scribeElement;
    NSDictionary *_baseScribeItem;
    NSHashTable *_startedOutputViews;
}

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithScribe:(id)scribe scribeContext:(id)context scribeElement:(id)element baseScribeItem:(id)item;
- (void)upscalingOutputView:(id)view didPresentFramesWithSourceSize:(struct CGSize { double x0; double x1; })size outputSize:(struct CGSize { double x0; double x1; })size;
- (void)_logAction:(id)action eventInfo:(id)info;

@end

#endif /* TAVTwitterUpscalingScribe_h */
