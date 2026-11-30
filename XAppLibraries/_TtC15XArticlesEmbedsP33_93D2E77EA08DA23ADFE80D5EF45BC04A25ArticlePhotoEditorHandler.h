//
#ifndef _TtC15XArticlesEmbedsP33_93D2E77EA08DA23ADFE80D5EF45BC04A25ArticlePhotoEditorHandler_h
#define _TtC15XArticlesEmbedsP33_93D2E77EA08DA23ADFE80D5EF45BC04A25ArticlePhotoEditorHandler_h
@import Foundation;

#include "XPhotoEditorPhotoEditorViewControllerDelegate-Protocol.h"

@class NSObject;

@interface XArticlesEmbeds.(ArticlePhotoEditorHandler in _93D2E77EA08DA23ADFE80D5EF45BC04A) : NSObject <XPhotoEditorPhotoEditorViewControllerDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onFinish;
}

/* instance methods */
- (void)photoEditor:(id)editor didFinishWith:(id)with;
- (void)photoEditorDidCancel:(id)cancel;
- (_Bool)photoEditorCanEditWithGrok:(id)grok;
- (void)photoEditor:(id)editor didRequestGrokEditWithImage:(id)image;
- (id)init;

@end

#endif /* _TtC15XArticlesEmbedsP33_93D2E77EA08DA23ADFE80D5EF45BC04A25ArticlePhotoEditorHandler_h */
