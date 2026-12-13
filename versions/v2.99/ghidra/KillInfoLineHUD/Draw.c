// KillInfoLineHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void KillInfoLineHUD__Draw (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x1fc474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KillInfoLineHUD::Draw(KillInfoLineHUD *__this,void *method)

{
  UIImage *pUVar1;
  
  pUVar1 = __this->mKillerImage;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  }
  pUVar1 = __this->mWeaponImage;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  }
  pUVar1 = __this->mKilledImage;
  if (pUVar1 == (UIImage *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0020c4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  return;
}
