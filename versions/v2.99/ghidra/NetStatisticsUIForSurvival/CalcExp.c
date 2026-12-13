// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__CalcExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45c93c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcExp(NetStatisticsUIForSurvival *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  UserState *pUVar7;
  void *__this_00;
  int iVar8;
  int iVar9;
  undefined1 auStack_a4 [128];
  
  if (cRam00e72ecf == '\0') {
    func_0x00b9583c(0x1cc7);
    cRam00e72ecf = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar1->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x10) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = UserState::GetRankList(pUVar7,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (void *)0x0;
  iVar3 = UserState::GetExp(pUVar7,(void *)0x0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                      ((void *)0x0,_DAT_00e68a78);
    func_0x00bbf674();
  }
  else {
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar6,_DAT_00e68a78);
    __this_00 = pvVar6;
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,iVar4 + -1,_DAT_00e68e84);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar5 + 0xc) <= iVar3) {
    return;
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserState::GetExp(pUVar7,(void *)0x0);
  iVar4 = __this->curRank;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,iVar4,_DAT_00e68e84);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = *(int *)((int)pvVar5 + 0xc);
  iVar4 = __this->curRank;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,iVar4 + 1,_DAT_00e68e84);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = __this->curRank;
  iVar8 = *(int *)((int)pvVar5 + 0xc);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,iVar4,_DAT_00e68e84);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *(int *)((int)pvVar6 + 0xc);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UIConstant::FormatNum((void *)0x0,iVar8 - iVar4,(void *)0x0);
  if (cRam00e72f03 == '\0') {
    func_0x00b9583c(0x2c21,iVar3 - iVar9,0);
    cRam00e72f03 = '\x01';
  }
  pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_a4 + 0x90);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.String::Format((void *)0x0,_DAT_00e71038,pvVar6,(void *)0x0);
  return;
}
