//
#ifndef _TtC19ChatMessageComposer35MessageComposerQuickComposerContent_h
#define _TtC19ChatMessageComposer35MessageComposerQuickComposerContent_h
@import Foundation;

@class ChatMessageComposer.ComposerCharacterCountView, ChatMessageComposer.ComposerHeaderView, ChatMessageComposer.ComposerTextView, ChatMessageComposer.MessageComposerQuickComposerVoiceTakeoverView, ChatMessageComposer.MessageComposerViewModel ?, ChatUI.ChatColorProviding, NSObject, QuickComposer.QuickComposerContentID, QuickComposer.QuickComposerContext ?, QuickComposer.QuickComposerMetrics, Swift.Bool, _$s12CoreGraphics7CGFloatVMn, _$s7Combine14AnyCancellableCMn ?, _$sSD -> ChatMessageComposer.MessageComposerActionIdentifier ChatMessageComposer.MessageComposerQuickComposerActionButton, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo17UIDropInteractionC, _$sSo6UIViewC, _$sSo7UIColorCSg, _$syycSg;

@interface ChatMessageComposer.MessageComposerQuickComposerContent : NSObject { // (Swift)
    /* instance variables */
    QuickComposer.QuickComposerContentID id;
    __C.UIColor? chatThemeTint;
    ChatUI.ChatColorProviding colorProvider;
    Swift.Int heldVoiceModelCount;
    ChatMessageComposer.MessageComposerViewModel ? presentedViewModel;
    __C.UIDropInteraction dropInteraction;
    ChatMessageComposer.ComposerTextView textView;
    ChatMessageComposer.ComposerHeaderView railView;
    ChatMessageComposer.ComposerHeaderView readOnlyView;
    ChatMessageComposer.MessageComposerQuickComposerVoiceTakeoverView voiceTakeoverView;
    __C.UIView destructiveBackgroundView;
    ChatMessageComposer.ComposerCharacterCountView characterCountView;
    QuickComposer.QuickComposerMetrics metrics;
    Swift.Dictionary -> ChatMessageComposer.MessageComposerActionIdentifier ChatMessageComposer.MessageComposerQuickComposerActionButton actionButtons;
    QuickComposer.QuickComposerContext ? context;
    nominal type descriptor for CoreGraphics.CGFloat railHeight;
    Swift.Bool isFocusPending;
    (() -> ())? whenReady;
    nominal type descriptor for Combine.AnyCancellable ? autocompleteResultsSubscription;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Bool isShowingAutocompleteResults;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC19ChatMessageComposer35MessageComposerQuickComposerContent_h */
