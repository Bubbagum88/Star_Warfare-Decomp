// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__UnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2663f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockStage(StatisticsUI *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  GameApp *__this_00;
  UserState *__this_01;
  System_String *numeric;
  UIImage *pUVar6;
  bool bVar7;
  bool value;
  void *pvVar8;
  UINumeric *__this_02;
  UnitUI *ui;
  undefined8 uVar9;
  
  pvVar8 = (void *)0x141ed24;
  if (cRam0141ed24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    cRam0141ed24 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar8 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ccd8;
    __this_02 = __this->unlockStageAwardNum;
    ui = *(UnitUI **)((int)pvVar8 + 0x4c);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
      bVar2 = UserState::GetStage(__this_01,(void *)0x0);
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0xc) <= (uint)bVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        numeric = System.Convert::ToString
                            ((void *)0x0,*(int *)(iVar5 + (uint)bVar2 * 4 + 0x10),(void *)0x0);
        if (__this_02 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_02,ui,5,numeric,(void *)0x0);
          if (__this->unlockStageAwardNum != (UINumeric *)0x0) {
            UIControl::set_Visible((UIControl *)__this->unlockStageAwardNum,true,(void *)0x0);
            pUVar6 = __this->unlockStageImg;
            if (pUVar6 != (UIImage *)0x0) {
              bVar7 = true;
              goto code_r0x000ee730;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (*(UIControl **)(iVar5 + 0x94) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar5 + 0x94),value,(void *)0x0);
    pUVar6 = *(UIImage **)(iVar5 + 0x98);
    bVar7 = value;
    if (pUVar6 != (UIImage *)0x0) {
code_r0x000ee730:
      pUVar6->m_Visible = bVar7;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pvVar8 = (void *)uVar9;
  if (cRam0141ed2c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar8,(void *)0x0);
  *(int *)((int)pvVar8 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)((int)pvVar8 + 0x2c) = 0;
  return;
}
