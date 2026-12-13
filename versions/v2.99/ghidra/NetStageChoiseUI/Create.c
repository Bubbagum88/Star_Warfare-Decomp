// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__Create (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x4392cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Create(NetStageChoiseUI *__this,void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  void *pvVar4;
  uint *puVar5;
  undefined4 uVar6;
  GameMode *__this_00;
  int iVar7;
  Res2DManager *pRVar8;
  UIBlock *__this_01;
  int iVar9;
  UIImage *pUVar10;
  UIClickButton *pUVar11;
  UISliderStage *__this_02;
  void *method_00;
  void *method_01;
  code *pcVar12;
  uint uVar13;
  UnitUI *ui;
  uint in_fpscr;
  undefined4 uVar14;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  void *apvStack_58 [4];
  void *pvStack_48;
  float fStack_44;
  void *apvStack_40 [3];
  float fStack_34;
  void *pvStack_30;
  float fStack_2c;
  float fStack_28;
  void *pvStack_24;
  
  if (cRam00e72e6e == '\0') {
    func_0x00b9583c(0x1c71);
    cRam00e72e6e = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetNetStage(pUVar3,(void *)0x0);
  __this->stageIdx = bVar1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if ((int)(uint)bVar1 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = UserState::GetStageState(pUVar3,(void *)0x0);
    bVar1 = __this->stageIdx;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar5 = *(uint **)((int)pvVar4 + 8);
    if (*puVar5 <= (uint)bVar1) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
      puVar5 = *(uint **)((int)pvVar4 + 8);
    }
    uVar13 = puVar5[2];
    if (uVar13 == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    if (*(char *)((int)pvVar4 + uVar13 * bVar1 + 0x10) == '\0') {
      __this->stageIdx = 0;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      bVar1 = __this->stageIdx;
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetNetStage(pUVar3,bVar1,(void *)0x0);
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = GameMode::get_ModePlay(__this_00,(void *)0x0);
  __this->gameMode = iVar7;
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar8->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  ui = *(UnitUI **)((int)pvVar4 + 0x1c);
  __this_01 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_01,(void *)0x0);
  __this->m_block = __this_01;
  iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar6 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  pvStack_24 = (void *)0x0;
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_30,0,0,uVar6,uVar14,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_01 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar6 = 0;
  pvVar4 = pvStack_24;
  UIControl::set_Rect((UIControl *)__this_01,value,pvStack_30);
  pcVar12 = *(code **)((int)__this->klass + 300);
  (*pcVar12)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar12,pvVar4,uVar6
            );
  pUVar10 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this->shadowImg = pUVar10;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar10,ui,0,0x1b,(void *)0x0);
  pUVar10 = __this->shadowImg;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_40,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)apvStack_40,pUVar10);
  }
  uVar6 = 0;
  UIImage::set_Rect(pUVar10,value_00,apvStack_40[0]);
  pUVar10 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  auVar15._0_4_ =
       func_0x00ae916c(&pvStack_48,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,fStack_34,uVar6);
  auVar15._4_12_ = extraout_var_02;
  size = auVar15._0_8_;
  if (pUVar10 == (UIImage *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_03;
    size = auVar16._0_8_;
  }
  UIImage::SetSize(pUVar10,size,pvStack_48);
  pUVar11 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar11,(void *)0x0);
  __this->confirmBtn = pUVar11;
  if (((*(byte *)(_DAT_00e6576c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6576c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar4 = (void *)**(undefined4 **)(_DAT_00e6576c + 0x50);
  if (pUVar11 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar11,0,ui,0,pvVar4,(void *)0x0);
  pUVar11 = __this->confirmBtn;
  pvVar4 = *(void **)(*(int *)(_DAT_00e6576c + 0x50) + 4);
  if (pUVar11 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar11,1,ui,0,pvVar4,(void *)0x0);
  pUVar11 = __this->confirmBtn;
  if (pUVar11 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_58,(int)pUVar11,(void *)0x0);
  if (pUVar11 == (UIClickButton *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_04._0_4_;
    value_01.m_Width = (float)extraout_var_04._4_4_;
    value_01.m_Height = (float)extraout_var_04._8_4_;
  }
  UIClickButton::set_Rect(pUVar11,value_01,apvStack_58[0]);
  __this_02 = (UISliderStage *)func_0x00bcd2dc(_DAT_00e65770);
  UISliderStage::_ctor(__this_02,(void *)0x0);
  __this->swapStage = __this_02;
  if (__this_02 == (UISliderStage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStage::Create(__this_02,ui,(void *)0x0);
  ResetUIStage(__this,method_00);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->confirmBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->swapStage,*(undefined4 *)((int)__this->klass + 0x130));
  pUVar10 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar10,(void *)0x0);
  __this->selectStagePageImg = pUVar10;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar10,ui,0,0x17,(void *)0x0);
  ResetPageNav(__this,method_01);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
