//
#ifndef TTAPinnedPostPill_h
#define TTAPinnedPostPill_h
@import Foundation;

@class NSObject;

@interface TTAPinnedPostPill : NSObject // (Swift)

/* class methods */
+ (_Bool)isEnabledForAccount:(id)account;
+ (_Bool)replacesSocialContextForViewModel:(id)model options:(unsigned long long)options account:(id)account;
+ (_Bool)labelsPostDetailTitleForViewModel:(id)model account:(id)account;
+ (struct CGSize { double x0; double x1; })sizeWithTitle:(id)title;
+ (id)viewWithTitle:(id)title;

/* instance methods */
- (id)init;

@end

#endif /* TTAPinnedPostPill_h */
