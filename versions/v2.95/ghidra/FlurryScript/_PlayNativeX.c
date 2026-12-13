// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___PlayNativeX (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1962d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayNativeX(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfd4 == (undefined *)0x0) {
    puRam0141dfd4 = PTR_FUN_0127e8fc;
  }
  _NSLog(0x12e51b8,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_ShowNative_01355978);
  return;
}
