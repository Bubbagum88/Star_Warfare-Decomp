// IAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAP__provideContent (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x162274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAP::provideContent(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dc60 == (undefined *)0x0) {
    puRam0141dc60 = PTR_FUN_0127e34c;
  }
  uVar1 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_provideContent_01355930);
  return;
}
