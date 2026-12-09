//
#ifndef _TtC13GraphQLModels22BirdwatchPivotFragment_h
#define _TtC13GraphQLModels22BirdwatchPivotFragment_h
@import Foundation;

@class GraphQLModels.BirdwatchNoteFragment ?, GraphQLModels.BirdwatchPivotCallToActionFragment ?, GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotIconType ?, GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotPlacement ?, GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotVisualStyle ?, GraphQLModels.TimelineRichTextFragment ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface GraphQLModels.BirdwatchPivotFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.BirdwatchPivotCallToActionFragment ? call_to_action;
    Swift.String destination_url;
    GraphQLModels.TimelineRichTextFragment ? footer;
    GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotIconType ? footer_icon_type;
    GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotIconType ? icon_type;
    GraphQLModels.BirdwatchNoteFragment ? note;
    GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotPlacement ? placement;
    Swift.String? shorttitle;
    GraphQLModels.TimelineRichTextFragment ? subtitle;
    Swift.String title;
    Swift.String? title_detail;
    GraphQLModels.Enumeration GraphQLScalars.BirdwatchPivotVisualStyle ? visual_style;
}

@end

#endif /* _TtC13GraphQLModels22BirdwatchPivotFragment_h */
