// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___InitChartBoost (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1961a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_InitChartBoost(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc4 == (undefined *)0x0) {
    puRam0141dfc4 = PTR_FUN_0127e8dc;
  }
  _NSLog(0x12e51a8);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_InitChartBoost_01355968);
  return;
}
