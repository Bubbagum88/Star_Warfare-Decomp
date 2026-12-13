// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__InitUIManager (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199f6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::InitUIManager(TutorialUIScript *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  UnityEngine_GameObject *pUVar3;
  UIManager *pUVar4;
  undefined4 uVar5;
  UIImage *__this_00;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  void *pvVar9;
  UnitUI *ui;
  uint in_fpscr;
  UnityEngine_Vector2 size;
  undefined4 uVar13;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Quaternion rotation;
  undefined4 uVar14;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [4];
  
  if (cRam00e72338 == '\0') {
    func_0x00b9583c(0x2a88);
    cRam00e72338 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::Init(pRVar2,0x16,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = (UIManager *)
           UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68ca0);
  __this->m_UIManager = pUVar4;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar4,0x18,1,false,(void *)0x0);
  pUVar4 = __this->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar4,__this,(void *)0x0);
  pUVar4 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
  __this->m_UIPopupManager = pUVar4;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetParameter(pUVar4,0x18,3,false,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar2->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x17) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x68);
  __this_00 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::AddObject((UIImage *)0x0,ui,0,0,(void *)0x0);
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_30,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
    value = UIImage::GetObjectRect((UIImage *)apvStack_30,__this_00);
  }
  UIImage::set_Rect(__this_00,value,apvStack_30[0]);
  color = UnityEngine.Color::get_black(&pvStack_40,(void *)0x0);
  if (__this_00 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  uVar14 = 0;
  UIImage::SetColor(__this_00,color,pvStack_40);
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar5 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  uVar13 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  auVar10._0_4_ = func_0x00ae916c(&pvStack_48,uVar5,uVar13,0,uStack_34,uVar14);
  auVar10._4_12_ = extraout_var_01;
  size = auVar10._0_8_;
  if (__this_00 == (UIImage *)0x0) {
    auVar11._0_4_ = func_0x00bbf674();
    auVar11._4_12_ = extraout_var_02;
    size = auVar11._0_8_;
  }
  UIImage::SetSize(__this_00,size,pvStack_48);
  pUVar4 = __this->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)__this_00,(void *)0x0);
  pUVar3 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e712a8,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar8;
    }
    uStack_38 = 0;
    uStack_3c = 0;
    pvStack_40 = (void *)0x0;
    func_0x00ae7d38(&pvStack_40,0xbf000000,0x3f800000,0,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar12 = UnityEngine.Quaternion::get_identity(apvStack_30,(void *)0x0);
    uVar5 = extraout_s4;
    uVar13 = extraout_s5;
    uVar14 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar12.x = (float)func_0x00ba83b8();
      UVar12.y = (float)extraout_var_03._0_4_;
      UVar12.z = (float)extraout_var_03._4_4_;
      UVar12.w = (float)extraout_var_03._8_4_;
      uVar5 = extraout_s4_00;
      uVar13 = extraout_s5_00;
      uVar14 = extraout_s6_00;
    }
    rotation.x = UVar12.w;
    rotation.y = (float)uVar5;
    rotation.w = (float)uVar14;
    rotation.z = (float)uVar13;
    pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar3,UVar12._0_12_,rotation,pvStack_40);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,_DAT_00e70cb4,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  }
  return;
}
