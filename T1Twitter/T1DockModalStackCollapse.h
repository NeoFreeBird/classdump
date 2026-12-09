//
#ifndef T1DockModalStackCollapse_h
#define T1DockModalStackCollapse_h
@import Foundation;

@class NSObject;

@interface T1DockModalStackCollapse : NSObject // (Swift)

/* class methods */
+ (_Bool)hasModalStackBeneath:(id)beneath;
+ (void)crossFadeDismissModalsFrom:(id)from;

/* instance methods */
- (id)init;

@end

#endif /* T1DockModalStackCollapse_h */
