//
#ifndef _TtC8Payments37CreateBeneficiaryTransactionViewModel_h
#define _TtC8Payments37CreateBeneficiaryTransactionViewModel_h
@import Foundation;

@class Payments.CreateBeneficiaryTransactionViewModel.Mode, Swift.Bool, _$s7Combine9PublishedVMn MoneyProtos.XMoneyCreateInternationalWirePaymentQuoteResponse ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyGetExchangeRateResponse ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyInternationalWirePurposeCode ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyInternationalWiresSupportedNetwork ?, _$s7Combine9PublishedVMn Payments.CreateBeneficiaryTransactionViewModel.AmountFocus, _$s7Combine9PublishedVMn Payments.CreateBeneficiaryTransactionViewModel.Beneficiary ?, _$s7Combine9PublishedVMn Payments.CreateBeneficiaryTransactionViewModel.FormattedAmounts ?, _$s7Combine9PublishedVMn Payments.CreateBeneficiaryTransactionViewModel.TransactionType, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn _$sSS, _$s7Combine9PublishedVMn _$sSSSg, _$s7Combine9PublishedVMn _$ss5Int64VMn, _$s7Combine9PublishedVMn _$sySa -> Payments.CreateBeneficiaryTransactionViewModel.TransactionType, _$sSS, _$sSa -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface Payments.CreateBeneficiaryTransactionViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Combine.Published Payments.CreateBeneficiaryTransactionViewModel.TransactionType _type;
    Payments.CreateBeneficiaryTransactionViewModel.Mode mode;
    Swift.Bool isGeneric;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> Payments.CreateBeneficiaryTransactionViewModel.TransactionType _domesticRails;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> Payments.CreateBeneficiaryTransactionViewModel.TransactionType _pickerRails;
    nominal type descriptor for Combine.Published Swift.Bool _needsRailPick;
    Swift.String idempotencyKey;
    nominal type descriptor for Combine.Published Swift.String _memo;
    nominal type descriptor for Combine.Published Swift.String? _fromAccountID;
    nominal type descriptor for Combine.Published nominal type descriptor for Swift.Int64 _fromAmountLocalMicro;
    nominal type descriptor for Combine.Published Payments.CreateBeneficiaryTransactionViewModel.Beneficiary ? _toBeneficiary;
    nominal type descriptor for Combine.Published nominal type descriptor for Swift.Int64 _toAmountLocalMicro;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyInternationalWiresSupportedNetwork ? _toNetwork;
    nominal type descriptor for Combine.Published Payments.CreateBeneficiaryTransactionViewModel.AmountFocus _amountFocus;
    nominal type descriptor for Combine.Published Swift.Bool _areAmountAlertsVisible;
    nominal type descriptor for Combine.Published Payments.CreateBeneficiaryTransactionViewModel.FormattedAmounts ? _formattedFromAmounts;
    nominal type descriptor for Combine.Published nominal type descriptor for Swift.Int64 _requiredBalanceLocalMicro;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyGetExchangeRateResponse ? _exchangeRateMetadata;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyInternationalWirePurposeCode ? _purposeCode;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyCreateInternationalWirePaymentQuoteResponse ? _quote;
    nominal type descriptor for Combine.Published Swift.String? _preparationNoticeMessage;
    Swift.Array -> nominal type descriptor for Combine.AnyCancellable cancellables;
}

@end

#endif /* _TtC8Payments37CreateBeneficiaryTransactionViewModel_h */
