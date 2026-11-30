//
#ifndef GULKeychainStorage_h
#define GULKeychainStorage_h
@import Foundation;

@class NSCache, NSObject, NSString;
@protocol OS_dispatch_queue;

@interface GULKeychainStorage : NSObject

@property (readonly, nonatomic) NSObject<OS_dispatch_queue> *keychainQueue;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> *inMemoryCacheQueue;
@property (readonly, nonatomic) NSString *service;
@property (readonly, nonatomic) NSCache *inMemoryCache;

/* class methods */
+ (id)unarchivedObjectOfClass:(Class)_class fromData:(id)data error:(id *)error;

/* instance methods */
- (id)initWithService:(id)service;
- (id)initWithService:(id)service cache:(id)cache;
- (void)getObjectForKey:(id)key objectClass:(Class)_class accessGroup:(id)group completionHandler:(id /* block */)handler;
- (void)setObject:(id)object forKey:(id)key accessGroup:(id)group completionHandler:(id /* block */)handler;
- (void)removeObjectForKey:(id)key accessGroup:(id)group completionHandler:(id /* block */)handler;
- (void)getObjectFromKeychainForKey:(id)key objectClass:(Class)_class accessGroup:(id)group completionHandler:(id /* block */)handler;
- (void)resetInMemoryCache;
- (id)keychainQueryWithKey:(id)key accessGroup:(id)group;

@end

#endif /* GULKeychainStorage_h */
