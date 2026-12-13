// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t AdvancedGrenadeLauncher__get_poisonZoneDamage (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x9e738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::get_poisonZoneDamage(AdvancedGrenadeLauncher *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar3;
  undefined8 in_d0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  
  uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c858 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c858 = '\x01';
    uVar4 = extraout_s1;
  }
  iVar3 = (uint)__this->level * 0x14;
  uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(uVar4,0x3f99999a),2,0x20);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 == (GameMode *)0x0)) {
    func_0x00e899f0();
    return 0x18;
  }
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  iVar2 = (int)uVar5;
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  if (bVar1) {
    iVar2 = iVar2 / 0x14;
  }
  return iVar2;
}
