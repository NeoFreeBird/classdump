//
#ifndef _TtC7MoneyUI23QuestionnaireFilePicker_h
#define _TtC7MoneyUI23QuestionnaireFilePicker_h
@import Foundation;

#include "UIDocumentPickerDelegate-Protocol.h"

@class MoneyCore.QuestionnairePickedFile _$scSg ->, NSObject;

@interface MoneyUI.QuestionnaireFilePicker : NSObject <UIDocumentPickerDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.QuestionnairePickedFile _$scSg -> onPick;
}

/* instance methods */
- (void)documentPicker:(id)picker didPickDocumentsAtURLs:(id)urls;
- (void)documentPickerWasCancelled:(id)cancelled;
- (id)init;

@end

#endif /* _TtC7MoneyUI23QuestionnaireFilePicker_h */
