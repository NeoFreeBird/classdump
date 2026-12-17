//
#ifndef MoneyModelRegistrar_h
#define MoneyModelRegistrar_h
@import Foundation;

@class NSObject;

@interface MoneyModelRegistrar : NSObject // (Swift)

/* class methods */
+ (void)registerModelsWithRegistryBuilder:(id)builder;

/* instance methods */
- (id)init;

@end

#endif /* MoneyModelRegistrar_h */
