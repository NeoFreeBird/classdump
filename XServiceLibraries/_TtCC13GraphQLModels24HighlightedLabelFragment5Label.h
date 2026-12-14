//
#ifndef _TtCC13GraphQLModels24HighlightedLabelFragment5Label_h
#define _TtCC13GraphQLModels24HighlightedLabelFragment5Label_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.UserLabelDisplayType ?, GraphQLModels.Enumeration GraphQLScalars.UserLabelType ?, GraphQLModels.HighlightedLabelFragment.Label.Badge ?, GraphQLModels.HighlightedLabelFragment.Label.DarkBadge ?, GraphQLModels.HighlightedLabelFragment.Label.Icon ?, GraphQLModels.TimelineRichTextLiteFragment ?, GraphQLModels.TimelineUrlFragment ?, _$sSS, _$sSa -> GraphQLModels.HighlightedLabelFragment.Label.AuxiliaryUserLabels ?, _TtCs12_SwiftObject;

@interface GraphQLModels.HighlightedLabelFragment.Label : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> GraphQLModels.HighlightedLabelFragment.Label.AuxiliaryUserLabels ? auxiliary_user_labels;
    GraphQLModels.HighlightedLabelFragment.Label.Badge ? badge;
    GraphQLModels.HighlightedLabelFragment.Label.DarkBadge ? dark_badge;
    Swift.String description;
    GraphQLModels.HighlightedLabelFragment.Label.Icon ? icon;
    GraphQLModels.TimelineRichTextLiteFragment ? long_description;
    GraphQLModels.TimelineUrlFragment ? url;
    GraphQLModels.Enumeration GraphQLScalars.UserLabelDisplayType ? user_label_display_type;
    GraphQLModels.Enumeration GraphQLScalars.UserLabelType ? user_label_type;
}

@end

#endif /* _TtCC13GraphQLModels24HighlightedLabelFragment5Label_h */
