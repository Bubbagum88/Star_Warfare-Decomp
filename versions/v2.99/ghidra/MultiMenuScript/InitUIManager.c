// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__InitUIManager (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a464c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::InitUIManager(MultiMenuScript *__this,void *method)

{
  Res2DManager *pRVar1;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar2;
  undefined4 uVar3;
  UIImage *__this_01;
  int iVar4;
  int iVar5;
  void *pvVar6;
  UnitUI *ui;
  uint in_fpscr;
  UnityEngine_Vector2 size;
  undefined4 uVar9;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar8 [16];
  undefined4 uVar10;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [3];
  undefined4 uStack_2c;
  void *apvStack_28 [4];
  
  if (cRam00e72811 == '\0') {
    func_0x00b9583c(0x1c15);
    cRam00e72811 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::Init(pRVar1,0x16,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::LoadImmediately(pRVar1,0x17,(void *)0x0);
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = (UIManager *)
           UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e68ca0);
  __this->m_UIManager = pUVar2;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar2,0x18,1,false,(void *)0x0);
  pUVar2 = __this->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar2,__this,(void *)0x0);
  pUVar2 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
  __this->m_UIPopupManager = pUVar2;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar2,0x18,3,false,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar1->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x17) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar6 + 0x68);
  __this_01 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::AddObject((UIImage *)0x0,ui,0,0,(void *)0x0);
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_28,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    UIImage::AddObject(__this_01,ui,0,0,(void *)0x0);
    value = UIImage::GetObjectRect((UIImage *)apvStack_28,__this_01);
  }
  UIImage::set_Rect(__this_01,value,apvStack_28[0]);
  color = UnityEngine.Color::get_black(apvStack_38,(void *)0x0);
  if (__this_01 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  uVar10 = 0;
  UIImage::SetColor(__this_01,color,apvStack_38[0]);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar3 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  auVar7._0_4_ = func_0x00ae916c(&pvStack_40,uVar3,uVar9,0,uStack_2c,uVar10);
  auVar7._4_12_ = extraout_var_01;
  size = auVar7._0_8_;
  if (__this_01 == (UIImage *)0x0) {
    auVar8._0_4_ = func_0x00bbf674();
    auVar8._4_12_ = extraout_var_02;
    size = auVar8._0_8_;
  }
  UIImage::SetSize(__this_01,size,pvStack_40);
  pUVar2 = __this->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar2,(UIControl *)__this_01,(void *)0x0);
  return;
}
