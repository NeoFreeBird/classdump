//
#ifndef T1XChatViewControllerFactory_h
#define T1XChatViewControllerFactory_h
@import Foundation;

@class NSObject;

@interface T1XChatViewControllerFactory : NSObject // (Swift)

/* class methods */
+ (id)createWithAccount:(id)account conversationID:(id)id;
+ (id)createWithAccount:(id)account conversationID:(id)id recipient:(id)recipient;
+ (id)createOneOnOneConversationWithAccount:(id)account userID:(long long)id;
+ (id)createGrokBotsWithAccount:(id)account agentID:(id)id;
+ (id)grokBotsAgentIDWithAccount:(id)account agentID:(id)id prompt:(id)prompt promptTemplate:(id)_template source:(id)source fid:(id)fid;
+ (_Bool)canBuyWithGrokBotWithAccount:(id)account currentCardDestination:(id)destination status:(id)status;
+ (void)buyWithGrokBotWithAccount:(id)account currentCardDestination:(id)destination scribeContext:(id)context status:(id)status;
+ (void)presentGrokBotsInboxPromptIfNeededWithAccount:(id)account agentID:(id)id presenter:(id)presenter onTryGrokBot:(id /* block */)bot completion:(id /* block */)completion;
+ (_Bool)opensInboxBeforeGrokBotsWithAccount:(id)account agentID:(id)id;
+ (void)presentGrokBotsInboxPromptOnceEnrollmentIsKnownWithAccount:(id)account presenter:(id)presenter openGrokBot:(id /* block */)bot;
+ (id)createConversationFromCardWithAccount:(id)account recipientUserID:(long long)id prefilledText:(id)text quotedStatus:(id)status;
+ (id)createCallBookingTrayWithAccount:(id)account url:(id)url openBookingPage:(id /* block */)page;
+ (id)createRequestToJoinGroupWithAccount:(id)account conversationID:(id)id token:(id)token;
+ (void)createChangePasscodeFlowWithAccount:(id)account listener:(id)listener completion:(id /* block */)completion;

/* instance methods */
- (id)init;

@end

#endif /* T1XChatViewControllerFactory_h */
