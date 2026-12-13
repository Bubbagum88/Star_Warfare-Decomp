// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__ShowSponsorPay (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowSponsorPay(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc8 == (undefined *)0x0) {
    puRam0141dfc8 = PTR_FUN_0127e8d0;
  }
  _NSLog(0x12e5198,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_SplaunchOfferWall_01355964);
  return;
}
