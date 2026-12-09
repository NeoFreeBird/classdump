//
#ifndef _TtC13GraphQLModels28TimelineInlinePromptFragment_h
#define _TtC13GraphQLModels28TimelineInlinePromptFragment_h
@import Foundation;

@class GraphQLModels.TimelineMessageTextActionFragment ?, GraphQLModels.TimelineRichTextFragment ?, GraphQLModels.TimelineUserFacepileFragment ?, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineInlinePromptFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineRichTextFragment ? body_rich_text;
    Swift.String? body_text;
    GraphQLModels.TimelineRichTextFragment ? header_rich_text;
    Swift.String inline_prompt_header_text;
    GraphQLModels.TimelineMessageTextActionFragment ? primary_button_action;
    GraphQLModels.TimelineMessageTextActionFragment ? secondary_button_action;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? social_context;
    GraphQLModels.TimelineUserFacepileFragment ? user_facepile;
}

@end

#endif /* _TtC13GraphQLModels28TimelineInlinePromptFragment_h */
