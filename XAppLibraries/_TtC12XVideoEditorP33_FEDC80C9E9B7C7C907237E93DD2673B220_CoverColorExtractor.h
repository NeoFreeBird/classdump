//
#ifndef _TtC12XVideoEditorP33_FEDC80C9E9B7C7C907237E93DD2673B220_CoverColorExtractor_h
#define _TtC12XVideoEditorP33_FEDC80C9E9B7C7C907237E93DD2673B220_CoverColorExtractor_h
@import Foundation;

#include "TFNImageColorExtractorDelegate-Protocol.h"

@class NSObject;

@interface XVideoEditor.(_CoverColorExtractor in _FEDC80C9E9B7C7C907237E93DD2673B2) : NSObject <TFNImageColorExtractorDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 _accountID;
    @40@0:8:16@24@32 $__lazy_storage_$__pipeline;
    @40@0:8:16@24@32 _colorExtractor;
    @40@0:8:16@24@32 _completions;
}

/* instance methods */
- (void)imageColorExtractor:(id)extractor didFinishExtractingMostDominantColor:(id)color image:(id)image identifier:(id)identifier;
- (id)init;

@end

#endif /* _TtC12XVideoEditorP33_FEDC80C9E9B7C7C907237E93DD2673B220_CoverColorExtractor_h */
