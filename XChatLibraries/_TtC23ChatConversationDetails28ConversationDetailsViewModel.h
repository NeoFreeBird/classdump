//
#ifndef _TtC23ChatConversationDetails28ConversationDetailsViewModel_h
#define _TtC23ChatConversationDetails28ConversationDetailsViewModel_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsActionSending, ChatConversationDetails.ConversationDetailsContactsStream, ChatConversationDetails.ConversationDetailsHeaderActionPluginPoint, ChatConversationDetails.ConversationDetailsNavigation, ChatConversationDetails.ConversationDetailsViewModelListener ?, ChatConversationDetails.ConversationInfoStream, ChatConversationDetails.ConversationParticipantActionPluginPoint, ChatModels.CallStatusStream, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, ChatModelsCore.UserID, Swift.Bool, _$s7Combine9PublishedVMn ChatConversationDetails.ConversationDetailsInfo ?, _$s7Combine9PublishedVMn ChatModelsCore.CallStatus, _$s7Combine9PublishedVMn ChatModelsCore.ChatConversationInfoDisabledReason ?, _$s7Combine9PublishedVMn ChatModelsCore.ChatConversationMetadata ?, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn _$sSS, _$s7Combine9PublishedVMn _$sSSSg, _$s7Combine9PublishedVMn _$sSbSg, _$s7Combine9PublishedVMn _$sSi, _$sSa -> ChatModelsCore.ChatThemePreset ?, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UIViewControllerCSgXw, _$ss5Int32VMn, _TtCs12_SwiftObject;

@interface ChatConversationDetails.ConversationDetailsViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsViewModelListener ? listener;
    ChatModels.CallStatusStream callStatusStream;
    ChatConversationDetails.ConversationDetailsContactsStream contactsStream;
    ChatConversationDetails.ConversationDetailsNavigation conversationDetailsNavigation;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.ConversationDetailsHeaderActionPluginPoint headerActionPluginPoint;
    ChatConversationDetails.ConversationDetailsActionSending actionSender;
    Swift.Bool isAttachmentTabsEnabled;
    Swift.Bool isChatThemesEnabled;
    ChatModelsCore.UserID owner;
    weak __C.UIViewController? presenter;
    ChatConversationDetails.ConversationInfoStream conversationInfoStream;
    ChatConversationDetails.ConversationParticipantActionPluginPoint participantGroupActionPluginPoint;
    Swift.Bool isSubscriptionsVerifiedToPremiumEnabled;
    nominal type descriptor for Swift.Int32 maxGroupSize;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
    Swift.Array -> ChatModelsCore.ChatThemePreset ? chatThemePresets;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? chatThemePresetsTask;
    Swift.Bool hasRefreshedChatThemePresets;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? safetyNumberObservationTask;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? pendingParticipantsTask;
    nominal type descriptor for Combine.Published ChatModelsCore.CallStatus _callStatus;
    nominal type descriptor for Combine.Published Swift.String? _chatThemeName;
    nominal type descriptor for Combine.Published ChatConversationDetails.ConversationDetailsInfo ? _conversationInfo;
    nominal type descriptor for Combine.Published ChatModelsCore.ChatConversationMetadata ? _conversationMetadata;
    nominal type descriptor for Combine.Published Swift.Bool? _isInContacts;
    nominal type descriptor for Combine.Published Swift.Bool? _isSafetyNumberVerified;
    nominal type descriptor for Combine.Published Swift.Int _pendingMembersCount;
    nominal type descriptor for Combine.Published Swift.String _title;
    nominal type descriptor for Combine.Published Swift.Bool _showFeatureDisabledAlert;
    nominal type descriptor for Combine.Published Swift.Bool _showAdminOnlyEditGroupAlert;
    nominal type descriptor for Combine.Published Swift.Bool _showAddMembersDisabledReason;
    nominal type descriptor for Combine.Published ChatModelsCore.ChatConversationInfoDisabledReason ? _addMembersDisabledReason;
}

@end

#endif /* _TtC23ChatConversationDetails28ConversationDetailsViewModel_h */
