//
#ifndef _TtC11ChatGrokBot25GrokBotVoicePreviewPlayer_h
#define _TtC11ChatGrokBot25GrokBotVoicePreviewPlayer_h
@import Foundation;

#include "AVAudioPlayerDelegate-Protocol.h"

@class ChatGrokBot.GrokBotVoicePreviewGreeting ?, ChatGrokBot.GrokBotVoicePreviewSynthesizer, ChatUtilities.AudioSessionArbitrating, ChatUtilities.AudioSessionClaim ?, NSObject, _$sSDySS _$s10Foundation4DataVMn, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _$sSo13AVAudioPlayerCSg;

@interface ChatGrokBot.GrokBotVoicePreviewPlayer : NSObject <AVAudioPlayerDelegate> { // (Swift)
    /* instance variables */
    ChatUtilities.AudioSessionArbitrating audioSessionArbiter;
    ChatGrokBot.GrokBotVoicePreviewSynthesizer synthesizer;
    ChatUtilities.AudioSessionClaim ? audioSessionClaim;
    Swift.Dictionary empty-list Swift.String nominal type descriptor for Foundation.Data clips;
    Swift.Int generation;
    ChatGrokBot.GrokBotVoicePreviewGreeting ? lastSynthesizedGreeting;
    __C.AVAudioPlayer? player;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? task;
}

/* instance methods */
- (void)audioPlayerDecodeErrorDidOccur:(id)occur error:(id)error;
- (void)audioPlayerDidFinishPlaying:(id)playing successfully:(_Bool)successfully;
- (id)init;

@end

#endif /* _TtC11ChatGrokBot25GrokBotVoicePreviewPlayer_h */
