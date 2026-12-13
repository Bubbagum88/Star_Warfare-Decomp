// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__InitStartGameBtn (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x328160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::InitStartGameBtn(ReadyGameMasterUI *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameMode *__this_01;
  UINumeric *__this_02;
  void *pvVar4;
  UIImage *pUVar5;
  UIClickButton *pUVar6;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  void *apvStack_30 [4];
  
  if (cRam00e72a81 == '\0') {
    func_0x00b9583c(0x2191);
    cRam00e72a81 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar2->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 7) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar4 + 0x28);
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
  bVar1 = GameMode::IsCoopMode(__this_01,(void *)0x0);
  pUVar6 = __this->startBtn;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e65734 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65734 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar4 = *(void **)(*(int *)(_DAT_00e65734 + 0x50) + 8);
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,pvVar4,(void *)0x0);
    pUVar6 = __this->startBtn;
    pvVar4 = *(void **)(*(int *)(_DAT_00e65734 + 0x50) + 0xc);
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,pvVar4,(void *)0x0);
    pUVar6 = __this->startBtn;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_30,(int)pUVar6,(void *)0x0);
    if (pUVar6 == (UIClickButton *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIClickButton::set_Rect(pUVar6,value,apvStack_30[0]);
    pUVar5 = __this->m_waitingTimeImg;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    __this_02 = __this->m_waitingTimeNum;
    if (__this_02 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
  }
  else {
    if (((*(ushort *)(_DAT_00e65734 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65734 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar4 = *(void **)(*(int *)(_DAT_00e65734 + 0x50) + 0x10);
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar6,0,ui,0,pvVar4,(void *)0x0);
    pUVar6 = __this->startBtn;
    pvVar4 = *(void **)(*(int *)(_DAT_00e65734 + 0x50) + 0x14);
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar6,1,ui,0,pvVar4,(void *)0x0);
    pUVar6 = __this->startBtn;
    if (pUVar6 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value_00 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_30,(int)pUVar6,(void *)0x0);
    if (pUVar6 == (UIClickButton *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    UIClickButton::set_Rect(pUVar6,value_00,apvStack_30[0]);
    pUVar5 = __this->m_waitingTimeImg;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    __this_02 = __this->m_waitingTimeNum;
    if (__this_02 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = true;
  }
  UIControl::set_Visible((UIControl *)__this_02,bVar1,(void *)0x0);
  return;
}
