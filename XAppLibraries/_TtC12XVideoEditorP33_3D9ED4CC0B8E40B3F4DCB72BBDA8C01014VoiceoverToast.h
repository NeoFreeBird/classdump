//
#ifndef _TtC12XVideoEditorP33_3D9ED4CC0B8E40B3F4DCB72BBDA8C01014VoiceoverToast_h
#define _TtC12XVideoEditorP33_3D9ED4CC0B8E40B3F4DCB72BBDA8C01014VoiceoverToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSObject, NSString, TFNToastAction;

@interface XVideoEditor.(VoiceoverToast in _3D9ED4CC0B8E40B3F4DCB72BBDA8C010) : NSObject <TFNToastViewModel> // (Swift)

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) NSString *iconName;
@property (nonatomic, readonly) TFNToastAction *alternateAction;

/* instance methods */
- (id)init;

@end

#endif /* _TtC12XVideoEditorP33_3D9ED4CC0B8E40B3F4DCB72BBDA8C01014VoiceoverToast_h */
