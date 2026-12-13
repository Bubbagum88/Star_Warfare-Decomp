// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__AddExtraBonus (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45bc14

/* WARNING: Removing unreachable block (ram,0x0046bd44) */
/* WARNING: Removing unreachable block (ram,0x0046bd4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::AddExtraBonus
               (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  int iVar1;
  Player *pPVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint index;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72ed0 == '\0') {
    func_0x00b9583c(0x1cc5);
    cRam00e72ed0 = '\x01';
  }
  iVar6 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pvVar7 = __this->players;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar7);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  while (iVar1 = func_0x0097fc68(&uStack_40,_DAT_00e68e1c), iVar1 != 0) {
    pPVar2 = (Player *)func_0x0097fd2c(&uStack_40,_DAT_00e68e18);
    if (pPVar2 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetMonsterCash(pPVar2,(void *)0x0);
    iVar6 = iVar1 + iVar6;
  }
  func_0x0097fc48(&uStack_40,_DAT_00e68e20);
  index = 0;
  iVar1 = 0x10;
  while( true ) {
    pvVar7 = __this->players;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69038);
    if (iVar3 <= (int)index) {
      return;
    }
    pvVar7 = __this->players;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar7,index,_DAT_00e6903c);
    if (pl == pPVar2) break;
    iVar1 = iVar1 + 4;
    index = index + 1;
  }
  if (pl == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Player::GetBounsCash(pl,(void *)0x0);
  if (((*(byte *)(_DAT_00e65560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65560 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = *(int *)(*(int *)(_DAT_00e65560 + 0x50) + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= index) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  fVar10 = *(float *)(iVar5 + iVar1);
  if (pl == (Player *)0x0) {
    func_0x00bbf674();
  }
  fVar8 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  Player::SetBounsCash(pl,(int)(fVar9 + fVar8 * fVar10),(void *)0x0);
  return;
}
