// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AdvancedGrenadeLauncher__get_poisonZoneDamage (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::get_poisonZoneDamage(AdvancedGrenadeLauncher *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  if (cRam00e72c97 == '\0') {
    func_0x00b9583c(0x69);
    cRam00e72c97 = '\x01';
  }
  fVar3 = (float)VectorSignedToFloat((uint)__this->level * 0x14,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  iVar2 = (int)(fVar3 * 1.2);
  if (bVar1) {
    iVar2 = (int)(fVar3 * 1.2) / 0x14;
  }
  return iVar2;
}
