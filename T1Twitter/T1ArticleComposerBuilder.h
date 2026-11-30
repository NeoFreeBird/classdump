//
#ifndef T1ArticleComposerBuilder_h
#define T1ArticleComposerBuilder_h
@import Foundation;

@class NSObject;

@interface T1ArticleComposerBuilder : NSObject // (Swift)

/* class methods */
+ (id)editArticleTitle;
+ (id)profileEmptyTitle;
+ (id)profileEmptySubtitle;
+ (id)profileEmptyButtonTitle;
+ (_Bool)isEnabledForAccount:(id)account;
+ (id)makeHomeViewControllerWithAccount:(id)account;
+ (_Bool)canHandleURL:(id)url account:(id)account;
+ (id)makeViewControllerForURL:(id)url account:(id)account;
+ (void)editArticleWithID:(id)id account:(id)account fromViewController:(id)controller;

/* instance methods */
- (id)init;

@end

#endif /* T1ArticleComposerBuilder_h */
