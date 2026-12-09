//
#ifndef _TtC14TFSTwitterCore15UserMuteAdapter_h
#define _TtC14TFSTwitterCore15UserMuteAdapter_h
@import Foundation;

@class NSObject;

@interface TFSTwitterCore.UserMuteAdapter : NSObject // (Swift)

/* class methods */
+ (id)muteWithActionService:(id)service userID:(long long)id completion:(id /* block */)completion;
+ (id)unmuteWithActionService:(id)service userID:(long long)id completion:(id /* block */)completion;

/* instance methods */
- (id)init;

@end

#endif /* _TtC14TFSTwitterCore15UserMuteAdapter_h */
