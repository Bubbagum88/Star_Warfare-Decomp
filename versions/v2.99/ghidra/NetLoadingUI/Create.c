// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__Create (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x4385a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Create(NetLoadingUI *__this,void *method)

{
  byte eventID;
  byte flag;
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UIBlock *__this_00;
  int iVar3;
  int iVar4;
  uint uVar5;
  UIImage *pUVar6;
  MessageBoxUI *pMVar7;
  System_String *pSVar8;
  code *pcVar9;
  void *pvVar10;
  UIStateManager *stateMgr;
  UnitUI *ui;
  uint in_fpscr;
  undefined4 uVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_02 [12];
  float fVar12;
  void *apvStack_50 [3];
  int iStack_44;
  void *apvStack_40 [4];
  void *pvStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam00e72e67 == '\0') {
    func_0x00b9583c(0x1c65);
    cRam00e72e67 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pRVar1->vUI;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar10 + 0xc) < 0x17) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar10 + 0x68);
  __this_00 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_00,(void *)0x0);
  __this->m_block = __this_00;
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar2 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar11 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_30,0,0,uVar2,uVar11,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_00 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar2 = 0;
  fVar12 = fStack_24;
  UIControl::set_Rect((UIControl *)__this_00,value,pvStack_30);
  pcVar9 = *(code **)((int)__this->klass + 300);
  (*pcVar9)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar9,fVar12,uVar2);
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar10 = (void *)func_0x00bd28a4(uVar2,2);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar10 + 0xc);
  if (uVar5 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar5 = *(uint *)((int)pvVar10 + 0xc);
  }
  *(undefined1 *)((int)pvVar10 + 0x10) = 1;
  if (uVar5 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 *)((int)pvVar10 + 0x11) = 2;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->m_loadImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,pvVar10,(void *)0x0);
  pUVar6 = __this->m_loadImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_40,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)apvStack_40,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_00,apvStack_40[0]);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->m_loadLightImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,3,(void *)0x0);
  pUVar6 = __this->m_loadLightImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_50,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_02._0_4_;
    value_01.m_Width = (float)extraout_var_02._4_4_;
    value_01.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar6);
  }
  uVar2 = 0;
  UIImage::set_Rect(pUVar6,value_01,apvStack_50[0]);
  pcVar9 = *(code **)((int)__this->klass + 300);
  (*pcVar9)(__this,__this->m_loadImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar9,iStack_44,
            uVar2);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->m_loadLightImg,*(undefined4 *)((int)__this->klass + 0x130));
  stateMgr = __this->stateMgr;
  pMVar7 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar7,stateMgr,(void *)0x0);
  __this->msgUI = pMVar7;
  if (pMVar7 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar7,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = UIConstant::GetMessage((void *)0x0,0x16,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = System.String::Replace(pSVar8,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar7 = __this->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0xb);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2e);
  if (pMVar7 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(pMVar7,pSVar8,flag,eventID,(void *)0x0);
  pMVar7 = __this->msgUI;
  if (pMVar7 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar7->klass + 0x11c))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x120));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->msgUI,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
