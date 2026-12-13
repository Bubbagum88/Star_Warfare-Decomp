// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__Loop (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d6020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Loop(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  bool bVar1;
  PlayerState *pPVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar6;
  Timer *__this_00;
  
  if (cRam00e72c9f == '\0') {
    func_0x00b9583c(0x6c);
    cRam00e72c9f = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    pPVar2 = Player::get_State(__this->player,(void *)0x0);
    pvVar6 = extraout_r3;
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar6 = extraout_r3_00;
    }
    if (pPVar2 != *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc)) {
      PlayGunAnimation(__this,_DAT_00e70a34,2,pvVar6);
    }
    if (__this->gunRenderers != (void *)0x0) {
      if (*(int *)((int)__this->gunRenderers + 0xc) < 1) {
        return;
      }
      __this_00 = __this->poisonZoneTimer;
      if (__this_00 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Timer::Ready(__this_00,(void *)0x0);
      pvVar6 = __this->gunRenderers;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
        func_0x00bbf674();
      }
      iVar3 = *(int *)((int)pvVar6 + 0xc);
      if (iVar3 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      iVar3 = *(int *)((int)pvVar6 + (iVar3 + -1) * 4 + 0x10);
      if (iVar3 == 0) {
        func_0x00bbf674();
      }
      if (pcRam00e75d7c == (code *)0x0) {
        pcVar5 = (code *)func_0x00bebd04(&UNK_00c4a8de);
        if (pcVar5 == (code *)0x0) {
          uVar4 = func_0x00bc07f0(&UNK_00c4a8de);
          func_0x00bbf534(uVar4,0);
        }
        pcRam00e75d7c = pcVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e75d7c)(iVar3,bVar1);
      return;
    }
  }
  return;
}
