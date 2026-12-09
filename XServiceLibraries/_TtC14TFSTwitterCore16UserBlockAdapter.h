//
#ifndef _TtC14TFSTwitterCore16UserBlockAdapter_h
#define _TtC14TFSTwitterCore16UserBlockAdapter_h
@import Foundation;

@class NSObject;

@interface TFSTwitterCore.UserBlockAdapter : NSObject // (Swift)

/* class methods */
+ (id)blockWithActionService:(id)service userID:(long long)id completion:(id /* block */)completion;
+ (id)unblockWithActionService:(id)service userID:(long long)id completion:(id /* block */)completion;

/* instance methods */
- (id)init;

@end

#endif /* _TtC14TFSTwitterCore16UserBlockAdapter_h */
