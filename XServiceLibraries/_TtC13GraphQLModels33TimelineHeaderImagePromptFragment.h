//
#ifndef _TtC13GraphQLModels33TimelineHeaderImagePromptFragment_h
#define _TtC13GraphQLModels33TimelineHeaderImagePromptFragment_h
@import Foundation;

@class GraphQLModels.TimelineMessageActionFragment ?, GraphQLModels.TimelineMessageImageFragment, GraphQLModels.TimelineMessageTextActionFragment ?, GraphQLModels.TimelineRichTextFragment ?, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineHeaderImagePromptFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineMessageActionFragment ? action;
    GraphQLModels.TimelineRichTextFragment ? body_rich_text;
    Swift.String? body_text;
    GraphQLModels.TimelineMessageImageFragment header_image;
    Swift.String? header_image_prompt_header_text;
    GraphQLModels.TimelineRichTextFragment ? header_rich_text;
    GraphQLModels.TimelineMessageTextActionFragment ? primary_button_action;
    GraphQLModels.TimelineMessageTextActionFragment ? secondary_button_action;
}

@end

#endif /* _TtC13GraphQLModels33TimelineHeaderImagePromptFragment_h */
