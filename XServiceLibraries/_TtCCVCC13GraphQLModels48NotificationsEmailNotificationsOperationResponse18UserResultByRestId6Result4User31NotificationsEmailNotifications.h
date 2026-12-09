//
#ifndef _TtCCVCC13GraphQLModels48NotificationsEmailNotificationsOperationResponse18UserResultByRestId6Result4User31NotificationsEmailNotifications_h
#define _TtCCVCC13GraphQLModels48NotificationsEmailNotificationsOperationResponse18UserResultByRestId6Result4User31NotificationsEmailNotifications_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.DigestSchedule, Swift.Bool, _TtCs12_SwiftObject;

@interface GraphQLModels.NotificationsEmailNotificationsOperationResponse.UserResultByRestId.Result.User.NotificationsEmailNotifications : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool send_account_updates_email;
    Swift.Bool send_activation_email;
    Swift.Bool send_address_book_notification_email;
    Swift.Bool send_email_newsletter;
    Swift.Bool send_email_vit_weekly;
    Swift.Bool send_follow_recs_email;
    Swift.Bool send_login_notification_email;
    Swift.Bool send_network_activity_email;
    GraphQLModels.Enumeration GraphQLScalars.DigestSchedule send_network_digest;
    Swift.Bool send_new_direct_text_email;
    Swift.Bool send_partner_email;
    GraphQLModels.Enumeration GraphQLScalars.DigestSchedule send_performance_digest;
    Swift.Bool send_resurrection_email;
    Swift.Bool send_shared_tweet_email;
    Swift.Bool send_similar_people_email;
    Swift.Bool send_smb_sales_marketing_email;
    Swift.Bool send_survey_email;
    Swift.Bool send_twitter_emails;
}

@end

#endif /* _TtCCVCC13GraphQLModels48NotificationsEmailNotificationsOperationResponse18UserResultByRestId6Result4User31NotificationsEmailNotifications_h */
