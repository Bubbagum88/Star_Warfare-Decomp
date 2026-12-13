// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__AddDecorate (ReadyGameMasterUI_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x3284e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::AddDecorate(ReadyGameMasterUI *__this,UnitUI *ui,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *pGVar3;
  int iVar4;
  byte moduleBegin;
  UIImage *method_00;
  UIListPlayer *pUVar5;
  UIImage *pUVar6;
  UIListPlayer *pUVar7;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  byte moduleCount;
  void *apvStack_28 [4];
  
  if (cRam00e72a82 == '\0') {
    func_0x00b9583c(0x218e);
    cRam00e72a82 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(pGVar3,(void *)0x0);
  if (bVar1) {
    pUVar5 = __this->listPlayer;
    if (pUVar5 == (UIListPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = pUVar5->m_decorate;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    moduleCount = 4;
    iVar4 = 0;
    moduleBegin = 0x27;
    goto LAB_003387ec;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
  if (iVar4 == 4) {
LAB_003387ac:
    pUVar5 = __this->listPlayer;
    if (pUVar5 == (UIListPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = pUVar5->m_decorate;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    moduleCount = 8;
    iVar4 = 1;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
    if (iVar4 == 5) goto LAB_003387ac;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
    if (iVar4 == 8) goto LAB_003387ac;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = GameMode::get_ModePlay(pGVar3,(void *)0x0);
    if (iVar4 == 9) goto LAB_003387ac;
    pUVar5 = __this->listPlayer;
    if (pUVar5 == (UIListPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = pUVar5->m_decorate;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    moduleCount = 4;
    iVar4 = 2;
  }
  moduleBegin = 8;
LAB_003387ec:
  UIImage::AddObject(pUVar6,ui,iVar4,moduleBegin,moduleCount,(void *)0x0);
  pUVar7 = __this->listPlayer;
  pUVar5 = pUVar7;
  if (pUVar7 == (UIListPlayer *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->listPlayer;
    if (pUVar5 == (UIListPlayer *)0x0) {
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  method_00 = pUVar5->m_decorate;
  pUVar6 = pUVar7->m_decorate;
  if (method_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::GetObjectRect((UIImage *)apvStack_28,method_00);
  if (pUVar6 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar6,value,apvStack_28[0]);
  return;
}
