// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__UnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12cc4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockStage(StatisticsUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  UserState *__this_01;
  System_String *numeric;
  UIImage *pUVar4;
  void *pvVar5;
  int iVar6;
  UINumeric *pUVar7;
  UnitUI *ui;
  
  if (cRam00e62fa1 == '\0') {
    func_0x00b9583c(0x27aa);
    cRam00e62fa1 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar2->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0x10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar7 = __this->unlockStageAwardNum;
  ui = *(UnitUI **)((int)pvVar5 + 0x4c);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetStage(__this_01,(void *)0x0);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar6 = *(int *)(iVar6 + (uint)bVar1 * 4 + 0x10);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  numeric = System.Convert::ToString((void *)0x0,iVar6,(void *)0x0);
  if (pUVar7 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar7,ui,5,numeric,(void *)0x0);
  pUVar7 = __this->unlockStageAwardNum;
  if (pUVar7 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar7,true,(void *)0x0);
  pUVar4 = __this->unlockStageImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar4->m_Visible = true;
  return;
}
