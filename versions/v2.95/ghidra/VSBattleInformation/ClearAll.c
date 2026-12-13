// VSBattleInformation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSBattleInformation__ClearAll (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x150aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::ClearAll(VSBattleInformation *__this,void *method)

{
  int iVar1;
  TopScore *pTVar2;
  void *extraout_r1;
  void *pvVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  pTVar2 = __this-><TopScore>k__BackingField;
  if (pTVar2 != (TopScore *)0x0) {
    uVar4 = 0;
    pTVar2->seatID = 0;
    pTVar2->score = 0;
    do {
      pvVar3 = __this-><TeamScores>k__BackingField;
      if (pvVar3 == (void *)0x0) goto LAB_00154b46;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48(*(uint *)((int)pvVar3 + 0xc),method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)((int)pvVar3 + iVar1 + 0x10) = 0;
    } while ((int)uVar4 < 2);
    if (__this->whoKillsWhoList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x17);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
LAB_00154b46:
  func_0x00e899f0();
  return;
}
