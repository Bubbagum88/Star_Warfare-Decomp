// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___Tapjoy (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195e44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_Tapjoy(void *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (puRam0141df98 == (undefined *)0x0) {
    puRam0141df98 = PTR_FUN_0127e90c;
  }
  _NSLog(0x12e5108,0x12e5118);
  uVar1 = uRam0135dc10;
  uVar2 = func_0x0001a168();
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_showOffersWithViewController__01355924,uVar2);
  return;
}
