// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___PlayChartBoost (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_PlayChartBoost(void *__this,void *method)

{
  if (puRam0141dfc0 == (undefined *)0x0) {
    puRam0141dfc0 = PTR_FUN_0127e8f4;
  }
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)
            (uRam0135dc1c,PTR_s_showInterstitial__0135596c,*(undefined4 *)PTR_DAT_0127f26c);
  return;
}
