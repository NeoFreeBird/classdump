//
#ifndef FIRSceneFinder_h
#define FIRSceneFinder_h
@import Foundation;

@class NSObject;

@interface FIRSceneFinder : NSObject

/* class methods */
+ (id)findForegroundSceneForApplication:(id)application matchingPredicate:(id /* block */)predicate;
+ (id)findForegroundSceneForApplication:(id)application matchingSelector:(SEL)selector;
+ (id)findForegroundWindowSceneForApplication:(id)application;

@end

#endif /* FIRSceneFinder_h */
