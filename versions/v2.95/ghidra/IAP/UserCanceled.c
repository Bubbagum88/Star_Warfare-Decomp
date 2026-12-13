// IAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t IAP__UserCanceled (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x189780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAP::UserCanceled(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (puRam0141dc64 == (undefined *)0x0) {
    puRam0141dc64 = PTR_FUN_0127e3f0;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_userCanceled_013558ec);
  return iVar2;
}
