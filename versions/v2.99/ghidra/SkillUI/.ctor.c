// SkillUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkillUI___ctor (SkillUI_o* __this, int32_t skillId, int32_t frameIdx, int32_t iconIdx, const MethodInfo* method);
// RVA 0x1d5e50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::_ctor(SkillUI *__this,int skillId,int frameIdx,int iconIdx,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UIClickButton *pUVar3;
  uint uVar4;
  void *module;
  void *module_00;
  UIImage *pUVar5;
  undefined4 uVar6;
  void *pvVar7;
  UnitUI *ui;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_68 [32];
  float fStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72499 == '\0') {
    func_0x00b9583c(0x254c);
    cRam00e72499 = '\x01';
  }
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  pvStack_34 = (void *)0x0;
  fStack_3c = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  fStack_48 = 0.0;
  __this->powerUpZoom = 1.0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar1->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar7 + 0x10);
  __this->skillId = skillId;
  pUVar3 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar3,(void *)0x0);
  __this->powerUpBtn = pUVar3;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar7 = (void *)func_0x00bd28a4(uVar2,2);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = *(uint *)((int)pvVar7 + 0xc);
  if (uVar4 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar4 = *(uint *)((int)pvVar7 + 0xc);
  }
  *(undefined1 *)((int)pvVar7 + 0x10) = 0x27;
  if (uVar4 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(char *)((int)pvVar7 + 0x11) = (char)(iconIdx + 1);
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  module = (void *)func_0x00bd28a4(uVar2,2);
  if (module == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = *(uint *)((int)module + 0xc);
  if (uVar4 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar4 = *(uint *)((int)module + 0xc);
  }
  *(undefined1 *)((int)module + 0x10) = 0x28;
  if (uVar4 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(char *)((int)module + 0x11) = (char)iconIdx;
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  module_00 = (void *)func_0x00bd28a4(uVar2,2);
  if (module_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = *(uint *)((int)module_00 + 0xc);
  if (uVar4 == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    uVar4 = *(uint *)((int)module_00 + 0xc);
  }
  *(undefined1 *)((int)module_00 + 0x10) = 0x28;
  if (uVar4 < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(char *)((int)module_00 + 0x11) = (char)iconIdx;
  pUVar3 = __this->powerUpBtn;
  if (pUVar3 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar3,0,ui,frameIdx,pvVar7,(void *)0x0);
  pUVar3 = __this->powerUpBtn;
  if (pUVar3 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar3,1,ui,frameIdx,module,(void *)0x0);
  pUVar3 = __this->powerUpBtn;
  if (pUVar3 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar3,2,ui,frameIdx,module_00,(void *)0x0);
  pUVar3 = __this->powerUpBtn;
  if (pUVar3 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value = UIButtonBase::GetObjectRect((UIButtonBase *)(auStack_68 + 0x10),(int)pUVar3,(void *)0x0);
  if (pUVar3 == (UIClickButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIClickButton::set_Rect(pUVar3,value,(void *)auStack_68._16_4_);
  pUVar3 = __this->powerUpBtn;
  if (pUVar3 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar3,__this,(void *)0x0);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->powerUpEnableImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,frameIdx,iconIdx + 1,(void *)0x0);
  pUVar5 = __this->powerUpEnableImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_68,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_68,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_68._0_4_);
  pUVar5 = __this->powerUpEnableImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  pUVar5 = __this->powerUpEnableImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar5,__this,(void *)0x0);
  pUVar5 = __this->powerUpEnableImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),pUVar5);
  pvStack_38 = (void *)auStack_88._16_4_;
  pvStack_34 = pvStack_74;
  fStack_30 = fStack_70;
  fStack_2c = fStack_6c;
  uVar2 = func_0x00ae9298(&pvStack_38,0);
  pUVar5 = __this->powerUpEnableImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_88,pUVar5);
  fStack_48 = (float)auStack_88._0_4_;
  pvStack_44 = (void *)auStack_88._4_4_;
  pvStack_40 = (void *)auStack_88._8_4_;
  fStack_3c = (float)auStack_88._12_4_;
  uVar6 = func_0x00ae92b8(&fStack_48,0);
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  func_0x00ae916c(&fStack_90,uVar2,uVar6,0);
  (__this->powerUpSize).x = fStack_90;
  (__this->powerUpSize).y = fStack_8c;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
