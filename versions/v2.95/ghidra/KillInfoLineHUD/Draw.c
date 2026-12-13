// KillInfoLineHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void KillInfoLineHUD__Draw (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KillInfoLineHUD::Draw(KillInfoLineHUD *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mKillerImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->mWeaponImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->mKilledImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
