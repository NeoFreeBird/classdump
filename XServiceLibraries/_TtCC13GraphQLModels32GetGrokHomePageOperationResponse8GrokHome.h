//
#ifndef _TtCC13GraphQLModels32GetGrokHomePageOperationResponse8GrokHome_h
#define _TtCC13GraphQLModels32GetGrokHomePageOperationResponse8GrokHome_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.GrokMode ?, GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.GrokPersonality ?, GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.Layout ?, _$sSSSg, _$sSa -> GraphQLModels.Enumeration GraphQLScalars.GrokAccessIneligibleReason _$sGGSg ->, _$sSa -> GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.GrokModelOptions ?, _$sSa -> GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.Prompts ?, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.GetGrokHomePageOperationResponse.GrokHome : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.GrokMode ? default_grok_mode;
    Swift.String? default_grok_model_option_id;
    Swift.Bool? eligible_for_grok;
    Swift.Bool? free_access_enabled;
    Swift.Array -> GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.GrokModelOptions ? grok_model_options;
    GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.GrokPersonality ? grok_personality;
    Swift.String? grok_version;
    Swift.Array -> GraphQLModels.Enumeration GraphQLScalars.GrokAccessIneligibleReason _$sGGSg -> ineligible_reasons;
    GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.Layout ? layout;
    Swift.Array -> GraphQLModels.GetGrokHomePageOperationResponse.GrokHome.Prompts ? prompts;
}

@end

#endif /* _TtCC13GraphQLModels32GetGrokHomePageOperationResponse8GrokHome_h */
