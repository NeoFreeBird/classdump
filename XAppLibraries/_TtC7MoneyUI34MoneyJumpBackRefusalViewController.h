//
#ifndef _TtC7MoneyUI34MoneyJumpBackRefusalViewController_h
#define _TtC7MoneyUI34MoneyJumpBackRefusalViewController_h
@import Foundation;

#include "TFNJumpBackToHomeTimelineBehavior-Protocol.h"

@class UIViewController;

@interface MoneyUI.MoneyJumpBackRefusalViewController : UIViewController <TFNJumpBackToHomeTimelineBehavior> // (Swift)

/* instance methods */
- (_Bool)allowsJumpBackToHomeTimeline;
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7MoneyUI34MoneyJumpBackRefusalViewController_h */
