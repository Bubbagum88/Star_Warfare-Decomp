// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___MoreGame (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_MoreGame(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141df9c == (undefined *)0x0) {
    puRam0141df9c = PTR_FUN_0127e8e0;
  }
  _NSLog(0x12e50f8);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_ShowFlurryMoreGame_01355920);
  return;
}
