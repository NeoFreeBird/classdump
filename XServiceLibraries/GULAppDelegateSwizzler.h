//
#ifndef GULAppDelegateSwizzler_h
#define GULAppDelegateSwizzler_h
@import Foundation;

@class NSProxy;

@interface GULAppDelegateSwizzler : NSProxy

/* class methods */
+ (_Bool)isAppDelegateProxyEnabled;
+ (id)registerAppDelegateInterceptor:(id)interceptor;
+ (void)unregisterAppDelegateInterceptorWithID:(id)id;
+ (void)proxyOriginalDelegate;
+ (void)proxyOriginalDelegateIncludingAPNSMethods;
+ (id)sharedApplication;
+ (Class)createSubclassWithObject:(id)object;
+ (void)proxyRemoteNotificationsMethodsWithAppDelegateSubClass:(Class)_class realClass:(Class)_class appDelegate:(id)delegate realImplementationsBySelector:(id)selector;
+ (void)reassignAppDelegate;
+ (id)interceptors;
+ (id)originalImplementationForSelector:(SEL)selector object:(id)object;
+ (id)forwardingTargetForProxiedSelector:(SEL)selector object:(id)object;
+ (id)forwardSelector:(SEL)selector fromObject:(id)object argumentSetter:(id /* block */)setter;
+ (_Bool)boolReturnValueOfInvocation:(id)invocation;
+ (void)proxyDestinationSelector:(SEL)selector implementationsFromSourceSelector:(SEL)selector fromClass:(Class)_class toClass:(Class)_class realClass:(Class)_class storeDestinationImplementationTo:(id)to;
+ (void)addInstanceMethodWithSelector:(SEL)selector fromClass:(Class)_class toClass:(Class)_class;
+ (void)addInstanceMethodWithDestinationSelector:(SEL)selector withImplementationFromSourceSelector:(SEL)selector fromClass:(Class)_class toClass:(Class)_class;
+ (void * /* function */)implementationOfMethodSelector:(SEL)selector fromClass:(Class)_class;
+ (void)notifyInterceptorsWithMethodSelector:(SEL)selector callback:(id /* block */)callback;
+ (id)appDelegateInvocationForSelector:(SEL)selector;
+ (void)proxyAppDelegate:(id)delegate;
+ (id)correctAppDelegateProxyKey;
+ (id)correctAlternativeWhenAppDelegateProxyNotCreated;
+ (void)clearInterceptors;
+ (void)resetProxyOriginalDelegateOnceToken;
+ (id)originalDelegate;

/* instance methods */
- (id)fakeDescription;
- (_Bool)application:(id)application openURL:(id)url options:(id)options;
- (_Bool)application:(id)application openURL:(id)url sourceApplication:(id)application annotation:(id)annotation;
- (void)application:(id)application handleEventsForBackgroundURLSession:(id)urlsession completionHandler:(id /* block */)handler;
- (_Bool)application:(id)application continueUserActivity:(id)activity restorationHandler:(id /* block */)handler;
- (void)application:(id)application donor_didRegisterForRemoteNotificationsWithDeviceToken:(id)token;
- (void)application:(id)application donor_didFailToRegisterForRemoteNotificationsWithError:(id)error;
- (void)application:(id)application donor_didReceiveRemoteNotification:(id)notification fetchCompletionHandler:(id /* block */)handler;

@end

#endif /* GULAppDelegateSwizzler_h */
