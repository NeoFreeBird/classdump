//
#ifndef TUIAvatarImageView_TTSAvatarImageView_h
#define TUIAvatarImageView_TTSAvatarImageView_h
@import Foundation;

@interface TUIAvatarImageView (TTSAvatarImageView) <TLFLongformAvatarView, TTSAvatarImageView>

/* instance methods */
- (void)setAvatarImageURL:(id)url;
- (id)userViewModel;
- (void)setUserViewModel:(id)model;
- (id)userDataSource;
- (void)setUserDataSource:(id)source;
- (void)updateViewModelWithName:(id)name mediaEntity:(id)entity darkMediaEntity:(id)entity identityType:(long long)type;
- (void)nullifyViewModel;

@end

#endif /* TUIAvatarImageView_TTSAvatarImageView_h */
