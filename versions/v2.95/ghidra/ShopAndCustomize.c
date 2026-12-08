// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ShopAndCustomize___ctor (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25f878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::_ctor(ShopAndCustomize *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141eca4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141eca4 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fadeTimer = __this_00;
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ShopAndCustomize___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x25f8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141eca8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127eed0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2b4);
    *(int *)PTR_DAT_0127eed0 = iVar1;
    cRam0141eca8 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}



// void ShopAndCustomize__Awake (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25f918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::Awake(ShopAndCustomize *__this,void *method)

{
  undefined4 uVar1;
  UIUtil *__this_00;
  CustomizeUI *__this_01;
  StoreUI *__this_02;
  MakePackageUI *__this_03;
  PropsStoreUI *__this_04;
  OptionsUI *__this_05;
  LoadingUI *__this_06;
  ExtraUI *__this_07;
  
  if (cRam0141ecac == '\0') {
    uVar1 = func_0x00e8e7f8(0x45c);
    *(undefined4 *)PTR_DAT_0127f5b4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x389);
    *(undefined4 *)PTR_DAT_0127ed1c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c4);
    *(undefined4 *)PTR_DAT_0127eef0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b8);
    *(undefined4 *)PTR_DAT_0127ee98 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39b);
    method = PTR_DAT_0127ed84;
    *(undefined4 *)PTR_DAT_0127ed84 = uVar1;
    cRam0141ecac = '\x01';
  }
  __this_00 = (UIUtil *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5b4,method);
  UIUtil::_ctor(__this_00,(void *)0x0);
  __this->util = __this_00;
  __this_01 = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(__this_01,(UIStateManager *)__this,(void *)0x0);
  __this->customizeUI = __this_01;
  __this_02 = (StoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(__this_02,(UIStateManager *)__this,(void *)0x0);
  __this->storeUI = __this_02;
  __this_03 = (MakePackageUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  MakePackageUI::_ctor(__this_03,(UIStateManager *)__this,(void *)0x0);
  __this->makePackageUI = __this_03;
  __this_04 = (PropsStoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(__this_04,(UIStateManager *)__this,(void *)0x0);
  __this->propsStoreUI = __this_04;
  __this_05 = (OptionsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  OptionsUI::_ctor(__this_05,(UIStateManager *)__this,(void *)0x0);
  __this->optionsUI = __this_05;
  __this_06 = (LoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  LoadingUI::_ctor(__this_06,(UIStateManager *)__this,(void *)0x0);
  __this->loadingUI = __this_06;
  __this_07 = (ExtraUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  ExtraUI::_ctor(__this_07,(UIStateManager *)__this,(void *)0x0);
  __this->extraUI = __this_07;
  return;
}



// void ShopAndCustomize__Start (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25fad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::Start(ShopAndCustomize *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  int iVar4;
  UnityEngine_Camera *__this_01;
  UnityEngine_Transform *__this_02;
  UnityEngine_Object *pUVar5;
  UIStateManager *pUVar6;
  Res2DManager *pRVar7;
  UnityEngine_GameObject *__this_03;
  UIManager *pUVar8;
  int iVar9;
  byte mode;
  void *method_00;
  uint extraout_r1;
  int nMax;
  uint uVar10;
  float fVar11;
  UIImage *__this_04;
  undefined *unaff_r6;
  UnitUI *ui;
  UnityEngine_Object *unaff_r10;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar12;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 auVar13 [16];
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  ulonglong uVar14;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  UIStateManager *pUStack_c0;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  void *pvStack_ac;
  undefined4 uStack_a8;
  void *apvStack_a4 [4];
  void *apvStack_94 [4];
  float fStack_84;
  undefined4 *puStack_80;
  UnityEngine_Object *pUStack_7c;
  float fStack_78;
  ShopAndCustomize *pSStack_74;
  float fStack_70;
  undefined *puStack_6c;
  undefined1 *puStack_68;
  float fStack_64;
  undefined1 auStack_48 [8];
  undefined *puStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  float fStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  fVar11 = 3.5618316e-38;
  if (cRam0141ecb0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x502);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar3;
    cRam0141ecb0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    fVar11 = 0.0;
    GameApp::ClearGameWorld(__this_00,(void *)0x0);
    InitUIManager(__this,method_00);
    unaff_r6 = PTR_DAT_0127eed0;
    iVar4 = *(int *)PTR_DAT_0127eed0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_01;
      iVar4 = *(int *)unaff_r6;
    }
    __this->LoadingState = **(byte **)(iVar4 + 0x50);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
    puVar1 = PTR_DAT_0127cf60;
    __this = (ShopAndCustomize *)
             UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    __this_01 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_01 != (UnityEngine_Camera *)0x0) {
      unaff_r6 = (undefined *)0x0;
      __this_02 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
      uStack_28 = 0;
      pvStack_2c = (void *)0x0;
      uStack_24 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z,&pvStack_2c);
      fVar11 = 0.0;
      if (__this_02 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(__this_02,in_q0._0_12_,pvStack_2c);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          return;
        }
        unaff_r11 = 0.0;
        pUVar5 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
        unaff_r10 = (UnityEngine_Object *)0x0;
        if (pUVar5 != (UnityEngine_Object *)0x0) {
          if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
            pUVar5 = (UnityEngine_Object *)0x0;
          }
          unaff_r10 = pUVar5;
        }
        uStack_34 = 0;
        pvStack_38 = (void *)0x0;
        fStack_30 = 0.0;
        UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_00,z_00,&pvStack_38);
        UVar12 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
        fVar11 = fStack_30;
        rotation.x = UVar12.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this = (ShopAndCustomize *)
                 UnityEngine.Object::Instantiate
                           ((void *)0x0,unaff_r10,UVar12._0_12_,rotation,pvStack_38);
        unaff_r6 = puStack_40;
        if (((__this != (ShopAndCustomize *)0x0) && (__this->klass == *(void **)PTR_DAT_0127c750))
           && (__this != (ShopAndCustomize *)0x0)) {
          UnityEngine.Object::set_name
                    ((UnityEngine_Object *)__this,*(System_String **)puVar1,(void *)0x0);
          UnityEngine.Object::DontDestroyOnLoad
                    ((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
          return;
        }
      }
    }
  }
  pUVar6 = (UIStateManager *)func_0x00e899f0();
  fStack_64 = 3.511636e-39;
  __this_04 = (UIImage *)0x141ecb4;
  pUStack_7c = unaff_r10;
  fStack_78 = unaff_r11;
  pSStack_74 = __this;
  fStack_70 = fVar11;
  puStack_6c = unaff_r6;
  puStack_68 = auStack_48 + 0x40;
  if (cRam0141ecb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar3;
    cRam0141ecb4 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) {
LAB_00263ef2:
    func_0x00e899f0();
LAB_00263ef6:
    pUVar6->m_UIManager = (UIManager *)__this_04;
  }
  else {
    Res2DManager::Init(pRVar7,0x16,(void *)0x0);
    __this_03 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
    if (__this_03 == (UnityEngine_GameObject *)0x0) goto LAB_00263ef2;
    __this_04 = (UIImage *)0x0;
    pUVar8 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_03,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar8 == (UIManager *)0x0) goto LAB_00263ef6;
    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((*(byte *)((int)pUVar8->klass + 0xa8) < uVar10) ||
       (*(int *)(*(int *)((int)pUVar8->klass + 0x58) + uVar10 * 4 + -4) != *(int *)PTR_DAT_0127efa0)
       ) goto LAB_00263ef6;
    pUVar6->m_UIManager = pUVar8;
    if (pUVar8 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar8,0x18,1,false,(void *)0x0);
      if (pUVar6->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar6->m_UIManager,pUVar6,(void *)0x0);
        pUVar8 = UIStateManager::GetPopup(pUVar6,(void *)0x0);
        pUVar6->m_UIPopupManager = pUVar8;
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 != (Res2DManager *)0x0) {
          __this_04 = pRVar7->vUI;
        }
        if (pRVar7 != (Res2DManager *)0x0 && __this_04 != (UIImage *)0x0) {
          if ((void *)__this_04->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = (UnitUI *)__this_04[1].m_ClipRect.m_Width;
          __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(__this_04,(void *)0x0);
          if (__this_04 != (UIImage *)0x0) {
            UIImage::AddObject(__this_04,ui,0,0,(void *)0x0);
            value = UIImage::GetObjectRect((UIImage *)apvStack_94,__this_04);
            UIImage::set_Rect(__this_04,value,apvStack_94[0]);
            color = UnityEngine.Color::get_black(apvStack_a4,(void *)0x0);
            UIImage::SetColor(__this_04,color,apvStack_a4[0]);
            iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar13._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            uStack_a8 = 0;
            auVar13._8_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            pvStack_ac = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar13._0_8_,(float)auVar13._8_8_,(float)((ulonglong)auVar13._8_8_ >> 0x20),
                       &pvStack_ac);
            UIImage::SetSize(__this_04,auVar13._0_8_,pvStack_ac);
            if (pUVar6->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_84,6);
              (*(code *)*puStack_80)(fStack_84,__this_04);
              return;
            }
          }
        }
      }
      goto LAB_00263ef2;
    }
  }
  uVar14 = func_0x00e899f0();
  uVar10 = (uint)(uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStack_b8 = 0x263efd;
  pUStack_c0 = pUVar6;
  ppuStack_bc = &puStack_68;
  if (uVar14 < 0x600000000) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[uVar10] * 2))();
    return;
  }
  if ((uVar10 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar10 == 8) {
    iVar9 = *(int *)(iVar4 + 0x44);
  }
  else {
    if (uVar10 == 10) {
      if (*(int *)(iVar4 + 0x40) == 0) {
        func_0x00e899f0();
        uVar10 = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (uVar10 != 0xb) {
      return;
    }
    iVar9 = *(int *)(iVar4 + 0x4c);
  }
  if (((iVar9 == 0) && (func_0x00e899f0(), *(int *)(iVar4 + 0x48) == 0)) &&
     ((func_0x00e899f0(), *(int *)(iVar4 + 0x34) == 0 &&
      ((func_0x00e899f0(), *(int *)(iVar4 + 0x38) == 0 &&
       (func_0x00e899f0(), *(int *)(iVar4 + 0x3c) == 0)))))) {
    pUVar6 = (UIStateManager *)func_0x00e899f0();
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 == (Res2DManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    Res2DManager::LoadResInit(pRVar7,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(pUVar6,1,false,true,false,(void *)0x0);
    return;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_c8,5);
  (*(code *)*puStack_c4)(uStack_c8);
  return;
}



// void ShopAndCustomize__InitUIManager (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x25fd04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::InitUIManager(ShopAndCustomize *__this,void *method)

{
  void **ppvVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar4;
  int iVar5;
  int iVar6;
  UIStateManager *__this_01;
  byte mode;
  uint extraout_r1;
  int nMax;
  uint uVar7;
  UIImage *__this_02;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  ShopAndCustomize *pSStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  ppvVar1 = apvStack_34 + 0xb;
  __this_02 = (UIImage *)0x141ecb4;
  if (cRam0141ecb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar2;
    cRam0141ecb4 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
LAB_00263ef2:
    func_0x00e899f0();
LAB_00263ef6:
    __this->m_UIManager = (UIManager *)__this_02;
  }
  else {
    Res2DManager::Init(pRVar3,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_00263ef2;
    __this_02 = (UIImage *)0x0;
    pUVar4 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar4 == (UIManager *)0x0) goto LAB_00263ef6;
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((*(byte *)((int)pUVar4->klass + 0xa8) < uVar7) ||
       (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127efa0))
    goto LAB_00263ef6;
    __this->m_UIManager = pUVar4;
    if (pUVar4 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar4,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar4 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar4;
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 != (Res2DManager *)0x0) {
          __this_02 = pRVar3->vUI;
        }
        if (pRVar3 != (Res2DManager *)0x0 && __this_02 != (UIImage *)0x0) {
          if ((void *)__this_02->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = (UnitUI *)__this_02[1].m_ClipRect.m_Width;
          __this_02 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(__this_02,(void *)0x0);
          if (__this_02 != (UIImage *)0x0) {
            UIImage::AddObject(__this_02,ui,0,0,(void *)0x0);
            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_02);
            UIImage::set_Rect(__this_02,value,apvStack_34[0]);
            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
            UIImage::SetColor(__this_02,color,apvStack_44[0]);
            iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar8._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            uStack_48 = 0;
            auVar8._8_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            pvStack_4c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar8._0_8_,(float)auVar8._8_8_,(float)((ulonglong)auVar8._8_8_ >> 0x20),
                       &pvStack_4c);
            UIImage::SetSize(__this_02,auVar8._0_8_,pvStack_4c);
            if (__this->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_24,6);
              (*(code *)*puStack_20)(fStack_24,__this_02);
              return;
            }
          }
        }
      }
      goto LAB_00263ef2;
    }
  }
  uVar9 = func_0x00e899f0();
  uVar7 = (uint)(uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  uStack_58 = 0x263efd;
  pSStack_60 = __this;
  ppvStack_5c = ppvVar1;
  if (uVar9 < 0x600000000) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[uVar7] * 2))();
    return;
  }
  if ((uVar7 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar7 == 8) {
    iVar6 = *(int *)(iVar5 + 0x44);
  }
  else {
    if (uVar7 == 10) {
      if (*(int *)(iVar5 + 0x40) == 0) {
        func_0x00e899f0();
        uVar7 = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (uVar7 != 0xb) {
      return;
    }
    iVar6 = *(int *)(iVar5 + 0x4c);
  }
  if ((((iVar6 == 0) && (func_0x00e899f0(), *(int *)(iVar5 + 0x48) == 0)) &&
      (func_0x00e899f0(), *(int *)(iVar5 + 0x34) == 0)) &&
     ((func_0x00e899f0(), *(int *)(iVar5 + 0x38) == 0 &&
      (func_0x00e899f0(), *(int *)(iVar5 + 0x3c) == 0)))) {
    __this_01 = (UIStateManager *)func_0x00e899f0();
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 == (Res2DManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    Res2DManager::LoadResInit(pRVar3,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_01,1,false,true,false,(void *)0x0);
    return;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_68,5);
  (*(code *)*puStack_64)(uStack_68);
  return;
}



// void ShopAndCustomize__FrInit (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x25fefc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrInit(ShopAndCustomize *__this,int phase,void *method)

{
  UIStateManager *__this_00;
  Res2DManager *__this_01;
  byte mode;
  int extraout_r1;
  OptionsUI *pOVar1;
  int nMax;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if ((uint)phase < 6) {
LAB_00263f2a:
                    /* WARNING: Could not recover jumptable at 0x00263f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00263f2e + (uint)(byte)(&UNK_00263f2e)[phase] * 2))();
    return;
  }
  if ((phase & 0xfffffffeU) == 6) {
    return;
  }
  if (phase == 8) {
    pOVar1 = __this->optionsUI;
  }
  else {
    if (phase == 10) {
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        phase = extraout_r1;
        goto LAB_00263f2a;
      }
      goto LAB_00264062;
    }
    if (phase != 0xb) {
      return;
    }
    pOVar1 = (OptionsUI *)__this->extraUI;
  }
  if ((((pOVar1 == (OptionsUI *)0x0) && (func_0x00e899f0(), __this->loadingUI == (LoadingUI *)0x0))
      && (func_0x00e899f0(), __this->customizeUI == (CustomizeUI *)0x0)) &&
     ((func_0x00e899f0(), __this->storeUI == (StoreUI *)0x0 &&
      (func_0x00e899f0(), __this->makePackageUI == (MakePackageUI *)0x0)))) {
    __this_00 = (UIStateManager *)func_0x00e899f0();
    __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (Res2DManager *)0x0) {
      func_0x00e899f0();
      return;
    }
    Res2DManager::LoadResInit(__this_01,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase(__this_00,1,false,true,false,(void *)0x0);
    return;
  }
LAB_00264062:
  func_0x00e97d5c(&uStack_14,5);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void ShopAndCustomize__StartLoading (ShopAndCustomize_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26007c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::StartLoading(ShopAndCustomize *__this,byte mode,int nMax,void *method)

{
  Res2DManager *__this_00;
  
  __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Res2DManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  Res2DManager::LoadResInit(__this_00,mode,nMax,(void *)0x0);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
  return;
}



// CustomizeUI_o* ShopAndCustomize__GetCustomizeUI (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2600c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CustomizeUI * ShopAndCustomize::GetCustomizeUI(ShopAndCustomize *__this,void *method)

{
  return __this->customizeUI;
}



// AdsUI_o* ShopAndCustomize__GetAds (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2600c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * ShopAndCustomize::GetAds(ShopAndCustomize *__this,void *method)

{
  int iVar1;
  
  iVar1 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar1 == 3) {
    if (__this->customizeUI != (CustomizeUI *)0x0) {
      return __this->customizeUI->adsui;
    }
  }
  else {
    iVar1 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if ((iVar1 == 4) && (__this->storeUI != (StoreUI *)0x0)) {
      return __this->storeUI->adsui;
    }
  }
  return (AdsUI *)0x0;
}



// void ShopAndCustomize__FrClose (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x260108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrClose(ShopAndCustomize *__this,int phase,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  NetworkManager *__this_01;
  TimeManager *__this_02;
  int extraout_r1;
  uint uVar6;
  OptionsUI *pOVar7;
  ulonglong uVar8;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if ((uint)phase < 6) {
LAB_0026412a:
                    /* WARNING: Could not recover jumptable at 0x0026412a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026412e + (uint)(byte)(&UNK_0026412e)[phase] * 2))();
    return;
  }
  if ((phase & 0xfffffffeU) == 6) {
    return;
  }
  if (phase == 8) {
    pOVar7 = __this->optionsUI;
  }
  else {
    if (phase == 10) {
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        phase = extraout_r1;
        goto LAB_0026412a;
      }
      goto LAB_00264164;
    }
    if (phase != 0xb) {
      return;
    }
    pOVar7 = (OptionsUI *)__this->extraUI;
  }
  if ((((pOVar7 != (OptionsUI *)0x0) || (iVar3 = func_0x00e899f0(), *(int *)(iVar3 + 0x34) != 0)) ||
      (iVar3 = func_0x00e899f0(), *(int *)(iVar3 + 0x38) != 0)) ||
     (iVar3 = func_0x00e899f0(), *(int *)(iVar3 + 0x3c) != 0)) {
LAB_00264164:
    func_0x00e97d5c(&uStack_10,6);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar8 = func_0x00e899f0();
  uVar6 = (uint)(uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (cRam0141ecb8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar4;
    cRam0141ecb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) goto LAB_0026440e;
      __this_01 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
      if (((__this_01 != (NetworkManager *)0x0) &&
          (bVar2 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0), !bVar2)) &&
         (bVar2 = NetworkManager::IsConnected(__this_01,(void *)0x0), bVar2)) {
        NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 == (TimeManager *)0x0) goto LAB_0026440e;
        TimeManager::Loop(__this_02,(void *)0x0);
      }
    }
    if (uVar8 < 0x600000000) {
LAB_002642a0:
                    /* WARNING: Could not recover jumptable at 0x002642a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_002642aa + uVar6 * 4))();
      return;
    }
    if ((uVar6 & 0xfffffffe) == 6) {
      return;
    }
    if (uVar6 == 8) {
      iVar3 = *(int *)(iVar3 + 0x44);
    }
    else {
      if (uVar6 == 10) {
        if (*(int *)(iVar3 + 0x40) == 0) {
          func_0x00e899f0();
          goto LAB_002642a0;
        }
        goto LAB_002643aa;
      }
      if (uVar6 != 0xb) {
        return;
      }
      iVar3 = *(int *)(iVar3 + 0x4c);
    }
    if (iVar3 != 0) {
LAB_002643aa:
      func_0x00e97d5c(&uStack_2c,7);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
LAB_0026440e:
  func_0x00e899f0();
  func_0x00e899f0();
  if (cRam0141edb0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// void ShopAndCustomize__FrUpdate (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26017c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrUpdate(ShopAndCustomize *__this,int phase,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameMode *__this_00;
  NetworkManager *__this_01;
  TimeManager *__this_02;
  int iVar5;
  OptionsUI *pOVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ecb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b4);
    *(undefined4 *)PTR_DAT_0127eed0 = uVar3;
    cRam0141ecb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_0026440e;
      __this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (((__this_01 != (NetworkManager *)0x0) &&
          (bVar2 = NetworkManager::get_IsDisconnected(__this_01,(void *)0x0), !bVar2)) &&
         (bVar2 = NetworkManager::IsConnected(__this_01,(void *)0x0), bVar2)) {
        NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 == (TimeManager *)0x0) goto LAB_0026440e;
        TimeManager::Loop(__this_02,(void *)0x0);
      }
    }
    if ((uint)phase < 6) {
LAB_002642a0:
                    /* WARNING: Could not recover jumptable at 0x002642a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_002642aa + phase * 4))();
      return;
    }
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    if (phase == 8) {
      pOVar6 = __this->optionsUI;
    }
    else {
      if (phase == 10) {
        if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
          func_0x00e899f0();
          goto LAB_002642a0;
        }
        goto LAB_002643aa;
      }
      if (phase != 0xb) {
        return;
      }
      pOVar6 = (OptionsUI *)__this->extraUI;
    }
    if (pOVar6 != (OptionsUI *)0x0) {
LAB_002643aa:
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
      return;
    }
  }
LAB_0026440e:
  func_0x00e899f0();
  func_0x00e899f0();
  if (cRam0141edb0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// void ShopAndCustomize__HandleEvent (ShopAndCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x260480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::HandleEvent
               (ShopAndCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



// void ShopAndCustomize__LoadAllAvatar (ShopAndCustomize_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x260484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::LoadAllAvatar
               (ShopAndCustomize *__this,int type,bool active,bool isShop,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  Res2DManager *pRVar4;
  int iVar5;
  void *module;
  void *pvVar6;
  UnitUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  UIStateManager *__this_00;
  int iVar7;
  UnitUI *ui;
  UIDialog *text;
  UIDialog *extraout_r2;
  void *extraout_r3;
  UIDialog *__this_01;
  UIDialog *pUVar8;
  UIDialog *__this_02;
  MessageBoxUI *pMVar9;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar11;
  void *in_stack_ffffff18;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  UnitUI *pUStack_dc;
  UIDialog *pUStack_d8;
  UIDialog *pUStack_d4;
  void *pvStack_d0;
  int ***pppiStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [20];
  void *pvStack_74;
  byte bStack_70;
  Frame *pFStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  undefined4 uStack_58;
  undefined4 *in_stack_ffffffac;
  UnitUI *pUStack_50;
  undefined4 *in_stack_ffffffb4;
  int **ppiStack_38;
  undefined4 uStack_34;
  void *in_stack_ffffffd0;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_14;
  int iStack_10;
  
  if (__this->util != (UIUtil *)0x0) {
    UIUtil::LoadAllAvatar(__this->util,type,active,isShop,(void *)0x0);
    return;
  }
  __this_00 = (UIStateManager *)func_0x00e899f0();
  iStack_10 = 0x2644a3;
  piStack_14 = (int *)(auStack_88 + 0x80);
  iVar7 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
  ppiStack_38 = &piStack_14;
  if (iVar7 != 3) {
    iVar7 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
    if (iVar7 != 4) {
      return;
    }
    iVar7 = __this_00[1].m_UnityRuntimeReferenceData.instanceID;
    if (iVar7 == 0) {
      return;
    }
    if (cRam0141e630 == '\0') {
      uVar2 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar2;
      cRam0141e630 = '\x01';
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
    if (pSVar3 != (System_String *)0x0) {
      pSVar3 = System.String::Replace
                         (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      pMVar9 = *(MessageBoxUI **)(iVar7 + 0xb0);
      iVar5 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if ((pMVar9 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar9,pSVar3,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),in_stack_ffffffd0),
         *(int *)(iVar7 + 0xb0) != 0)) {
        func_0x00e97d5c(&uStack_2c,0xe);
        (*(code *)*puStack_28)(uStack_2c);
        return;
      }
    }
    iVar7 = func_0x00e899f0();
    uStack_34 = 0x215e8b;
    if (cRam0141e634 == '\0') {
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
      uVar2 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar2;
      cRam0141e634 = '\x01';
    }
    if (*(int *)(iVar7 + 0xb0) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
    if (pSVar3 != (System_String *)0x0) {
      pSVar3 = System.String::Replace
                         (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      pMVar9 = *(MessageBoxUI **)(iVar7 + 0xb0);
      iVar5 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if ((pMVar9 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar9,pSVar3,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),in_stack_ffffffac),
         *(int *)(iVar7 + 0xb0) != 0)) {
        func_0x00e97d5c(&pUStack_50,0xe);
        (*(code *)*in_stack_ffffffb4)(pUStack_50);
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  ui = __this_00[1].monitor;
  if (ui == (UnitUI *)0x0) {
    return;
  }
  if (cRam0141e354 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e354 = '\x01';
  }
  if (ui[8].klass == (void *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar3 = System.String::Replace
                       (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = ui[8].klass;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,pSVar3,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 0x17),in_stack_ffffffd0),
       ui[8].klass != (void *)0x0)) {
      func_0x00e97d5c(&uStack_2c,0xe);
      (*(code *)*puStack_28)(uStack_2c);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar11 >> 0x20);
  iVar7 = (int)uVar11;
  uStack_34 = 0x1df25f;
  __this_01 = (UIDialog *)0x141e434;
  pUStack_50 = ui;
  if (cRam0141e434 == '\0') {
    uVar2 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar2;
    cRam0141e434 = '\x01';
  }
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_60 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_5c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_68 = (void *)0x0;
  if (*(UIPanelX **)(iVar7 + 0x48) != (UIPanelX *)0x0) {
    __this_01 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar7 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar7 + 0x48) = 0;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    __this_01 = pRVar4->vUI;
  }
  __this_02 = text;
  module = extraout_r3;
  if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
    if ((uint)__this_01->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_01->m_textShowRect).m_Height;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      __this_01 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
      if ((uint)__this_01->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = *(UIDialog **)(iVar7 + 0x3c);
      __this_01 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_01,(UIStateManager *)__this_02,1,(void *)0x0);
      *(UIDialog **)(iVar7 + 0x48) = __this_01;
      if (__this_01 != (UIDialog *)0x0) {
        UIDialog::Create(__this_01,(void *)0x0);
        *(char *)(iVar7 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar7 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_58,0xe);
          (*(code *)*in_stack_ffffffac)(uStack_58);
          puVar1 = PTR_DAT_0127e7f0;
          __this_02 = *(UIDialog **)(iVar7 + 0x48);
          iVar5 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          __this_01 = extraout_r2;
          if ((__this_02 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_02,ui,0,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar5 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0)
             ) {
            __this_02 = *(UIDialog **)(iVar7 + 0x48);
            if (extraout_r2 == (UIDialog *)0x9) {
              __this_01 = (UIDialog *)0x0;
              UVar10 = UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x3);
              if (__this_02 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar10 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x3);
              if (__this_02 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_88._0_4_ = auStack_88._16_4_;
              auStack_88._4_4_ = pvStack_74;
              auStack_88[8] = bStack_70;
              auStack_88._12_4_ = pFStack_6c;
            }
            UIDialog::AddBGImage
                      (__this_02,UVar10,(UnitUI *)auStack_88._0_4_,auStack_88._4_4_,auStack_88[8],
                       (void *)auStack_88._12_4_);
            __this_02 = (UIDialog *)PTR_DAT_0127ca38;
            __this_01 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_01);
            module = (void *)func_0x00e860a0(__this_01,2);
            if (module != (void *)0x0) {
              if (*(uint *)((int)module + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)module + 0x11) = 3;
              __this_01 = __this_02->klass;
              func_0x00e87108(__this_01);
              __this_02 = (UIDialog *)func_0x00e860a0(__this_01,2);
              if (__this_02 != (UIDialog *)0x0) {
                pvVar6 = (void *)__this_02->m_Id;
                if (pvVar6 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar6 = (void *)__this_02->m_Id;
                }
                *(undefined1 *)&(__this_02->m_Rect).m_XMin = 2;
                if (pvVar6 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_02->m_Rect).m_XMin + 1) = 4;
                if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                  __this_01 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,0,ui,2,module,(void *)0x0);
                  if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar7 + 0x48),0,1,ui,2,__this_02,(void *)0x0)
                    ;
                    pUVar8 = *(UIDialog **)(iVar7 + 0x48);
                    UVar10 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_a8 + 0x10),(int)ui,0,0,(void *)0x6);
                    __this_01 = (UIDialog *)0x0;
                    if (pUVar8 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar8,0,UVar10,(void *)auStack_a8._16_4_);
                      UVar10 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_a8,(int)ui,0,0,(void *)0x4);
                      pvStack_68 = (void *)auStack_a8._0_4_;
                      pvStack_64 = (void *)auStack_a8._4_4_;
                      pAStack_60 = (Anim *)auStack_a8._8_4_;
                      pFStack_5c = (Frame *)auStack_a8._12_4_;
                      pUVar8 = *(UIDialog **)(iVar7 + 0x48);
                      UVar10.m_XMin = UnityEngine.Rect::get_x(UVar10,&pvStack_68);
                      UVar10.m_YMin = (float)extraout_var._0_4_;
                      UVar10.m_Width = (float)extraout_var._4_4_;
                      UVar10.m_Height = (float)extraout_var._8_4_;
                      __this_03.m_XMin = UnityEngine.Rect::get_y(UVar10,&pvStack_68);
                      __this_03.m_YMin = (float)extraout_var_00._0_4_;
                      __this_03.m_Width = (float)extraout_var_00._4_4_;
                      __this_03.m_Height = (float)extraout_var_00._8_4_;
                      __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,&pvStack_68);
                      __this_04.m_YMin = (float)extraout_var_01._0_4_;
                      __this_04.m_Width = (float)extraout_var_01._4_4_;
                      __this_04.m_Height = (float)extraout_var_01._8_4_;
                      UnityEngine.Rect::get_height(__this_04,&pvStack_68);
                      __this_02 = (UIDialog *)0x0;
                      __this_01 = extraout_r0;
                      module = extraout_r0_00;
                      ui = method_00;
                      if (pUVar8 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_02._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar8,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,method_00)
                        ;
                        __this_01 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_02 = *(UIDialog **)(iVar7 + 0x48);
                        iVar5 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_03._0_4_;
                          color.b = (float)extraout_var_03._4_4_;
                          color.a = (float)extraout_var_03._8_4_;
                          iVar5 = *(int *)__this_01;
                        }
                        if (__this_02 != (UIDialog *)0x0) {
                          iVar5 = *(int *)(iVar5 + 0x50);
                          __this_01 = (UIDialog *)0x0;
                          module = *(void **)(iVar5 + 0x15c);
                          UIDialog::SetText(__this_02,*(System_String **)PTR_DAT_0127d408,
                                            (System_String *)text,color,*(int *)(iVar5 + 0x154),
                                            *(void **)(iVar5 + 0x158));
                          if (*(UIDialog **)(iVar7 + 0x48) != (UIDialog *)0x0) {
                            UIDialog::SetBlock(*(UIDialog **)(iVar7 + 0x48),false,(void *)0x0);
                            uVar2 = *(undefined4 *)(iVar7 + 0x48);
                            func_0x00e97d5c(&uStack_58,0xf,iVar7);
                            (*(code *)*in_stack_ffffffac)(uStack_58,uVar2);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001df636:
  iVar7 = func_0x00e899f0();
  uStack_c8 = 0x1df63b;
  pUStack_dc = ui;
  pUStack_d8 = __this_01;
  pUStack_d4 = __this_02;
  pvStack_d0 = module;
  pppiStack_cc = &ppiStack_38;
  if (cRam0141e358 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar7 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar3 = System.String::Replace
                       (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = *(MessageBoxUI **)(iVar7 + 0xc0);
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,pSVar3,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),in_stack_ffffff18),
       *(int *)(iVar7 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_e4,0xe);
      (*(code *)*puStack_e0)(uStack_e4);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void ShopAndCustomize__ShowMsgTwitterPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2604a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgTwitterPosted(ShopAndCustomize *__this,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  Res2DManager *pRVar5;
  int iVar6;
  void *module;
  void *pvVar7;
  CustomizeUI *method_00;
  UIDialog *extraout_r0;
  void *extraout_r0_00;
  float x;
  int iVar8;
  CustomizeUI *ui;
  StoreUI *pSVar9;
  UIDialog *text;
  UIDialog *extraout_r2;
  void *extraout_r3;
  UIDialog *__this_00;
  UIDialog *pUVar10;
  UIDialog *__this_01;
  MessageBoxUI *pMVar11;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar13;
  void *in_stack_ffffff24;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  CustomizeUI *pCStack_d0;
  UIDialog *pUStack_cc;
  UIDialog *pUStack_c8;
  void *pvStack_c4;
  int **ppiStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [20];
  void *pvStack_68;
  byte bStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  undefined4 uStack_4c;
  undefined4 *in_stack_ffffffb8;
  CustomizeUI *pCStack_44;
  undefined4 *in_stack_ffffffc0;
  int *piStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  piVar1 = (int *)(auStack_7c + 0x74);
  iVar8 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  piStack_2c = piVar1;
  if (iVar8 != 3) {
    iVar8 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar8 != 4) {
      return;
    }
    pSVar9 = __this->storeUI;
    if (pSVar9 == (StoreUI *)0x0) {
      return;
    }
    if (cRam0141e630 == '\0') {
      uVar3 = func_0x00e8e7f8(0x123,0);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar3;
      cRam0141e630 = '\x01';
    }
    if (pSVar9->msgUI == (MessageBoxUI *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
    if (pSVar4 != (System_String *)0x0) {
      pSVar4 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      pMVar11 = pSVar9->msgUI;
      iVar8 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      if ((pMVar11 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar11,pSVar4,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar8 + 0x50) + 0x17),in_stack_ffffffdc),
         pSVar9->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*puStack_1c)(uStack_20);
        return;
      }
    }
    iVar8 = func_0x00e899f0();
    uStack_28 = 0x215e8b;
    if (cRam0141e634 == '\0') {
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar3;
      cRam0141e634 = '\x01';
    }
    if (*(int *)(iVar8 + 0xb0) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
    if (pSVar4 != (System_String *)0x0) {
      pSVar4 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      pMVar11 = *(MessageBoxUI **)(iVar8 + 0xb0);
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      if ((pMVar11 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateConfirm
                    (pMVar11,pSVar4,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                     *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a),in_stack_ffffffb8),
         *(int *)(iVar8 + 0xb0) != 0)) {
        func_0x00e97d5c(&pCStack_44,0xe);
        (*(code *)*in_stack_ffffffc0)(pCStack_44);
        return;
      }
    }
    func_0x00e899f0();
    return;
  }
  ui = __this->customizeUI;
  if (ui == (CustomizeUI *)0x0) {
    return;
  }
  if (cRam0141e354 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e354 = '\x01';
  }
  if (ui->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (pSVar4 != (System_String *)0x0) {
    pSVar4 = System.String::Replace
                       (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar11 = ui->msgUI;
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar2;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar4,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar8 + 0x50) + 0x17),in_stack_ffffffdc),
       ui->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  uStack_28 = 0x1df25f;
  __this_00 = (UIDialog *)0x141e434;
  pCStack_44 = ui;
  if (cRam0141e434 == '\0') {
    uVar3 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
    cRam0141e434 = '\x01';
  }
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_54 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5c = (void *)0x0;
  if (*(UIPanelX **)(iVar8 + 0x48) != (UIPanelX *)0x0) {
    __this_00 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar8 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar8 + 0x48) = 0;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this_00 = pRVar5->vUI;
  }
  __this_01 = text;
  module = extraout_r3;
  if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
    if ((uint)__this_00->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (CustomizeUI *)(__this_00->m_textShowRect).m_Height;
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      __this_00 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
      if ((uint)__this_00->m_Id < 0x15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UIDialog **)(iVar8 + 0x3c);
      __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_00,(UIStateManager *)__this_01,1,(void *)0x0);
      *(UIDialog **)(iVar8 + 0x48) = __this_00;
      if (__this_00 != (UIDialog *)0x0) {
        UIDialog::Create(__this_00,(void *)0x0);
        *(char *)(iVar8 + 0x4c) = (char)extraout_r3;
        if (*(int *)(iVar8 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_4c,0xe);
          (*(code *)*in_stack_ffffffb8)(uStack_4c);
          puVar2 = PTR_DAT_0127e7f0;
          __this_01 = *(UIDialog **)(iVar8 + 0x48);
          iVar6 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          __this_00 = extraout_r2;
          if ((__this_01 != (UIDialog *)0x0) &&
             (UIDialog::AddBGFrame
                        (__this_01,(UnitUI *)ui,0,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2a),
                         *(byte *)(*(int *)(iVar6 + 0x50) + 0x2b),(void *)0x0),
             ui != (CustomizeUI *)0x0)) {
            __this_01 = *(UIDialog **)(iVar8 + 0x48);
            if (extraout_r2 == (UIDialog *)0x9) {
              __this_00 = (UIDialog *)0x0;
              UVar12 = UnitUI::GetModulePositionRect((UnitUI *)auStack_7c,(int)ui,0,0,(void *)0x3);
              if (__this_01 == (UIDialog *)0x0) goto LAB_001df636;
            }
            else {
              UVar12 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_7c + 0x10),(int)ui,0,0,(void *)0x3);
              if (__this_01 == (UIDialog *)0x0) goto LAB_001df636;
              auStack_7c._0_4_ = auStack_7c._16_4_;
              auStack_7c._4_4_ = pvStack_68;
              auStack_7c[8] = bStack_64;
              auStack_7c._12_4_ = pFStack_60;
            }
            UIDialog::AddBGImage
                      (__this_01,UVar12,(UnitUI *)auStack_7c._0_4_,auStack_7c._4_4_,auStack_7c[8],
                       (void *)auStack_7c._12_4_);
            __this_01 = (UIDialog *)PTR_DAT_0127ca38;
            __this_00 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(__this_00);
            module = (void *)func_0x00e860a0(__this_00,2);
            if (module != (void *)0x0) {
              if (*(uint *)((int)module + 0xc) < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)module + 0x11) = 3;
              __this_00 = __this_01->klass;
              func_0x00e87108(__this_00);
              __this_01 = (UIDialog *)func_0x00e860a0(__this_00,2);
              if (__this_01 != (UIDialog *)0x0) {
                pvVar7 = (void *)__this_01->m_Id;
                if (pvVar7 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar7 = (void *)__this_01->m_Id;
                }
                *(undefined1 *)&(__this_01->m_Rect).m_XMin = 2;
                if (pvVar7 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&(__this_01->m_Rect).m_XMin + 1) = 4;
                if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                  __this_00 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,0,(UnitUI *)ui,2,module,
                                      (void *)0x0);
                  if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar8 + 0x48),0,1,(UnitUI *)ui,2,__this_01,
                                        (void *)0x0);
                    pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                    UVar12 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_9c + 0x10),(int)ui,0,0,(void *)0x6);
                    __this_00 = (UIDialog *)0x0;
                    if (pUVar10 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar10,0,UVar12,(void *)auStack_9c._16_4_);
                      UVar12 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_9c,(int)ui,0,0,(void *)0x4);
                      pvStack_5c = (void *)auStack_9c._0_4_;
                      pvStack_58 = (void *)auStack_9c._4_4_;
                      pAStack_54 = (Anim *)auStack_9c._8_4_;
                      pFStack_50 = (Frame *)auStack_9c._12_4_;
                      pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                      UVar12.m_XMin = UnityEngine.Rect::get_x(UVar12,&pvStack_5c);
                      UVar12.m_YMin = (float)extraout_var._0_4_;
                      UVar12.m_Width = (float)extraout_var._4_4_;
                      UVar12.m_Height = (float)extraout_var._8_4_;
                      __this_02.m_XMin = UnityEngine.Rect::get_y(UVar12,&pvStack_5c);
                      __this_02.m_YMin = (float)extraout_var_00._0_4_;
                      __this_02.m_Width = (float)extraout_var_00._4_4_;
                      __this_02.m_Height = (float)extraout_var_00._8_4_;
                      __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,&pvStack_5c);
                      __this_03.m_YMin = (float)extraout_var_01._0_4_;
                      __this_03.m_Width = (float)extraout_var_01._4_4_;
                      __this_03.m_Height = (float)extraout_var_01._8_4_;
                      UnityEngine.Rect::get_height(__this_03,&pvStack_5c);
                      __this_01 = (UIDialog *)0x0;
                      __this_00 = extraout_r0;
                      module = extraout_r0_00;
                      ui = method_00;
                      if (pUVar10 != (UIDialog *)0x0) {
                        color._8_8_ = extraout_var_02._4_8_;
                        color.g = x;
                        color.r = x;
                        UIDialog::SetTextShowRect
                                  (pUVar10,x,x,extraout_var_02._4_4_,extraout_var_02._8_4_,method_00
                                  );
                        __this_00 = (UIDialog *)PTR_DAT_0127ccd8;
                        __this_01 = *(UIDialog **)(iVar8 + 0x48);
                        iVar6 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_03._0_4_;
                          color.b = (float)extraout_var_03._4_4_;
                          color.a = (float)extraout_var_03._8_4_;
                          iVar6 = *(int *)__this_00;
                        }
                        if (__this_01 != (UIDialog *)0x0) {
                          iVar6 = *(int *)(iVar6 + 0x50);
                          __this_00 = (UIDialog *)0x0;
                          module = *(void **)(iVar6 + 0x15c);
                          UIDialog::SetText(__this_01,*(System_String **)PTR_DAT_0127d408,
                                            (System_String *)text,color,*(int *)(iVar6 + 0x154),
                                            *(void **)(iVar6 + 0x158));
                          if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                            UIDialog::SetBlock(*(UIDialog **)(iVar8 + 0x48),false,(void *)0x0);
                            uVar3 = *(undefined4 *)(iVar8 + 0x48);
                            func_0x00e97d5c(&uStack_4c,0xf,iVar8);
                            (*(code *)*in_stack_ffffffb8)(uStack_4c,uVar3);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001df636:
  iVar8 = func_0x00e899f0();
  uStack_bc = 0x1df63b;
  pCStack_d0 = ui;
  pUStack_cc = __this_00;
  pUStack_c8 = __this_01;
  pvStack_c4 = module;
  ppiStack_c0 = &piStack_2c;
  if (cRam0141e358 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e358 = '\x01';
  }
  if (*(int *)(iVar8 + 0xc0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar4 != (System_String *)0x0) {
    pSVar4 = System.String::Replace
                       (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar8 + 0xc0);
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,pSVar4,*(byte *)(*(int *)(iVar6 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar6 + 0x50) + 0x1a),in_stack_ffffff24),
       *(int *)(iVar8 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_d8,0xe);
      (*(code *)*puStack_d4)(uStack_d8);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void ShopAndCustomize__ShowMsgFacebookPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x2604e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgFacebookPosted(ShopAndCustomize *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  CustomizeUI *pCVar5;
  StoreUI *pSVar6;
  MessageBoxUI *pMVar7;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar4 == 3) {
    pCVar5 = __this->customizeUI;
    if (pCVar5 != (CustomizeUI *)0x0) {
      if (cRam0141e358 == '\0') {
        uVar2 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar2;
        cRam0141e358 = '\x01';
      }
      if (pCVar5->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
      if (pSVar3 != (System_String *)0x0) {
        pSVar3 = System.String::Replace
                           (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar1 = PTR_DAT_0127e7f0;
        pMVar7 = pCVar5->msgUI;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if ((pMVar7 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (pMVar7,pSVar3,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),in_stack_ffffffdc),
           pCVar5->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_20,0xe);
          (*(code *)*puStack_1c)(uStack_20);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  else {
    iVar4 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar4 != 4) {
      return;
    }
    pSVar6 = __this->storeUI;
    if (pSVar6 != (StoreUI *)0x0) {
      if (cRam0141e634 == '\0') {
        uVar2 = func_0x00e8e7f8(0x123,0);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x318);
        *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
        uVar2 = func_0x00e8f1d0(0x4bb);
        *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
        uVar2 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar2;
        cRam0141e634 = '\x01';
      }
      if (pSVar6->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
      if (pSVar3 != (System_String *)0x0) {
        pSVar3 = System.String::Replace
                           (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar1 = PTR_DAT_0127e7f0;
        pMVar7 = pSVar6->msgUI;
        iVar4 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        if ((pMVar7 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (pMVar7,pSVar3,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                       *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),in_stack_ffffffdc),
           pSVar6->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_20,0xe);
          (*(code *)*puStack_1c)(uStack_20);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  return;
}



// void ShopAndCustomize__FrFree (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x260524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrFree(ShopAndCustomize *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UIImage *__this_00;
  void *pvVar4;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pvVar4 = (void *)0x141ecbc;
  if (cRam0141ecbc == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ecbc = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar3,0xc,true,(void *)0x0);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar3,10,true,(void *)0x0);
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar3,0xb,true,(void *)0x0);
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar3,0x12,true,(void *)0x0);
          pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar3 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar3,0xd,true,(void *)0x0);
            pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar3 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar3,0x14,true,(void *)0x0);
              pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar3 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar3,0x1c,true,(void *)0x0);
                if (__this->util != (UIUtil *)0x0) {
                  UIUtil::FreeAllAvatar(__this->util,(void *)0x0);
                  if (__this->m_UIManager != (UIManager *)0x0) {
                    UIManager::Destory(__this->m_UIManager,(void *)0x0);
                    if (__this->m_UIManager != (UIManager *)0x0) {
                      UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                      bVar1 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this->m_UIPopupManager,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar1) {
                        if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0026475c;
                        UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                        if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0026475c;
                        UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                      }
                      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar3 != (Res2DManager *)0x0) {
                        pvVar4 = pRVar3->vUI;
                      }
                      if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
                        if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        ui = *(UnitUI **)((int)pvVar4 + 0x68);
                        __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                        UIImage::_ctor(__this_00,(void *)0x0);
                        if (__this_00 != (UIImage *)0x0) {
                          UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                          value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                          UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                          color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                          UIImage::SetColor(__this_00,color,apvStack_44[0]);
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            color.r = (float)func_0x00e97f1c();
                            color.g = (float)extraout_var._0_4_;
                            color.b = (float)extraout_var._4_4_;
                            color.a = (float)extraout_var._8_4_;
                          }
                          uStack_48 = 0;
                          pvStack_4c = (void *)0x0;
                          UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                          UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                          if (__this->m_UIManager != (UIManager *)0x0) {
                            func_0x00e97d5c(&fStack_24,6);
                            (*(code *)*puStack_20)(fStack_24,__this_00);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0026475c:
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



