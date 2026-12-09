//
#ifndef _TtC10XGifPicker3Gif_h
#define _TtC10XGifPicker3Gif_h
@import Foundation;

@class NSObject, NSString, NSURL, XGifPicker.GifPickerVideo ?, _$s10Foundation3URLVMn, _$sSS, __C.CGSize;

@interface XGifPicker.Gif : NSObject { // (Swift)
    /* instance variables */
    XGifPicker.GifPickerVideo ? video;
}

@property (nonatomic, readonly) NSString *id;
@property (nonatomic, readonly) NSURL *originalURL;
@property (nonatomic, readonly) NSURL *previewURL;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } size;

/* instance methods */
- (id)init;

@end

#endif /* _TtC10XGifPicker3Gif_h */
