//
#ifndef _TtC13GraphQLModels28TimelineNotificationFragment_h
#define _TtC13GraphQLModels28TimelineNotificationFragment_h
@import Foundation;

@class GraphQLModels.TimelineRichTextFragment ?, GraphQLModels.TimelineUrlFragment, GraphQLModels.Union GraphQLModels.TimelineNotificationFragment.Template ?, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, GraphQLScalars.DateTime ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineNotificationFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String id;
    Swift.String? notification_icon;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? notification_social_context;
    GraphQLModels.TimelineUrlFragment notification_url;
    GraphQLModels.TimelineRichTextFragment ? rich_message;
    GraphQLModels.Union GraphQLModels.TimelineNotificationFragment.Template ? template;
    GraphQLScalars.DateTime ? timestamp_ms;
}

@end

#endif /* _TtC13GraphQLModels28TimelineNotificationFragment_h */
