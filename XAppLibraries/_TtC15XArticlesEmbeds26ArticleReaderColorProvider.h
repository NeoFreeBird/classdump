//
#ifndef _TtC15XArticlesEmbeds26ArticleReaderColorProvider_h
#define _TtC15XArticlesEmbeds26ArticleReaderColorProvider_h
@import Foundation;

#include "TFNDynamicColorProvider-Protocol.h"

@class NSObject, _$sSS, _$sSo23TFNDynamicColorProvider_p, _$sSo7UIColorC;

@interface XArticlesEmbeds.ArticleReaderColorProvider : NSObject <TFNDynamicColorProvider> { // (Swift)
    /* instance variables */
    __C.TFNDynamicColorProvider palette;
    __C.UIColor secondaryForegroundColor;
    Swift.String stateIdentifierPrefix;
}

@property (nonatomic, readonly) long long preferredStatusBarStyle;
@property (nonatomic, readonly) _Bool hasDarkBackground;
@property (nonatomic, readonly) _Bool isHighContrast;

/* instance methods */
- (id)currentColorStateIdentifier;
- (id)dynamicColorWithIdentifier:(id)identifier;
- (id)init;

@end

#endif /* _TtC15XArticlesEmbeds26ArticleReaderColorProvider_h */
