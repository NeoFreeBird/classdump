//
#ifndef _TtC13GraphQLModels24TimelineCoverCtaFragment_h
#define _TtC13GraphQLModels24TimelineCoverCtaFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineButtonStyle ?, GraphQLModels.Enumeration GraphQLScalars.TimelineHorizonIcon ?, GraphQLModels.TimelineClientEventInfoFragment ?, GraphQLModels.Union GraphQLModels.TimelineCoverCtaFragment.CtaBehavior, _$sSS, _$sSa -> GraphQLModels.TimelineCallbackFragment ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineCoverCtaFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.TimelineButtonStyle ? button_style;
    Swift.Array -> GraphQLModels.TimelineCallbackFragment ? callbacks;
    GraphQLModels.TimelineClientEventInfoFragment ? client_event_info;
    GraphQLModels.Union GraphQLModels.TimelineCoverCtaFragment.CtaBehavior cta_behavior;
    GraphQLModels.Enumeration GraphQLScalars.TimelineHorizonIcon ? icon;
    Swift.String text;
}

@end

#endif /* _TtC13GraphQLModels24TimelineCoverCtaFragment_h */
