//
#ifndef _TtCCC13GraphQLModels38PostReminderSubscribeOperationResponse33PostReminderNotificationSubscribe12Subscription_h
#define _TtCCC13GraphQLModels38PostReminderSubscribeOperationResponse33PostReminderNotificationSubscribe12Subscription_h
@import Foundation;

@class GraphQLScalars.DateTime ?, GraphQLScalars.NumericString ?, Swift.Bool, _TtCs12_SwiftObject;

@interface GraphQLModels.PostReminderSubscribeOperationResponse.PostReminderNotificationSubscribe.Subscription : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool is_notification_enabled;
    Swift.Bool is_notification_subscribed;
    GraphQLScalars.DateTime ? notification_at;
    GraphQLScalars.NumericString ? notification_id;
    GraphQLScalars.DateTime ? push_sent_at;
}

@end

#endif /* _TtCCC13GraphQLModels38PostReminderSubscribeOperationResponse33PostReminderNotificationSubscribe12Subscription_h */
