//
#ifndef TFNTwitterScribeHeldAction_h
#define TFNTwitterScribeHeldAction_h
@import Foundation;

@class NSDictionary, NSObject, NSString;

@interface TFNTwitterScribeHeldAction : NSObject

@property (readonly, copy, nonatomic) NSString *action;
@property (readonly, copy, nonatomic) NSString *page;
@property (readonly, copy, nonatomic) NSString *section;
@property (readonly, copy, nonatomic) NSString *component;
@property (readonly, copy, nonatomic) NSString *element;
@property (readonly, copy, nonatomic) NSDictionary *parameters;
@property (readonly, copy, nonatomic) NSString *eventName;

/* instance methods */
- (id)initWithAction:(id)action page:(id)page section:(id)section component:(id)component element:(id)element parameters:(id)parameters;

@end

#endif /* TFNTwitterScribeHeldAction_h */
