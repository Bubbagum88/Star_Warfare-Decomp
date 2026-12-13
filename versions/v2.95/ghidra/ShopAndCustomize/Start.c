// ShopAndCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
  ulonglong uVar14;
  UnityEngine_Quaternion rotation;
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
