//
#ifndef _TtC7MoneyUIP33_68D45A695007FF5F56387B8C5FB1E6D910MoneyToast_h
#define _TtC7MoneyUIP33_68D45A695007FF5F56387B8C5FB1E6D910MoneyToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSObject, NSString, UIColor;

@interface MoneyUI.(MoneyToast in _68D45A695007FF5F56387B8C5FB1E6D9) : NSObject <TFNToastViewModel> // (Swift)

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) NSString *detailText;
@property (nonatomic, readonly) NSString *iconName;
@property (nonatomic, readonly) UIColor *iconColor;

/* instance methods */
- (id)init;

@end

#endif /* _TtC7MoneyUIP33_68D45A695007FF5F56387B8C5FB1E6D910MoneyToast_h */
