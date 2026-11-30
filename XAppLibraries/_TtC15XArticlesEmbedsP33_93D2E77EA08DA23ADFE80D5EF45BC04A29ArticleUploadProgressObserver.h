//
#ifndef _TtC15XArticlesEmbedsP33_93D2E77EA08DA23ADFE80D5EF45BC04A29ArticleUploadProgressObserver_h
#define _TtC15XArticlesEmbedsP33_93D2E77EA08DA23ADFE80D5EF45BC04A29ArticleUploadProgressObserver_h
@import Foundation;

#include "TFNTwitterCompositionUploadAttachmentsOperationDelegate-Protocol.h"

@class NSObject;

@interface XArticlesEmbeds.(ArticleUploadProgressObserver in _93D2E77EA08DA23ADFE80D5EF45BC04A) : NSObject <TFNTwitterCompositionUploadAttachmentsOperationDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onProgress;
}

/* instance methods */
- (void)compositionUploadAttachmentsOperation:(id)operation attachmentProgressDidChange:(id)change;
- (id)init;

@end

#endif /* _TtC15XArticlesEmbedsP33_93D2E77EA08DA23ADFE80D5EF45BC04A29ArticleUploadProgressObserver_h */
