// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIAnimations__IsRuning (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0c18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsRuning(UIAnimations *__this,void *method)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  bVar1 = true;
  iVar2 = __this->translate_state;
  bVar3 = iVar2 == 0;
  if (bVar3) {
    iVar2 = __this->rotate_state;
  }
  if ((bVar3 && iVar2 == 0) && (bVar1 = false, __this->alpha_state != 0)) {
    bVar1 = true;
  }
  return bVar1;
}
