// ExtraUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ExtraUI__Create (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x2364b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Create(ExtraUI *__this,void *method)

{
  undefined *puVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  UIClickButton *pUVar5;
  NavigationBarUI *pNVar6;
  NavigationMenuUI *pNVar7;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  void *pvVar10;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  undefined8 uVar11;
  void *apvStack_50 [4];
  void *apvStack_40 [4];
  void *apvStack_30 [4];
  
  puVar1 = (undefined *)(uint)bRam00e72627;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x114d);
    puVar1 = &UNK_00c2c133;
    method = (void *)0x1;
    bRam00e72627 = 1;
  }
  uVar11 = CONCAT44(method,puVar1);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    uVar11 = func_0x00bbf674(puVar1,method);
  }
  pUVar9 = pUVar8->m_UIManager;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  }
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIPopupManager;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pRVar2->vUI;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar10 + 0xc) < 8) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar10 + 0x2c);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->extraImg = pUVar4;
  if (((*(byte *)(_DAT_00e6538c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6538c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar10 = (void *)**(undefined4 **)(_DAT_00e6538c + 0x50);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,pvVar10,(void *)0x0);
  pUVar4 = __this->extraImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_30,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value,apvStack_30[0]);
  pUVar5 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar5,(void *)0x0);
  __this->achievementBtn = pUVar5;
  pvVar10 = *(void **)(*(int *)(_DAT_00e6538c + 0x50) + 4);
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,0,pvVar10,(void *)0x0);
  pUVar5 = __this->achievementBtn;
  pvVar10 = *(void **)(*(int *)(_DAT_00e6538c + 0x50) + 8);
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,0,pvVar10,(void *)0x0);
  pUVar5 = __this->achievementBtn;
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_40,(int)pUVar5,(void *)0x0);
  if (pUVar5 == (UIClickButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  UIClickButton::set_Rect(pUVar5,value_00,apvStack_40[0]);
  pUVar5 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar5,(void *)0x0);
  __this->leadBoardBtn = pUVar5;
  pvVar10 = *(void **)(*(int *)(_DAT_00e6538c + 0x50) + 0xc);
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,0,ui,0,pvVar10,(void *)0x0);
  pUVar5 = __this->leadBoardBtn;
  pvVar10 = *(void **)(*(int *)(_DAT_00e6538c + 0x50) + 0x10);
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar5,1,ui,0,pvVar10,(void *)0x0);
  pUVar5 = __this->leadBoardBtn;
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_50,(int)pUVar5,(void *)0x0);
  if (pUVar5 == (UIClickButton *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
  }
  UIClickButton::set_Rect(pUVar5,value_01,apvStack_50[0]);
  pUVar8 = __this->stateMgr;
  pNVar6 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar6,pUVar8,(void *)0x0);
  __this->navigationBar = pNVar6;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar6,(void *)0x0);
  pNVar6 = __this->navigationBar;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar6,_DAT_00e71268,(void *)0x0);
  pNVar6 = __this->navigationBar;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar6->klass + 0x124))(pNVar6,*(undefined4 *)((int)pNVar6->klass + 0x128));
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIManager;
  pUVar4 = __this->extraImg;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar9,(UIControl *)pUVar4,(void *)0x0);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIManager;
  pNVar6 = __this->navigationBar;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar9,(UIControl *)pNVar6,(void *)0x0);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIManager;
  pUVar5 = __this->achievementBtn;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar9,(UIControl *)pUVar5,(void *)0x0);
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIManager;
  pUVar5 = __this->leadBoardBtn;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar9,(UIControl *)pUVar5,(void *)0x0);
  pUVar8 = __this->stateMgr;
  pNVar7 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar7,pUVar8,(void *)0x0);
  __this->navigationMenu = pNVar7;
  if (pNVar7 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar7,(void *)0x0);
  pNVar7 = __this->navigationMenu;
  if (pNVar7 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar7->klass + 0x124))(pNVar7,*(undefined4 *)((int)pNVar7->klass + 0x128));
  pUVar8 = __this->stateMgr;
  if (pUVar8 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = pUVar8->m_UIPopupManager;
  pNVar7 = __this->navigationMenu;
  if (pUVar9 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar9,(UIControl *)pNVar7,(void *)0x0);
  return;
}
