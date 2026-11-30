//
#ifndef T1SecuritySettings2FAEnrollmentHelper_h
#define T1SecuritySettings2FAEnrollmentHelper_h
@import Foundation;

@class NSObject;

@interface T1SecuritySettings2FAEnrollmentHelper : NSObject

/* class methods */
+ (id)addSecuriyKeyDataViewItemWithPresentationVC:(id)vc;
+ (id)alertDismissActionWithTitle:(id)title completion:(id /* block */)completion;
+ (id)alertOpenURLInSafariActionWithTitle:(id)title url:(id)url presentationController:(id)controller completion:(id /* block */)completion;
+ (void)scribeLoginVerificationForAccount:(id)account action:(id)action withElement:(id)element;

@end

#endif /* T1SecuritySettings2FAEnrollmentHelper_h */
