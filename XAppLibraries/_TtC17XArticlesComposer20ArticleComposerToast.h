//
#ifndef _TtC17XArticlesComposer20ArticleComposerToast_h
#define _TtC17XArticlesComposer20ArticleComposerToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSObject, NSString, TFNToastAction, _$sSS, _$sSo14TFNToastActionCSg;

@interface XArticlesComposer.ArticleComposerToast : NSObject <TFNToastViewModel> // (Swift)

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) TFNToastAction *alternateAction;

/* instance methods */
- (id)init;

@end

#endif /* _TtC17XArticlesComposer20ArticleComposerToast_h */
