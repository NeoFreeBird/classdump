//
#ifndef _TtC13GraphQLModels29TimelineCompactPromptFragment_h
#define _TtC13GraphQLModels29TimelineCompactPromptFragment_h
@import Foundation;

@class GraphQLModels.TimelineMessageActionFragment ?, GraphQLModels.TimelineMessageTextActionFragment ?, GraphQLModels.TimelineRichTextFragment ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineCompactPromptFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineMessageActionFragment ? action;
    GraphQLModels.TimelineRichTextFragment ? body_rich_text;
    Swift.String? body_text;
    GraphQLModels.TimelineRichTextFragment ? header_rich_text;
    Swift.String header_text;
    GraphQLModels.TimelineMessageTextActionFragment ? primary_button_action;
    GraphQLModels.TimelineMessageTextActionFragment ? secondary_button_action;
}

@end

#endif /* _TtC13GraphQLModels29TimelineCompactPromptFragment_h */
