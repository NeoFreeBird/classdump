//
#ifndef TFNLegacyButtonAnimationType_h
#define TFNLegacyButtonAnimationType_h
@import Foundation;

@class NSObject;

@interface TFNLegacyButtonAnimationType : NSObject

@property (copy, nonatomic) id /* block */ animationBlock;
@property (copy, nonatomic) id /* block */ abortBlock;
@property (nonatomic) double interruptedAnimationFadeOutDuration;

/* class methods */
+ (id)heartAnimationType;
+ (id)heartFlipAnimationType;
+ (id)footballHeartAnimationType;
+ (id)thumbHeartAnimationType;
+ (id)_tae_bundle;
+ (id)imageScaleUpDownAnimationType;
+ (id)selectedImageFadeOutAnimationType;
+ (id)imageBellRingAnimationType;
+ (id)legacyAnimationTypeWithImageSequenceConfiguration:(id)configuration;
+ (id)animationTypeWithImageSequenceConfiguration:(id)configuration;
+ (id)animationTypeWithAnimationViewFactory:(id /* block */)factory scaleFactor:(struct CGSize { double x0; double x1; })factor abortBlock:(id /* block */)block;
+ (id)animationTypeWithAnimationName:(id)name inBundle:(id)bundle scaleFactor:(struct CGSize { double x0; double x1; })factor;
+ (id)animationTypeWithAnimationNameProvider:(id /* block */)provider inBundle:(id)bundle scaleFactor:(struct CGSize { double x0; double x1; })factor rendersOffMainThread:(_Bool)thread;
+ (id)_imageViewToScaleForButton:(id)button existingImage:(id)image;

/* instance methods */
- (id)initWithAnimationBlock:(id /* block */)block abortBlock:(id /* block */)block;
- (id)init;

@end

#endif /* TFNLegacyButtonAnimationType_h */
