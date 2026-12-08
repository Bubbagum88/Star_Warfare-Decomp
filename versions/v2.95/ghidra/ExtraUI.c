// ExtraUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ExtraUI___ctor (ExtraUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1de208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::_ctor(ExtraUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void ExtraUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1de220

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::_cctor(void *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  void ******ppppppvVar15;
  bool bVar16;
  UnityEngine_Mesh *__this_01;
  undefined4 uVar17;
  int iVar18;
  System_Array *pSVar19;
  undefined4 *puVar20;
  UIManager *pUVar21;
  GameApp *pGVar22;
  UserState *pUVar23;
  int iVar24;
  Res2DManager *pRVar25;
  UIImage *pUVar26;
  int iVar27;
  ExtraUI *__this_02;
  void *pvVar28;
  UIStateManager *pUVar29;
  System_String *pSVar30;
  uint uVar31;
  IAPUI *pIVar32;
  UISliderIAP *pUVar33;
  UnitUI *ui;
  UISliderIAP_UIIAPIcon *__this_03;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_04;
  UIControl *pUVar34;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined1 uVar35;
  void *method_00;
  void *method_01;
  void *pvVar36;
  void *method_02;
  void *extraout_r1;
  code *extraout_r2;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  UISliderIAP_UIIAPIcon *extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  float fVar37;
  NavigationMenuUI *__this_05;
  undefined *puVar38;
  UnitUI *pUVar39;
  int iVar40;
  UIClickButton *unaff_r6;
  UIClickButton *pUVar41;
  IAPUI *arg1;
  UnitUI *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar42;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_18 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_20 [12];
  undefined1 auVar44 [16];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar45 [16];
  undefined8 uVar46;
  undefined8 uVar47;
  UnityEngine_Rect rct_00;
  int iStack_354;
  undefined1 auStack_350 [20];
  void *pvStack_33c;
  IAPUI *pIStack_338;
  Frame *pFStack_334;
  undefined1 auStack_330 [32];
  void *pvStack_310;
  void *pvStack_30c;
  IAPUI *pIStack_308;
  Frame *pFStack_304;
  void *pvStack_300;
  void *pvStack_2fc;
  IAPUI *pIStack_2f8;
  Frame *pFStack_2f4;
  void *pvStack_2f0;
  void *pvStack_2ec;
  IAPUI *pIStack_2e8;
  Frame *pFStack_2e4;
  void *pvStack_2e0;
  void *pvStack_2dc;
  IAPUI *pIStack_2d8;
  Frame *pFStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined8 uStack_2c8;
  UISliderIAP_UIIAPIcon *pUStack_2c0;
  UnitUI *pUStack_2bc;
  UISliderIAP_UIIAPIcon *pUStack_2b8;
  void *pvStack_2b4;
  UnitUI *pUStack_2b0;
  IAPUI *pIStack_2ac;
  undefined4 *******pppppppuStack_2a8;
  undefined4 uStack_2a4;
  int iStack_238;
  undefined1 auStack_234 [36];
  void *pvStack_210;
  undefined1 auStack_20c [32];
  UnitUI UStack_1ec;
  undefined8 uStack_1d4;
  undefined1 auStack_1cc [20];
  void *pvStack_1b8;
  Anim *pAStack_1b4;
  Frame *pFStack_1b0;
  void *pvStack_1ac;
  UnitUI UStack_1a8;
  undefined4 *******pppppppuStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  IAPUI *pIStack_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined4 *******pppppppuStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined *puStack_128;
  int ******ppppppiStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  int ******ppppppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  UnitUI *pUStack_f8;
  undefined *puStack_f4;
  NavigationMenuUI *pNStack_f0;
  UIClickButton *pUStack_ec;
  void ******ppppppvStack_e8;
  int ****ppppiStack_e4;
  undefined4 uVar48;
  void *****pppppvStack_98;
  undefined4 uStack_94;
  void *apvStack_88 [3];
  UnitUI *pUStack_7c;
  void *apvStack_78 [4];
  void *apvStack_68 [4];
  float fStack_58;
  undefined4 *puStack_54;
  float in_stack_ffffffb8;
  undefined4 *puStack_44;
  void *pvStack_40;
  void ****ppppvStack_38;
  void *pvStack_34;
  undefined4 *puStack_30;
  void ***pppvStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined *puStack_20;
  void **ppvStack_1c;
  void *pvStack_18;
  
  if (cRam0141e364 == '\0') {
    uVar17 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
    uVar17 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar17;
    iVar18 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef14 = *(int *)(iVar18 + 0x30) + 0xf0;
    iVar18 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef18 = *(int *)(iVar18 + 0x30) + 0x104;
    iVar18 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef1c = *(int *)(iVar18 + 0x30) + 0x118;
    iVar18 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127ef20;
    *(int *)PTR_DAT_0127ef20 = *(int *)(iVar18 + 0x30) + 300;
    cRam0141e364 = '\x01';
  }
  puVar38 = PTR_DAT_0127ca38;
  uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar17,method);
  iStack_24 = func_0x00e860a0(uVar17,2);
  if (iStack_24 != 0) {
    if (*(uint *)(iStack_24 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar7 = PTR_DAT_0127ed84;
    *(undefined1 *)(iStack_24 + 0x11) = 1;
    **(int **)(*(int *)puVar7 + 0x50) = iStack_24;
    uVar17 = *(undefined4 *)puVar38;
    func_0x00e87108(uVar17);
    pSVar19 = (System_Array *)func_0x00e860a0(uVar17,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,pSVar19,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef14,(void *)0x0
              );
    *(System_Array **)(*(int *)(*(int *)puVar7 + 0x50) + 4) = pSVar19;
    uVar17 = *(undefined4 *)puVar38;
    func_0x00e87108(uVar17);
    pSVar19 = (System_Array *)func_0x00e860a0(uVar17,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,pSVar19,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef18,(void *)0x0
              );
    *(System_Array **)(*(int *)(*(int *)puVar7 + 0x50) + 8) = pSVar19;
    uVar17 = *(undefined4 *)puVar38;
    func_0x00e87108(uVar17);
    pSVar19 = (System_Array *)func_0x00e860a0(uVar17,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,pSVar19,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef1c,(void *)0x0
              );
    *(System_Array **)(*(int *)(*(int *)puVar7 + 0x50) + 0xc) = pSVar19;
    uVar17 = *(undefined4 *)puVar38;
    func_0x00e87108(uVar17);
    pSVar19 = (System_Array *)func_0x00e860a0(uVar17,4);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,pSVar19,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef20,(void *)0x0
              );
    *(System_Array **)(*(int *)(*(int *)puVar7 + 0x50) + 0x10) = pSVar19;
    return;
  }
  puVar20 = (undefined4 *)func_0x00e899f0();
  pvStack_18 = (void *)0x1e23d7;
  puStack_20 = puVar38;
  ppvStack_1c = apvStack_68 + 0x18;
  if (cRam0141e368 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141e368 = '\x01';
  }
  *(undefined1 *)(puVar20 + 4) = 0;
  iVar18 = puVar20[2];
  pUVar21 = (UIManager *)0x0;
  if (iVar18 != 0) {
    pUVar21 = *(UIManager **)(iVar18 + 0x24);
  }
  if (iVar18 != 0 && pUVar21 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar21,true,(void *)0x0);
    iVar18 = puVar20[2];
    pUVar21 = (UIManager *)0x0;
    if (iVar18 != 0) {
      pUVar21 = *(UIManager **)(iVar18 + 0x24);
    }
    if (iVar18 != 0 && pUVar21 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar21,puVar20,(void *)0x0);
      iVar18 = puVar20[2];
      pUVar21 = (UIManager *)0x0;
      if (iVar18 != 0) {
        pUVar21 = *(UIManager **)(iVar18 + 0x28);
      }
      if (iVar18 != 0 && pUVar21 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar21,puVar20,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar22 != (GameApp *)0x0) {
          pUVar23 = GameApp::GetUserState(pGVar22,(void *)0x0);
          puVar20[3] = pUVar23;
          return;
        }
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_28 = 0x1e247f;
  iVar24 = *(int *)(iVar18 + 8);
  pUVar21 = (UIManager *)0x0;
  if (iVar24 != 0) {
    pUVar21 = *(UIManager **)(iVar24 + 0x24);
  }
  puStack_30 = puVar20;
  pppvStack_2c = &ppvStack_1c;
  if (iVar24 != 0 && pUVar21 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar21,(void *)0x0);
    iVar24 = *(int *)(iVar18 + 8);
    iVar18 = 0;
    if (iVar24 != 0) {
      iVar18 = *(int *)(iVar24 + 0x28);
    }
    if (iVar24 != 0 && iVar18 != 0) {
      if (*(int *)(iVar18 + 0x28) != 0) {
        func_0x00e97d5c(&pvStack_34,0x1f);
        (*(code *)*puStack_30)(pvStack_34);
        return;
      }
      iVar18 = func_0x00e899f0(iVar18,0);
      ppppvStack_38 = (void ****)0x100e4f;
      iVar18 = *(int *)(iVar18 + 0x1c);
      if (iVar18 == 0) {
        iVar18 = func_0x00e899f0();
      }
      if (*(int *)(iVar18 + 0x1c) != 0) {
        func_0x00e97d5c(apvStack_68 + 8,0x1f);
        (*(code *)*puStack_44)(in_stack_ffffffb8);
        if ((*(UnityEngine_MeshFilter **)(iVar18 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_01 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar18 + 0x14),(void *)0x0),
           __this_01 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_01,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar18 = func_0x00e899f0();
  pvStack_34 = (void *)0x1e24b3;
  __this_05 = (NavigationMenuUI *)0x141e36c;
  ppppvStack_38 = &pppvStack_2c;
  if (cRam0141e36c == '\0') {
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar17;
    uVar17 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar17;
    uVar17 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar17;
    cRam0141e36c = '\x01';
  }
  iVar24 = *(int *)(iVar18 + 8);
  pUVar21 = (UIManager *)0x0;
  if (iVar24 != 0) {
    pUVar21 = *(UIManager **)(iVar24 + 0x24);
  }
  if (iVar24 != 0 && pUVar21 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar21,(void *)0x0);
    iVar24 = *(int *)(iVar18 + 8);
    pUVar21 = (UIManager *)0x0;
    if (iVar24 != 0) {
      pUVar21 = *(UIManager **)(iVar24 + 0x28);
    }
    if (iVar24 != 0 && pUVar21 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar21,(void *)0x0);
      pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar25 != (Res2DManager *)0x0) {
        __this_05 = pRVar25->vUI;
      }
      if (pRVar25 != (Res2DManager *)0x0 && __this_05 != (NavigationMenuUI *)0x0) {
        if ((uint)__this_05->m_Id < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = (UnitUI *)(__this_05->m_ClipRect).m_Width;
        pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar26,(void *)0x0);
        *(UIImage **)(iVar18 + 0x1c) = pUVar26;
        __this_05 = (NavigationMenuUI *)PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (UIClickButton *)0x0;
        if (pUVar26 != (UIImage *)0x0) {
          unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
          UIImage::AddObject(pUVar26,unaff_r8,0,(void *)**(undefined4 **)(*(int *)__this_05 + 0x50),
                             (void *)0x0);
          pUVar26 = *(UIImage **)(iVar18 + 0x1c);
          unaff_r6 = (UIClickButton *)0x0;
          if (pUVar26 != (UIImage *)0x0) {
            UVar42 = UIImage::GetObjectRect((UIImage *)apvStack_68,pUVar26);
            UIImage::set_Rect(pUVar26,UVar42,apvStack_68[0]);
            unaff_r10 = (UnitUI *)PTR_DAT_0127d890;
            unaff_r6 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,(void *)0x0);
            *(UIClickButton **)(iVar18 + 0x20) = unaff_r6;
            if (unaff_r6 != (UIClickButton *)0x0) {
              unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)unaff_r6,0,unaff_r8,0,
                         *(void **)(*(int *)(*(int *)__this_05 + 0x50) + 4),(void *)0x0);
              if (*(UIButtonBase **)(iVar18 + 0x20) != (UIButtonBase *)0x0) {
                UIButtonBase::AddObject
                          (*(UIButtonBase **)(iVar18 + 0x20),1,unaff_r8,0,
                           *(void **)(*(int *)(*(int *)__this_05 + 0x50) + 8),(void *)0x0);
                pUVar41 = *(UIClickButton **)(iVar18 + 0x20);
                unaff_r6 = (UIClickButton *)0x0;
                if (pUVar41 != (UIClickButton *)0x0) {
                  unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                  UVar42 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)apvStack_78,(int)pUVar41,(void *)0x0);
                  UIClickButton::set_Rect(pUVar41,UVar42,apvStack_78[0]);
                  unaff_r6 = (UIClickButton *)func_0x00e919f4(unaff_r10->klass);
                  UIClickButton::_ctor(unaff_r6,(void *)0x0);
                  *(UIClickButton **)(iVar18 + 0x24) = unaff_r6;
                  if (unaff_r6 != (UIClickButton *)0x0) {
                    unaff_r10 = *(UnitUI **)(*(int *)(*(int *)__this_05 + 0x50) + 0xc);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)unaff_r6,0,unaff_r8,0,unaff_r10,(void *)0x0);
                    if (*(UIButtonBase **)(iVar18 + 0x24) != (UIButtonBase *)0x0) {
                      unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                      unaff_r10 = *(UnitUI **)(*(int *)(*(int *)__this_05 + 0x50) + 0x10);
                      UIButtonBase::AddObject
                                (*(UIButtonBase **)(iVar18 + 0x24),1,unaff_r8,0,unaff_r10,
                                 (void *)0x0);
                      pUVar41 = *(UIClickButton **)(iVar18 + 0x24);
                      __this_05 = (NavigationMenuUI *)0x0;
                      if (pUVar41 != (UIClickButton *)0x0) {
                        UVar42 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_88,(int)pUVar41,(void *)0x0);
                        UIClickButton::set_Rect(pUVar41,UVar42,apvStack_88[0]);
                        unaff_r6 = *(UIClickButton **)(iVar18 + 8);
                        __this_05 = (NavigationMenuUI *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                        __this_05->stateMgr = (UIStateManager *)unaff_r6;
                        *(NavigationMenuUI **)(iVar18 + 0x14) = __this_05;
                        unaff_r10 = pUStack_7c;
                        if (__this_05 != (NavigationMenuUI *)0x0) {
                          NavigationBarUI::Create((NavigationBarUI *)__this_05,method_00);
                          if ((*(NavigationBarUI **)(iVar18 + 0x14) != (NavigationBarUI *)0x0) &&
                             (NavigationBarUI::SetTitle
                                        (*(NavigationBarUI **)(iVar18 + 0x14),
                                         *(System_String **)PTR_DAT_0127f0e4,method_03),
                             *(int *)(iVar18 + 0x14) != 0)) {
                            func_0x00e97d5c(&fStack_58,0xe);
                            (*(code *)*puStack_54)(fStack_58);
                            iVar27 = *(int *)(iVar18 + 8);
                            iVar24 = extraout_r2_00;
                            if (iVar27 != 0) {
                              iVar24 = *(int *)(iVar27 + 0x24);
                            }
                            if (iVar27 != 0 && iVar24 != 0) {
                              __this_05 = *(NavigationMenuUI **)(iVar18 + 0x1c);
                              func_0x00e97d5c(&fStack_58,6);
                              (*(code *)*puStack_54)(fStack_58,__this_05);
                              iVar27 = *(int *)(iVar18 + 8);
                              iVar24 = extraout_r2_01;
                              if (iVar27 != 0) {
                                iVar24 = *(int *)(iVar27 + 0x24);
                              }
                              if (iVar27 != 0 && iVar24 != 0) {
                                __this_05 = *(NavigationMenuUI **)(iVar18 + 0x14);
                                func_0x00e97d5c(&fStack_58,6);
                                (*(code *)*puStack_54)(fStack_58,__this_05);
                                iVar27 = *(int *)(iVar18 + 8);
                                iVar24 = extraout_r2_02;
                                if (iVar27 != 0) {
                                  iVar24 = *(int *)(iVar27 + 0x24);
                                }
                                if (iVar27 != 0 && iVar24 != 0) {
                                  __this_05 = *(NavigationMenuUI **)(iVar18 + 0x20);
                                  func_0x00e97d5c(&fStack_58,6);
                                  (*(code *)*puStack_54)(fStack_58,__this_05);
                                  iVar27 = *(int *)(iVar18 + 8);
                                  iVar24 = extraout_r2_03;
                                  if (iVar27 != 0) {
                                    iVar24 = *(int *)(iVar27 + 0x24);
                                  }
                                  if (iVar27 != 0 && iVar24 != 0) {
                                    uVar17 = *(undefined4 *)(iVar18 + 0x24);
                                    func_0x00e97d5c(&fStack_58,6);
                                    (*(code *)*puStack_54)(fStack_58,uVar17);
                                    unaff_r6 = *(UIClickButton **)(iVar18 + 8);
                                    __this_05 = (NavigationMenuUI *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                                    __this_05->stateMgr = (UIStateManager *)unaff_r6;
                                    *(NavigationMenuUI **)(iVar18 + 0x18) = __this_05;
                                    if ((__this_05 != (NavigationMenuUI *)0x0) &&
                                       (NavigationMenuUI::Create(__this_05,method_01),
                                       *(int *)(iVar18 + 0x18) != 0)) {
                                      func_0x00e97d5c(&fStack_58,0xe);
                                      (*(code *)*puStack_54)(fStack_58);
                                      iVar27 = *(int *)(iVar18 + 8);
                                      iVar24 = extraout_r2_04;
                                      if (iVar27 != 0) {
                                        iVar24 = *(int *)(iVar27 + 0x28);
                                      }
                                      if (iVar27 != 0 && iVar24 != 0) {
                                        uVar17 = *(undefined4 *)(iVar18 + 0x18);
                                        func_0x00e97d5c(&fStack_58,6);
                                        (*(code *)*puStack_54)(fStack_58,uVar17);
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
            }
          }
        }
      }
    }
  }
  __this_02 = (ExtraUI *)func_0x00e899f0();
  uStack_94 = 0x1e286b;
  fVar37 = 3.561168e-38;
  pppppvStack_98 = &ppppvStack_38;
  if (cRam0141e370 == '\0') {
    uVar17 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar17;
    cRam0141e370 = '\x01';
  }
  if (__this_02->state != 2) {
    if (__this_02->state == 0) {
      __this_02->state = 2;
      Create(__this_02,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar28 != (void *)0x0) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)pvVar28 + 0x2c);
    unaff_r8 = (UnitUI *)0x0;
    do {
      if ((int)*(UnitUI **)((int)pvVar28 + 0xc) <= (int)unaff_r8) {
        return;
      }
      if (*(UnitUI **)((int)pvVar28 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_02->stateMgr == (UIStateManager *)0x0) break;
      auVar6 = *(undefined1 (*) [12])&unaff_r11[-1].m_originalOffset.y;
      unaff_r10 = (UnitUI *)unaff_r11[-1].m_decorateOffset.x;
      unaff_r6 = (UIClickButton *)unaff_r11[-1].m_TouchFingerId;
      __this_05 = (NavigationMenuUI *)unaff_r11[-1].m_size;
      fVar37 = unaff_r11[-1].m_decorateOffset.y;
      uVar2 = unaff_r11[-0xffffffff00000001].m_decorateOffset.x;
      uVar3 = unaff_r11[-0xffffffff00000001].m_decorateOffset.y;
      touch.deltaPosition.y = (float)uVar3;
      touch.deltaPosition.x = (float)uVar2;
      uVar4 = unaff_r11[-0xffffffff00000001].m_size;
      uVar5 = unaff_r11[-0xffffffff00000001].m_TouchFingerId;
      touch.tapCount = uVar5;
      touch.deltaTime = (float)uVar4;
      pvVar36 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_02->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar29 = __this_02->stateMgr;
        pUVar21 = (UIManager *)0x0;
        if (pUVar29 != (UIStateManager *)0x0) {
          pUVar21 = pUVar29->m_UIManager;
        }
        if (pUVar29 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar36;
        touch._0_12_ = auVar6;
        UIManager::HandleInput(pUVar21,touch,(void *)0x0);
      }
      unaff_r11 = (UISliderIAP_UIIAPIcon *)&unaff_r11->m_Visible;
      unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar47 = func_0x00e899f0();
  iVar24 = (int)((ulonglong)uVar47 >> 0x20);
  iVar18 = (int)uVar47;
  ppppiStack_e4 = (int ****)(HandleEvent + 1);
  puVar38 = (undefined *)0x141e374;
  pUStack_f8 = unaff_r8;
  puStack_f4 = (undefined *)fVar37;
  pNStack_f0 = __this_05;
  pUStack_ec = unaff_r6;
  ppppppvStack_e8 = &pppppvStack_98;
  if (cRam0141e374 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar17;
    cRam0141e374 = '\x01';
  }
  if (iVar24 == *(int *)(iVar18 + 0x14)) {
    pSVar30 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar30 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_10c = 0x1e2b05;
      uStack_118 = 0x141e374;
      iStack_11c = iVar18;
      iStack_114 = iVar24;
      ppppppiStack_110 = (int ******)&ppppppvStack_e8;
      if (cRam0141e37c == '\0') {
        uVar17 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
        uVar17 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
        cRam0141e37c = '\x01';
      }
      puVar7 = PTR_DAT_0127ca38;
      uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar17);
      iVar18 = func_0x00e860a0(uVar17,1);
      if (iVar18 != 0) {
        if (*(int *)(iVar18 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar38 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar18 + 0x10) = 1;
        **(int **)(*(int *)puVar38 + 0x50) = iVar18;
        uVar17 = *(undefined4 *)puVar7;
        func_0x00e87108(uVar17);
        iVar18 = func_0x00e860a0(uVar17,2);
        if (iVar18 != 0) {
          uVar31 = *(uint *)(iVar18 + 0xc);
          if (uVar31 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar31 = *(uint *)(iVar18 + 0xc);
          }
          *(undefined1 *)(iVar18 + 0x10) = 0xb;
          if (uVar31 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar18 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar38 + 0x50) + 4) = iVar18;
          uVar17 = *(undefined4 *)puVar7;
          func_0x00e87108(uVar17);
          iVar18 = func_0x00e860a0(uVar17,2);
          if (iVar18 != 0) {
            uVar31 = *(uint *)(iVar18 + 0xc);
            if (uVar31 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar31 = *(uint *)(iVar18 + 0xc);
            }
            *(undefined1 *)(iVar18 + 0x10) = 0xc;
            if (uVar31 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar18 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar38 + 0x50) + 8) = iVar18;
            *(undefined1 *)(*(int *)(*(int *)puVar38 + 0x50) + 0xc) = 0xd;
            uVar17 = *(undefined4 *)puVar7;
            func_0x00e87108(uVar17);
            iVar18 = func_0x00e860a0(uVar17,2);
            if (iVar18 != 0) {
              uVar31 = *(uint *)(iVar18 + 0xc);
              if (uVar31 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar31 = *(uint *)(iVar18 + 0xc);
              }
              *(undefined1 *)(iVar18 + 0x10) = 0x10;
              if (uVar31 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar18 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar38 + 0x50) + 0x10) = iVar18;
              uVar17 = *(undefined4 *)puVar7;
              func_0x00e87108(uVar17);
              iVar18 = func_0x00e860a0(uVar17,2);
              if (iVar18 != 0) {
                uVar31 = *(uint *)(iVar18 + 0xc);
                if (uVar31 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar31 = *(uint *)(iVar18 + 0xc);
                }
                *(undefined1 *)(iVar18 + 0x10) = 0x10;
                if (uVar31 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar18 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar38 + 0x50) + 0x14) = iVar18;
                *(undefined4 *)(*(int *)(*(int *)puVar38 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      pIVar32 = (IAPUI *)func_0x00e899f0();
      uStack_120 = 0x1e2c99;
      uStack_12c = 0;
      puStack_128 = puVar38;
      ppppppiStack_124 = (int ******)&ppppppiStack_110;
      if (cRam0141e380 == '\0') {
        uVar17 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
        uVar17 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar17;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar22 != (GameApp *)0x0) {
        GameApp::DestoryNetWorkIAP(pGVar22,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
        pUVar29 = pIVar32->stateMgr;
        pUVar21 = (UIManager *)0x0;
        if (pUVar29 != (UIStateManager *)0x0) {
          pUVar21 = pUVar29->m_UIManager;
        }
        if (pUVar29 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar21,true,(void *)0x0);
          if (pIVar32->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar32->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar32,method_02);
            UIPanelX::Clear((UIPanelX *)pIVar32,(void *)0x0);
            pIVar32->m_Visible = false;
            return;
          }
        }
      }
      iVar18 = func_0x00e899f0();
      uStack_130 = 0x1e2d61;
      puStack_138 = puVar7;
      uStack_13c = 0x141e380;
      pIStack_140 = pIVar32;
      pppppppuStack_134 = &ppppppiStack_124;
      if (*(int *)(iVar18 + 100) != 0) {
        pUVar39 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_148,0x14);
          iVar24 = (*(code *)*puStack_144)(uStack_148);
          if (*(int *)(iVar18 + 100) == 0) {
LAB_001e2dc2:
            uVar47 = func_0x00e899f0();
            puVar38 = (undefined *)((ulonglong)uVar47 >> 0x20);
            pIVar32 = (IAPUI *)uVar47;
            uStack_14c = 0x1e2dc7;
            pvVar28 = (void *)0x141e390;
            pppppppuStack_150 = &pppppppuStack_134;
            if (cRam0141e390 == '\0') {
              uVar17 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar17;
              uVar17 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar17;
              uVar17 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
              uVar17 = func_0x00e8e7f8(9);
              pUVar39 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar17;
              uVar17 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar17;
              uVar17 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
              uVar17 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
              uVar17 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar17;
              uVar17 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
              uVar17 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
              uVar17 = func_0x00e8f1d0(0x4c7);
              puVar38 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar17;
            }
            auVar45 = (undefined1  [16])0x0;
            UStack_1a8.klass = (void *)0x0;
            UStack_1a8.monitor = (void *)0x0;
            UStack_1a8.vAnim = (Anim *)0x0;
            UStack_1a8.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar32,puVar38);
            pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar25 != (Res2DManager *)0x0) {
              pvVar28 = pRVar25->vUI;
            }
            arg1 = pIVar32;
            __this_03 = extraout_r2_05;
            if (pRVar25 == (Res2DManager *)0x0 || pvVar28 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar28 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar28 + 100);
            pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar25 != (Res2DManager *)0x0) {
              pvVar28 = pRVar25->vUI;
            }
            __this_03 = extraout_r2_05;
            unaff_r10 = ui_00;
            if (pRVar25 == (Res2DManager *)0x0 || pvVar28 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar28 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar12 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar28 + 0x54);
            pUVar33 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar33,(void *)0x0);
            puVar14 = PTR_DAT_0127f0f0;
            puVar13 = PTR_DAT_0127f0a8;
            puVar11 = PTR_DAT_0127ef8c;
            puVar10 = PTR_DAT_0127ccd8;
            puVar9 = PTR_DAT_0127cb44;
            puVar8 = PTR_DAT_0127ca98;
            puVar7 = PTR_DAT_0127c380;
            puVar38 = PTR_DAT_0127c378;
            iStack_238 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            __this_03 = extraout_r2_05;
            goto LAB_001e2ffa;
          }
          if (iVar24 <= (int)pUVar39) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_148,0x1f);
          pUVar33 = (UISliderIAP *)(*(code *)*puStack_144)(uStack_148,pUVar39);
          if (pUVar33 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar33,(void *)0x0);
          pUVar39 = (UnitUI *)((int)&pUVar39->klass + 1);
        } while (*(int *)(iVar18 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_148,0x17);
      (*(code *)*puStack_144)(uStack_148);
      return;
    }
    bVar16 = System.String::Equals(pSVar30,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar29 = *(UIStateManager **)(iVar18 + 8);
    iVar18 = 0;
    if (pUVar29 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar16) {
      func_0x00e97d5c(&uStack_100,7,pUVar29);
      (*(code *)*puStack_fc)(uStack_100);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      return;
    }
    iVar18 = UIStateManager::FrGetPreviousPhase(pUVar29,(void *)0x0);
    bVar16 = false;
    goto code_r0x001e2a90;
  }
  if (iVar24 != *(int *)(iVar18 + 0x18)) {
    if (iVar24 == *(int *)(iVar18 + 0x20)) {
      iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar18 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      ppppppvStack_e8 = apvStack_88 + -0x16;
      pUStack_ec = (UIClickButton *)&DAT_00f99658;
      pUStack_f8 = (UnitUI *)0x0;
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uVar48 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        pUStack_ec = (UIClickButton *)PTR__objc_msgSend_012873f4;
        ppppppvStack_e8 =
             (void ******)
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        ppppiStack_e4 = (int ****)PTR__objc_msgSend_012873f4;
        ppppppvStack_e8 =
             (void ******)
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      pNStack_f0 = (NavigationMenuUI *)ppppppvStack_e8;
      puStack_f4 = PTR__objc_msgSend_012873f4;
      pUStack_f8 = (UnitUI *)ppppppvStack_e8;
      (*(code *)PTR__objc_msgSend_012873f4)
                (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uVar17,uVar48);
      return;
    }
    if (iVar24 != *(int *)(iVar18 + 0x24)) {
      return;
    }
    pUStack_ec = (UIClickButton *)puStack_f4;
    iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    ppppppvVar15 = ppppppvStack_e8;
    if (iVar18 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined4 *)0x0) {
      puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
    }
    ppppppvStack_e8 = apvStack_88 + -0x16;
    pUStack_ec = (UIClickButton *)&DAT_00f98a08;
    pUStack_f8 = (UnitUI *)0x8;
    pNStack_f0 = (NavigationMenuUI *)0x8;
    puStack_f4 = (undefined *)(*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
    pUStack_f8 = (UnitUI *)PTR__objc_msgSend_012873f4;
    pUStack_ec = (UIClickButton *)puStack_f4;
    (*(code *)PTR__objc_msgSend_012873f4)
              (ppppppvVar15[-3],PTR_s_retrieveScoresForPlayerId__0135b270,puStack_f4);
    return;
  }
  switch(extraout_r2_05) {
  case (UISliderIAP_UIIAPIcon *)0x0:
    iVar40 = *(int *)(iVar18 + 8);
    iVar27 = 0;
    if (iVar40 != 0) {
      iVar27 = *(int *)(iVar40 + 0x24);
    }
    if (iVar40 == 0 || iVar27 == 0) goto LAB_001e2b00;
    uVar35 = 0;
    goto code_r0x001e2ac0;
  case (UISliderIAP_UIIAPIcon *)0x1:
    iVar40 = *(int *)(iVar18 + 8);
    iVar27 = 0;
    if (iVar40 != 0) {
      iVar27 = *(int *)(iVar40 + 0x24);
    }
    if (iVar40 == 0 || iVar27 == 0) goto LAB_001e2b00;
    uVar35 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar27 + 0x2c) = uVar35;
    return;
  case (UISliderIAP_UIIAPIcon *)0x2:
    pUVar29 = *(UIStateManager **)(iVar18 + 8);
    if (pUVar29 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar18 = 4;
    break;
  case (UISliderIAP_UIIAPIcon *)0x3:
    pUVar29 = *(UIStateManager **)(iVar18 + 8);
    if (pUVar29 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar18 = 3;
    break;
  case (UISliderIAP_UIIAPIcon *)0x4:
    pUVar29 = *(UIStateManager **)(iVar18 + 8);
    if (pUVar29 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar18 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar29,iVar18,false,false,bVar16,(void *)0x0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  arg1 = (IAPUI *)0x0;
  iVar18 = *(int *)puVar9;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar9;
  }
  pvVar28 = *(void **)(*(int *)(iVar18 + 0x50) + 0x9c);
  pUVar39 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (pvVar28 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar28 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar28 + 0x10) <= (int)unaff_r11) {
    if (pIVar32->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_1a8.vModule,0x16);
      (**(code **)UStack_1a8.sDibInfo)(UStack_1a8.vModule,pUVar33);
      __this_04 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar12);
      UISliderIAP::_ctor((UISliderIAP *)__this_04,(void *)0x0);
      puVar8 = PTR_DAT_0127f0f8;
      puVar38 = PTR_DAT_0127c318;
      iStack_238 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  __this_03 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
  UISliderIAP.UIIAPIcon::_ctor(__this_03,(void *)0x0);
  if (__this_03 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            (__this_03,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(__this_03,ui_00,0,9,8,(void *)0x0);
  iVar18 = *(int *)puVar10;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar10;
  }
  iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x18);
  pvVar28 = (void *)0x0;
  if (iVar18 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_1ac = *(void **)(iVar18 + iStack_238);
  pvVar28 = (void *)func_0x00e91990(*(undefined4 *)puVar38,&pvStack_1ac);
  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar30 = System.String::Concat((void *)0x0,*(void **)puVar13,pvVar28,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_03,ui,1,pSVar30,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1cc + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_1a8.monitor = pvStack_1b8;
  UStack_1a8.klass = (void *)auStack_1cc._16_4_;
  UStack_1a8.vFrame = pFStack_1b0;
  UStack_1a8.vAnim = pAStack_1b4;
  iVar18 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x14);
  pvVar28 = (void *)0x0;
  if (iVar18 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar18 + (int)unaff_r11 * 4 + 0x10)) {
    iVar18 = *(int *)puVar10;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar18 = *(int *)puVar10;
    }
    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x14);
    pvVar28 = (void *)0x0;
    if (iVar18 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar30 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar18 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar30 = System.String::Concat((void *)0x0,*(System_String **)puVar14,pSVar30,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(__this_03,ui,1,pSVar30,rct,UStack_1a8.klass);
  }
  arg1 = (IAPUI *)0x0;
  iVar18 = *(int *)puVar10;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar10;
  }
  pvVar28 = *(void **)(*(int *)(iVar18 + 0x50) + 0x20);
  if (pvVar28 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar28 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar30 = *(System_String **)((int)pvVar28 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar30 == (System_String *)0x0) goto LAB_001e36a8;
  iVar18 = System.String::get_Length(pSVar30,(void *)0x0);
  if ((0 < iVar18) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(__this_03,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar18 = *(int *)puVar10;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar10;
  }
  pvVar28 = *(void **)(*(int *)(iVar18 + 0x50) + 0x20);
  if (pvVar28 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar28 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar30 = *(System_String **)((int)pvVar28 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar30 == (System_String *)0x0) goto LAB_001e36a8;
  iVar18 = System.String::get_Length(pSVar30,(void *)0x0);
  if (0 < iVar18) {
    __this_06 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1cc,(int)ui_00,0,0,(void *)0x6);
    UStack_1a8.monitor = (void *)auStack_1cc._4_4_;
    UStack_1a8.klass = (void *)auStack_1cc._0_4_;
    UStack_1a8.vFrame = (Frame *)auStack_1cc._12_4_;
    UStack_1a8.vAnim = (Anim *)auStack_1cc._8_4_;
    iVar18 = *(int *)puVar10;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      __this_06.m_XMin = (float)func_0x00e97f1c();
      __this_06.m_YMin = (float)extraout_var_04._0_4_;
      __this_06.m_Width = (float)extraout_var_04._4_4_;
      __this_06.m_Height = (float)extraout_var_04._8_4_;
      iVar18 = *(int *)puVar10;
    }
    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x1c);
    pvVar28 = (void *)0x0;
    if (iVar18 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_06.m_XMin = (float)func_0x00e89944();
      __this_06.m_YMin = (float)extraout_var_05._0_4_;
      __this_06.m_Width = (float)extraout_var_05._4_4_;
      __this_06.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      __this_06.m_XMin = (float)func_0x00e97f1c();
      __this_06.m_YMin = (float)extraout_var_06._0_4_;
      __this_06.m_Width = (float)extraout_var_06._4_4_;
      __this_06.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar18 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,&UStack_1a8);
    __this_07.m_YMin = (float)extraout_var_07._0_4_;
    __this_07.m_Width = (float)extraout_var_07._4_4_;
    __this_07.m_Height = (float)extraout_var_07._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&UStack_1a8);
    __this_08.m_YMin = (float)extraout_var_08._0_4_;
    __this_08.m_Width = (float)extraout_var_08._4_4_;
    __this_08.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,&UStack_1a8);
    __this_09.m_YMin = (float)extraout_var_09._0_4_;
    __this_09.m_Width = (float)extraout_var_09._4_4_;
    __this_09.m_Height = (float)extraout_var_09._8_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,&UStack_1a8);
    __this_10.m_YMin = (float)extraout_var_10._0_4_;
    __this_10.m_Width = (float)extraout_var_10._4_4_;
    __this_10.m_Height = (float)extraout_var_10._8_4_;
    UStack_1ec._16_8_ = auVar45._0_8_;
    uStack_1d4 = auVar45._8_8_;
    UnityEngine.Rect::_ctor(__this_10,left,top,width,height,&UStack_1ec.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(__this_03,ui,2,pSVar30,__this_10,UStack_1ec.vModule);
    __this_11 = UnitUI::GetModulePositionRect(&UStack_1ec,(int)ui_00,0,0,(void *)0x5);
    UStack_1a8.monitor = UStack_1ec.monitor;
    UStack_1a8.klass = UStack_1ec.klass;
    UStack_1a8.vFrame = UStack_1ec.vFrame;
    UStack_1a8.vAnim = UStack_1ec.vAnim;
    iVar18 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x20);
    pvVar28 = (void *)0x0;
    pUVar39 = &UStack_1a8;
    arg1 = extraout_r0;
    unaff_r10 = &UStack_1a8;
    if (iVar18 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_11.m_XMin = (float)func_0x00e89944();
      __this_11.m_YMin = (float)extraout_var_11._0_4_;
      __this_11.m_Width = (float)extraout_var_11._4_4_;
      __this_11.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar18 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,&UStack_1a8);
    __this_12.m_YMin = (float)extraout_var_12._0_4_;
    __this_12.m_Width = (float)extraout_var_12._4_4_;
    __this_12.m_Height = (float)extraout_var_12._8_4_;
    __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,&UStack_1a8);
    __this_13.m_YMin = (float)extraout_var_13._0_4_;
    __this_13.m_Width = (float)extraout_var_13._4_4_;
    __this_13.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,&UStack_1a8);
    __this_14.m_YMin = (float)extraout_var_14._0_4_;
    __this_14.m_Width = (float)extraout_var_14._4_4_;
    __this_14.m_Height = (float)extraout_var_14._8_4_;
    __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,&UStack_1a8);
    __this_15.m_YMin = (float)extraout_var_15._0_4_;
    __this_15.m_Width = (float)extraout_var_15._4_4_;
    __this_15.m_Height = (float)extraout_var_15._8_4_;
    auStack_20c._16_8_ = auVar45._0_8_;
    auStack_20c._24_8_ = auVar45._8_8_;
    UnityEngine.Rect::_ctor(__this_15,left_00,top_00,width_00,height_00,auStack_20c + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(__this_03,ui,3,pSVar30,__this_15,(void *)auStack_20c._16_4_);
    pvVar28 = extraout_r0_01;
  }
  arg1 = (IAPUI *)0x0;
  pUVar39 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (__this_03->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)__this_03->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)__this_03,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
  if (__this_03->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar42 = UIImage::get_Rect((UIImage *)auStack_20c,__this_03->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(__this_03,UVar42,(void *)auStack_20c._0_4_);
  if (pUVar33 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_1a8.vModule,0x11);
  (**(code **)UStack_1a8.sDibInfo)(UStack_1a8.vModule,__this_03);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_238 = iStack_238 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar18 = *(int *)puVar9;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar9;
  }
  pUVar39 = *(UnitUI **)(*(int *)(iVar18 + 0x50) + 0x9c);
  arg1 = __this_04;
  __this_03 = (UISliderIAP_UIIAPIcon *)puVar10;
  if (pUVar39 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar28 = (void *)(iStack_238 + -4);
  if (pUVar39->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar28 < (int)pUVar39->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_238 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar18 = *(int *)puVar10;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar10;
    }
    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x24);
    pvVar28 = (void *)0x0;
    pUVar39 = (UnitUI *)puVar10;
    arg1 = (IAPUI *)(iStack_238 + 7);
    if (iVar18 == 0) goto LAB_001e36a8;
    __this_03 = (UISliderIAP_UIIAPIcon *)(iStack_238 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= __this_03) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_210 = *(void **)(iVar18 + iStack_238 * 4);
    arg1 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar38,&pvStack_210);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar30 = System.String::Concat((void *)0x0,*(void **)puVar14,arg1,(void *)0x0);
    pvVar28 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar30,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_234 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar17 = auStack_234._20_4_;
    iVar18 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x28);
    pvVar28 = (void *)0x0;
    if (iVar18 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar18 + 0xc) <= __this_03) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_234._16_4_ = *(int *)(iVar18 + iStack_238 * 4) / 1000;
    pvVar36 = (void *)func_0x00e91990(*(undefined4 *)puVar38,auStack_234 + 0x10);
    UVar42.m_YMin = (float)extraout_var_16._0_4_;
    UVar42.m_Width = (float)extraout_var_16._4_4_;
    UVar42.m_Height = (float)extraout_var_16._8_4_;
    UVar42.m_XMin = extraout_s0;
    pvVar28 = (void *)0x0;
    pSVar30 = System.String::Concat
                        ((void *)0x0,*(void **)puVar13,pvVar36,*(void **)puVar8,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar30,UVar42,(void *)uVar17);
    arg1 = (IAPUI *)uVar17;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)__this_03,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)__this_03,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1 = __this_04;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar42 = UIImage::get_Rect((UIImage *)auStack_234,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar42,(void *)auStack_234._0_4_);
    if (__this_04 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_1a8.vModule,0x11,__this_04);
    (**(code **)UStack_1a8.sDibInfo)(UStack_1a8.vModule,unaff_r11);
    iStack_238 = iStack_238 + 1;
    goto LAB_001e349e;
  }
  if (pIVar32->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_1a8.vModule,0x16);
    (**(code **)UStack_1a8.sDibInfo)(UStack_1a8.vModule,__this_04);
    return;
  }
LAB_001e36a8:
  uVar47 = func_0x00e899f0();
  pIVar32 = (IAPUI *)((ulonglong)uVar47 >> 0x20);
  iVar18 = (int)uVar47;
  uStack_2a4 = 0x1e36ad;
  uStack_2c8 = auVar45._0_8_;
  pUStack_2c0 = __this_03;
  pUStack_2bc = unaff_r10;
  pUStack_2b8 = unaff_r11;
  pvStack_2b4 = pvVar28;
  pUStack_2b0 = pUVar39;
  pIStack_2ac = arg1;
  pppppppuStack_2a8 = &pppppppuStack_150;
  if (cRam0141e398 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e398 = '\x01';
  }
  pvStack_30c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_308 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_304 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2e0 = (void *)0x0;
  pvStack_2f0 = (void *)0x0;
  pvStack_300 = (void *)0x0;
  pvStack_310 = (void *)0x0;
  *(char *)(iVar18 + 0x6c) = (char)((ulonglong)uVar47 >> 0x20);
  pvStack_2fc = pvStack_30c;
  pIStack_2f8 = pIStack_308;
  pFStack_2f4 = pFStack_304;
  pvStack_2ec = pvStack_30c;
  pIStack_2e8 = pIStack_308;
  pFStack_2e4 = pFStack_304;
  pvStack_2dc = pvStack_30c;
  pIStack_2d8 = pIStack_308;
  pFStack_2d4 = pFStack_304;
  if (*(int *)(iVar18 + 0x5c) != 0) {
    arg1 = (IAPUI *)0x0;
    puVar20 = &uStack_2d0;
    while( true ) {
      func_0x00e97d5c(puVar20,0x14);
      iVar24 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar24 <= (int)arg1) break;
      if (*(int *)(iVar18 + 0x5c) == 0) goto LAB_001e3b42;
      iVar24 = 0;
      while( true ) {
        func_0x00e97d5c(puVar20,0x1f);
        iVar27 = (*(code *)*puStack_2cc)(uStack_2d0,arg1);
        if (iVar27 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar20,0x14);
        iVar27 = (*(code *)*puStack_2cc)(uStack_2d0);
        if (iVar27 <= iVar24) break;
        if (*(int *)(iVar18 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar20,0x1f);
        iVar27 = (*(code *)*puStack_2cc)(uStack_2d0,arg1);
        if (iVar27 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar20,0x1f);
        pUVar34 = (UIControl *)(*(code *)*puStack_2cc)(uStack_2d0,iVar24);
        if (pUVar34 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar34,false,(void *)0x0);
        if (pIVar32 == arg1) {
          if (*(int *)(iVar18 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar20,0x1f);
          iVar27 = (*(code *)*puStack_2cc)(uStack_2d0,pIVar32);
          if (iVar27 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar20,0x1f);
          pUVar34 = (UIControl *)(*(code *)*puStack_2cc)(uStack_2d0,iVar24);
          if (pUVar34 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar34,true,(void *)0x0);
        }
        iVar24 = iVar24 + 1;
        if (*(int *)(iVar18 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1 = (IAPUI *)((int)&arg1->klass + 1);
      if (*(int *)(iVar18 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar24 = *(int *)(iVar18 + 0x60);
    if (iVar24 != 0) {
      arg1 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar18 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar24 = (*(code *)*puStack_2cc)(uStack_2d0,pIVar32);
    if (iVar24 == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x14);
    uVar17 = (*(code *)*puStack_2cc)(uStack_2d0);
    uVar17 = ___modsi3(arg1,uVar17);
    iVar24 = *(int *)(iVar18 + 0x60);
    if (iVar24 == 0) break;
    if (*(IAPUI **)(iVar24 + 0xc) <= arg1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar18 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar27 = (*(code *)*puStack_2cc)(uStack_2d0,pIVar32);
    if (iVar27 == 0) break;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    pvVar28 = (void *)(*(code *)*puStack_2cc)(uStack_2d0,uVar17);
    if (pvVar28 == (void *)0x0) break;
    UVar42 = UIImage::get_Rect((UIImage *)(auStack_330 + 0x10),pvVar28);
    pUVar26 = *(UIImage **)(iVar24 + (int)arg1 * 4 + 0x10);
    if (pUVar26 == (UIImage *)0x0) break;
    puVar20 = (undefined4 *)0x0;
    UIImage::set_Rect(pUVar26,UVar42,(void *)auStack_330._16_4_);
    iVar24 = *(int *)(iVar18 + 0x60);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (iVar24 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar24 + 0xc) <= (int)arg1) {
      if (*(UISliderIAP **)(iVar18 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar18 + 0x68),(void *)0x0);
        pRVar25 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar25 != (Res2DManager *)0x0) {
          puVar20 = pRVar25->vUI;
        }
        if (pRVar25 != (Res2DManager *)0x0 && puVar20 != (undefined4 *)0x0) {
          if ((uint)puVar20[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar18 + 100) == 0) goto LAB_001e39ac;
          iStack_354 = puVar20[0x19];
          arg1 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2d0,0x14);
    iVar24 = (*(code *)*puStack_2cc)(uStack_2d0);
    if (iVar24 <= (int)arg1) goto LAB_001e39b0;
    if (*(int *)(iVar18 + 100) == 0) goto LAB_001e3b42;
    iVar40 = *(int *)(iVar18 + 0x68);
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar27 = (*(code *)*puStack_2cc)(uStack_2d0,pIVar32);
    iVar24 = extraout_r2_07;
    if (iVar27 != 0) {
      iVar24 = *(int *)(iVar27 + 0x3c);
    }
    if (iVar27 == 0 || iVar24 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2d0,0x1f);
    uVar17 = (*(code *)*puStack_2cc)(uStack_2d0,arg1);
    if (iVar40 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2d0,0x11,iVar40);
    (*(code *)*puStack_2cc)(uStack_2d0,uVar17);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (*(int *)(iVar18 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2d0,0x1f);
    iVar27 = (*(code *)*puStack_2cc)(uStack_2d0,pIVar32);
    iVar24 = extraout_r2_06;
    if (iVar27 != 0) {
      iVar24 = *(int *)(iVar27 + 0x3c);
    }
    if (iVar27 == 0 || iVar24 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_354 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_330,iStack_354,0,0,(void *)0x2);
    pvStack_2e0 = (void *)auStack_330._0_4_;
    pvStack_2dc = (void *)auStack_330._4_4_;
    pIStack_2d8 = (IAPUI *)auStack_330._8_4_;
    pFStack_2d4 = (Frame *)auStack_330._12_4_;
    if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
      UVar42 = UIImage::get_Rect((UIImage *)(auStack_350 + 0x10),*(void **)(iVar18 + 0x48));
      pvStack_300 = (void *)auStack_350._16_4_;
      pvStack_2fc = pvStack_33c;
      pIStack_2f8 = pIStack_338;
      pFStack_2f4 = pFStack_334;
      UnityEngine.Rect::get_y(UVar42,&pvStack_300);
      if (*(void **)(iVar18 + 0x48) != (void *)0x0) {
        UVar42 = UIImage::get_Rect((UIImage *)auStack_350,*(void **)(iVar18 + 0x48));
        pvStack_310 = (void *)auStack_350._0_4_;
        pvStack_30c = (void *)auStack_350._4_4_;
        pIStack_308 = (IAPUI *)auStack_350._8_4_;
        pFStack_304 = (Frame *)auStack_350._12_4_;
        __this_16.m_XMin = UnityEngine.Rect::get_height(UVar42,&pvStack_310);
        __this_16.m_YMin = (float)extraout_var_17._0_4_;
        __this_16.m_Width = (float)extraout_var_17._4_4_;
        __this_16.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_16,&pvStack_2e0);
        puVar38 = PTR_DAT_0127ccd8;
        auVar43._12_4_ = 0;
        auVar43._0_12_ = extraout_var_18;
        auVar43 = auVar43 << 0x20;
        iVar24 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar43 = auVar1 << 0x20;
          iVar24 = *(int *)puVar38;
        }
        uVar46 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1 = *(IAPUI **)(*(int *)(iVar24 + 0x50) + 8);
        uVar47 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar46 = FloatVectorAdd(uVar46,0x41f0000041f00000,2);
        uVar47 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar47,2);
        __this_17._8_8_ = auVar43._8_8_;
        __this_17._0_8_ = FloatVectorSub(uVar47,uVar46,2,0x20);
        UnityEngine.Rect::get_height(__this_17,&pvStack_2e0);
        auVar44._4_12_ = extraout_var_20;
        auVar44._0_4_ = 0x42700000;
        __this_18._8_8_ = extraout_var_20._4_8_;
        __this_18._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar44._0_8_,2);
        UnityEngine.Rect::_ctor(__this_18,left_01,top_01,width_01,height_01,&pvStack_2f0);
        if (*(UISliderIAP **)(iVar18 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar18 + 0x68),__this_18,pvStack_2f0);
          UnityEngine.Rect::get_width(__this_18,&pvStack_2e0);
          pUVar33 = *(UISliderIAP **)(iVar18 + 0x68);
          pvVar28 = extraout_r2_08;
          if (pUVar33 != (UISliderIAP *)0x0) {
            pvVar28 = pUVar33->m_IAPIcons;
          }
          if (pUVar33 != (UISliderIAP *)0x0 && pvVar28 != (void *)0x0) {
            auVar45._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2d0,0x14);
            uVar17 = (*(code *)*puStack_2cc)(uStack_2d0);
            arg1 = pIStack_2e8;
            uVar47 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
            uVar47 = FloatVectorMult(auVar45._0_8_,uVar47,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar33,(float)uVar47,(float)((ulonglong)uVar47 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar18 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar18 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1;
  if (cRam0141e498 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar17;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar38 = PTR_DAT_0127ee68;
  iVar18 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar38;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar18 + 0x50);
  return;
}



// void ExtraUI__Init (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de3d8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Init(ExtraUI *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  void *****pppppvVar15;
  bool bVar16;
  UnityEngine_Mesh *__this_01;
  undefined4 uVar17;
  UIStateManager *pUVar18;
  UIManager *pUVar19;
  GameApp *pGVar20;
  UserState *pUVar21;
  int iVar22;
  int iVar23;
  Res2DManager *pRVar24;
  UIImage *pUVar25;
  int iVar26;
  ExtraUI *__this_02;
  void *pvVar27;
  System_String *pSVar28;
  uint uVar29;
  IAPUI *pIVar30;
  UISliderIAP *pUVar31;
  UnitUI *ui;
  UISliderIAP_UIIAPIcon *__this_03;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_04;
  UIControl *pUVar32;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined1 uVar33;
  void *method_00;
  void *method_01;
  void *pvVar34;
  void *method_02;
  void *extraout_r1;
  code *extraout_r2;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  UISliderIAP_UIIAPIcon *extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  float fVar35;
  NavigationMenuUI *__this_05;
  undefined *puVar36;
  UnitUI *pUVar37;
  undefined4 *puVar38;
  int iVar39;
  UIClickButton *unaff_r6;
  UIClickButton *pUVar40;
  IAPUI *arg1;
  UnitUI *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar41;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_18 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_20 [12];
  undefined1 auVar43 [16];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar44 [16];
  undefined8 uVar45;
  UnityEngine_Rect rct_00;
  undefined8 uVar46;
  int iStack_344;
  undefined1 auStack_340 [20];
  void *pvStack_32c;
  IAPUI *pIStack_328;
  Frame *pFStack_324;
  undefined1 auStack_320 [32];
  void *pvStack_300;
  void *pvStack_2fc;
  IAPUI *pIStack_2f8;
  Frame *pFStack_2f4;
  void *pvStack_2f0;
  void *pvStack_2ec;
  IAPUI *pIStack_2e8;
  Frame *pFStack_2e4;
  void *pvStack_2e0;
  void *pvStack_2dc;
  IAPUI *pIStack_2d8;
  Frame *pFStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  IAPUI *pIStack_2c8;
  Frame *pFStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined8 uStack_2b8;
  UISliderIAP_UIIAPIcon *pUStack_2b0;
  UnitUI *pUStack_2ac;
  UISliderIAP_UIIAPIcon *pUStack_2a8;
  void *pvStack_2a4;
  UnitUI *pUStack_2a0;
  IAPUI *pIStack_29c;
  undefined4 *******pppppppuStack_298;
  undefined4 uStack_294;
  int iStack_228;
  undefined1 auStack_224 [36];
  void *pvStack_200;
  undefined1 auStack_1fc [32];
  UnitUI UStack_1dc;
  undefined8 uStack_1c4;
  undefined1 auStack_1bc [20];
  void *pvStack_1a8;
  Anim *pAStack_1a4;
  Frame *pFStack_1a0;
  void *pvStack_19c;
  UnitUI UStack_198;
  undefined4 *******pppppppuStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  IAPUI *pIStack_12c;
  undefined4 uStack_128;
  undefined *puStack_124;
  int ******ppppppiStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  int ******ppppppiStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  void ******ppppppvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  UnitUI *pUStack_e4;
  undefined *puStack_e0;
  NavigationMenuUI *pNStack_dc;
  UIClickButton *pUStack_d8;
  void *****pppppvStack_d4;
  void ****ppppvStack_d0;
  undefined4 uVar47;
  void ****ppppvStack_84;
  undefined4 uStack_80;
  void *apvStack_74 [3];
  UnitUI *pUStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  float in_stack_ffffffcc;
  undefined4 *puStack_30;
  void *pvStack_2c;
  void ***pppvStack_24;
  void *pvStack_20;
  ExtraUI *pEStack_1c;
  void **ppvStack_18;
  void *pvStack_14;
  
  if (cRam0141e368 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141e368 = '\x01';
  }
  __this->state = 0;
  pUVar18 = __this->stateMgr;
  pUVar19 = (UIManager *)0x0;
  if (pUVar18 != (UIStateManager *)0x0) {
    pUVar19 = pUVar18->m_UIManager;
  }
  if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar19,true,(void *)0x0);
    pUVar18 = __this->stateMgr;
    pUVar19 = (UIManager *)0x0;
    if (pUVar18 != (UIStateManager *)0x0) {
      pUVar19 = pUVar18->m_UIManager;
    }
    if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar19,__this,(void *)0x0);
      pUVar18 = __this->stateMgr;
      pUVar19 = (UIManager *)0x0;
      if (pUVar18 != (UIStateManager *)0x0) {
        pUVar19 = pUVar18->m_UIPopupManager;
      }
      if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar19,__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar20 != (GameApp *)0x0) {
          pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0);
          __this->userState = pUVar21;
          return;
        }
      }
    }
  }
  iVar22 = func_0x00e899f0();
  pvStack_14 = (void *)0x1e247f;
  iVar23 = *(int *)(iVar22 + 8);
  pUVar19 = (UIManager *)0x0;
  if (iVar23 != 0) {
    pUVar19 = *(UIManager **)(iVar23 + 0x24);
  }
  pEStack_1c = __this;
  ppvStack_18 = apvStack_54 + 0x13;
  if (iVar23 != 0 && pUVar19 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar19,(void *)0x0);
    iVar23 = *(int *)(iVar22 + 8);
    iVar22 = 0;
    if (iVar23 != 0) {
      iVar22 = *(int *)(iVar23 + 0x28);
    }
    if (iVar23 != 0 && iVar22 != 0) {
      if (*(int *)(iVar22 + 0x28) != 0) {
        func_0x00e97d5c(&pvStack_20,0x1f);
        (*pEStack_1c->klass)(pvStack_20);
        return;
      }
      iVar22 = func_0x00e899f0(iVar22,0);
      pppvStack_24 = (void ***)0x100e4f;
      iVar22 = *(int *)(iVar22 + 0x1c);
      if (iVar22 == 0) {
        iVar22 = func_0x00e899f0();
      }
      if (*(int *)(iVar22 + 0x1c) != 0) {
        func_0x00e97d5c(apvStack_54 + 8,0x1f);
        (*(code *)*puStack_30)(in_stack_ffffffcc);
        if ((*(UnityEngine_MeshFilter **)(iVar22 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_01 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar22 + 0x14),(void *)0x0),
           __this_01 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_01,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar22 = func_0x00e899f0();
  pvStack_20 = (void *)0x1e24b3;
  __this_05 = (NavigationMenuUI *)0x141e36c;
  pppvStack_24 = &ppvStack_18;
  if (cRam0141e36c == '\0') {
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar17;
    uVar17 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar17;
    uVar17 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar17;
    cRam0141e36c = '\x01';
  }
  iVar23 = *(int *)(iVar22 + 8);
  pUVar19 = (UIManager *)0x0;
  if (iVar23 != 0) {
    pUVar19 = *(UIManager **)(iVar23 + 0x24);
  }
  if (iVar23 != 0 && pUVar19 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar19,(void *)0x0);
    iVar23 = *(int *)(iVar22 + 8);
    pUVar19 = (UIManager *)0x0;
    if (iVar23 != 0) {
      pUVar19 = *(UIManager **)(iVar23 + 0x28);
    }
    if (iVar23 != 0 && pUVar19 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar19,(void *)0x0);
      pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar24 != (Res2DManager *)0x0) {
        __this_05 = pRVar24->vUI;
      }
      if (pRVar24 != (Res2DManager *)0x0 && __this_05 != (NavigationMenuUI *)0x0) {
        if ((uint)__this_05->m_Id < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = (UnitUI *)(__this_05->m_ClipRect).m_Width;
        pUVar25 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar25,(void *)0x0);
        *(UIImage **)(iVar22 + 0x1c) = pUVar25;
        __this_05 = (NavigationMenuUI *)PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (UIClickButton *)0x0;
        if (pUVar25 != (UIImage *)0x0) {
          unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
          UIImage::AddObject(pUVar25,unaff_r8,0,(void *)**(undefined4 **)(*(int *)__this_05 + 0x50),
                             (void *)0x0);
          pUVar25 = *(UIImage **)(iVar22 + 0x1c);
          unaff_r6 = (UIClickButton *)0x0;
          if (pUVar25 != (UIImage *)0x0) {
            UVar41 = UIImage::GetObjectRect((UIImage *)apvStack_54,pUVar25);
            UIImage::set_Rect(pUVar25,UVar41,apvStack_54[0]);
            unaff_r10 = (UnitUI *)PTR_DAT_0127d890;
            unaff_r6 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,(void *)0x0);
            *(UIClickButton **)(iVar22 + 0x20) = unaff_r6;
            if (unaff_r6 != (UIClickButton *)0x0) {
              unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)unaff_r6,0,unaff_r8,0,
                         *(void **)(*(int *)(*(int *)__this_05 + 0x50) + 4),(void *)0x0);
              if (*(UIButtonBase **)(iVar22 + 0x20) != (UIButtonBase *)0x0) {
                UIButtonBase::AddObject
                          (*(UIButtonBase **)(iVar22 + 0x20),1,unaff_r8,0,
                           *(void **)(*(int *)(*(int *)__this_05 + 0x50) + 8),(void *)0x0);
                pUVar40 = *(UIClickButton **)(iVar22 + 0x20);
                unaff_r6 = (UIClickButton *)0x0;
                if (pUVar40 != (UIClickButton *)0x0) {
                  unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                  UVar41 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)apvStack_64,(int)pUVar40,(void *)0x0);
                  UIClickButton::set_Rect(pUVar40,UVar41,apvStack_64[0]);
                  unaff_r6 = (UIClickButton *)func_0x00e919f4(unaff_r10->klass);
                  UIClickButton::_ctor(unaff_r6,(void *)0x0);
                  *(UIClickButton **)(iVar22 + 0x24) = unaff_r6;
                  if (unaff_r6 != (UIClickButton *)0x0) {
                    unaff_r10 = *(UnitUI **)(*(int *)(*(int *)__this_05 + 0x50) + 0xc);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)unaff_r6,0,unaff_r8,0,unaff_r10,(void *)0x0);
                    if (*(UIButtonBase **)(iVar22 + 0x24) != (UIButtonBase *)0x0) {
                      unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                      unaff_r10 = *(UnitUI **)(*(int *)(*(int *)__this_05 + 0x50) + 0x10);
                      UIButtonBase::AddObject
                                (*(UIButtonBase **)(iVar22 + 0x24),1,unaff_r8,0,unaff_r10,
                                 (void *)0x0);
                      pUVar40 = *(UIClickButton **)(iVar22 + 0x24);
                      __this_05 = (NavigationMenuUI *)0x0;
                      if (pUVar40 != (UIClickButton *)0x0) {
                        UVar41 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_74,(int)pUVar40,(void *)0x0);
                        UIClickButton::set_Rect(pUVar40,UVar41,apvStack_74[0]);
                        unaff_r6 = *(UIClickButton **)(iVar22 + 8);
                        __this_05 = (NavigationMenuUI *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                        __this_05->stateMgr = (UIStateManager *)unaff_r6;
                        *(NavigationMenuUI **)(iVar22 + 0x14) = __this_05;
                        unaff_r10 = pUStack_68;
                        if (__this_05 != (NavigationMenuUI *)0x0) {
                          NavigationBarUI::Create((NavigationBarUI *)__this_05,method_00);
                          if ((*(NavigationBarUI **)(iVar22 + 0x14) != (NavigationBarUI *)0x0) &&
                             (NavigationBarUI::SetTitle
                                        (*(NavigationBarUI **)(iVar22 + 0x14),
                                         *(System_String **)PTR_DAT_0127f0e4,method_03),
                             *(int *)(iVar22 + 0x14) != 0)) {
                            func_0x00e97d5c(&fStack_44,0xe);
                            (*(code *)*puStack_40)(fStack_44);
                            iVar26 = *(int *)(iVar22 + 8);
                            iVar23 = extraout_r2_00;
                            if (iVar26 != 0) {
                              iVar23 = *(int *)(iVar26 + 0x24);
                            }
                            if (iVar26 != 0 && iVar23 != 0) {
                              __this_05 = *(NavigationMenuUI **)(iVar22 + 0x1c);
                              func_0x00e97d5c(&fStack_44,6);
                              (*(code *)*puStack_40)(fStack_44,__this_05);
                              iVar26 = *(int *)(iVar22 + 8);
                              iVar23 = extraout_r2_01;
                              if (iVar26 != 0) {
                                iVar23 = *(int *)(iVar26 + 0x24);
                              }
                              if (iVar26 != 0 && iVar23 != 0) {
                                __this_05 = *(NavigationMenuUI **)(iVar22 + 0x14);
                                func_0x00e97d5c(&fStack_44,6);
                                (*(code *)*puStack_40)(fStack_44,__this_05);
                                iVar26 = *(int *)(iVar22 + 8);
                                iVar23 = extraout_r2_02;
                                if (iVar26 != 0) {
                                  iVar23 = *(int *)(iVar26 + 0x24);
                                }
                                if (iVar26 != 0 && iVar23 != 0) {
                                  __this_05 = *(NavigationMenuUI **)(iVar22 + 0x20);
                                  func_0x00e97d5c(&fStack_44,6);
                                  (*(code *)*puStack_40)(fStack_44,__this_05);
                                  iVar26 = *(int *)(iVar22 + 8);
                                  iVar23 = extraout_r2_03;
                                  if (iVar26 != 0) {
                                    iVar23 = *(int *)(iVar26 + 0x24);
                                  }
                                  if (iVar26 != 0 && iVar23 != 0) {
                                    uVar17 = *(undefined4 *)(iVar22 + 0x24);
                                    func_0x00e97d5c(&fStack_44,6);
                                    (*(code *)*puStack_40)(fStack_44,uVar17);
                                    unaff_r6 = *(UIClickButton **)(iVar22 + 8);
                                    __this_05 = (NavigationMenuUI *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                                    __this_05->stateMgr = (UIStateManager *)unaff_r6;
                                    *(NavigationMenuUI **)(iVar22 + 0x18) = __this_05;
                                    if ((__this_05 != (NavigationMenuUI *)0x0) &&
                                       (NavigationMenuUI::Create(__this_05,method_01),
                                       *(int *)(iVar22 + 0x18) != 0)) {
                                      func_0x00e97d5c(&fStack_44,0xe);
                                      (*(code *)*puStack_40)(fStack_44);
                                      iVar26 = *(int *)(iVar22 + 8);
                                      iVar23 = extraout_r2_04;
                                      if (iVar26 != 0) {
                                        iVar23 = *(int *)(iVar26 + 0x28);
                                      }
                                      if (iVar26 != 0 && iVar23 != 0) {
                                        uVar17 = *(undefined4 *)(iVar22 + 0x18);
                                        func_0x00e97d5c(&fStack_44,6);
                                        (*(code *)*puStack_40)(fStack_44,uVar17);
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
            }
          }
        }
      }
    }
  }
  __this_02 = (ExtraUI *)func_0x00e899f0();
  uStack_80 = 0x1e286b;
  fVar35 = 3.561168e-38;
  ppppvStack_84 = &pppvStack_24;
  if (cRam0141e370 == '\0') {
    uVar17 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar17;
    cRam0141e370 = '\x01';
  }
  if (__this_02->state != 2) {
    if (__this_02->state == 0) {
      __this_02->state = 2;
      Create(__this_02,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar27 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar27 != (void *)0x0) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)pvVar27 + 0x2c);
    unaff_r8 = (UnitUI *)0x0;
    do {
      if ((int)*(UnitUI **)((int)pvVar27 + 0xc) <= (int)unaff_r8) {
        return;
      }
      if (*(UnitUI **)((int)pvVar27 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_02->stateMgr == (UIStateManager *)0x0) break;
      auVar6 = *(undefined1 (*) [12])&unaff_r11[-1].m_originalOffset.y;
      unaff_r10 = (UnitUI *)unaff_r11[-1].m_decorateOffset.x;
      unaff_r6 = (UIClickButton *)unaff_r11[-1].m_TouchFingerId;
      __this_05 = (NavigationMenuUI *)unaff_r11[-1].m_size;
      fVar35 = unaff_r11[-1].m_decorateOffset.y;
      uVar2 = unaff_r11[-0xffffffff00000001].m_decorateOffset.x;
      uVar3 = unaff_r11[-0xffffffff00000001].m_decorateOffset.y;
      touch.deltaPosition.y = (float)uVar3;
      touch.deltaPosition.x = (float)uVar2;
      uVar4 = unaff_r11[-0xffffffff00000001].m_size;
      uVar5 = unaff_r11[-0xffffffff00000001].m_TouchFingerId;
      touch.tapCount = uVar5;
      touch.deltaTime = (float)uVar4;
      pvVar34 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_02->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar18 = __this_02->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 == (UIStateManager *)0x0 || pUVar19 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar34;
        touch._0_12_ = auVar6;
        UIManager::HandleInput(pUVar19,touch,(void *)0x0);
      }
      unaff_r11 = (UISliderIAP_UIIAPIcon *)&unaff_r11->m_Visible;
      unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar46 = func_0x00e899f0();
  iVar23 = (int)((ulonglong)uVar46 >> 0x20);
  iVar22 = (int)uVar46;
  ppppvStack_d0 = (void ****)(HandleEvent + 1);
  puVar36 = (undefined *)0x141e374;
  pUStack_e4 = unaff_r8;
  puStack_e0 = (undefined *)fVar35;
  pNStack_dc = __this_05;
  pUStack_d8 = unaff_r6;
  pppppvStack_d4 = &ppppvStack_84;
  if (cRam0141e374 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar17;
    cRam0141e374 = '\x01';
  }
  if (iVar23 == *(int *)(iVar22 + 0x14)) {
    pSVar28 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar28 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_f8 = 0x1e2b05;
      uStack_104 = 0x141e374;
      iStack_108 = iVar22;
      iStack_100 = iVar23;
      ppppppvStack_fc = &pppppvStack_d4;
      if (cRam0141e37c == '\0') {
        uVar17 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
        uVar17 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
        cRam0141e37c = '\x01';
      }
      puVar7 = PTR_DAT_0127ca38;
      uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar17);
      iVar22 = func_0x00e860a0(uVar17,1);
      if (iVar22 != 0) {
        if (*(int *)(iVar22 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar36 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar22 + 0x10) = 1;
        **(int **)(*(int *)puVar36 + 0x50) = iVar22;
        uVar17 = *(undefined4 *)puVar7;
        func_0x00e87108(uVar17);
        iVar22 = func_0x00e860a0(uVar17,2);
        if (iVar22 != 0) {
          uVar29 = *(uint *)(iVar22 + 0xc);
          if (uVar29 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar29 = *(uint *)(iVar22 + 0xc);
          }
          *(undefined1 *)(iVar22 + 0x10) = 0xb;
          if (uVar29 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar22 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar36 + 0x50) + 4) = iVar22;
          uVar17 = *(undefined4 *)puVar7;
          func_0x00e87108(uVar17);
          iVar22 = func_0x00e860a0(uVar17,2);
          if (iVar22 != 0) {
            uVar29 = *(uint *)(iVar22 + 0xc);
            if (uVar29 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar29 = *(uint *)(iVar22 + 0xc);
            }
            *(undefined1 *)(iVar22 + 0x10) = 0xc;
            if (uVar29 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar22 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar36 + 0x50) + 8) = iVar22;
            *(undefined1 *)(*(int *)(*(int *)puVar36 + 0x50) + 0xc) = 0xd;
            uVar17 = *(undefined4 *)puVar7;
            func_0x00e87108(uVar17);
            iVar22 = func_0x00e860a0(uVar17,2);
            if (iVar22 != 0) {
              uVar29 = *(uint *)(iVar22 + 0xc);
              if (uVar29 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar29 = *(uint *)(iVar22 + 0xc);
              }
              *(undefined1 *)(iVar22 + 0x10) = 0x10;
              if (uVar29 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar22 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar36 + 0x50) + 0x10) = iVar22;
              uVar17 = *(undefined4 *)puVar7;
              func_0x00e87108(uVar17);
              iVar22 = func_0x00e860a0(uVar17,2);
              if (iVar22 != 0) {
                uVar29 = *(uint *)(iVar22 + 0xc);
                if (uVar29 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar29 = *(uint *)(iVar22 + 0xc);
                }
                *(undefined1 *)(iVar22 + 0x10) = 0x10;
                if (uVar29 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar22 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar36 + 0x50) + 0x14) = iVar22;
                *(undefined4 *)(*(int *)(*(int *)puVar36 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      pIVar30 = (IAPUI *)func_0x00e899f0();
      uStack_10c = 0x1e2c99;
      uStack_118 = 0;
      puStack_114 = puVar36;
      ppppppiStack_110 = (int ******)&ppppppvStack_fc;
      if (cRam0141e380 == '\0') {
        uVar17 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
        uVar17 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar17;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar20 != (GameApp *)0x0) {
        GameApp::DestoryNetWorkIAP(pGVar20,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
        pUVar18 = pIVar30->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar19,true,(void *)0x0);
          if (pIVar30->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar30->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar30,method_02);
            UIPanelX::Clear((UIPanelX *)pIVar30,(void *)0x0);
            pIVar30->m_Visible = false;
            return;
          }
        }
      }
      iVar22 = func_0x00e899f0();
      uStack_11c = 0x1e2d61;
      puStack_124 = puVar7;
      uStack_128 = 0x141e380;
      pIStack_12c = pIVar30;
      ppppppiStack_120 = (int ******)&ppppppiStack_110;
      if (*(int *)(iVar22 + 100) != 0) {
        pUVar37 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_134,0x14);
          iVar23 = (*(code *)*puStack_130)(uStack_134);
          if (*(int *)(iVar22 + 100) == 0) {
LAB_001e2dc2:
            uVar46 = func_0x00e899f0();
            puVar36 = (undefined *)((ulonglong)uVar46 >> 0x20);
            pIVar30 = (IAPUI *)uVar46;
            uStack_138 = 0x1e2dc7;
            pvVar27 = (void *)0x141e390;
            pppppppuStack_13c = &ppppppiStack_120;
            if (cRam0141e390 == '\0') {
              uVar17 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar17;
              uVar17 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar17;
              uVar17 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
              uVar17 = func_0x00e8e7f8(9);
              pUVar37 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar17;
              uVar17 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar17;
              uVar17 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
              uVar17 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
              uVar17 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar17;
              uVar17 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
              uVar17 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
              uVar17 = func_0x00e8f1d0(0x4c7);
              puVar36 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar17;
            }
            auVar44 = (undefined1  [16])0x0;
            UStack_198.klass = (void *)0x0;
            UStack_198.monitor = (void *)0x0;
            UStack_198.vAnim = (Anim *)0x0;
            UStack_198.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar30,puVar36);
            pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar24 != (Res2DManager *)0x0) {
              pvVar27 = pRVar24->vUI;
            }
            arg1 = pIVar30;
            __this_03 = extraout_r2_05;
            if (pRVar24 == (Res2DManager *)0x0 || pvVar27 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar27 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar27 + 100);
            pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar24 != (Res2DManager *)0x0) {
              pvVar27 = pRVar24->vUI;
            }
            __this_03 = extraout_r2_05;
            unaff_r10 = ui_00;
            if (pRVar24 == (Res2DManager *)0x0 || pvVar27 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar27 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar12 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar27 + 0x54);
            pUVar31 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar31,(void *)0x0);
            puVar14 = PTR_DAT_0127f0f0;
            puVar13 = PTR_DAT_0127f0a8;
            puVar11 = PTR_DAT_0127ef8c;
            puVar10 = PTR_DAT_0127ccd8;
            puVar9 = PTR_DAT_0127cb44;
            puVar8 = PTR_DAT_0127ca98;
            puVar7 = PTR_DAT_0127c380;
            puVar36 = PTR_DAT_0127c378;
            iStack_228 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            __this_03 = extraout_r2_05;
            goto LAB_001e2ffa;
          }
          if (iVar23 <= (int)pUVar37) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_134,0x1f);
          pUVar31 = (UISliderIAP *)(*(code *)*puStack_130)(uStack_134,pUVar37);
          if (pUVar31 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar31,(void *)0x0);
          pUVar37 = (UnitUI *)((int)&pUVar37->klass + 1);
        } while (*(int *)(iVar22 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_134,0x17);
      (*(code *)*puStack_130)(uStack_134);
      return;
    }
    bVar16 = System.String::Equals(pSVar28,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar18 = *(UIStateManager **)(iVar22 + 8);
    iVar22 = 0;
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar16) {
      func_0x00e97d5c(&uStack_ec,7,pUVar18);
      (*(code *)*puStack_e8)(uStack_ec);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      return;
    }
    iVar22 = UIStateManager::FrGetPreviousPhase(pUVar18,(void *)0x0);
    bVar16 = false;
    goto code_r0x001e2a90;
  }
  if (iVar23 != *(int *)(iVar22 + 0x18)) {
    if (iVar23 == *(int *)(iVar22 + 0x20)) {
      iVar22 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar22 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      pppppvStack_d4 = apvStack_74 + -0x16;
      pUStack_d8 = (UIClickButton *)&DAT_00f99658;
      pUStack_e4 = (UnitUI *)0x0;
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uVar47 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        pUStack_d8 = (UIClickButton *)PTR__objc_msgSend_012873f4;
        pppppvStack_d4 =
             (void *****)
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        ppppvStack_d0 = (void ****)PTR__objc_msgSend_012873f4;
        pppppvStack_d4 =
             (void *****)
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      pNStack_dc = (NavigationMenuUI *)pppppvStack_d4;
      puStack_e0 = PTR__objc_msgSend_012873f4;
      pUStack_e4 = (UnitUI *)pppppvStack_d4;
      (*(code *)PTR__objc_msgSend_012873f4)
                (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uVar17,uVar47);
      return;
    }
    if (iVar23 != *(int *)(iVar22 + 0x24)) {
      return;
    }
    pUStack_d8 = (UIClickButton *)puStack_e0;
    iVar22 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    pppppvVar15 = pppppvStack_d4;
    if (iVar22 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined4 *)0x0) {
      puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
    }
    pppppvStack_d4 = apvStack_74 + -0x16;
    pUStack_d8 = (UIClickButton *)&DAT_00f98a08;
    pUStack_e4 = (UnitUI *)0x8;
    pNStack_dc = (NavigationMenuUI *)0x8;
    puStack_e0 = (undefined *)(*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
    pUStack_e4 = (UnitUI *)PTR__objc_msgSend_012873f4;
    pUStack_d8 = (UIClickButton *)puStack_e0;
    (*(code *)PTR__objc_msgSend_012873f4)
              (pppppvVar15[-3],PTR_s_retrieveScoresForPlayerId__0135b270,puStack_e0);
    return;
  }
  switch(extraout_r2_05) {
  case (UISliderIAP_UIIAPIcon *)0x0:
    iVar39 = *(int *)(iVar22 + 8);
    iVar26 = 0;
    if (iVar39 != 0) {
      iVar26 = *(int *)(iVar39 + 0x24);
    }
    if (iVar39 == 0 || iVar26 == 0) goto LAB_001e2b00;
    uVar33 = 0;
    goto code_r0x001e2ac0;
  case (UISliderIAP_UIIAPIcon *)0x1:
    iVar39 = *(int *)(iVar22 + 8);
    iVar26 = 0;
    if (iVar39 != 0) {
      iVar26 = *(int *)(iVar39 + 0x24);
    }
    if (iVar39 == 0 || iVar26 == 0) goto LAB_001e2b00;
    uVar33 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar26 + 0x2c) = uVar33;
    return;
  case (UISliderIAP_UIIAPIcon *)0x2:
    pUVar18 = *(UIStateManager **)(iVar22 + 8);
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar22 = 4;
    break;
  case (UISliderIAP_UIIAPIcon *)0x3:
    pUVar18 = *(UIStateManager **)(iVar22 + 8);
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar22 = 3;
    break;
  case (UISliderIAP_UIIAPIcon *)0x4:
    pUVar18 = *(UIStateManager **)(iVar22 + 8);
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar22 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar18,iVar22,false,false,bVar16,(void *)0x0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  arg1 = (IAPUI *)0x0;
  iVar22 = *(int *)puVar9;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar9;
  }
  pvVar27 = *(void **)(*(int *)(iVar22 + 0x50) + 0x9c);
  pUVar37 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (pvVar27 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar27 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar27 + 0x10) <= (int)unaff_r11) {
    if (pIVar30->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_198.vModule,0x16);
      (**(code **)UStack_198.sDibInfo)(UStack_198.vModule,pUVar31);
      __this_04 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar12);
      UISliderIAP::_ctor((UISliderIAP *)__this_04,(void *)0x0);
      puVar8 = PTR_DAT_0127f0f8;
      puVar36 = PTR_DAT_0127c318;
      iStack_228 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  __this_03 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
  UISliderIAP.UIIAPIcon::_ctor(__this_03,(void *)0x0);
  if (__this_03 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            (__this_03,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(__this_03,ui_00,0,9,8,(void *)0x0);
  iVar22 = *(int *)puVar10;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar10;
  }
  iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x18);
  pvVar27 = (void *)0x0;
  if (iVar22 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_19c = *(void **)(iVar22 + iStack_228);
  pvVar27 = (void *)func_0x00e91990(*(undefined4 *)puVar36,&pvStack_19c);
  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar28 = System.String::Concat((void *)0x0,*(void **)puVar13,pvVar27,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_03,ui,1,pSVar28,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1bc + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_198.monitor = pvStack_1a8;
  UStack_198.klass = (void *)auStack_1bc._16_4_;
  UStack_198.vFrame = pFStack_1a0;
  UStack_198.vAnim = pAStack_1a4;
  iVar22 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x14);
  pvVar27 = (void *)0x0;
  if (iVar22 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar22 + (int)unaff_r11 * 4 + 0x10)) {
    iVar22 = *(int *)puVar10;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar22 = *(int *)puVar10;
    }
    iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x14);
    pvVar27 = (void *)0x0;
    if (iVar22 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar28 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar22 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar28 = System.String::Concat((void *)0x0,*(System_String **)puVar14,pSVar28,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(__this_03,ui,1,pSVar28,rct,UStack_198.klass);
  }
  arg1 = (IAPUI *)0x0;
  iVar22 = *(int *)puVar10;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar10;
  }
  pvVar27 = *(void **)(*(int *)(iVar22 + 0x50) + 0x20);
  if (pvVar27 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar27 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar28 = *(System_String **)((int)pvVar27 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar28 == (System_String *)0x0) goto LAB_001e36a8;
  iVar22 = System.String::get_Length(pSVar28,(void *)0x0);
  if ((0 < iVar22) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(__this_03,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar22 = *(int *)puVar10;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar10;
  }
  pvVar27 = *(void **)(*(int *)(iVar22 + 0x50) + 0x20);
  if (pvVar27 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar27 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar28 = *(System_String **)((int)pvVar27 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar28 == (System_String *)0x0) goto LAB_001e36a8;
  iVar22 = System.String::get_Length(pSVar28,(void *)0x0);
  if (0 < iVar22) {
    __this_06 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1bc,(int)ui_00,0,0,(void *)0x6);
    UStack_198.monitor = (void *)auStack_1bc._4_4_;
    UStack_198.klass = (void *)auStack_1bc._0_4_;
    UStack_198.vFrame = (Frame *)auStack_1bc._12_4_;
    UStack_198.vAnim = (Anim *)auStack_1bc._8_4_;
    iVar22 = *(int *)puVar10;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      __this_06.m_XMin = (float)func_0x00e97f1c();
      __this_06.m_YMin = (float)extraout_var_04._0_4_;
      __this_06.m_Width = (float)extraout_var_04._4_4_;
      __this_06.m_Height = (float)extraout_var_04._8_4_;
      iVar22 = *(int *)puVar10;
    }
    iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x1c);
    pvVar27 = (void *)0x0;
    if (iVar22 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_06.m_XMin = (float)func_0x00e89944();
      __this_06.m_YMin = (float)extraout_var_05._0_4_;
      __this_06.m_Width = (float)extraout_var_05._4_4_;
      __this_06.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      __this_06.m_XMin = (float)func_0x00e97f1c();
      __this_06.m_YMin = (float)extraout_var_06._0_4_;
      __this_06.m_Width = (float)extraout_var_06._4_4_;
      __this_06.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar28 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar22 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,&UStack_198);
    __this_07.m_YMin = (float)extraout_var_07._0_4_;
    __this_07.m_Width = (float)extraout_var_07._4_4_;
    __this_07.m_Height = (float)extraout_var_07._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,&UStack_198);
    __this_08.m_YMin = (float)extraout_var_08._0_4_;
    __this_08.m_Width = (float)extraout_var_08._4_4_;
    __this_08.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,&UStack_198);
    __this_09.m_YMin = (float)extraout_var_09._0_4_;
    __this_09.m_Width = (float)extraout_var_09._4_4_;
    __this_09.m_Height = (float)extraout_var_09._8_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_height(__this_09,&UStack_198);
    __this_10.m_YMin = (float)extraout_var_10._0_4_;
    __this_10.m_Width = (float)extraout_var_10._4_4_;
    __this_10.m_Height = (float)extraout_var_10._8_4_;
    UStack_1dc._16_8_ = auVar44._0_8_;
    uStack_1c4 = auVar44._8_8_;
    UnityEngine.Rect::_ctor(__this_10,left,top,width,height,&UStack_1dc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(__this_03,ui,2,pSVar28,__this_10,UStack_1dc.vModule);
    __this_11 = UnitUI::GetModulePositionRect(&UStack_1dc,(int)ui_00,0,0,(void *)0x5);
    UStack_198.monitor = UStack_1dc.monitor;
    UStack_198.klass = UStack_1dc.klass;
    UStack_198.vFrame = UStack_1dc.vFrame;
    UStack_198.vAnim = UStack_1dc.vAnim;
    iVar22 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x20);
    pvVar27 = (void *)0x0;
    pUVar37 = &UStack_198;
    arg1 = extraout_r0;
    unaff_r10 = &UStack_198;
    if (iVar22 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_11.m_XMin = (float)func_0x00e89944();
      __this_11.m_YMin = (float)extraout_var_11._0_4_;
      __this_11.m_Width = (float)extraout_var_11._4_4_;
      __this_11.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar28 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar22 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_12.m_XMin = UnityEngine.Rect::get_x(__this_11,&UStack_198);
    __this_12.m_YMin = (float)extraout_var_12._0_4_;
    __this_12.m_Width = (float)extraout_var_12._4_4_;
    __this_12.m_Height = (float)extraout_var_12._8_4_;
    __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,&UStack_198);
    __this_13.m_YMin = (float)extraout_var_13._0_4_;
    __this_13.m_Width = (float)extraout_var_13._4_4_;
    __this_13.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,&UStack_198);
    __this_14.m_YMin = (float)extraout_var_14._0_4_;
    __this_14.m_Width = (float)extraout_var_14._4_4_;
    __this_14.m_Height = (float)extraout_var_14._8_4_;
    __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,&UStack_198);
    __this_15.m_YMin = (float)extraout_var_15._0_4_;
    __this_15.m_Width = (float)extraout_var_15._4_4_;
    __this_15.m_Height = (float)extraout_var_15._8_4_;
    auStack_1fc._16_8_ = auVar44._0_8_;
    auStack_1fc._24_8_ = auVar44._8_8_;
    UnityEngine.Rect::_ctor(__this_15,left_00,top_00,width_00,height_00,auStack_1fc + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(__this_03,ui,3,pSVar28,__this_15,(void *)auStack_1fc._16_4_);
    pvVar27 = extraout_r0_01;
  }
  arg1 = (IAPUI *)0x0;
  pUVar37 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (__this_03->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)__this_03->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)__this_03,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
  if (__this_03->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar41 = UIImage::get_Rect((UIImage *)auStack_1fc,__this_03->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(__this_03,UVar41,(void *)auStack_1fc._0_4_);
  if (pUVar31 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_198.vModule,0x11);
  (**(code **)UStack_198.sDibInfo)(UStack_198.vModule,__this_03);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_228 = iStack_228 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar22 = *(int *)puVar9;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar9;
  }
  pUVar37 = *(UnitUI **)(*(int *)(iVar22 + 0x50) + 0x9c);
  arg1 = __this_04;
  __this_03 = (UISliderIAP_UIIAPIcon *)puVar10;
  if (pUVar37 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar27 = (void *)(iStack_228 + -4);
  if (pUVar37->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar27 < (int)pUVar37->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_228 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar22 = *(int *)puVar10;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar10;
    }
    iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0x24);
    pvVar27 = (void *)0x0;
    pUVar37 = (UnitUI *)puVar10;
    arg1 = (IAPUI *)(iStack_228 + 7);
    if (iVar22 == 0) goto LAB_001e36a8;
    __this_03 = (UISliderIAP_UIIAPIcon *)(iStack_228 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= __this_03) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_200 = *(void **)(iVar22 + iStack_228 * 4);
    arg1 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar36,&pvStack_200);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar28 = System.String::Concat((void *)0x0,*(void **)puVar14,arg1,(void *)0x0);
    pvVar27 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar28,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_224 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar17 = auStack_224._20_4_;
    iVar22 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x28);
    pvVar27 = (void *)0x0;
    if (iVar22 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar22 + 0xc) <= __this_03) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_224._16_4_ = *(int *)(iVar22 + iStack_228 * 4) / 1000;
    pvVar34 = (void *)func_0x00e91990(*(undefined4 *)puVar36,auStack_224 + 0x10);
    UVar41.m_YMin = (float)extraout_var_16._0_4_;
    UVar41.m_Width = (float)extraout_var_16._4_4_;
    UVar41.m_Height = (float)extraout_var_16._8_4_;
    UVar41.m_XMin = extraout_s0;
    pvVar27 = (void *)0x0;
    pSVar28 = System.String::Concat
                        ((void *)0x0,*(void **)puVar13,pvVar34,*(void **)puVar8,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar28,UVar41,(void *)uVar17);
    arg1 = (IAPUI *)uVar17;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)__this_03,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)__this_03,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1 = __this_04;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar41 = UIImage::get_Rect((UIImage *)auStack_224,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar41,(void *)auStack_224._0_4_);
    if (__this_04 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_198.vModule,0x11,__this_04);
    (**(code **)UStack_198.sDibInfo)(UStack_198.vModule,unaff_r11);
    iStack_228 = iStack_228 + 1;
    goto LAB_001e349e;
  }
  if (pIVar30->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_198.vModule,0x16);
    (**(code **)UStack_198.sDibInfo)(UStack_198.vModule,__this_04);
    return;
  }
LAB_001e36a8:
  uVar46 = func_0x00e899f0();
  pIVar30 = (IAPUI *)((ulonglong)uVar46 >> 0x20);
  iVar22 = (int)uVar46;
  uStack_294 = 0x1e36ad;
  uStack_2b8 = auVar44._0_8_;
  pUStack_2b0 = __this_03;
  pUStack_2ac = unaff_r10;
  pUStack_2a8 = unaff_r11;
  pvStack_2a4 = pvVar27;
  pUStack_2a0 = pUVar37;
  pIStack_29c = arg1;
  pppppppuStack_298 = &pppppppuStack_13c;
  if (cRam0141e398 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e398 = '\x01';
  }
  pvStack_2fc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_2f8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2f4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2d0 = (void *)0x0;
  pvStack_2e0 = (void *)0x0;
  pvStack_2f0 = (void *)0x0;
  pvStack_300 = (void *)0x0;
  *(char *)(iVar22 + 0x6c) = (char)((ulonglong)uVar46 >> 0x20);
  pvStack_2ec = pvStack_2fc;
  pIStack_2e8 = pIStack_2f8;
  pFStack_2e4 = pFStack_2f4;
  pvStack_2dc = pvStack_2fc;
  pIStack_2d8 = pIStack_2f8;
  pFStack_2d4 = pFStack_2f4;
  pvStack_2cc = pvStack_2fc;
  pIStack_2c8 = pIStack_2f8;
  pFStack_2c4 = pFStack_2f4;
  if (*(int *)(iVar22 + 0x5c) != 0) {
    arg1 = (IAPUI *)0x0;
    puVar38 = &uStack_2c0;
    while( true ) {
      func_0x00e97d5c(puVar38,0x14);
      iVar23 = (*(code *)*puStack_2bc)(uStack_2c0);
      if (iVar23 <= (int)arg1) break;
      if (*(int *)(iVar22 + 0x5c) == 0) goto LAB_001e3b42;
      iVar23 = 0;
      while( true ) {
        func_0x00e97d5c(puVar38,0x1f);
        iVar26 = (*(code *)*puStack_2bc)(uStack_2c0,arg1);
        if (iVar26 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar38,0x14);
        iVar26 = (*(code *)*puStack_2bc)(uStack_2c0);
        if (iVar26 <= iVar23) break;
        if (*(int *)(iVar22 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar38,0x1f);
        iVar26 = (*(code *)*puStack_2bc)(uStack_2c0,arg1);
        if (iVar26 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar38,0x1f);
        pUVar32 = (UIControl *)(*(code *)*puStack_2bc)(uStack_2c0,iVar23);
        if (pUVar32 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar32,false,(void *)0x0);
        if (pIVar30 == arg1) {
          if (*(int *)(iVar22 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar38,0x1f);
          iVar26 = (*(code *)*puStack_2bc)(uStack_2c0,pIVar30);
          if (iVar26 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar38,0x1f);
          pUVar32 = (UIControl *)(*(code *)*puStack_2bc)(uStack_2c0,iVar23);
          if (pUVar32 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar32,true,(void *)0x0);
        }
        iVar23 = iVar23 + 1;
        if (*(int *)(iVar22 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1 = (IAPUI *)((int)&arg1->klass + 1);
      if (*(int *)(iVar22 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar23 = *(int *)(iVar22 + 0x60);
    if (iVar23 != 0) {
      arg1 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar22 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar23 = (*(code *)*puStack_2bc)(uStack_2c0,pIVar30);
    if (iVar23 == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x14);
    uVar17 = (*(code *)*puStack_2bc)(uStack_2c0);
    uVar17 = ___modsi3(arg1,uVar17);
    iVar23 = *(int *)(iVar22 + 0x60);
    if (iVar23 == 0) break;
    if (*(IAPUI **)(iVar23 + 0xc) <= arg1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar22 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar26 = (*(code *)*puStack_2bc)(uStack_2c0,pIVar30);
    if (iVar26 == 0) break;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    pvVar27 = (void *)(*(code *)*puStack_2bc)(uStack_2c0,uVar17);
    if (pvVar27 == (void *)0x0) break;
    UVar41 = UIImage::get_Rect((UIImage *)(auStack_320 + 0x10),pvVar27);
    pUVar25 = *(UIImage **)(iVar23 + (int)arg1 * 4 + 0x10);
    if (pUVar25 == (UIImage *)0x0) break;
    puVar38 = (undefined4 *)0x0;
    UIImage::set_Rect(pUVar25,UVar41,(void *)auStack_320._16_4_);
    iVar23 = *(int *)(iVar22 + 0x60);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (iVar23 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar23 + 0xc) <= (int)arg1) {
      if (*(UISliderIAP **)(iVar22 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar22 + 0x68),(void *)0x0);
        pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar24 != (Res2DManager *)0x0) {
          puVar38 = pRVar24->vUI;
        }
        if (pRVar24 != (Res2DManager *)0x0 && puVar38 != (undefined4 *)0x0) {
          if ((uint)puVar38[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar22 + 100) == 0) goto LAB_001e39ac;
          iStack_344 = puVar38[0x19];
          arg1 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2c0,0x14);
    iVar23 = (*(code *)*puStack_2bc)(uStack_2c0);
    if (iVar23 <= (int)arg1) goto LAB_001e39b0;
    if (*(int *)(iVar22 + 100) == 0) goto LAB_001e3b42;
    iVar39 = *(int *)(iVar22 + 0x68);
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar26 = (*(code *)*puStack_2bc)(uStack_2c0,pIVar30);
    iVar23 = extraout_r2_07;
    if (iVar26 != 0) {
      iVar23 = *(int *)(iVar26 + 0x3c);
    }
    if (iVar26 == 0 || iVar23 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2c0,0x1f);
    uVar17 = (*(code *)*puStack_2bc)(uStack_2c0,arg1);
    if (iVar39 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2c0,0x11,iVar39);
    (*(code *)*puStack_2bc)(uStack_2c0,uVar17);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (*(int *)(iVar22 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2c0,0x1f);
    iVar26 = (*(code *)*puStack_2bc)(uStack_2c0,pIVar30);
    iVar23 = extraout_r2_06;
    if (iVar26 != 0) {
      iVar23 = *(int *)(iVar26 + 0x3c);
    }
    if (iVar26 == 0 || iVar23 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_344 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_320,iStack_344,0,0,(void *)0x2);
    pvStack_2d0 = (void *)auStack_320._0_4_;
    pvStack_2cc = (void *)auStack_320._4_4_;
    pIStack_2c8 = (IAPUI *)auStack_320._8_4_;
    pFStack_2c4 = (Frame *)auStack_320._12_4_;
    if (*(void **)(iVar22 + 0x48) != (void *)0x0) {
      UVar41 = UIImage::get_Rect((UIImage *)(auStack_340 + 0x10),*(void **)(iVar22 + 0x48));
      pvStack_2f0 = (void *)auStack_340._16_4_;
      pvStack_2ec = pvStack_32c;
      pIStack_2e8 = pIStack_328;
      pFStack_2e4 = pFStack_324;
      UnityEngine.Rect::get_y(UVar41,&pvStack_2f0);
      if (*(void **)(iVar22 + 0x48) != (void *)0x0) {
        UVar41 = UIImage::get_Rect((UIImage *)auStack_340,*(void **)(iVar22 + 0x48));
        pvStack_300 = (void *)auStack_340._0_4_;
        pvStack_2fc = (void *)auStack_340._4_4_;
        pIStack_2f8 = (IAPUI *)auStack_340._8_4_;
        pFStack_2f4 = (Frame *)auStack_340._12_4_;
        __this_16.m_XMin = UnityEngine.Rect::get_height(UVar41,&pvStack_300);
        __this_16.m_YMin = (float)extraout_var_17._0_4_;
        __this_16.m_Width = (float)extraout_var_17._4_4_;
        __this_16.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_16,&pvStack_2d0);
        puVar36 = PTR_DAT_0127ccd8;
        auVar42._12_4_ = 0;
        auVar42._0_12_ = extraout_var_18;
        auVar42 = auVar42 << 0x20;
        iVar23 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar42 = auVar1 << 0x20;
          iVar23 = *(int *)puVar36;
        }
        uVar45 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1 = *(IAPUI **)(*(int *)(iVar23 + 0x50) + 8);
        uVar46 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar45 = FloatVectorAdd(uVar45,0x41f0000041f00000,2);
        uVar46 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar46,2);
        __this_17._8_8_ = auVar42._8_8_;
        __this_17._0_8_ = FloatVectorSub(uVar46,uVar45,2,0x20);
        UnityEngine.Rect::get_height(__this_17,&pvStack_2d0);
        auVar43._4_12_ = extraout_var_20;
        auVar43._0_4_ = 0x42700000;
        __this_18._8_8_ = extraout_var_20._4_8_;
        __this_18._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar43._0_8_,2);
        UnityEngine.Rect::_ctor(__this_18,left_01,top_01,width_01,height_01,&pvStack_2e0);
        if (*(UISliderIAP **)(iVar22 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar22 + 0x68),__this_18,pvStack_2e0);
          UnityEngine.Rect::get_width(__this_18,&pvStack_2d0);
          pUVar31 = *(UISliderIAP **)(iVar22 + 0x68);
          pvVar27 = extraout_r2_08;
          if (pUVar31 != (UISliderIAP *)0x0) {
            pvVar27 = pUVar31->m_IAPIcons;
          }
          if (pUVar31 != (UISliderIAP *)0x0 && pvVar27 != (void *)0x0) {
            auVar44._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2c0,0x14);
            uVar17 = (*(code *)*puStack_2bc)(uStack_2c0);
            arg1 = pIStack_2d8;
            uVar46 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
            uVar46 = FloatVectorMult(auVar44._0_8_,uVar46,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar31,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar22 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar22 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1;
  if (cRam0141e498 == '\0') {
    uVar17 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar17;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar36 = PTR_DAT_0127ee68;
  iVar22 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar22 = *(int *)puVar36;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar22 + 0x50);
  return;
}



// void ExtraUI__Close (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Close(ExtraUI *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  void ****ppppvVar15;
  bool bVar16;
  int iVar17;
  UnityEngine_Mesh *__this_01;
  UIStateManager *pUVar18;
  UIManager *pUVar19;
  undefined4 uVar20;
  int iVar21;
  Res2DManager *pRVar22;
  UIImage *pUVar23;
  int iVar24;
  ExtraUI *__this_02;
  void *pvVar25;
  System_String *pSVar26;
  uint uVar27;
  IAPUI *pIVar28;
  GameApp *__this_03;
  UISliderIAP *pUVar29;
  UnitUI *ui;
  UISliderIAP_UIIAPIcon *__this_04;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_05;
  UIControl *pUVar30;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined1 uVar31;
  void *method_00;
  void *method_01;
  void *pvVar32;
  void *method_02;
  void *extraout_r1;
  code *extraout_r2;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  UISliderIAP_UIIAPIcon *extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  undefined4 *unaff_r4;
  float fVar33;
  NavigationMenuUI *__this_06;
  undefined *puVar34;
  UnitUI *pUVar35;
  undefined4 *puVar36;
  int iVar37;
  UIClickButton *unaff_r6;
  UIClickButton *pUVar38;
  IAPUI *arg1;
  UnitUI *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar39;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_18 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_20 [12];
  undefined1 auVar41 [16];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar42 [16];
  undefined8 uVar43;
  UnityEngine_Rect rct_00;
  undefined8 uVar44;
  int iStack_334;
  undefined1 auStack_330 [20];
  void *pvStack_31c;
  IAPUI *pIStack_318;
  Frame *pFStack_314;
  undefined1 auStack_310 [32];
  void *pvStack_2f0;
  void *pvStack_2ec;
  IAPUI *pIStack_2e8;
  Frame *pFStack_2e4;
  void *pvStack_2e0;
  void *pvStack_2dc;
  IAPUI *pIStack_2d8;
  Frame *pFStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  IAPUI *pIStack_2c8;
  Frame *pFStack_2c4;
  void *pvStack_2c0;
  void *pvStack_2bc;
  IAPUI *pIStack_2b8;
  Frame *pFStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined8 uStack_2a8;
  UISliderIAP_UIIAPIcon *pUStack_2a0;
  UnitUI *pUStack_29c;
  UISliderIAP_UIIAPIcon *pUStack_298;
  void *pvStack_294;
  UnitUI *pUStack_290;
  IAPUI *pIStack_28c;
  undefined4 *******pppppppuStack_288;
  undefined4 uStack_284;
  int iStack_218;
  undefined1 auStack_214 [36];
  void *pvStack_1f0;
  undefined1 auStack_1ec [32];
  UnitUI UStack_1cc;
  undefined8 uStack_1b4;
  undefined1 auStack_1ac [20];
  void *pvStack_198;
  Anim *pAStack_194;
  Frame *pFStack_190;
  void *pvStack_18c;
  UnitUI UStack_188;
  float ******ppppppfStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  IAPUI *pIStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  void *******pppppppvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  void ******ppppppvStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  void *****pppppvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  UnitUI *pUStack_d4;
  undefined *puStack_d0;
  NavigationMenuUI *pNStack_cc;
  UIClickButton *pUStack_c8;
  void ****ppppvStack_c4;
  void ***pppvStack_c0;
  undefined4 uVar45;
  void ***pppvStack_74;
  undefined4 uStack_70;
  void *apvStack_64 [3];
  UnitUI *pUStack_58;
  void *apvStack_54 [4];
  void *apvStack_44 [4];
  float fStack_34;
  undefined4 *puStack_30;
  float in_stack_ffffffdc;
  undefined4 *puStack_20;
  void **ppvStack_14;
  void *pvStack_10;
  
  pUVar18 = __this->stateMgr;
  pUVar19 = (UIManager *)0x0;
  if (pUVar18 != (UIStateManager *)0x0) {
    pUVar19 = pUVar18->m_UIManager;
  }
  if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar19,(void *)0x0);
    pUVar18 = __this->stateMgr;
    pUVar19 = (UIManager *)0x0;
    if (pUVar18 != (UIStateManager *)0x0) {
      pUVar19 = pUVar18->m_UIPopupManager;
    }
    if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
      if (pUVar19->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&pvStack_10,0x1f);
        (*(code *)*unaff_r4)(pvStack_10);
        return;
      }
      iVar17 = func_0x00e899f0(pUVar19,0);
      ppvStack_14 = (void **)0x100e4f;
      iVar17 = *(int *)(iVar17 + 0x1c);
      if (iVar17 == 0) {
        iVar17 = func_0x00e899f0();
      }
      if (*(int *)(iVar17 + 0x1c) != 0) {
        func_0x00e97d5c(apvStack_44 + 8,0x1f);
        (*(code *)*puStack_20)(in_stack_ffffffdc);
        if ((*(UnityEngine_MeshFilter **)(iVar17 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_01 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar17 + 0x14),(void *)0x0),
           __this_01 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_01,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar17 = func_0x00e899f0();
  pvStack_10 = (void *)0x1e24b3;
  __this_06 = (NavigationMenuUI *)0x141e36c;
  ppvStack_14 = apvStack_44 + 0xf;
  if (cRam0141e36c == '\0') {
    uVar20 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar20;
    uVar20 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar20;
    uVar20 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar20;
    uVar20 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar20;
    uVar20 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar20;
    cRam0141e36c = '\x01';
  }
  iVar21 = *(int *)(iVar17 + 8);
  pUVar19 = (UIManager *)0x0;
  if (iVar21 != 0) {
    pUVar19 = *(UIManager **)(iVar21 + 0x24);
  }
  if (iVar21 != 0 && pUVar19 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar19,(void *)0x0);
    iVar21 = *(int *)(iVar17 + 8);
    pUVar19 = (UIManager *)0x0;
    if (iVar21 != 0) {
      pUVar19 = *(UIManager **)(iVar21 + 0x28);
    }
    if (iVar21 != 0 && pUVar19 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar19,(void *)0x0);
      pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar22 != (Res2DManager *)0x0) {
        __this_06 = pRVar22->vUI;
      }
      if (pRVar22 != (Res2DManager *)0x0 && __this_06 != (NavigationMenuUI *)0x0) {
        if ((uint)__this_06->m_Id < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = (UnitUI *)(__this_06->m_ClipRect).m_Width;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar23,(void *)0x0);
        *(UIImage **)(iVar17 + 0x1c) = pUVar23;
        __this_06 = (NavigationMenuUI *)PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (UIClickButton *)0x0;
        if (pUVar23 != (UIImage *)0x0) {
          unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
          UIImage::AddObject(pUVar23,unaff_r8,0,(void *)**(undefined4 **)(*(int *)__this_06 + 0x50),
                             (void *)0x0);
          pUVar23 = *(UIImage **)(iVar17 + 0x1c);
          unaff_r6 = (UIClickButton *)0x0;
          if (pUVar23 != (UIImage *)0x0) {
            UVar39 = UIImage::GetObjectRect((UIImage *)apvStack_44,pUVar23);
            UIImage::set_Rect(pUVar23,UVar39,apvStack_44[0]);
            unaff_r10 = (UnitUI *)PTR_DAT_0127d890;
            unaff_r6 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,(void *)0x0);
            *(UIClickButton **)(iVar17 + 0x20) = unaff_r6;
            if (unaff_r6 != (UIClickButton *)0x0) {
              unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)unaff_r6,0,unaff_r8,0,
                         *(void **)(*(int *)(*(int *)__this_06 + 0x50) + 4),(void *)0x0);
              if (*(UIButtonBase **)(iVar17 + 0x20) != (UIButtonBase *)0x0) {
                UIButtonBase::AddObject
                          (*(UIButtonBase **)(iVar17 + 0x20),1,unaff_r8,0,
                           *(void **)(*(int *)(*(int *)__this_06 + 0x50) + 8),(void *)0x0);
                pUVar38 = *(UIClickButton **)(iVar17 + 0x20);
                unaff_r6 = (UIClickButton *)0x0;
                if (pUVar38 != (UIClickButton *)0x0) {
                  unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                  UVar39 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)apvStack_54,(int)pUVar38,(void *)0x0);
                  UIClickButton::set_Rect(pUVar38,UVar39,apvStack_54[0]);
                  unaff_r6 = (UIClickButton *)func_0x00e919f4(unaff_r10->klass);
                  UIClickButton::_ctor(unaff_r6,(void *)0x0);
                  *(UIClickButton **)(iVar17 + 0x24) = unaff_r6;
                  if (unaff_r6 != (UIClickButton *)0x0) {
                    unaff_r10 = *(UnitUI **)(*(int *)(*(int *)__this_06 + 0x50) + 0xc);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)unaff_r6,0,unaff_r8,0,unaff_r10,(void *)0x0);
                    if (*(UIButtonBase **)(iVar17 + 0x24) != (UIButtonBase *)0x0) {
                      unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                      unaff_r10 = *(UnitUI **)(*(int *)(*(int *)__this_06 + 0x50) + 0x10);
                      UIButtonBase::AddObject
                                (*(UIButtonBase **)(iVar17 + 0x24),1,unaff_r8,0,unaff_r10,
                                 (void *)0x0);
                      pUVar38 = *(UIClickButton **)(iVar17 + 0x24);
                      __this_06 = (NavigationMenuUI *)0x0;
                      if (pUVar38 != (UIClickButton *)0x0) {
                        UVar39 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_64,(int)pUVar38,(void *)0x0);
                        UIClickButton::set_Rect(pUVar38,UVar39,apvStack_64[0]);
                        unaff_r6 = *(UIClickButton **)(iVar17 + 8);
                        __this_06 = (NavigationMenuUI *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
                        __this_06->stateMgr = (UIStateManager *)unaff_r6;
                        *(NavigationMenuUI **)(iVar17 + 0x14) = __this_06;
                        unaff_r10 = pUStack_58;
                        if (__this_06 != (NavigationMenuUI *)0x0) {
                          NavigationBarUI::Create((NavigationBarUI *)__this_06,method_00);
                          if ((*(NavigationBarUI **)(iVar17 + 0x14) != (NavigationBarUI *)0x0) &&
                             (NavigationBarUI::SetTitle
                                        (*(NavigationBarUI **)(iVar17 + 0x14),
                                         *(System_String **)PTR_DAT_0127f0e4,method_03),
                             *(int *)(iVar17 + 0x14) != 0)) {
                            func_0x00e97d5c(&fStack_34,0xe);
                            (*(code *)*puStack_30)(fStack_34);
                            iVar24 = *(int *)(iVar17 + 8);
                            iVar21 = extraout_r2_00;
                            if (iVar24 != 0) {
                              iVar21 = *(int *)(iVar24 + 0x24);
                            }
                            if (iVar24 != 0 && iVar21 != 0) {
                              __this_06 = *(NavigationMenuUI **)(iVar17 + 0x1c);
                              func_0x00e97d5c(&fStack_34,6);
                              (*(code *)*puStack_30)(fStack_34,__this_06);
                              iVar24 = *(int *)(iVar17 + 8);
                              iVar21 = extraout_r2_01;
                              if (iVar24 != 0) {
                                iVar21 = *(int *)(iVar24 + 0x24);
                              }
                              if (iVar24 != 0 && iVar21 != 0) {
                                __this_06 = *(NavigationMenuUI **)(iVar17 + 0x14);
                                func_0x00e97d5c(&fStack_34,6);
                                (*(code *)*puStack_30)(fStack_34,__this_06);
                                iVar24 = *(int *)(iVar17 + 8);
                                iVar21 = extraout_r2_02;
                                if (iVar24 != 0) {
                                  iVar21 = *(int *)(iVar24 + 0x24);
                                }
                                if (iVar24 != 0 && iVar21 != 0) {
                                  __this_06 = *(NavigationMenuUI **)(iVar17 + 0x20);
                                  func_0x00e97d5c(&fStack_34,6);
                                  (*(code *)*puStack_30)(fStack_34,__this_06);
                                  iVar24 = *(int *)(iVar17 + 8);
                                  iVar21 = extraout_r2_03;
                                  if (iVar24 != 0) {
                                    iVar21 = *(int *)(iVar24 + 0x24);
                                  }
                                  if (iVar24 != 0 && iVar21 != 0) {
                                    uVar20 = *(undefined4 *)(iVar17 + 0x24);
                                    func_0x00e97d5c(&fStack_34,6);
                                    (*(code *)*puStack_30)(fStack_34,uVar20);
                                    unaff_r6 = *(UIClickButton **)(iVar17 + 8);
                                    __this_06 = (NavigationMenuUI *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
                                    __this_06->stateMgr = (UIStateManager *)unaff_r6;
                                    *(NavigationMenuUI **)(iVar17 + 0x18) = __this_06;
                                    if ((__this_06 != (NavigationMenuUI *)0x0) &&
                                       (NavigationMenuUI::Create(__this_06,method_01),
                                       *(int *)(iVar17 + 0x18) != 0)) {
                                      func_0x00e97d5c(&fStack_34,0xe);
                                      (*(code *)*puStack_30)(fStack_34);
                                      iVar24 = *(int *)(iVar17 + 8);
                                      iVar21 = extraout_r2_04;
                                      if (iVar24 != 0) {
                                        iVar21 = *(int *)(iVar24 + 0x28);
                                      }
                                      if (iVar24 != 0 && iVar21 != 0) {
                                        uVar20 = *(undefined4 *)(iVar17 + 0x18);
                                        func_0x00e97d5c(&fStack_34,6);
                                        (*(code *)*puStack_30)(fStack_34,uVar20);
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
            }
          }
        }
      }
    }
  }
  __this_02 = (ExtraUI *)func_0x00e899f0();
  uStack_70 = 0x1e286b;
  fVar33 = 3.561168e-38;
  pppvStack_74 = &ppvStack_14;
  if (cRam0141e370 == '\0') {
    uVar20 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar20;
    cRam0141e370 = '\x01';
  }
  if (__this_02->state != 2) {
    if (__this_02->state == 0) {
      __this_02->state = 2;
      Create(__this_02,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar25 != (void *)0x0) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)pvVar25 + 0x2c);
    unaff_r8 = (UnitUI *)0x0;
    do {
      if ((int)*(UnitUI **)((int)pvVar25 + 0xc) <= (int)unaff_r8) {
        return;
      }
      if (*(UnitUI **)((int)pvVar25 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_02->stateMgr == (UIStateManager *)0x0) break;
      auVar6 = *(undefined1 (*) [12])&unaff_r11[-1].m_originalOffset.y;
      unaff_r10 = (UnitUI *)unaff_r11[-1].m_decorateOffset.x;
      unaff_r6 = (UIClickButton *)unaff_r11[-1].m_TouchFingerId;
      __this_06 = (NavigationMenuUI *)unaff_r11[-1].m_size;
      fVar33 = unaff_r11[-1].m_decorateOffset.y;
      uVar2 = unaff_r11[-0xffffffff00000001].m_decorateOffset.x;
      uVar3 = unaff_r11[-0xffffffff00000001].m_decorateOffset.y;
      touch.deltaPosition.y = (float)uVar3;
      touch.deltaPosition.x = (float)uVar2;
      uVar4 = unaff_r11[-0xffffffff00000001].m_size;
      uVar5 = unaff_r11[-0xffffffff00000001].m_TouchFingerId;
      touch.tapCount = uVar5;
      touch.deltaTime = (float)uVar4;
      pvVar32 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_02->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar18 = __this_02->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 == (UIStateManager *)0x0 || pUVar19 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar32;
        touch._0_12_ = auVar6;
        UIManager::HandleInput(pUVar19,touch,(void *)0x0);
      }
      unaff_r11 = (UISliderIAP_UIIAPIcon *)&unaff_r11->m_Visible;
      unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar44 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar44 >> 0x20);
  iVar17 = (int)uVar44;
  pppvStack_c0 = (void ***)(HandleEvent + 1);
  puVar34 = (undefined *)0x141e374;
  pUStack_d4 = unaff_r8;
  puStack_d0 = (undefined *)fVar33;
  pNStack_cc = __this_06;
  pUStack_c8 = unaff_r6;
  ppppvStack_c4 = &pppvStack_74;
  if (cRam0141e374 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar20;
    cRam0141e374 = '\x01';
  }
  if (iVar21 == *(int *)(iVar17 + 0x14)) {
    pSVar26 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar26 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_e8 = 0x1e2b05;
      uStack_f4 = 0x141e374;
      iStack_f8 = iVar17;
      iStack_f0 = iVar21;
      pppppvStack_ec = &ppppvStack_c4;
      if (cRam0141e37c == '\0') {
        uVar20 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar20;
        uVar20 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar20;
        cRam0141e37c = '\x01';
      }
      puVar7 = PTR_DAT_0127ca38;
      uVar20 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar20);
      iVar17 = func_0x00e860a0(uVar20,1);
      if (iVar17 != 0) {
        if (*(int *)(iVar17 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar34 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar17 + 0x10) = 1;
        **(int **)(*(int *)puVar34 + 0x50) = iVar17;
        uVar20 = *(undefined4 *)puVar7;
        func_0x00e87108(uVar20);
        iVar17 = func_0x00e860a0(uVar20,2);
        if (iVar17 != 0) {
          uVar27 = *(uint *)(iVar17 + 0xc);
          if (uVar27 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar17 + 0xc);
          }
          *(undefined1 *)(iVar17 + 0x10) = 0xb;
          if (uVar27 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar17 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 4) = iVar17;
          uVar20 = *(undefined4 *)puVar7;
          func_0x00e87108(uVar20);
          iVar17 = func_0x00e860a0(uVar20,2);
          if (iVar17 != 0) {
            uVar27 = *(uint *)(iVar17 + 0xc);
            if (uVar27 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar27 = *(uint *)(iVar17 + 0xc);
            }
            *(undefined1 *)(iVar17 + 0x10) = 0xc;
            if (uVar27 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar17 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 8) = iVar17;
            *(undefined1 *)(*(int *)(*(int *)puVar34 + 0x50) + 0xc) = 0xd;
            uVar20 = *(undefined4 *)puVar7;
            func_0x00e87108(uVar20);
            iVar17 = func_0x00e860a0(uVar20,2);
            if (iVar17 != 0) {
              uVar27 = *(uint *)(iVar17 + 0xc);
              if (uVar27 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar27 = *(uint *)(iVar17 + 0xc);
              }
              *(undefined1 *)(iVar17 + 0x10) = 0x10;
              if (uVar27 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar17 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 0x10) = iVar17;
              uVar20 = *(undefined4 *)puVar7;
              func_0x00e87108(uVar20);
              iVar17 = func_0x00e860a0(uVar20,2);
              if (iVar17 != 0) {
                uVar27 = *(uint *)(iVar17 + 0xc);
                if (uVar27 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar27 = *(uint *)(iVar17 + 0xc);
                }
                *(undefined1 *)(iVar17 + 0x10) = 0x10;
                if (uVar27 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar17 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar34 + 0x50) + 0x14) = iVar17;
                *(undefined4 *)(*(int *)(*(int *)puVar34 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      pIVar28 = (IAPUI *)func_0x00e899f0();
      uStack_fc = 0x1e2c99;
      uStack_108 = 0;
      puStack_104 = puVar34;
      ppppppvStack_100 = &pppppvStack_ec;
      if (cRam0141e380 == '\0') {
        uVar20 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
        uVar20 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar20;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 != (GameApp *)0x0) {
        GameApp::DestoryNetWorkIAP(__this_03,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
        pUVar18 = pIVar28->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar19,true,(void *)0x0);
          if (pIVar28->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar28->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar28,method_02);
            UIPanelX::Clear((UIPanelX *)pIVar28,(void *)0x0);
            pIVar28->m_Visible = false;
            return;
          }
        }
      }
      iVar17 = func_0x00e899f0();
      uStack_10c = 0x1e2d61;
      puStack_114 = puVar7;
      uStack_118 = 0x141e380;
      pIStack_11c = pIVar28;
      pppppppvStack_110 = &ppppppvStack_100;
      if (*(int *)(iVar17 + 100) != 0) {
        pUVar35 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_124,0x14);
          iVar21 = (*(code *)*puStack_120)(uStack_124);
          if (*(int *)(iVar17 + 100) == 0) {
LAB_001e2dc2:
            uVar44 = func_0x00e899f0();
            puVar34 = (undefined *)((ulonglong)uVar44 >> 0x20);
            pIVar28 = (IAPUI *)uVar44;
            uStack_128 = 0x1e2dc7;
            pvVar25 = (void *)0x141e390;
            ppppppfStack_12c = (float ******)&pppppppvStack_110;
            if (cRam0141e390 == '\0') {
              uVar20 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar20;
              uVar20 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar20;
              uVar20 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
              uVar20 = func_0x00e8e7f8(9);
              pUVar35 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar20;
              uVar20 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar20;
              uVar20 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar20;
              uVar20 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar20;
              uVar20 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4c7);
              puVar34 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar20;
            }
            auVar42 = (undefined1  [16])0x0;
            UStack_188.klass = (void *)0x0;
            UStack_188.monitor = (void *)0x0;
            UStack_188.vAnim = (Anim *)0x0;
            UStack_188.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar28,puVar34);
            pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar22 != (Res2DManager *)0x0) {
              pvVar25 = pRVar22->vUI;
            }
            arg1 = pIVar28;
            __this_04 = extraout_r2_05;
            if (pRVar22 == (Res2DManager *)0x0 || pvVar25 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar25 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar25 + 100);
            pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar22 != (Res2DManager *)0x0) {
              pvVar25 = pRVar22->vUI;
            }
            __this_04 = extraout_r2_05;
            unaff_r10 = ui_00;
            if (pRVar22 == (Res2DManager *)0x0 || pvVar25 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar25 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar12 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar25 + 0x54);
            pUVar29 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar29,(void *)0x0);
            puVar14 = PTR_DAT_0127f0f0;
            puVar13 = PTR_DAT_0127f0a8;
            puVar11 = PTR_DAT_0127ef8c;
            puVar10 = PTR_DAT_0127ccd8;
            puVar9 = PTR_DAT_0127cb44;
            puVar8 = PTR_DAT_0127ca98;
            puVar7 = PTR_DAT_0127c380;
            puVar34 = PTR_DAT_0127c378;
            iStack_218 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            __this_04 = extraout_r2_05;
            goto LAB_001e2ffa;
          }
          if (iVar21 <= (int)pUVar35) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_124,0x1f);
          pUVar29 = (UISliderIAP *)(*(code *)*puStack_120)(uStack_124,pUVar35);
          if (pUVar29 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar29,(void *)0x0);
          pUVar35 = (UnitUI *)((int)&pUVar35->klass + 1);
        } while (*(int *)(iVar17 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_124,0x17);
      (*(code *)*puStack_120)(uStack_124);
      return;
    }
    bVar16 = System.String::Equals(pSVar26,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar18 = *(UIStateManager **)(iVar17 + 8);
    iVar17 = 0;
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar16) {
      func_0x00e97d5c(&uStack_dc,7,pUVar18);
      (*(code *)*puStack_d8)(uStack_dc);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      return;
    }
    iVar17 = UIStateManager::FrGetPreviousPhase(pUVar18,(void *)0x0);
    bVar16 = false;
    goto code_r0x001e2a90;
  }
  if (iVar21 != *(int *)(iVar17 + 0x18)) {
    if (iVar21 == *(int *)(iVar17 + 0x20)) {
      iVar17 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar17 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      ppppvStack_c4 = apvStack_64 + -0x16;
      pUStack_c8 = (UIClickButton *)&DAT_00f99658;
      pUStack_d4 = (UnitUI *)0x0;
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uVar20 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uVar20 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uVar45 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        pUStack_c8 = (UIClickButton *)PTR__objc_msgSend_012873f4;
        ppppvStack_c4 =
             (void ****)
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        pppvStack_c0 = (void ***)PTR__objc_msgSend_012873f4;
        ppppvStack_c4 =
             (void ****)
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      pNStack_cc = (NavigationMenuUI *)ppppvStack_c4;
      puStack_d0 = PTR__objc_msgSend_012873f4;
      pUStack_d4 = (UnitUI *)ppppvStack_c4;
      (*(code *)PTR__objc_msgSend_012873f4)
                (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uVar20,uVar45);
      return;
    }
    if (iVar21 != *(int *)(iVar17 + 0x24)) {
      return;
    }
    pUStack_c8 = (UIClickButton *)puStack_d0;
    iVar17 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    ppppvVar15 = ppppvStack_c4;
    if (iVar17 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined4 *)0x0) {
      puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
    }
    ppppvStack_c4 = apvStack_64 + -0x16;
    pUStack_c8 = (UIClickButton *)&DAT_00f98a08;
    pUStack_d4 = (UnitUI *)0x8;
    pNStack_cc = (NavigationMenuUI *)0x8;
    puStack_d0 = (undefined *)(*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
    pUStack_d4 = (UnitUI *)PTR__objc_msgSend_012873f4;
    pUStack_c8 = (UIClickButton *)puStack_d0;
    (*(code *)PTR__objc_msgSend_012873f4)
              (ppppvVar15[-3],PTR_s_retrieveScoresForPlayerId__0135b270,puStack_d0);
    return;
  }
  switch(extraout_r2_05) {
  case (UISliderIAP_UIIAPIcon *)0x0:
    iVar37 = *(int *)(iVar17 + 8);
    iVar24 = 0;
    if (iVar37 != 0) {
      iVar24 = *(int *)(iVar37 + 0x24);
    }
    if (iVar37 == 0 || iVar24 == 0) goto LAB_001e2b00;
    uVar31 = 0;
    goto code_r0x001e2ac0;
  case (UISliderIAP_UIIAPIcon *)0x1:
    iVar37 = *(int *)(iVar17 + 8);
    iVar24 = 0;
    if (iVar37 != 0) {
      iVar24 = *(int *)(iVar37 + 0x24);
    }
    if (iVar37 == 0 || iVar24 == 0) goto LAB_001e2b00;
    uVar31 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar24 + 0x2c) = uVar31;
    return;
  case (UISliderIAP_UIIAPIcon *)0x2:
    pUVar18 = *(UIStateManager **)(iVar17 + 8);
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar17 = 4;
    break;
  case (UISliderIAP_UIIAPIcon *)0x3:
    pUVar18 = *(UIStateManager **)(iVar17 + 8);
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar17 = 3;
    break;
  case (UISliderIAP_UIIAPIcon *)0x4:
    pUVar18 = *(UIStateManager **)(iVar17 + 8);
    if (pUVar18 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar17 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar18,iVar17,false,false,bVar16,(void *)0x0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  arg1 = (IAPUI *)0x0;
  iVar17 = *(int *)puVar9;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar9;
  }
  pvVar25 = *(void **)(*(int *)(iVar17 + 0x50) + 0x9c);
  pUVar35 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (pvVar25 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar25 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar25 + 0x10) <= (int)unaff_r11) {
    if (pIVar28->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_188.vModule,0x16);
      (**(code **)UStack_188.sDibInfo)(UStack_188.vModule,pUVar29);
      __this_05 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar12);
      UISliderIAP::_ctor((UISliderIAP *)__this_05,(void *)0x0);
      puVar8 = PTR_DAT_0127f0f8;
      puVar34 = PTR_DAT_0127c318;
      iStack_218 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  __this_04 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
  UISliderIAP.UIIAPIcon::_ctor(__this_04,(void *)0x0);
  if (__this_04 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            (__this_04,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(__this_04,ui_00,0,9,8,(void *)0x0);
  iVar17 = *(int *)puVar10;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar10;
  }
  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x18);
  pvVar25 = (void *)0x0;
  if (iVar17 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_18c = *(void **)(iVar17 + iStack_218);
  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)puVar34,&pvStack_18c);
  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar26 = System.String::Concat((void *)0x0,*(void **)puVar13,pvVar25,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_04,ui,1,pSVar26,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_1ac + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_188.monitor = pvStack_198;
  UStack_188.klass = (void *)auStack_1ac._16_4_;
  UStack_188.vFrame = pFStack_190;
  UStack_188.vAnim = pAStack_194;
  iVar17 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x14);
  pvVar25 = (void *)0x0;
  if (iVar17 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar17 + (int)unaff_r11 * 4 + 0x10)) {
    iVar17 = *(int *)puVar10;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar17 = *(int *)puVar10;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x14);
    pvVar25 = (void *)0x0;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar26 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar17 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar26 = System.String::Concat((void *)0x0,*(System_String **)puVar14,pSVar26,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(__this_04,ui,1,pSVar26,rct,UStack_188.klass);
  }
  arg1 = (IAPUI *)0x0;
  iVar17 = *(int *)puVar10;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar10;
  }
  pvVar25 = *(void **)(*(int *)(iVar17 + 0x50) + 0x20);
  if (pvVar25 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar25 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar26 = *(System_String **)((int)pvVar25 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar26 == (System_String *)0x0) goto LAB_001e36a8;
  iVar17 = System.String::get_Length(pSVar26,(void *)0x0);
  if ((0 < iVar17) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(__this_04,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar17 = *(int *)puVar10;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar10;
  }
  pvVar25 = *(void **)(*(int *)(iVar17 + 0x50) + 0x20);
  if (pvVar25 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar25 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar26 = *(System_String **)((int)pvVar25 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar26 == (System_String *)0x0) goto LAB_001e36a8;
  iVar17 = System.String::get_Length(pSVar26,(void *)0x0);
  if (0 < iVar17) {
    __this_07 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1ac,(int)ui_00,0,0,(void *)0x6);
    UStack_188.monitor = (void *)auStack_1ac._4_4_;
    UStack_188.klass = (void *)auStack_1ac._0_4_;
    UStack_188.vFrame = (Frame *)auStack_1ac._12_4_;
    UStack_188.vAnim = (Anim *)auStack_1ac._8_4_;
    iVar17 = *(int *)puVar10;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      __this_07.m_XMin = (float)func_0x00e97f1c();
      __this_07.m_YMin = (float)extraout_var_04._0_4_;
      __this_07.m_Width = (float)extraout_var_04._4_4_;
      __this_07.m_Height = (float)extraout_var_04._8_4_;
      iVar17 = *(int *)puVar10;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x1c);
    pvVar25 = (void *)0x0;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_07.m_XMin = (float)func_0x00e89944();
      __this_07.m_YMin = (float)extraout_var_05._0_4_;
      __this_07.m_Width = (float)extraout_var_05._4_4_;
      __this_07.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      __this_07.m_XMin = (float)func_0x00e97f1c();
      __this_07.m_YMin = (float)extraout_var_06._0_4_;
      __this_07.m_Width = (float)extraout_var_06._4_4_;
      __this_07.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar17 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,&UStack_188);
    __this_08.m_YMin = (float)extraout_var_07._0_4_;
    __this_08.m_Width = (float)extraout_var_07._4_4_;
    __this_08.m_Height = (float)extraout_var_07._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&UStack_188);
    __this_09.m_YMin = (float)extraout_var_08._0_4_;
    __this_09.m_Width = (float)extraout_var_08._4_4_;
    __this_09.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&UStack_188);
    __this_10.m_YMin = (float)extraout_var_09._0_4_;
    __this_10.m_Width = (float)extraout_var_09._4_4_;
    __this_10.m_Height = (float)extraout_var_09._8_4_;
    __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,&UStack_188);
    __this_11.m_YMin = (float)extraout_var_10._0_4_;
    __this_11.m_Width = (float)extraout_var_10._4_4_;
    __this_11.m_Height = (float)extraout_var_10._8_4_;
    UStack_1cc._16_8_ = auVar42._0_8_;
    uStack_1b4 = auVar42._8_8_;
    UnityEngine.Rect::_ctor(__this_11,left,top,width,height,&UStack_1cc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(__this_04,ui,2,pSVar26,__this_11,UStack_1cc.vModule);
    __this_12 = UnitUI::GetModulePositionRect(&UStack_1cc,(int)ui_00,0,0,(void *)0x5);
    UStack_188.monitor = UStack_1cc.monitor;
    UStack_188.klass = UStack_1cc.klass;
    UStack_188.vFrame = UStack_1cc.vFrame;
    UStack_188.vAnim = UStack_1cc.vAnim;
    iVar17 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x20);
    pvVar25 = (void *)0x0;
    pUVar35 = &UStack_188;
    arg1 = extraout_r0;
    unaff_r10 = &UStack_188;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_12.m_XMin = (float)func_0x00e89944();
      __this_12.m_YMin = (float)extraout_var_11._0_4_;
      __this_12.m_Width = (float)extraout_var_11._4_4_;
      __this_12.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar17 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_13.m_XMin = UnityEngine.Rect::get_x(__this_12,&UStack_188);
    __this_13.m_YMin = (float)extraout_var_12._0_4_;
    __this_13.m_Width = (float)extraout_var_12._4_4_;
    __this_13.m_Height = (float)extraout_var_12._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_y(__this_13,&UStack_188);
    __this_14.m_YMin = (float)extraout_var_13._0_4_;
    __this_14.m_Width = (float)extraout_var_13._4_4_;
    __this_14.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,&UStack_188);
    __this_15.m_YMin = (float)extraout_var_14._0_4_;
    __this_15.m_Width = (float)extraout_var_14._4_4_;
    __this_15.m_Height = (float)extraout_var_14._8_4_;
    __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,&UStack_188);
    __this_16.m_YMin = (float)extraout_var_15._0_4_;
    __this_16.m_Width = (float)extraout_var_15._4_4_;
    __this_16.m_Height = (float)extraout_var_15._8_4_;
    auStack_1ec._16_8_ = auVar42._0_8_;
    auStack_1ec._24_8_ = auVar42._8_8_;
    UnityEngine.Rect::_ctor(__this_16,left_00,top_00,width_00,height_00,auStack_1ec + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(__this_04,ui,3,pSVar26,__this_16,(void *)auStack_1ec._16_4_);
    pvVar25 = extraout_r0_01;
  }
  arg1 = (IAPUI *)0x0;
  pUVar35 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (__this_04->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)__this_04->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)__this_04,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
  if (__this_04->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar39 = UIImage::get_Rect((UIImage *)auStack_1ec,__this_04->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(__this_04,UVar39,(void *)auStack_1ec._0_4_);
  if (pUVar29 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_188.vModule,0x11);
  (**(code **)UStack_188.sDibInfo)(UStack_188.vModule,__this_04);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_218 = iStack_218 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar17 = *(int *)puVar9;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar9;
  }
  pUVar35 = *(UnitUI **)(*(int *)(iVar17 + 0x50) + 0x9c);
  arg1 = __this_05;
  __this_04 = (UISliderIAP_UIIAPIcon *)puVar10;
  if (pUVar35 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar25 = (void *)(iStack_218 + -4);
  if (pUVar35->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar25 < (int)pUVar35->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_218 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar17 = *(int *)puVar10;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar10;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x24);
    pvVar25 = (void *)0x0;
    pUVar35 = (UnitUI *)puVar10;
    arg1 = (IAPUI *)(iStack_218 + 7);
    if (iVar17 == 0) goto LAB_001e36a8;
    __this_04 = (UISliderIAP_UIIAPIcon *)(iStack_218 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= __this_04) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_1f0 = *(void **)(iVar17 + iStack_218 * 4);
    arg1 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar34,&pvStack_1f0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar26 = System.String::Concat((void *)0x0,*(void **)puVar14,arg1,(void *)0x0);
    pvVar25 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar26,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_214 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar20 = auStack_214._20_4_;
    iVar17 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x28);
    pvVar25 = (void *)0x0;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= __this_04) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_214._16_4_ = *(int *)(iVar17 + iStack_218 * 4) / 1000;
    pvVar32 = (void *)func_0x00e91990(*(undefined4 *)puVar34,auStack_214 + 0x10);
    UVar39.m_YMin = (float)extraout_var_16._0_4_;
    UVar39.m_Width = (float)extraout_var_16._4_4_;
    UVar39.m_Height = (float)extraout_var_16._8_4_;
    UVar39.m_XMin = extraout_s0;
    pvVar25 = (void *)0x0;
    pSVar26 = System.String::Concat
                        ((void *)0x0,*(void **)puVar13,pvVar32,*(void **)puVar8,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar26,UVar39,(void *)uVar20);
    arg1 = (IAPUI *)uVar20;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)__this_04,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)__this_04,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1 = __this_05;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar39 = UIImage::get_Rect((UIImage *)auStack_214,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar39,(void *)auStack_214._0_4_);
    if (__this_05 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_188.vModule,0x11,__this_05);
    (**(code **)UStack_188.sDibInfo)(UStack_188.vModule,unaff_r11);
    iStack_218 = iStack_218 + 1;
    goto LAB_001e349e;
  }
  if (pIVar28->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_188.vModule,0x16);
    (**(code **)UStack_188.sDibInfo)(UStack_188.vModule,__this_05);
    return;
  }
LAB_001e36a8:
  uVar44 = func_0x00e899f0();
  pIVar28 = (IAPUI *)((ulonglong)uVar44 >> 0x20);
  iVar17 = (int)uVar44;
  uStack_284 = 0x1e36ad;
  uStack_2a8 = auVar42._0_8_;
  pUStack_2a0 = __this_04;
  pUStack_29c = unaff_r10;
  pUStack_298 = unaff_r11;
  pvStack_294 = pvVar25;
  pUStack_290 = pUVar35;
  pIStack_28c = arg1;
  pppppppuStack_288 = &ppppppfStack_12c;
  if (cRam0141e398 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    cRam0141e398 = '\x01';
  }
  pvStack_2ec = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_2e8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2e4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2c0 = (void *)0x0;
  pvStack_2d0 = (void *)0x0;
  pvStack_2e0 = (void *)0x0;
  pvStack_2f0 = (void *)0x0;
  *(char *)(iVar17 + 0x6c) = (char)((ulonglong)uVar44 >> 0x20);
  pvStack_2dc = pvStack_2ec;
  pIStack_2d8 = pIStack_2e8;
  pFStack_2d4 = pFStack_2e4;
  pvStack_2cc = pvStack_2ec;
  pIStack_2c8 = pIStack_2e8;
  pFStack_2c4 = pFStack_2e4;
  pvStack_2bc = pvStack_2ec;
  pIStack_2b8 = pIStack_2e8;
  pFStack_2b4 = pFStack_2e4;
  if (*(int *)(iVar17 + 0x5c) != 0) {
    arg1 = (IAPUI *)0x0;
    puVar36 = &uStack_2b0;
    while( true ) {
      func_0x00e97d5c(puVar36,0x14);
      iVar21 = (*(code *)*puStack_2ac)(uStack_2b0);
      if (iVar21 <= (int)arg1) break;
      if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
      iVar21 = 0;
      while( true ) {
        func_0x00e97d5c(puVar36,0x1f);
        iVar24 = (*(code *)*puStack_2ac)(uStack_2b0,arg1);
        if (iVar24 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar36,0x14);
        iVar24 = (*(code *)*puStack_2ac)(uStack_2b0);
        if (iVar24 <= iVar21) break;
        if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar36,0x1f);
        iVar24 = (*(code *)*puStack_2ac)(uStack_2b0,arg1);
        if (iVar24 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar36,0x1f);
        pUVar30 = (UIControl *)(*(code *)*puStack_2ac)(uStack_2b0,iVar21);
        if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar30,false,(void *)0x0);
        if (pIVar28 == arg1) {
          if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar36,0x1f);
          iVar24 = (*(code *)*puStack_2ac)(uStack_2b0,pIVar28);
          if (iVar24 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar36,0x1f);
          pUVar30 = (UIControl *)(*(code *)*puStack_2ac)(uStack_2b0,iVar21);
          if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar30,true,(void *)0x0);
        }
        iVar21 = iVar21 + 1;
        if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1 = (IAPUI *)((int)&arg1->klass + 1);
      if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar21 = *(int *)(iVar17 + 0x60);
    if (iVar21 != 0) {
      arg1 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar17 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar21 = (*(code *)*puStack_2ac)(uStack_2b0,pIVar28);
    if (iVar21 == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x14);
    uVar20 = (*(code *)*puStack_2ac)(uStack_2b0);
    uVar20 = ___modsi3(arg1,uVar20);
    iVar21 = *(int *)(iVar17 + 0x60);
    if (iVar21 == 0) break;
    if (*(IAPUI **)(iVar21 + 0xc) <= arg1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar17 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar24 = (*(code *)*puStack_2ac)(uStack_2b0,pIVar28);
    if (iVar24 == 0) break;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    pvVar25 = (void *)(*(code *)*puStack_2ac)(uStack_2b0,uVar20);
    if (pvVar25 == (void *)0x0) break;
    UVar39 = UIImage::get_Rect((UIImage *)(auStack_310 + 0x10),pvVar25);
    pUVar23 = *(UIImage **)(iVar21 + (int)arg1 * 4 + 0x10);
    if (pUVar23 == (UIImage *)0x0) break;
    puVar36 = (undefined4 *)0x0;
    UIImage::set_Rect(pUVar23,UVar39,(void *)auStack_310._16_4_);
    iVar21 = *(int *)(iVar17 + 0x60);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (iVar21 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar21 + 0xc) <= (int)arg1) {
      if (*(UISliderIAP **)(iVar17 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar17 + 0x68),(void *)0x0);
        pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar22 != (Res2DManager *)0x0) {
          puVar36 = pRVar22->vUI;
        }
        if (pRVar22 != (Res2DManager *)0x0 && puVar36 != (undefined4 *)0x0) {
          if ((uint)puVar36[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar17 + 100) == 0) goto LAB_001e39ac;
          iStack_334 = puVar36[0x19];
          arg1 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2b0,0x14);
    iVar21 = (*(code *)*puStack_2ac)(uStack_2b0);
    if (iVar21 <= (int)arg1) goto LAB_001e39b0;
    if (*(int *)(iVar17 + 100) == 0) goto LAB_001e3b42;
    iVar37 = *(int *)(iVar17 + 0x68);
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar24 = (*(code *)*puStack_2ac)(uStack_2b0,pIVar28);
    iVar21 = extraout_r2_07;
    if (iVar24 != 0) {
      iVar21 = *(int *)(iVar24 + 0x3c);
    }
    if (iVar24 == 0 || iVar21 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2b0,0x1f);
    uVar20 = (*(code *)*puStack_2ac)(uStack_2b0,arg1);
    if (iVar37 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2b0,0x11,iVar37);
    (*(code *)*puStack_2ac)(uStack_2b0,uVar20);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (*(int *)(iVar17 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2b0,0x1f);
    iVar24 = (*(code *)*puStack_2ac)(uStack_2b0,pIVar28);
    iVar21 = extraout_r2_06;
    if (iVar24 != 0) {
      iVar21 = *(int *)(iVar24 + 0x3c);
    }
    if (iVar24 == 0 || iVar21 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_334 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_310,iStack_334,0,0,(void *)0x2);
    pvStack_2c0 = (void *)auStack_310._0_4_;
    pvStack_2bc = (void *)auStack_310._4_4_;
    pIStack_2b8 = (IAPUI *)auStack_310._8_4_;
    pFStack_2b4 = (Frame *)auStack_310._12_4_;
    if (*(void **)(iVar17 + 0x48) != (void *)0x0) {
      UVar39 = UIImage::get_Rect((UIImage *)(auStack_330 + 0x10),*(void **)(iVar17 + 0x48));
      pvStack_2e0 = (void *)auStack_330._16_4_;
      pvStack_2dc = pvStack_31c;
      pIStack_2d8 = pIStack_318;
      pFStack_2d4 = pFStack_314;
      UnityEngine.Rect::get_y(UVar39,&pvStack_2e0);
      if (*(void **)(iVar17 + 0x48) != (void *)0x0) {
        UVar39 = UIImage::get_Rect((UIImage *)auStack_330,*(void **)(iVar17 + 0x48));
        pvStack_2f0 = (void *)auStack_330._0_4_;
        pvStack_2ec = (void *)auStack_330._4_4_;
        pIStack_2e8 = (IAPUI *)auStack_330._8_4_;
        pFStack_2e4 = (Frame *)auStack_330._12_4_;
        __this_17.m_XMin = UnityEngine.Rect::get_height(UVar39,&pvStack_2f0);
        __this_17.m_YMin = (float)extraout_var_17._0_4_;
        __this_17.m_Width = (float)extraout_var_17._4_4_;
        __this_17.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_17,&pvStack_2c0);
        puVar34 = PTR_DAT_0127ccd8;
        auVar40._12_4_ = 0;
        auVar40._0_12_ = extraout_var_18;
        auVar40 = auVar40 << 0x20;
        iVar21 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar40 = auVar1 << 0x20;
          iVar21 = *(int *)puVar34;
        }
        uVar43 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1 = *(IAPUI **)(*(int *)(iVar21 + 0x50) + 8);
        uVar44 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar43 = FloatVectorAdd(uVar43,0x41f0000041f00000,2);
        uVar44 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar44,2);
        __this_18._8_8_ = auVar40._8_8_;
        __this_18._0_8_ = FloatVectorSub(uVar44,uVar43,2,0x20);
        UnityEngine.Rect::get_height(__this_18,&pvStack_2c0);
        auVar41._4_12_ = extraout_var_20;
        auVar41._0_4_ = 0x42700000;
        __this_19._8_8_ = extraout_var_20._4_8_;
        __this_19._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar41._0_8_,2);
        UnityEngine.Rect::_ctor(__this_19,left_01,top_01,width_01,height_01,&pvStack_2d0);
        if (*(UISliderIAP **)(iVar17 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar17 + 0x68),__this_19,pvStack_2d0);
          UnityEngine.Rect::get_width(__this_19,&pvStack_2c0);
          pUVar29 = *(UISliderIAP **)(iVar17 + 0x68);
          pvVar25 = extraout_r2_08;
          if (pUVar29 != (UISliderIAP *)0x0) {
            pvVar25 = pUVar29->m_IAPIcons;
          }
          if (pUVar29 != (UISliderIAP *)0x0 && pvVar25 != (void *)0x0) {
            auVar42._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2b0,0x14);
            uVar20 = (*(code *)*puStack_2ac)(uStack_2b0);
            arg1 = pIStack_2c8;
            uVar44 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
            uVar44 = FloatVectorMult(auVar42._0_8_,uVar44,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar29,(float)uVar44,(float)((ulonglong)uVar44 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar17 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar17 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1;
  if (cRam0141e498 == '\0') {
    uVar20 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar20;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar34 = PTR_DAT_0127ee68;
  iVar17 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar34;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar17 + 0x50);
  return;
}



// void ExtraUI__Create (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de4b4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Create(ExtraUI *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  void ***pppvVar15;
  bool bVar16;
  int iVar17;
  undefined4 uVar18;
  UIStateManager *pUVar19;
  UIManager *pUVar20;
  Res2DManager *pRVar21;
  UIImage *pUVar22;
  ExtraUI *__this_01;
  void *pvVar23;
  System_String *pSVar24;
  uint uVar25;
  IAPUI *pIVar26;
  GameApp *__this_02;
  int iVar27;
  UISliderIAP *pUVar28;
  UnitUI *ui;
  UISliderIAP_UIIAPIcon *__this_03;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_04;
  int iVar29;
  UIControl *pUVar30;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined1 uVar31;
  void *method_00;
  void *method_01;
  void *pvVar32;
  void *method_02;
  void *extraout_r1;
  code *extraout_r2;
  void *method_03;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UISliderIAP_UIIAPIcon *extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  float fVar33;
  NavigationMenuUI *pNVar34;
  undefined *puVar35;
  UnitUI *pUVar36;
  undefined4 *puVar37;
  int iVar38;
  UIClickButton *unaff_r6;
  UIClickButton *pUVar39;
  IAPUI *arg1;
  UnitUI *unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar40;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_20 [12];
  undefined1 auVar42 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined8 uVar45;
  UnityEngine_Rect rct_00;
  int iStack_324;
  undefined1 auStack_320 [20];
  void *pvStack_30c;
  IAPUI *pIStack_308;
  Frame *pFStack_304;
  undefined1 auStack_300 [32];
  void *pvStack_2e0;
  void *pvStack_2dc;
  IAPUI *pIStack_2d8;
  Frame *pFStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  IAPUI *pIStack_2c8;
  Frame *pFStack_2c4;
  void *pvStack_2c0;
  void *pvStack_2bc;
  IAPUI *pIStack_2b8;
  Frame *pFStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  IAPUI *pIStack_2a8;
  Frame *pFStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  UISliderIAP_UIIAPIcon *pUStack_290;
  UnitUI *pUStack_28c;
  UISliderIAP_UIIAPIcon *pUStack_288;
  void *pvStack_284;
  UnitUI *pUStack_280;
  IAPUI *pIStack_27c;
  int ******ppppppiStack_278;
  undefined4 uStack_274;
  int iStack_208;
  undefined1 auStack_204 [36];
  void *pvStack_1e0;
  undefined1 auStack_1dc [32];
  UnitUI UStack_1bc;
  undefined8 uStack_1a4;
  undefined1 auStack_19c [20];
  void *pvStack_188;
  Anim *pAStack_184;
  Frame *pFStack_180;
  void *pvStack_17c;
  UnitUI UStack_178;
  void *******pppppppvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  IAPUI *pIStack_110;
  undefined4 uStack_10c;
  undefined *puStack_108;
  void ******ppppppvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined *puStack_f8;
  void *****pppppvStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  void ****ppppvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  UnitUI *pUStack_c8;
  undefined *puStack_c4;
  NavigationMenuUI *pNStack_c0;
  UIClickButton *pUStack_bc;
  void ***pppvStack_b8;
  void **ppvStack_b4;
  undefined4 uVar46;
  void **ppvStack_68;
  undefined4 uStack_64;
  void *apvStack_58 [3];
  UnitUI *pUStack_4c;
  void *apvStack_48 [4];
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  pNVar34 = (NavigationMenuUI *)0x141e36c;
  if (cRam0141e36c == '\0') {
    uVar18 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x39b);
    *(undefined4 *)PTR_DAT_0127ed84 = uVar18;
    uVar18 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar18;
    uVar18 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar18;
    uVar18 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar18;
    cRam0141e36c = '\x01';
  }
  pUVar19 = __this->stateMgr;
  pUVar20 = (UIManager *)0x0;
  if (pUVar19 != (UIStateManager *)0x0) {
    pUVar20 = pUVar19->m_UIManager;
  }
  if (pUVar19 != (UIStateManager *)0x0 && pUVar20 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar20,(void *)0x0);
    pUVar19 = __this->stateMgr;
    pUVar20 = (UIManager *)0x0;
    if (pUVar19 != (UIStateManager *)0x0) {
      pUVar20 = pUVar19->m_UIPopupManager;
    }
    if (pUVar19 != (UIStateManager *)0x0 && pUVar20 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar20,(void *)0x0);
      pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar21 != (Res2DManager *)0x0) {
        pNVar34 = pRVar21->vUI;
      }
      if (pRVar21 != (Res2DManager *)0x0 && pNVar34 != (NavigationMenuUI *)0x0) {
        if ((uint)pNVar34->m_Id < 8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r8 = (UnitUI *)(pNVar34->m_ClipRect).m_Width;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this->extraImg = pUVar22;
        pNVar34 = (NavigationMenuUI *)PTR_DAT_0127ed84;
        if (((*(byte *)(*(int *)PTR_DAT_0127ed84 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ed84 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = (UIClickButton *)0x0;
        if (pUVar22 != (UIImage *)0x0) {
          unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
          UIImage::AddObject(pUVar22,unaff_r8,0,(void *)**(undefined4 **)(*(int *)pNVar34 + 0x50),
                             (void *)0x0);
          pUVar22 = __this->extraImg;
          unaff_r6 = (UIClickButton *)0x0;
          if (pUVar22 != (UIImage *)0x0) {
            UVar40 = UIImage::GetObjectRect((UIImage *)apvStack_38,pUVar22);
            UIImage::set_Rect(pUVar22,UVar40,apvStack_38[0]);
            unaff_r10 = (UnitUI *)PTR_DAT_0127d890;
            unaff_r6 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
            UIClickButton::_ctor(unaff_r6,(void *)0x0);
            __this->achievementBtn = unaff_r6;
            if (unaff_r6 != (UIClickButton *)0x0) {
              unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
              UIButtonBase::AddObject
                        ((UIButtonBase *)unaff_r6,0,unaff_r8,0,
                         *(void **)(*(int *)(*(int *)pNVar34 + 0x50) + 4),(void *)0x0);
              if (__this->achievementBtn != (UIClickButton *)0x0) {
                UIButtonBase::AddObject
                          ((UIButtonBase *)__this->achievementBtn,1,unaff_r8,0,
                           *(void **)(*(int *)(*(int *)pNVar34 + 0x50) + 8),(void *)0x0);
                pUVar39 = __this->achievementBtn;
                unaff_r6 = (UIClickButton *)0x0;
                if (pUVar39 != (UIClickButton *)0x0) {
                  unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                  UVar40 = UIButtonBase::GetObjectRect
                                     ((UIButtonBase *)apvStack_48,(int)pUVar39,(void *)0x0);
                  UIClickButton::set_Rect(pUVar39,UVar40,apvStack_48[0]);
                  unaff_r6 = (UIClickButton *)func_0x00e919f4(unaff_r10->klass);
                  UIClickButton::_ctor(unaff_r6,(void *)0x0);
                  __this->leadBoardBtn = unaff_r6;
                  if (unaff_r6 != (UIClickButton *)0x0) {
                    unaff_r10 = *(UnitUI **)(*(int *)(*(int *)pNVar34 + 0x50) + 0xc);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)unaff_r6,0,unaff_r8,0,unaff_r10,(void *)0x0);
                    if (__this->leadBoardBtn != (UIClickButton *)0x0) {
                      unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
                      unaff_r10 = *(UnitUI **)(*(int *)(*(int *)pNVar34 + 0x50) + 0x10);
                      UIButtonBase::AddObject
                                ((UIButtonBase *)__this->leadBoardBtn,1,unaff_r8,0,unaff_r10,
                                 (void *)0x0);
                      pUVar39 = __this->leadBoardBtn;
                      pNVar34 = (NavigationMenuUI *)0x0;
                      if (pUVar39 != (UIClickButton *)0x0) {
                        UVar40 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_58,(int)pUVar39,(void *)0x0);
                        UIClickButton::set_Rect(pUVar39,UVar40,apvStack_58[0]);
                        unaff_r6 = (UIClickButton *)__this->stateMgr;
                        pNVar34 = (NavigationMenuUI *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                        UIPanelX::_ctor((UIPanelX *)pNVar34,(void *)0x0);
                        pNVar34->stateMgr = (UIStateManager *)unaff_r6;
                        __this->navigationBar = (NavigationBarUI *)pNVar34;
                        unaff_r10 = pUStack_4c;
                        if (pNVar34 != (NavigationMenuUI *)0x0) {
                          NavigationBarUI::Create((NavigationBarUI *)pNVar34,method_00);
                          if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                             (NavigationBarUI::SetTitle
                                        (__this->navigationBar,*(System_String **)PTR_DAT_0127f0e4,
                                         method_03), __this->navigationBar != (NavigationBarUI *)0x0
                             )) {
                            func_0x00e97d5c(&fStack_28,0xe);
                            (*(code *)*puStack_24)(fStack_28);
                            pUVar19 = __this->stateMgr;
                            pUVar20 = extraout_r2_00;
                            if (pUVar19 != (UIStateManager *)0x0) {
                              pUVar20 = pUVar19->m_UIManager;
                            }
                            if (pUVar19 != (UIStateManager *)0x0 && pUVar20 != (UIManager *)0x0) {
                              pNVar34 = (NavigationMenuUI *)__this->extraImg;
                              func_0x00e97d5c(&fStack_28,6);
                              (*(code *)*puStack_24)(fStack_28,pNVar34);
                              pUVar19 = __this->stateMgr;
                              pUVar20 = extraout_r2_01;
                              if (pUVar19 != (UIStateManager *)0x0) {
                                pUVar20 = pUVar19->m_UIManager;
                              }
                              if (pUVar19 != (UIStateManager *)0x0 && pUVar20 != (UIManager *)0x0) {
                                pNVar34 = (NavigationMenuUI *)__this->navigationBar;
                                func_0x00e97d5c(&fStack_28,6);
                                (*(code *)*puStack_24)(fStack_28,pNVar34);
                                pUVar19 = __this->stateMgr;
                                pUVar20 = extraout_r2_02;
                                if (pUVar19 != (UIStateManager *)0x0) {
                                  pUVar20 = pUVar19->m_UIManager;
                                }
                                if (pUVar19 != (UIStateManager *)0x0 && pUVar20 != (UIManager *)0x0)
                                {
                                  pNVar34 = (NavigationMenuUI *)__this->achievementBtn;
                                  func_0x00e97d5c(&fStack_28,6);
                                  (*(code *)*puStack_24)(fStack_28,pNVar34);
                                  pUVar19 = __this->stateMgr;
                                  pUVar20 = extraout_r2_03;
                                  if (pUVar19 != (UIStateManager *)0x0) {
                                    pUVar20 = pUVar19->m_UIManager;
                                  }
                                  if (pUVar19 != (UIStateManager *)0x0 &&
                                      pUVar20 != (UIManager *)0x0) {
                                    pUVar39 = __this->leadBoardBtn;
                                    func_0x00e97d5c(&fStack_28,6);
                                    (*(code *)*puStack_24)(fStack_28,pUVar39);
                                    unaff_r6 = (UIClickButton *)__this->stateMgr;
                                    pNVar34 = (NavigationMenuUI *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                                    UIPanelX::_ctor((UIPanelX *)pNVar34,(void *)0x0);
                                    pNVar34->stateMgr = (UIStateManager *)unaff_r6;
                                    __this->navigationMenu = pNVar34;
                                    if ((pNVar34 != (NavigationMenuUI *)0x0) &&
                                       (NavigationMenuUI::Create(pNVar34,method_01),
                                       __this->navigationMenu != (NavigationMenuUI *)0x0)) {
                                      func_0x00e97d5c(&fStack_28,0xe);
                                      (*(code *)*puStack_24)(fStack_28);
                                      pUVar19 = __this->stateMgr;
                                      pUVar20 = extraout_r2_04;
                                      if (pUVar19 != (UIStateManager *)0x0) {
                                        pUVar20 = pUVar19->m_UIPopupManager;
                                      }
                                      if (pUVar19 != (UIStateManager *)0x0 &&
                                          pUVar20 != (UIManager *)0x0) {
                                        pNVar34 = __this->navigationMenu;
                                        func_0x00e97d5c(&fStack_28,6);
                                        (*(code *)*puStack_24)(fStack_28,pNVar34);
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
            }
          }
        }
      }
    }
  }
  __this_01 = (ExtraUI *)func_0x00e899f0();
  uStack_64 = 0x1e286b;
  fVar33 = 3.561168e-38;
  ppvStack_68 = apvStack_38 + 0xc;
  if (cRam0141e370 == '\0') {
    uVar18 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar18;
    cRam0141e370 = '\x01';
  }
  if (__this_01->state != 2) {
    if (__this_01->state == 0) {
      __this_01->state = 2;
      Create(__this_01,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar23 != (void *)0x0) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)pvVar23 + 0x2c);
    unaff_r8 = (UnitUI *)0x0;
    do {
      if ((int)*(UnitUI **)((int)pvVar23 + 0xc) <= (int)unaff_r8) {
        return;
      }
      if (*(UnitUI **)((int)pvVar23 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_01->stateMgr == (UIStateManager *)0x0) break;
      auVar6 = *(undefined1 (*) [12])&unaff_r11[-1].m_originalOffset.y;
      unaff_r10 = (UnitUI *)unaff_r11[-1].m_decorateOffset.x;
      unaff_r6 = (UIClickButton *)unaff_r11[-1].m_TouchFingerId;
      pNVar34 = (NavigationMenuUI *)unaff_r11[-1].m_size;
      fVar33 = unaff_r11[-1].m_decorateOffset.y;
      uVar2 = unaff_r11[-0xffffffff00000001].m_decorateOffset.x;
      uVar3 = unaff_r11[-0xffffffff00000001].m_decorateOffset.y;
      touch.deltaPosition.y = (float)uVar3;
      touch.deltaPosition.x = (float)uVar2;
      uVar4 = unaff_r11[-0xffffffff00000001].m_size;
      uVar5 = unaff_r11[-0xffffffff00000001].m_TouchFingerId;
      touch.tapCount = uVar5;
      touch.deltaTime = (float)uVar4;
      pvVar32 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_01->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar19 = __this_01->stateMgr;
        pUVar20 = (UIManager *)0x0;
        if (pUVar19 != (UIStateManager *)0x0) {
          pUVar20 = pUVar19->m_UIManager;
        }
        if (pUVar19 == (UIStateManager *)0x0 || pUVar20 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar32;
        touch._0_12_ = auVar6;
        UIManager::HandleInput(pUVar20,touch,(void *)0x0);
      }
      unaff_r11 = (UISliderIAP_UIIAPIcon *)&unaff_r11->m_Visible;
      unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar45 = func_0x00e899f0();
  iVar27 = (int)((ulonglong)uVar45 >> 0x20);
  iVar17 = (int)uVar45;
  ppvStack_b4 = (void **)(HandleEvent + 1);
  puVar35 = (undefined *)0x141e374;
  pUStack_c8 = unaff_r8;
  puStack_c4 = (undefined *)fVar33;
  pNStack_c0 = pNVar34;
  pUStack_bc = unaff_r6;
  pppvStack_b8 = &ppvStack_68;
  if (cRam0141e374 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar18;
    cRam0141e374 = '\x01';
  }
  if (iVar27 == *(int *)(iVar17 + 0x14)) {
    pSVar24 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar24 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_dc = 0x1e2b05;
      uStack_e8 = 0x141e374;
      iStack_ec = iVar17;
      iStack_e4 = iVar27;
      ppppvStack_e0 = &pppvStack_b8;
      if (cRam0141e37c == '\0') {
        uVar18 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
        uVar18 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
        cRam0141e37c = '\x01';
      }
      puVar7 = PTR_DAT_0127ca38;
      uVar18 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar18);
      iVar17 = func_0x00e860a0(uVar18,1);
      if (iVar17 != 0) {
        if (*(int *)(iVar17 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar35 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar17 + 0x10) = 1;
        **(int **)(*(int *)puVar35 + 0x50) = iVar17;
        uVar18 = *(undefined4 *)puVar7;
        func_0x00e87108(uVar18);
        iVar17 = func_0x00e860a0(uVar18,2);
        if (iVar17 != 0) {
          uVar25 = *(uint *)(iVar17 + 0xc);
          if (uVar25 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar25 = *(uint *)(iVar17 + 0xc);
          }
          *(undefined1 *)(iVar17 + 0x10) = 0xb;
          if (uVar25 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar17 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar35 + 0x50) + 4) = iVar17;
          uVar18 = *(undefined4 *)puVar7;
          func_0x00e87108(uVar18);
          iVar17 = func_0x00e860a0(uVar18,2);
          if (iVar17 != 0) {
            uVar25 = *(uint *)(iVar17 + 0xc);
            if (uVar25 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar25 = *(uint *)(iVar17 + 0xc);
            }
            *(undefined1 *)(iVar17 + 0x10) = 0xc;
            if (uVar25 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar17 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar35 + 0x50) + 8) = iVar17;
            *(undefined1 *)(*(int *)(*(int *)puVar35 + 0x50) + 0xc) = 0xd;
            uVar18 = *(undefined4 *)puVar7;
            func_0x00e87108(uVar18);
            iVar17 = func_0x00e860a0(uVar18,2);
            if (iVar17 != 0) {
              uVar25 = *(uint *)(iVar17 + 0xc);
              if (uVar25 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar25 = *(uint *)(iVar17 + 0xc);
              }
              *(undefined1 *)(iVar17 + 0x10) = 0x10;
              if (uVar25 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar17 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar35 + 0x50) + 0x10) = iVar17;
              uVar18 = *(undefined4 *)puVar7;
              func_0x00e87108(uVar18);
              iVar17 = func_0x00e860a0(uVar18,2);
              if (iVar17 != 0) {
                uVar25 = *(uint *)(iVar17 + 0xc);
                if (uVar25 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar25 = *(uint *)(iVar17 + 0xc);
                }
                *(undefined1 *)(iVar17 + 0x10) = 0x10;
                if (uVar25 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar17 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar35 + 0x50) + 0x14) = iVar17;
                *(undefined4 *)(*(int *)(*(int *)puVar35 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      pIVar26 = (IAPUI *)func_0x00e899f0();
      uStack_f0 = 0x1e2c99;
      uStack_fc = 0;
      puStack_f8 = puVar35;
      pppppvStack_f4 = &ppppvStack_e0;
      if (cRam0141e380 == '\0') {
        uVar18 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
        uVar18 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar18;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 != (GameApp *)0x0) {
        GameApp::DestoryNetWorkIAP(__this_02,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
        pUVar19 = pIVar26->stateMgr;
        pUVar20 = (UIManager *)0x0;
        if (pUVar19 != (UIStateManager *)0x0) {
          pUVar20 = pUVar19->m_UIManager;
        }
        if (pUVar19 != (UIStateManager *)0x0 && pUVar20 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar20,true,(void *)0x0);
          if (pIVar26->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar26->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar26,method_02);
            UIPanelX::Clear((UIPanelX *)pIVar26,(void *)0x0);
            pIVar26->m_Visible = false;
            return;
          }
        }
      }
      iVar17 = func_0x00e899f0();
      uStack_100 = 0x1e2d61;
      puStack_108 = puVar7;
      uStack_10c = 0x141e380;
      pIStack_110 = pIVar26;
      ppppppvStack_104 = &pppppvStack_f4;
      if (*(int *)(iVar17 + 100) != 0) {
        pUVar36 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_118,0x14);
          iVar27 = (*(code *)*puStack_114)(uStack_118);
          if (*(int *)(iVar17 + 100) == 0) {
LAB_001e2dc2:
            uVar45 = func_0x00e899f0();
            puVar35 = (undefined *)((ulonglong)uVar45 >> 0x20);
            pIVar26 = (IAPUI *)uVar45;
            uStack_11c = 0x1e2dc7;
            pvVar23 = (void *)0x141e390;
            pppppppvStack_120 = &ppppppvStack_104;
            if (cRam0141e390 == '\0') {
              uVar18 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar18;
              uVar18 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar18;
              uVar18 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
              uVar18 = func_0x00e8e7f8(9);
              pUVar36 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar18;
              uVar18 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar18;
              uVar18 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar18;
              uVar18 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
              uVar18 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar18;
              uVar18 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar18;
              uVar18 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar18;
              uVar18 = func_0x00e8f1d0(0x4c7);
              puVar35 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar18;
            }
            auVar43 = (undefined1  [16])0x0;
            UStack_178.klass = (void *)0x0;
            UStack_178.monitor = (void *)0x0;
            UStack_178.vAnim = (Anim *)0x0;
            UStack_178.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar26,puVar35);
            pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar21 != (Res2DManager *)0x0) {
              pvVar23 = pRVar21->vUI;
            }
            arg1 = pIVar26;
            __this_03 = extraout_r2_05;
            if (pRVar21 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar23 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar23 + 100);
            pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar21 != (Res2DManager *)0x0) {
              pvVar23 = pRVar21->vUI;
            }
            __this_03 = extraout_r2_05;
            unaff_r10 = ui_00;
            if (pRVar21 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar23 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar12 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar23 + 0x54);
            pUVar28 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar28,(void *)0x0);
            puVar14 = PTR_DAT_0127f0f0;
            puVar13 = PTR_DAT_0127f0a8;
            puVar11 = PTR_DAT_0127ef8c;
            puVar10 = PTR_DAT_0127ccd8;
            puVar9 = PTR_DAT_0127cb44;
            puVar8 = PTR_DAT_0127ca98;
            puVar7 = PTR_DAT_0127c380;
            puVar35 = PTR_DAT_0127c378;
            iStack_208 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            __this_03 = extraout_r2_05;
            goto LAB_001e2ffa;
          }
          if (iVar27 <= (int)pUVar36) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_118,0x1f);
          pUVar28 = (UISliderIAP *)(*(code *)*puStack_114)(uStack_118,pUVar36);
          if (pUVar28 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar28,(void *)0x0);
          pUVar36 = (UnitUI *)((int)&pUVar36->klass + 1);
        } while (*(int *)(iVar17 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_118,0x17);
      (*(code *)*puStack_114)(uStack_118);
      return;
    }
    bVar16 = System.String::Equals(pSVar24,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar19 = *(UIStateManager **)(iVar17 + 8);
    iVar17 = 0;
    if (pUVar19 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar16) {
      func_0x00e97d5c(&uStack_d0,7,pUVar19);
      (*(code *)*puStack_cc)(uStack_d0);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      return;
    }
    iVar17 = UIStateManager::FrGetPreviousPhase(pUVar19,(void *)0x0);
    bVar16 = false;
    goto code_r0x001e2a90;
  }
  if (iVar27 != *(int *)(iVar17 + 0x18)) {
    if (iVar27 == *(int *)(iVar17 + 0x20)) {
      iVar17 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar17 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      pppvStack_b8 = apvStack_58 + -0x16;
      pUStack_bc = (UIClickButton *)&DAT_00f99658;
      pUStack_c8 = (UnitUI *)0x0;
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uVar18 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uVar18 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uVar46 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        pUStack_bc = (UIClickButton *)PTR__objc_msgSend_012873f4;
        pppvStack_b8 = (void ***)
                       (*(code *)PTR__objc_msgSend_012873f4)
                                 (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        ppvStack_b4 = (void **)PTR__objc_msgSend_012873f4;
        pppvStack_b8 = (void ***)
                       (*(code *)PTR__objc_msgSend_012873f4)
                                 (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      pNStack_c0 = (NavigationMenuUI *)pppvStack_b8;
      puStack_c4 = PTR__objc_msgSend_012873f4;
      pUStack_c8 = (UnitUI *)pppvStack_b8;
      (*(code *)PTR__objc_msgSend_012873f4)
                (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uVar18,uVar46);
      return;
    }
    if (iVar27 != *(int *)(iVar17 + 0x24)) {
      return;
    }
    pUStack_bc = (UIClickButton *)puStack_c4;
    iVar17 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    pppvVar15 = pppvStack_b8;
    if (iVar17 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined4 *)0x0) {
      puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
    }
    pppvStack_b8 = apvStack_58 + -0x16;
    pUStack_bc = (UIClickButton *)&DAT_00f98a08;
    pUStack_c8 = (UnitUI *)0x8;
    pNStack_c0 = (NavigationMenuUI *)0x8;
    puStack_c4 = (undefined *)(*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
    pUStack_c8 = (UnitUI *)PTR__objc_msgSend_012873f4;
    pUStack_bc = (UIClickButton *)puStack_c4;
    (*(code *)PTR__objc_msgSend_012873f4)
              (pppvVar15[-3],PTR_s_retrieveScoresForPlayerId__0135b270,puStack_c4);
    return;
  }
  switch(extraout_r2_05) {
  case (UISliderIAP_UIIAPIcon *)0x0:
    iVar38 = *(int *)(iVar17 + 8);
    iVar29 = 0;
    if (iVar38 != 0) {
      iVar29 = *(int *)(iVar38 + 0x24);
    }
    if (iVar38 == 0 || iVar29 == 0) goto LAB_001e2b00;
    uVar31 = 0;
    goto code_r0x001e2ac0;
  case (UISliderIAP_UIIAPIcon *)0x1:
    iVar38 = *(int *)(iVar17 + 8);
    iVar29 = 0;
    if (iVar38 != 0) {
      iVar29 = *(int *)(iVar38 + 0x24);
    }
    if (iVar38 == 0 || iVar29 == 0) goto LAB_001e2b00;
    uVar31 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar29 + 0x2c) = uVar31;
    return;
  case (UISliderIAP_UIIAPIcon *)0x2:
    pUVar19 = *(UIStateManager **)(iVar17 + 8);
    if (pUVar19 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar17 = 4;
    break;
  case (UISliderIAP_UIIAPIcon *)0x3:
    pUVar19 = *(UIStateManager **)(iVar17 + 8);
    if (pUVar19 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar17 = 3;
    break;
  case (UISliderIAP_UIIAPIcon *)0x4:
    pUVar19 = *(UIStateManager **)(iVar17 + 8);
    if (pUVar19 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar17 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar19,iVar17,false,false,bVar16,(void *)0x0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  arg1 = (IAPUI *)0x0;
  iVar17 = *(int *)puVar9;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar9;
  }
  pvVar23 = *(void **)(*(int *)(iVar17 + 0x50) + 0x9c);
  pUVar36 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar23 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar23 + 0x10) <= (int)unaff_r11) {
    if (pIVar26->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_178.vModule,0x16);
      (**(code **)UStack_178.sDibInfo)(UStack_178.vModule,pUVar28);
      __this_04 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar12);
      UISliderIAP::_ctor((UISliderIAP *)__this_04,(void *)0x0);
      puVar8 = PTR_DAT_0127f0f8;
      puVar35 = PTR_DAT_0127c318;
      iStack_208 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  __this_03 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
  UISliderIAP.UIIAPIcon::_ctor(__this_03,(void *)0x0);
  if (__this_03 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            (__this_03,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(__this_03,ui_00,0,9,8,(void *)0x0);
  iVar17 = *(int *)puVar10;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar10;
  }
  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x18);
  pvVar23 = (void *)0x0;
  if (iVar17 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_17c = *(void **)(iVar17 + iStack_208);
  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar35,&pvStack_17c);
  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar24 = System.String::Concat((void *)0x0,*(void **)puVar13,pvVar23,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_03,ui,1,pSVar24,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_19c + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_178.monitor = pvStack_188;
  UStack_178.klass = (void *)auStack_19c._16_4_;
  UStack_178.vFrame = pFStack_180;
  UStack_178.vAnim = pAStack_184;
  iVar17 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x14);
  pvVar23 = (void *)0x0;
  if (iVar17 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar17 + (int)unaff_r11 * 4 + 0x10)) {
    iVar17 = *(int *)puVar10;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar17 = *(int *)puVar10;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x14);
    pvVar23 = (void *)0x0;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar24 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar17 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar24 = System.String::Concat((void *)0x0,*(System_String **)puVar14,pSVar24,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(__this_03,ui,1,pSVar24,rct,UStack_178.klass);
  }
  arg1 = (IAPUI *)0x0;
  iVar17 = *(int *)puVar10;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar10;
  }
  pvVar23 = *(void **)(*(int *)(iVar17 + 0x50) + 0x20);
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar23 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar24 = *(System_String **)((int)pvVar23 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar24 == (System_String *)0x0) goto LAB_001e36a8;
  iVar17 = System.String::get_Length(pSVar24,(void *)0x0);
  if ((0 < iVar17) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(__this_03,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar17 = *(int *)puVar10;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar10;
  }
  pvVar23 = *(void **)(*(int *)(iVar17 + 0x50) + 0x20);
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar23 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar24 = *(System_String **)((int)pvVar23 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar24 == (System_String *)0x0) goto LAB_001e36a8;
  iVar17 = System.String::get_Length(pSVar24,(void *)0x0);
  if (0 < iVar17) {
    __this_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_19c,(int)ui_00,0,0,(void *)0x6);
    UStack_178.monitor = (void *)auStack_19c._4_4_;
    UStack_178.klass = (void *)auStack_19c._0_4_;
    UStack_178.vFrame = (Frame *)auStack_19c._12_4_;
    UStack_178.vAnim = (Anim *)auStack_19c._8_4_;
    iVar17 = *(int *)puVar10;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_04._0_4_;
      __this_05.m_Width = (float)extraout_var_04._4_4_;
      __this_05.m_Height = (float)extraout_var_04._8_4_;
      iVar17 = *(int *)puVar10;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x1c);
    pvVar23 = (void *)0x0;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_05.m_XMin = (float)func_0x00e89944();
      __this_05.m_YMin = (float)extraout_var_05._0_4_;
      __this_05.m_Width = (float)extraout_var_05._4_4_;
      __this_05.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_06._0_4_;
      __this_05.m_Width = (float)extraout_var_06._4_4_;
      __this_05.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar24 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar17 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&UStack_178);
    __this_06.m_YMin = (float)extraout_var_07._0_4_;
    __this_06.m_Width = (float)extraout_var_07._4_4_;
    __this_06.m_Height = (float)extraout_var_07._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&UStack_178);
    __this_07.m_YMin = (float)extraout_var_08._0_4_;
    __this_07.m_Width = (float)extraout_var_08._4_4_;
    __this_07.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&UStack_178);
    __this_08.m_YMin = (float)extraout_var_09._0_4_;
    __this_08.m_Width = (float)extraout_var_09._4_4_;
    __this_08.m_Height = (float)extraout_var_09._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&UStack_178);
    __this_09.m_YMin = (float)extraout_var_10._0_4_;
    __this_09.m_Width = (float)extraout_var_10._4_4_;
    __this_09.m_Height = (float)extraout_var_10._8_4_;
    UStack_1bc._16_8_ = auVar43._0_8_;
    uStack_1a4 = auVar43._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&UStack_1bc.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(__this_03,ui,2,pSVar24,__this_09,UStack_1bc.vModule);
    __this_10 = UnitUI::GetModulePositionRect(&UStack_1bc,(int)ui_00,0,0,(void *)0x5);
    UStack_178.monitor = UStack_1bc.monitor;
    UStack_178.klass = UStack_1bc.klass;
    UStack_178.vFrame = UStack_1bc.vFrame;
    UStack_178.vAnim = UStack_1bc.vAnim;
    iVar17 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x20);
    pvVar23 = (void *)0x0;
    pUVar36 = &UStack_178;
    arg1 = extraout_r0;
    unaff_r10 = &UStack_178;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_10.m_XMin = (float)func_0x00e89944();
      __this_10.m_YMin = (float)extraout_var_11._0_4_;
      __this_10.m_Width = (float)extraout_var_11._4_4_;
      __this_10.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar24 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar13,
                         *(System_String **)(iVar17 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&UStack_178);
    __this_11.m_YMin = (float)extraout_var_12._0_4_;
    __this_11.m_Width = (float)extraout_var_12._4_4_;
    __this_11.m_Height = (float)extraout_var_12._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&UStack_178);
    __this_12.m_YMin = (float)extraout_var_13._0_4_;
    __this_12.m_Width = (float)extraout_var_13._4_4_;
    __this_12.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&UStack_178);
    __this_13.m_YMin = (float)extraout_var_14._0_4_;
    __this_13.m_Width = (float)extraout_var_14._4_4_;
    __this_13.m_Height = (float)extraout_var_14._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&UStack_178);
    __this_14.m_YMin = (float)extraout_var_15._0_4_;
    __this_14.m_Width = (float)extraout_var_15._4_4_;
    __this_14.m_Height = (float)extraout_var_15._8_4_;
    auStack_1dc._16_8_ = auVar43._0_8_;
    auStack_1dc._24_8_ = auVar43._8_8_;
    UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_1dc + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(__this_03,ui,3,pSVar24,__this_14,(void *)auStack_1dc._16_4_);
    pvVar23 = extraout_r0_01;
  }
  arg1 = (IAPUI *)0x0;
  pUVar36 = (UnitUI *)puVar10;
  unaff_r10 = ui_00;
  if (__this_03->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)__this_03->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)__this_03,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
  if (__this_03->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar40 = UIImage::get_Rect((UIImage *)auStack_1dc,__this_03->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(__this_03,UVar40,(void *)auStack_1dc._0_4_);
  if (pUVar28 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_178.vModule,0x11);
  (**(code **)UStack_178.sDibInfo)(UStack_178.vModule,__this_03);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_208 = iStack_208 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar17 = *(int *)puVar9;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar9;
  }
  pUVar36 = *(UnitUI **)(*(int *)(iVar17 + 0x50) + 0x9c);
  arg1 = __this_04;
  __this_03 = (UISliderIAP_UIIAPIcon *)puVar10;
  if (pUVar36 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar23 = (void *)(iStack_208 + -4);
  if (pUVar36->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar23 < (int)pUVar36->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar11);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_208 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar17 = *(int *)puVar10;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar10;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x24);
    pvVar23 = (void *)0x0;
    pUVar36 = (UnitUI *)puVar10;
    arg1 = (IAPUI *)(iStack_208 + 7);
    if (iVar17 == 0) goto LAB_001e36a8;
    __this_03 = (UISliderIAP_UIIAPIcon *)(iStack_208 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= __this_03) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_1e0 = *(void **)(iVar17 + iStack_208 * 4);
    arg1 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar35,&pvStack_1e0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar24 = System.String::Concat((void *)0x0,*(void **)puVar14,arg1,(void *)0x0);
    pvVar23 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar24,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_204 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar18 = auStack_204._20_4_;
    iVar17 = *(int *)(*(int *)(*(int *)puVar10 + 0x50) + 0x28);
    pvVar23 = (void *)0x0;
    if (iVar17 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar17 + 0xc) <= __this_03) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_204._16_4_ = *(int *)(iVar17 + iStack_208 * 4) / 1000;
    pvVar32 = (void *)func_0x00e91990(*(undefined4 *)puVar35,auStack_204 + 0x10);
    UVar40.m_YMin = (float)extraout_var_16._0_4_;
    UVar40.m_Width = (float)extraout_var_16._4_4_;
    UVar40.m_Height = (float)extraout_var_16._8_4_;
    UVar40.m_XMin = extraout_s0;
    pvVar23 = (void *)0x0;
    pSVar24 = System.String::Concat
                        ((void *)0x0,*(void **)puVar13,pvVar32,*(void **)puVar8,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar24,UVar40,(void *)uVar18);
    arg1 = (IAPUI *)uVar18;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)__this_03,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)__this_03,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1 = __this_04;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar40 = UIImage::get_Rect((UIImage *)auStack_204,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar40,(void *)auStack_204._0_4_);
    if (__this_04 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_178.vModule,0x11,__this_04);
    (**(code **)UStack_178.sDibInfo)(UStack_178.vModule,unaff_r11);
    iStack_208 = iStack_208 + 1;
    goto LAB_001e349e;
  }
  if (pIVar26->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_178.vModule,0x16);
    (**(code **)UStack_178.sDibInfo)(UStack_178.vModule,__this_04);
    return;
  }
LAB_001e36a8:
  uVar45 = func_0x00e899f0();
  pIVar26 = (IAPUI *)((ulonglong)uVar45 >> 0x20);
  iVar17 = (int)uVar45;
  uStack_274 = 0x1e36ad;
  uStack_298 = auVar43._0_8_;
  pUStack_290 = __this_03;
  pUStack_28c = unaff_r10;
  pUStack_288 = unaff_r11;
  pvStack_284 = pvVar23;
  pUStack_280 = pUVar36;
  pIStack_27c = arg1;
  ppppppiStack_278 = (int ******)&pppppppvStack_120;
  if (cRam0141e398 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    cRam0141e398 = '\x01';
  }
  pvStack_2dc = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_2d8 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_2d4 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2b0 = (void *)0x0;
  pvStack_2c0 = (void *)0x0;
  pvStack_2d0 = (void *)0x0;
  pvStack_2e0 = (void *)0x0;
  *(char *)(iVar17 + 0x6c) = (char)((ulonglong)uVar45 >> 0x20);
  pvStack_2cc = pvStack_2dc;
  pIStack_2c8 = pIStack_2d8;
  pFStack_2c4 = pFStack_2d4;
  pvStack_2bc = pvStack_2dc;
  pIStack_2b8 = pIStack_2d8;
  pFStack_2b4 = pFStack_2d4;
  pvStack_2ac = pvStack_2dc;
  pIStack_2a8 = pIStack_2d8;
  pFStack_2a4 = pFStack_2d4;
  if (*(int *)(iVar17 + 0x5c) != 0) {
    arg1 = (IAPUI *)0x0;
    puVar37 = &uStack_2a0;
    while( true ) {
      func_0x00e97d5c(puVar37,0x14);
      iVar27 = (*(code *)*puStack_29c)(uStack_2a0);
      if (iVar27 <= (int)arg1) break;
      if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
      iVar27 = 0;
      while( true ) {
        func_0x00e97d5c(puVar37,0x1f);
        iVar29 = (*(code *)*puStack_29c)(uStack_2a0,arg1);
        if (iVar29 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar37,0x14);
        iVar29 = (*(code *)*puStack_29c)(uStack_2a0);
        if (iVar29 <= iVar27) break;
        if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar37,0x1f);
        iVar29 = (*(code *)*puStack_29c)(uStack_2a0,arg1);
        if (iVar29 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar37,0x1f);
        pUVar30 = (UIControl *)(*(code *)*puStack_29c)(uStack_2a0,iVar27);
        if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar30,false,(void *)0x0);
        if (pIVar26 == arg1) {
          if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar37,0x1f);
          iVar29 = (*(code *)*puStack_29c)(uStack_2a0,pIVar26);
          if (iVar29 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar37,0x1f);
          pUVar30 = (UIControl *)(*(code *)*puStack_29c)(uStack_2a0,iVar27);
          if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar30,true,(void *)0x0);
        }
        iVar27 = iVar27 + 1;
        if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1 = (IAPUI *)((int)&arg1->klass + 1);
      if (*(int *)(iVar17 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar27 = *(int *)(iVar17 + 0x60);
    if (iVar27 != 0) {
      arg1 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar17 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar27 = (*(code *)*puStack_29c)(uStack_2a0,pIVar26);
    if (iVar27 == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x14);
    uVar18 = (*(code *)*puStack_29c)(uStack_2a0);
    uVar18 = ___modsi3(arg1,uVar18);
    iVar27 = *(int *)(iVar17 + 0x60);
    if (iVar27 == 0) break;
    if (*(IAPUI **)(iVar27 + 0xc) <= arg1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar17 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar29 = (*(code *)*puStack_29c)(uStack_2a0,pIVar26);
    if (iVar29 == 0) break;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    pvVar23 = (void *)(*(code *)*puStack_29c)(uStack_2a0,uVar18);
    if (pvVar23 == (void *)0x0) break;
    UVar40 = UIImage::get_Rect((UIImage *)(auStack_300 + 0x10),pvVar23);
    pUVar22 = *(UIImage **)(iVar27 + (int)arg1 * 4 + 0x10);
    if (pUVar22 == (UIImage *)0x0) break;
    puVar37 = (undefined4 *)0x0;
    UIImage::set_Rect(pUVar22,UVar40,(void *)auStack_300._16_4_);
    iVar27 = *(int *)(iVar17 + 0x60);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (iVar27 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar27 + 0xc) <= (int)arg1) {
      if (*(UISliderIAP **)(iVar17 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar17 + 0x68),(void *)0x0);
        pRVar21 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar21 != (Res2DManager *)0x0) {
          puVar37 = pRVar21->vUI;
        }
        if (pRVar21 != (Res2DManager *)0x0 && puVar37 != (undefined4 *)0x0) {
          if ((uint)puVar37[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar17 + 100) == 0) goto LAB_001e39ac;
          iStack_324 = puVar37[0x19];
          arg1 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_2a0,0x14);
    iVar27 = (*(code *)*puStack_29c)(uStack_2a0);
    if (iVar27 <= (int)arg1) goto LAB_001e39b0;
    if (*(int *)(iVar17 + 100) == 0) goto LAB_001e3b42;
    iVar38 = *(int *)(iVar17 + 0x68);
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar29 = (*(code *)*puStack_29c)(uStack_2a0,pIVar26);
    iVar27 = extraout_r2_07;
    if (iVar29 != 0) {
      iVar27 = *(int *)(iVar29 + 0x3c);
    }
    if (iVar29 == 0 || iVar27 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2a0,0x1f);
    uVar18 = (*(code *)*puStack_29c)(uStack_2a0,arg1);
    if (iVar38 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_2a0,0x11,iVar38);
    (*(code *)*puStack_29c)(uStack_2a0,uVar18);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (*(int *)(iVar17 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_2a0,0x1f);
    iVar29 = (*(code *)*puStack_29c)(uStack_2a0,pIVar26);
    iVar27 = extraout_r2_06;
    if (iVar29 != 0) {
      iVar27 = *(int *)(iVar29 + 0x3c);
    }
    if (iVar29 == 0 || iVar27 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_324 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_300,iStack_324,0,0,(void *)0x2);
    pvStack_2b0 = (void *)auStack_300._0_4_;
    pvStack_2ac = (void *)auStack_300._4_4_;
    pIStack_2a8 = (IAPUI *)auStack_300._8_4_;
    pFStack_2a4 = (Frame *)auStack_300._12_4_;
    if (*(void **)(iVar17 + 0x48) != (void *)0x0) {
      UVar40 = UIImage::get_Rect((UIImage *)(auStack_320 + 0x10),*(void **)(iVar17 + 0x48));
      pvStack_2d0 = (void *)auStack_320._16_4_;
      pvStack_2cc = pvStack_30c;
      pIStack_2c8 = pIStack_308;
      pFStack_2c4 = pFStack_304;
      UnityEngine.Rect::get_y(UVar40,&pvStack_2d0);
      if (*(void **)(iVar17 + 0x48) != (void *)0x0) {
        UVar40 = UIImage::get_Rect((UIImage *)auStack_320,*(void **)(iVar17 + 0x48));
        pvStack_2e0 = (void *)auStack_320._0_4_;
        pvStack_2dc = (void *)auStack_320._4_4_;
        pIStack_2d8 = (IAPUI *)auStack_320._8_4_;
        pFStack_2d4 = (Frame *)auStack_320._12_4_;
        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar40,&pvStack_2e0);
        __this_15.m_YMin = (float)extraout_var_17._0_4_;
        __this_15.m_Width = (float)extraout_var_17._4_4_;
        __this_15.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_15,&pvStack_2b0);
        puVar35 = PTR_DAT_0127ccd8;
        auVar41._12_4_ = 0;
        auVar41._0_12_ = extraout_var_18;
        auVar41 = auVar41 << 0x20;
        iVar27 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar41 = auVar1 << 0x20;
          iVar27 = *(int *)puVar35;
        }
        uVar44 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1 = *(IAPUI **)(*(int *)(iVar27 + 0x50) + 8);
        uVar45 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar44 = FloatVectorAdd(uVar44,0x41f0000041f00000,2);
        uVar45 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar45,2);
        __this_16._8_8_ = auVar41._8_8_;
        __this_16._0_8_ = FloatVectorSub(uVar45,uVar44,2,0x20);
        UnityEngine.Rect::get_height(__this_16,&pvStack_2b0);
        auVar42._4_12_ = extraout_var_20;
        auVar42._0_4_ = 0x42700000;
        __this_17._8_8_ = extraout_var_20._4_8_;
        __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar42._0_8_,2);
        UnityEngine.Rect::_ctor(__this_17,left_01,top_01,width_01,height_01,&pvStack_2c0);
        if (*(UISliderIAP **)(iVar17 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar17 + 0x68),__this_17,pvStack_2c0);
          UnityEngine.Rect::get_width(__this_17,&pvStack_2b0);
          pUVar28 = *(UISliderIAP **)(iVar17 + 0x68);
          pvVar23 = extraout_r2_08;
          if (pUVar28 != (UISliderIAP *)0x0) {
            pvVar23 = pUVar28->m_IAPIcons;
          }
          if (pUVar28 != (UISliderIAP *)0x0 && pvVar23 != (void *)0x0) {
            auVar43._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_2a0,0x14);
            uVar18 = (*(code *)*puStack_29c)(uStack_2a0);
            arg1 = pIStack_2b8;
            uVar45 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
            uVar45 = FloatVectorMult(auVar43._0_8_,uVar45,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar28,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar17 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar17 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1;
  if (cRam0141e498 == '\0') {
    uVar18 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar18;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar35 = PTR_DAT_0127ee68;
  iVar17 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar35;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar17 + 0x50);
  return;
}



// bool ExtraUI__Update (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x1de86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ExtraUI::Update(ExtraUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  UIPanelX *__this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [12];
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined1 extraout_r0;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  void *pvVar21;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  int iVar24;
  System_String *pSVar25;
  int extraout_r0_00;
  int extraout_r0_01;
  uint uVar26;
  IAPUI *pIVar27;
  GameApp *__this_01;
  UISliderIAP *pUVar28;
  Res2DManager *pRVar29;
  UnitUI *ui;
  UISliderIAP_UIIAPIcon *__this_02;
  IAPUI *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *extraout_r0_04;
  undefined4 extraout_r0_05;
  IAPUI *__this_03;
  UIControl *pUVar30;
  UIImage *__this_04;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  void *pvVar31;
  void *method_00;
  void *extraout_r1;
  code *extraout_r2;
  UISliderIAP_UIIAPIcon *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *extraout_r2_03;
  float fVar32;
  float unaff_r5;
  undefined *puVar33;
  UnitUI *pUVar34;
  undefined4 *puVar35;
  int iVar36;
  int unaff_r6;
  IAPUI *arg1;
  uint unaff_r8;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect UVar37;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_20 [12];
  undefined1 auVar39 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar40 [16];
  undefined8 uVar41;
  UnityEngine_Rect rct_00;
  undefined8 uVar42;
  int iStack_2c4;
  undefined1 auStack_2c0 [20];
  void *pvStack_2ac;
  IAPUI *pIStack_2a8;
  Frame *pFStack_2a4;
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  IAPUI *pIStack_278;
  Frame *pFStack_274;
  void *pvStack_270;
  void *pvStack_26c;
  IAPUI *pIStack_268;
  Frame *pFStack_264;
  void *pvStack_260;
  void *pvStack_25c;
  IAPUI *pIStack_258;
  Frame *pFStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  IAPUI *pIStack_248;
  Frame *pFStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  undefined8 uStack_238;
  UISliderIAP_UIIAPIcon *pUStack_230;
  UnitUI *pUStack_22c;
  UISliderIAP_UIIAPIcon *pUStack_228;
  void *pvStack_224;
  UnitUI *pUStack_220;
  IAPUI *pIStack_21c;
  int *****pppppiStack_218;
  undefined4 uStack_214;
  int iStack_1a8;
  undefined1 auStack_1a4 [36];
  void *pvStack_180;
  undefined1 auStack_17c [32];
  UnitUI UStack_15c;
  undefined8 uStack_144;
  undefined1 auStack_13c [20];
  void *pvStack_128;
  Anim *pAStack_124;
  Frame *pFStack_120;
  void *pvStack_11c;
  UnitUI UStack_118;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  IAPUI *pIStack_b0;
  undefined4 uStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  float fStack_60;
  undefined *puStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uVar43;
  
  fVar32 = 3.561168e-38;
  if (cRam0141e370 == '\0') {
    uVar20 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar20;
    cRam0141e370 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      __this->state = 2;
      Create(__this,(void *)0x2);
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar21 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar21 != (void *)0x0) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)pvVar21 + 0x2c);
    unaff_r8 = 0;
    do {
      if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)unaff_r8) {
        return false;
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      auVar7 = *(undefined1 (*) [12])&unaff_r11[-1].m_originalOffset.y;
      unaff_r10 = (UnitUI *)unaff_r11[-1].m_decorateOffset.x;
      unaff_r6 = unaff_r11[-1].m_TouchFingerId;
      unaff_r5 = unaff_r11[-1].m_size;
      fVar32 = unaff_r11[-1].m_decorateOffset.y;
      uVar3 = unaff_r11[-0xffffffff00000001].m_decorateOffset.x;
      uVar4 = unaff_r11[-0xffffffff00000001].m_decorateOffset.y;
      touch.deltaPosition.y = (float)uVar4;
      touch.deltaPosition.x = (float)uVar3;
      uVar5 = unaff_r11[-0xffffffff00000001].m_size;
      uVar6 = unaff_r11[-0xffffffff00000001].m_TouchFingerId;
      touch.tapCount = uVar6;
      touch.deltaTime = (float)uVar5;
      pvVar31 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar22 = __this->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 == (UIStateManager *)0x0 || pUVar23 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar31;
        touch._0_12_ = auVar7;
        UIManager::HandleInput(pUVar23,touch,(void *)0x0);
      }
      unaff_r11 = (UISliderIAP_UIIAPIcon *)&unaff_r11->m_Visible;
      unaff_r8 = unaff_r8 + 1;
    } while( true );
  }
  uVar42 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar42 >> 0x20);
  iVar19 = (int)uVar42;
  uStack_54 = HandleEvent + 1;
  puVar33 = (undefined *)0x141e374;
  puStack_68 = (undefined *)unaff_r8;
  puStack_64 = (undefined *)fVar32;
  fStack_60 = unaff_r5;
  puStack_5c = (undefined *)unaff_r6;
  iStack_58 = (int)register0x00000054 + -8;
  if (cRam0141e374 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar20;
    cRam0141e374 = '\x01';
  }
  if (iVar18 == *(int *)(iVar19 + 0x14)) {
    pSVar25 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar25 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_7c = 0x1e2b05;
      uStack_88 = 0x141e374;
      iStack_8c = iVar19;
      iStack_84 = iVar18;
      piStack_80 = &iStack_58;
      if (cRam0141e37c == '\0') {
        uVar20 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar20;
        uVar20 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar20;
        cRam0141e37c = '\x01';
      }
      puVar8 = PTR_DAT_0127ca38;
      uVar20 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar20);
      iVar19 = func_0x00e860a0(uVar20,1);
      if (iVar19 != 0) {
        if (*(int *)(iVar19 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar33 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar19 + 0x10) = 1;
        **(int **)(*(int *)puVar33 + 0x50) = iVar19;
        uVar20 = *(undefined4 *)puVar8;
        func_0x00e87108(uVar20);
        iVar19 = func_0x00e860a0(uVar20,2);
        if (iVar19 != 0) {
          uVar26 = *(uint *)(iVar19 + 0xc);
          if (uVar26 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar26 = *(uint *)(iVar19 + 0xc);
          }
          *(undefined1 *)(iVar19 + 0x10) = 0xb;
          if (uVar26 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar19 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 4) = iVar19;
          uVar20 = *(undefined4 *)puVar8;
          func_0x00e87108(uVar20);
          iVar19 = func_0x00e860a0(uVar20,2);
          if (iVar19 != 0) {
            uVar26 = *(uint *)(iVar19 + 0xc);
            if (uVar26 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar26 = *(uint *)(iVar19 + 0xc);
            }
            *(undefined1 *)(iVar19 + 0x10) = 0xc;
            if (uVar26 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar19 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 8) = iVar19;
            *(undefined1 *)(*(int *)(*(int *)puVar33 + 0x50) + 0xc) = 0xd;
            uVar20 = *(undefined4 *)puVar8;
            func_0x00e87108(uVar20);
            iVar19 = func_0x00e860a0(uVar20,2);
            if (iVar19 != 0) {
              uVar26 = *(uint *)(iVar19 + 0xc);
              if (uVar26 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar26 = *(uint *)(iVar19 + 0xc);
              }
              *(undefined1 *)(iVar19 + 0x10) = 0x10;
              if (uVar26 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar19 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 0x10) = iVar19;
              uVar20 = *(undefined4 *)puVar8;
              func_0x00e87108(uVar20);
              iVar19 = func_0x00e860a0(uVar20,2);
              if (iVar19 != 0) {
                uVar26 = *(uint *)(iVar19 + 0xc);
                if (uVar26 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar26 = *(uint *)(iVar19 + 0xc);
                }
                *(undefined1 *)(iVar19 + 0x10) = 0x10;
                if (uVar26 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar19 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar33 + 0x50) + 0x14) = iVar19;
                iVar19 = *(int *)(*(int *)puVar33 + 0x50);
                *(undefined4 *)(iVar19 + 0x18) = 9;
                return SUB41(iVar19,0);
              }
            }
          }
        }
      }
      pIVar27 = (IAPUI *)func_0x00e899f0();
      uStack_90 = 0x1e2c99;
      uStack_9c = 0;
      puStack_98 = puVar33;
      ppiStack_94 = &piStack_80;
      if (cRam0141e380 == '\0') {
        uVar20 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
        uVar20 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar20;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 != (GameApp *)0x0) {
        GameApp::DestoryNetWorkIAP(__this_01,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
        pUVar22 = pIVar27->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar23,true,(void *)0x0);
          if (pIVar27->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar27->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar27,method_00);
            UIPanelX::Clear((UIPanelX *)pIVar27,(void *)0x0);
            pIVar27->m_Visible = false;
            return SUB41(pIVar27,0);
          }
        }
      }
      iVar19 = func_0x00e899f0();
      uStack_a0 = 0x1e2d61;
      puStack_a8 = puVar8;
      uStack_ac = 0x141e380;
      pIStack_b0 = pIVar27;
      pppiStack_a4 = &ppiStack_94;
      if (*(int *)(iVar19 + 100) != 0) {
        pUVar34 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_b8,0x14);
          iVar18 = (*(code *)*puStack_b4)(uStack_b8);
          if (*(int *)(iVar19 + 100) == 0) {
LAB_001e2dc2:
            uVar42 = func_0x00e899f0();
            puVar33 = (undefined *)((ulonglong)uVar42 >> 0x20);
            pIVar27 = (IAPUI *)uVar42;
            uStack_bc = 0x1e2dc7;
            pvVar21 = (void *)0x141e390;
            ppppiStack_c0 = &pppiStack_a4;
            if (cRam0141e390 == '\0') {
              uVar20 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar20;
              uVar20 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar20;
              uVar20 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
              uVar20 = func_0x00e8e7f8(9);
              pUVar34 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar20;
              uVar20 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar20;
              uVar20 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar20;
              uVar20 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar20;
              uVar20 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar20;
              uVar20 = func_0x00e8f1d0(0x4c7);
              puVar33 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar20;
            }
            auVar40 = (undefined1  [16])0x0;
            UStack_118.klass = (void *)0x0;
            UStack_118.monitor = (void *)0x0;
            UStack_118.vAnim = (Anim *)0x0;
            UStack_118.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar27,puVar33);
            pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar29 != (Res2DManager *)0x0) {
              pvVar21 = pRVar29->vUI;
            }
            arg1 = pIVar27;
            __this_02 = extraout_r2_00;
            if (pRVar29 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar21 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar21 + 100);
            pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar29 != (Res2DManager *)0x0) {
              pvVar21 = pRVar29->vUI;
            }
            __this_02 = extraout_r2_00;
            unaff_r10 = ui_00;
            if (pRVar29 == (Res2DManager *)0x0 || pvVar21 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar21 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar13 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar21 + 0x54);
            pUVar28 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar28,(void *)0x0);
            puVar15 = PTR_DAT_0127f0f0;
            puVar14 = PTR_DAT_0127f0a8;
            puVar12 = PTR_DAT_0127ef8c;
            puVar11 = PTR_DAT_0127ccd8;
            puVar10 = PTR_DAT_0127cb44;
            puVar9 = PTR_DAT_0127ca98;
            puVar8 = PTR_DAT_0127c380;
            puVar33 = PTR_DAT_0127c378;
            iStack_1a8 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            __this_02 = extraout_r2_00;
            goto LAB_001e2ffa;
          }
          if (iVar18 <= (int)pUVar34) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_b8,0x1f);
          pUVar28 = (UISliderIAP *)(*(code *)*puStack_b4)(uStack_b8,pUVar34);
          if (pUVar28 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar28,(void *)0x0);
          pUVar34 = (UnitUI *)((int)&pUVar34->klass + 1);
        } while (*(int *)(iVar19 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_b8,0x17);
      uVar17 = (*(code *)*puStack_b4)(uStack_b8);
      return (bool)uVar17;
    }
    bVar16 = System.String::Equals(pSVar25,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    iVar19 = 0;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar16) {
      func_0x00e97d5c(&uStack_70,7,pUVar22);
      (*(code *)*puStack_6c)(uStack_70);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      iVar24 = extraout_r0_00;
      goto LAB_001e2a98;
    }
    iVar19 = UIStateManager::FrGetPreviousPhase(pUVar22,(void *)0x0);
    bVar16 = false;
    goto code_r0x001e2a90;
  }
  iVar24 = *(int *)(iVar19 + 0x18);
  if (iVar18 != iVar24) {
    if (iVar18 == *(int *)(iVar19 + 0x20)) {
      iVar19 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar19 != 8) {
        return SUB41(iVar19,0);
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      iStack_58 = (int)register0x00000054 + -0x50;
      puStack_5c = &DAT_00f99658;
      puStack_68 = (undefined *)0x0;
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uVar20 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uVar20 = (*(code *)PTR__objc_msgSend_012873f4)
                           (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uVar43 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        puStack_5c = PTR__objc_msgSend_012873f4;
        iStack_58 = (*(code *)PTR__objc_msgSend_012873f4)
                              (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uStack_54 = (code *)PTR__objc_msgSend_012873f4;
        iStack_58 = (*(code *)PTR__objc_msgSend_012873f4)
                              (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      fStack_60 = (float)iStack_58;
      puStack_64 = PTR__objc_msgSend_012873f4;
      puStack_68 = (undefined *)iStack_58;
      uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                         (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uVar20,uVar43
                         );
      return (bool)uVar17;
    }
    iVar24 = *(int *)(iVar19 + 0x24);
    if (iVar18 == iVar24) {
      puStack_5c = puStack_64;
      iVar18 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      iVar19 = iStack_58;
      if (iVar18 != 8) {
        return SUB41(iVar18,0);
      }
      if (puRam0141bd74 == (undefined4 *)0x0) {
        puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
      }
      iStack_58 = (int)register0x00000054 + -0x50;
      puStack_5c = &DAT_00f98a08;
      puStack_68 = (undefined *)0x8;
      fStack_60 = 1.12104e-44;
      puStack_64 = (undefined *)(*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
      puStack_68 = PTR__objc_msgSend_012873f4;
      puStack_5c = puStack_64;
      uVar17 = (*(code *)PTR__objc_msgSend_012873f4)
                         (*(undefined4 *)(iVar19 + -0xc),PTR_s_retrieveScoresForPlayerId__0135b270,
                          puStack_64);
      return (bool)uVar17;
    }
    goto LAB_001e2a98;
  }
  switch(extraout_r2_00) {
  case (UISliderIAP_UIIAPIcon *)0x0:
    iVar36 = *(int *)(iVar19 + 8);
    iVar24 = 0;
    if (iVar36 != 0) {
      iVar24 = *(int *)(iVar36 + 0x24);
    }
    if (iVar36 == 0 || iVar24 == 0) goto LAB_001e2b00;
    uVar17 = 0;
    goto code_r0x001e2ac0;
  case (UISliderIAP_UIIAPIcon *)0x1:
    iVar36 = *(int *)(iVar19 + 8);
    iVar24 = 0;
    if (iVar36 != 0) {
      iVar24 = *(int *)(iVar36 + 0x24);
    }
    if (iVar36 == 0 || iVar24 == 0) goto LAB_001e2b00;
    uVar17 = 1;
code_r0x001e2ac0:
    *(undefined1 *)(iVar24 + 0x2c) = uVar17;
    return SUB41(iVar24,0);
  case (UISliderIAP_UIIAPIcon *)0x2:
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar19 = 4;
    break;
  case (UISliderIAP_UIIAPIcon *)0x3:
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar19 = 3;
    break;
  case (UISliderIAP_UIIAPIcon *)0x4:
    pUVar22 = *(UIStateManager **)(iVar19 + 8);
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar16 = true;
    iVar19 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar22,iVar19,false,false,bVar16,(void *)0x0);
  iVar24 = extraout_r0_01;
LAB_001e2a98:
  return SUB41(iVar24,0);
LAB_001e2ffa:
  arg1 = (IAPUI *)0x0;
  iVar19 = *(int *)puVar10;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar10;
  }
  pvVar21 = *(void **)(*(int *)(iVar19 + 0x50) + 0x9c);
  pUVar34 = (UnitUI *)puVar11;
  unaff_r10 = ui_00;
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar21 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar21 + 0x10) <= (int)unaff_r11) {
    if (pIVar27->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_118.vModule,0x16);
      (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,pUVar28);
      __this_03 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar13);
      UISliderIAP::_ctor((UISliderIAP *)__this_03,(void *)0x0);
      puVar9 = PTR_DAT_0127f0f8;
      puVar33 = PTR_DAT_0127c318;
      iStack_1a8 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  __this_02 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar12);
  UISliderIAP.UIIAPIcon::_ctor(__this_02,(void *)0x0);
  if (__this_02 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            (__this_02,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn(__this_02,ui_00,0,9,8,(void *)0x0);
  iVar19 = *(int *)puVar11;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar11;
  }
  iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x18);
  pvVar21 = (void *)0x0;
  if (iVar19 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_11c = *(void **)(iVar19 + iStack_1a8);
  pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar33,&pvStack_11c);
  if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar25 = System.String::Concat((void *)0x0,*(void **)puVar14,pvVar21,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_02,ui,1,pSVar25,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_13c + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_118.monitor = pvStack_128;
  UStack_118.klass = (void *)auStack_13c._16_4_;
  UStack_118.vFrame = pFStack_120;
  UStack_118.vAnim = pAStack_124;
  iVar19 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x14);
  pvVar21 = (void *)0x0;
  if (iVar19 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar19 + (int)unaff_r11 * 4 + 0x10)) {
    iVar19 = *(int *)puVar11;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar19 = *(int *)puVar11;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x14);
    pvVar21 = (void *)0x0;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar25 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar19 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar25 = System.String::Concat((void *)0x0,*(System_String **)puVar15,pSVar25,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(__this_02,ui,1,pSVar25,rct,UStack_118.klass);
  }
  arg1 = (IAPUI *)0x0;
  iVar19 = *(int *)puVar11;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar11;
  }
  pvVar21 = *(void **)(*(int *)(iVar19 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar25 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar25 == (System_String *)0x0) goto LAB_001e36a8;
  iVar19 = System.String::get_Length(pSVar25,(void *)0x0);
  if ((0 < iVar19) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate(__this_02,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar19 = *(int *)puVar11;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar11;
  }
  pvVar21 = *(void **)(*(int *)(iVar19 + 0x50) + 0x20);
  if (pvVar21 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar21 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar25 = *(System_String **)((int)pvVar21 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar25 == (System_String *)0x0) goto LAB_001e36a8;
  iVar19 = System.String::get_Length(pSVar25,(void *)0x0);
  if (0 < iVar19) {
    __this_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_13c,(int)ui_00,0,0,(void *)0x6);
    UStack_118.monitor = (void *)auStack_13c._4_4_;
    UStack_118.klass = (void *)auStack_13c._0_4_;
    UStack_118.vFrame = (Frame *)auStack_13c._12_4_;
    UStack_118.vAnim = (Anim *)auStack_13c._8_4_;
    iVar19 = *(int *)puVar11;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_04._0_4_;
      __this_05.m_Width = (float)extraout_var_04._4_4_;
      __this_05.m_Height = (float)extraout_var_04._8_4_;
      iVar19 = *(int *)puVar11;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x1c);
    pvVar21 = (void *)0x0;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_05.m_XMin = (float)func_0x00e89944();
      __this_05.m_YMin = (float)extraout_var_05._0_4_;
      __this_05.m_Width = (float)extraout_var_05._4_4_;
      __this_05.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      __this_05.m_XMin = (float)func_0x00e97f1c();
      __this_05.m_YMin = (float)extraout_var_06._0_4_;
      __this_05.m_Width = (float)extraout_var_06._4_4_;
      __this_05.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar25 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar14,
                         *(System_String **)(iVar19 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&UStack_118);
    __this_06.m_YMin = (float)extraout_var_07._0_4_;
    __this_06.m_Width = (float)extraout_var_07._4_4_;
    __this_06.m_Height = (float)extraout_var_07._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,&UStack_118);
    __this_07.m_YMin = (float)extraout_var_08._0_4_;
    __this_07.m_Width = (float)extraout_var_08._4_4_;
    __this_07.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1a00000c1a00000,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&UStack_118);
    __this_08.m_YMin = (float)extraout_var_09._0_4_;
    __this_08.m_Width = (float)extraout_var_09._4_4_;
    __this_08.m_Height = (float)extraout_var_09._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&UStack_118);
    __this_09.m_YMin = (float)extraout_var_10._0_4_;
    __this_09.m_Width = (float)extraout_var_10._4_4_;
    __this_09.m_Height = (float)extraout_var_10._8_4_;
    UStack_15c._16_8_ = auVar40._0_8_;
    uStack_144 = auVar40._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width,height,&UStack_15c.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal(__this_02,ui,2,pSVar25,__this_09,UStack_15c.vModule);
    __this_10 = UnitUI::GetModulePositionRect(&UStack_15c,(int)ui_00,0,0,(void *)0x5);
    UStack_118.monitor = UStack_15c.monitor;
    UStack_118.klass = UStack_15c.klass;
    UStack_118.vFrame = UStack_15c.vFrame;
    UStack_118.vAnim = UStack_15c.vAnim;
    iVar19 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x20);
    pvVar21 = (void *)0x0;
    pUVar34 = &UStack_118;
    arg1 = extraout_r0_02;
    unaff_r10 = &UStack_118;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_10.m_XMin = (float)func_0x00e89944();
      __this_10.m_YMin = (float)extraout_var_11._0_4_;
      __this_10.m_Width = (float)extraout_var_11._4_4_;
      __this_10.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar25 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar14,
                         *(System_String **)(iVar19 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&UStack_118);
    __this_11.m_YMin = (float)extraout_var_12._0_4_;
    __this_11.m_Width = (float)extraout_var_12._4_4_;
    __this_11.m_Height = (float)extraout_var_12._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&UStack_118);
    __this_12.m_YMin = (float)extraout_var_13._0_4_;
    __this_12.m_Width = (float)extraout_var_13._4_4_;
    __this_12.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0xc1a00000c1a00000,2);
    __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&UStack_118);
    __this_13.m_YMin = (float)extraout_var_14._0_4_;
    __this_13.m_Width = (float)extraout_var_14._4_4_;
    __this_13.m_Height = (float)extraout_var_14._8_4_;
    __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&UStack_118);
    __this_14.m_YMin = (float)extraout_var_15._0_4_;
    __this_14.m_Width = (float)extraout_var_15._4_4_;
    __this_14.m_Height = (float)extraout_var_15._8_4_;
    auStack_17c._16_8_ = auVar40._0_8_;
    auStack_17c._24_8_ = auVar40._8_8_;
    UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,auStack_17c + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving(__this_02,ui,3,pSVar25,__this_14,(void *)auStack_17c._16_4_);
    pvVar21 = extraout_r0_04;
  }
  arg1 = (IAPUI *)0x0;
  pUVar34 = (UnitUI *)puVar11;
  unaff_r10 = ui_00;
  if (__this_02->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)__this_02->m_buyBtn,(int)unaff_r11,(void *)0x0);
  UIControl::set_Id((UIControl *)__this_02,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
  if (__this_02->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar37 = UIImage::get_Rect((UIImage *)auStack_17c,__this_02->m_background);
  UISliderIAP.UIIAPIcon::set_Rect(__this_02,UVar37,(void *)auStack_17c._0_4_);
  if (pUVar28 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_118.vModule,0x11);
  (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,__this_02);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_1a8 = iStack_1a8 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar19 = *(int *)puVar10;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar10;
  }
  pUVar34 = *(UnitUI **)(*(int *)(iVar19 + 0x50) + 0x9c);
  arg1 = __this_03;
  __this_02 = (UISliderIAP_UIIAPIcon *)puVar11;
  if (pUVar34 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar21 = (void *)(iStack_1a8 + -4);
  if (pUVar34->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar21 < (int)pUVar34->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar12);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_1a8 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar19 = *(int *)puVar11;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar11;
    }
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x24);
    pvVar21 = (void *)0x0;
    pUVar34 = (UnitUI *)puVar11;
    arg1 = (IAPUI *)(iStack_1a8 + 7);
    if (iVar19 == 0) goto LAB_001e36a8;
    __this_02 = (UISliderIAP_UIIAPIcon *)(iStack_1a8 + -4);
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= __this_02) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_180 = *(void **)(iVar19 + iStack_1a8 * 4);
    arg1 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar33,&pvStack_180);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar25 = System.String::Concat((void *)0x0,*(void **)puVar15,arg1,(void *)0x0);
    pvVar21 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar25,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_1a4 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar20 = auStack_1a4._20_4_;
    iVar19 = *(int *)(*(int *)(*(int *)puVar11 + 0x50) + 0x28);
    pvVar21 = (void *)0x0;
    if (iVar19 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar19 + 0xc) <= __this_02) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_1a4._16_4_ = *(int *)(iVar19 + iStack_1a8 * 4) / 1000;
    pvVar31 = (void *)func_0x00e91990(*(undefined4 *)puVar33,auStack_1a4 + 0x10);
    UVar37.m_YMin = (float)extraout_var_16._0_4_;
    UVar37.m_Width = (float)extraout_var_16._4_4_;
    UVar37.m_Height = (float)extraout_var_16._8_4_;
    UVar37.m_XMin = extraout_s0;
    pvVar21 = (void *)0x0;
    pSVar25 = System.String::Concat
                        ((void *)0x0,*(void **)puVar14,pvVar31,*(void **)puVar9,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar25,UVar37,(void *)uVar20);
    arg1 = (IAPUI *)uVar20;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,(int)__this_02,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,(int)__this_02,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1 = __this_03;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar37 = UIImage::get_Rect((UIImage *)auStack_1a4,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar37,(void *)auStack_1a4._0_4_);
    if (__this_03 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_118.vModule,0x11,__this_03);
    (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,unaff_r11);
    iStack_1a8 = iStack_1a8 + 1;
    goto LAB_001e349e;
  }
  if (pIVar27->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_118.vModule,0x16);
    uVar17 = (**(code **)UStack_118.sDibInfo)(UStack_118.vModule,__this_03);
    return (bool)uVar17;
  }
LAB_001e36a8:
  uVar42 = func_0x00e899f0();
  pIVar27 = (IAPUI *)((ulonglong)uVar42 >> 0x20);
  iVar19 = (int)uVar42;
  uStack_214 = 0x1e36ad;
  uStack_238 = auVar40._0_8_;
  pUStack_230 = __this_02;
  pUStack_22c = unaff_r10;
  pUStack_228 = unaff_r11;
  pvStack_224 = pvVar21;
  pUStack_220 = pUVar34;
  pIStack_21c = arg1;
  pppppiStack_218 = &ppppiStack_c0;
  if (cRam0141e398 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    cRam0141e398 = '\x01';
  }
  pvStack_27c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_278 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_274 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_250 = (void *)0x0;
  pvStack_260 = (void *)0x0;
  pvStack_270 = (void *)0x0;
  pvStack_280 = (void *)0x0;
  *(char *)(iVar19 + 0x6c) = (char)((ulonglong)uVar42 >> 0x20);
  pvStack_26c = pvStack_27c;
  pIStack_268 = pIStack_278;
  pFStack_264 = pFStack_274;
  pvStack_25c = pvStack_27c;
  pIStack_258 = pIStack_278;
  pFStack_254 = pFStack_274;
  pvStack_24c = pvStack_27c;
  pIStack_248 = pIStack_278;
  pFStack_244 = pFStack_274;
  if (*(int *)(iVar19 + 0x5c) != 0) {
    arg1 = (IAPUI *)0x0;
    puVar35 = &uStack_240;
    while( true ) {
      func_0x00e97d5c(puVar35,0x14);
      iVar18 = (*(code *)*puStack_23c)(uStack_240);
      if (iVar18 <= (int)arg1) break;
      if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
      iVar18 = 0;
      while( true ) {
        func_0x00e97d5c(puVar35,0x1f);
        iVar24 = (*(code *)*puStack_23c)(uStack_240,arg1);
        if (iVar24 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar35,0x14);
        iVar24 = (*(code *)*puStack_23c)(uStack_240);
        if (iVar24 <= iVar18) break;
        if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar35,0x1f);
        iVar24 = (*(code *)*puStack_23c)(uStack_240,arg1);
        if (iVar24 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar35,0x1f);
        pUVar30 = (UIControl *)(*(code *)*puStack_23c)(uStack_240,iVar18);
        if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar30,false,(void *)0x0);
        if (pIVar27 == arg1) {
          if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar35,0x1f);
          iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
          if (iVar24 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar35,0x1f);
          pUVar30 = (UIControl *)(*(code *)*puStack_23c)(uStack_240,iVar18);
          if (pUVar30 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar30,true,(void *)0x0);
        }
        iVar18 = iVar18 + 1;
        if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1 = (IAPUI *)((int)&arg1->klass + 1);
      if (*(int *)(iVar19 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar18 = *(int *)(iVar19 + 0x60);
    if (iVar18 != 0) {
      arg1 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar19 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar18 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    if (iVar18 == 0) break;
    func_0x00e97d5c(&uStack_240,0x14);
    uVar20 = (*(code *)*puStack_23c)(uStack_240);
    uVar20 = ___modsi3(arg1,uVar20);
    iVar18 = *(int *)(iVar19 + 0x60);
    if (iVar18 == 0) break;
    if (*(IAPUI **)(iVar18 + 0xc) <= arg1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar19 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    if (iVar24 == 0) break;
    func_0x00e97d5c(&uStack_240,0x1f);
    pvVar21 = (void *)(*(code *)*puStack_23c)(uStack_240,uVar20);
    if (pvVar21 == (void *)0x0) break;
    UVar37 = UIImage::get_Rect((UIImage *)(auStack_2a0 + 0x10),pvVar21);
    __this_04 = *(UIImage **)(iVar18 + (int)arg1 * 4 + 0x10);
    if (__this_04 == (UIImage *)0x0) break;
    puVar35 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_04,UVar37,(void *)auStack_2a0._16_4_);
    iVar18 = *(int *)(iVar19 + 0x60);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (iVar18 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar18 + 0xc) <= (int)arg1) {
      if (*(UISliderIAP **)(iVar19 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar19 + 0x68),(void *)0x0);
        pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar29 != (Res2DManager *)0x0) {
          puVar35 = pRVar29->vUI;
        }
        if (pRVar29 != (Res2DManager *)0x0 && puVar35 != (undefined4 *)0x0) {
          if ((uint)puVar35[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar19 + 100) == 0) goto LAB_001e39ac;
          iStack_2c4 = puVar35[0x19];
          arg1 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_240,0x14);
    iVar18 = (*(code *)*puStack_23c)(uStack_240);
    if (iVar18 <= (int)arg1) goto LAB_001e39b0;
    if (*(int *)(iVar19 + 100) == 0) goto LAB_001e3b42;
    iVar36 = *(int *)(iVar19 + 0x68);
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    iVar18 = extraout_r2_02;
    if (iVar24 != 0) {
      iVar18 = *(int *)(iVar24 + 0x3c);
    }
    if (iVar24 == 0 || iVar18 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_240,0x1f);
    uVar20 = (*(code *)*puStack_23c)(uStack_240,arg1);
    if (iVar36 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_240,0x11,iVar36);
    (*(code *)*puStack_23c)(uStack_240,uVar20);
    arg1 = (IAPUI *)((int)&arg1->klass + 1);
    if (*(int *)(iVar19 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_240,0x1f);
    iVar24 = (*(code *)*puStack_23c)(uStack_240,pIVar27);
    iVar18 = extraout_r2_01;
    if (iVar24 != 0) {
      iVar18 = *(int *)(iVar24 + 0x3c);
    }
    if (iVar24 == 0 || iVar18 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_2c4 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_2a0,iStack_2c4,0,0,(void *)0x2);
    pvStack_250 = (void *)auStack_2a0._0_4_;
    pvStack_24c = (void *)auStack_2a0._4_4_;
    pIStack_248 = (IAPUI *)auStack_2a0._8_4_;
    pFStack_244 = (Frame *)auStack_2a0._12_4_;
    if (*(void **)(iVar19 + 0x48) != (void *)0x0) {
      UVar37 = UIImage::get_Rect((UIImage *)(auStack_2c0 + 0x10),*(void **)(iVar19 + 0x48));
      pvStack_270 = (void *)auStack_2c0._16_4_;
      pvStack_26c = pvStack_2ac;
      pIStack_268 = pIStack_2a8;
      pFStack_264 = pFStack_2a4;
      UnityEngine.Rect::get_y(UVar37,&pvStack_270);
      if (*(void **)(iVar19 + 0x48) != (void *)0x0) {
        UVar37 = UIImage::get_Rect((UIImage *)auStack_2c0,*(void **)(iVar19 + 0x48));
        pvStack_280 = (void *)auStack_2c0._0_4_;
        pvStack_27c = (void *)auStack_2c0._4_4_;
        pIStack_278 = (IAPUI *)auStack_2c0._8_4_;
        pFStack_274 = (Frame *)auStack_2c0._12_4_;
        __this_15.m_XMin = UnityEngine.Rect::get_height(UVar37,&pvStack_280);
        __this_15.m_YMin = (float)extraout_var_17._0_4_;
        __this_15.m_Width = (float)extraout_var_17._4_4_;
        __this_15.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_15,&pvStack_250);
        puVar33 = PTR_DAT_0127ccd8;
        auVar38._12_4_ = 0;
        auVar38._0_12_ = extraout_var_18;
        auVar38 = auVar38 << 0x20;
        iVar18 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var_19;
          auVar38 = auVar2 << 0x20;
          iVar18 = *(int *)puVar33;
        }
        uVar41 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),0x3f0000003f000000,2,0x20);
        arg1 = *(IAPUI **)(*(int *)(iVar18 + 0x50) + 8);
        uVar42 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),0x3f0000003f000000,2,0x20);
        uVar41 = FloatVectorAdd(uVar41,0x41f0000041f00000,2);
        uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar42,2);
        __this_16._8_8_ = auVar38._8_8_;
        __this_16._0_8_ = FloatVectorSub(uVar42,uVar41,2,0x20);
        UnityEngine.Rect::get_height(__this_16,&pvStack_250);
        auVar39._4_12_ = extraout_var_20;
        auVar39._0_4_ = 0x42700000;
        __this_17._8_8_ = extraout_var_20._4_8_;
        __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),auVar39._0_8_,2);
        UnityEngine.Rect::_ctor(__this_17,left_01,top_01,width_01,height_01,&pvStack_260);
        if (*(UISliderIAP **)(iVar19 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar19 + 0x68),__this_17,pvStack_260);
          UnityEngine.Rect::get_width(__this_17,&pvStack_250);
          pUVar28 = *(UISliderIAP **)(iVar19 + 0x68);
          pvVar21 = extraout_r2_03;
          if (pUVar28 != (UISliderIAP *)0x0) {
            pvVar21 = pUVar28->m_IAPIcons;
          }
          if (pUVar28 != (UISliderIAP *)0x0 && pvVar21 != (void *)0x0) {
            auVar40._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_240,0x14);
            uVar20 = (*(code *)*puStack_23c)(uStack_240);
            arg1 = pIStack_258;
            uVar42 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
            uVar42 = FloatVectorMult(auVar40._0_8_,uVar42,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar28,(float)uVar42,(float)((ulonglong)uVar42 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar19 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar19 + 0x68),0,(void *)0x0);
              return (bool)extraout_r0;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1;
  if (cRam0141e498 == '\0') {
    uVar20 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar20;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar33 = PTR_DAT_0127ee68;
  iVar19 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar33;
  }
  bVar1 = **(byte **)(iVar19 + 0x50);
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)bVar1;
  return (bool)bVar1;
}



// void ExtraUI__HandleEvent (ExtraUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1de978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::HandleEvent
               (ExtraUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined1 auVar1 [16];
  UIPanelX *__this_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  System_String *pSVar13;
  uint uVar14;
  IAPUI *pIVar15;
  GameApp *__this_01;
  UIManager *pUVar16;
  int iVar17;
  UISliderIAP *pUVar18;
  Res2DManager *pRVar19;
  UnitUI *ui;
  IAPUI *extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  undefined4 extraout_r0_02;
  IAPUI *__this_02;
  void *arg1;
  int iVar20;
  UIControl *pUVar21;
  UIImage *__this_03;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  void *extraout_r1;
  code *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r2_02;
  UIStateManager *pUVar22;
  void *pvVar23;
  undefined *puVar24;
  UnitUI *pUVar25;
  undefined4 *puVar26;
  int iVar27;
  IAPUI *arg1_00;
  int unaff_r7;
  UnitUI *unaff_r10;
  UnitUI *ui_00;
  UISliderIAP_UIIAPIcon *unaff_r11;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_13;
  float extraout_s0;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_18 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_20 [12];
  undefined1 auVar30 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_21 [12];
  float left;
  float left_00;
  float left_01;
  undefined4 extraout_s4;
  float top;
  float top_00;
  float top_01;
  undefined4 extraout_s5;
  float width;
  float width_00;
  float width_01;
  undefined4 extraout_s6;
  float height;
  float height_00;
  float height_01;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  UnityEngine_Rect rct_00;
  undefined8 uVar33;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  int iStack_274;
  undefined1 auStack_270 [20];
  void *pvStack_25c;
  IAPUI *pIStack_258;
  Frame *pFStack_254;
  undefined1 auStack_250 [32];
  void *pvStack_230;
  void *pvStack_22c;
  IAPUI *pIStack_228;
  Frame *pFStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  IAPUI *pIStack_218;
  Frame *pFStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  IAPUI *pIStack_208;
  Frame *pFStack_204;
  void *pvStack_200;
  void *pvStack_1fc;
  IAPUI *pIStack_1f8;
  Frame *pFStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined8 uStack_1e8;
  UISliderIAP_UIIAPIcon *pUStack_1e0;
  UnitUI *pUStack_1dc;
  UISliderIAP_UIIAPIcon *pUStack_1d8;
  void *pvStack_1d4;
  UnitUI *pUStack_1d0;
  IAPUI *pIStack_1cc;
  int *****pppppiStack_1c8;
  undefined4 uStack_1c4;
  int iStack_158;
  undefined1 auStack_154 [36];
  void *pvStack_130;
  undefined1 auStack_12c [32];
  UnitUI UStack_10c;
  undefined8 uStack_f4;
  undefined1 auStack_ec [20];
  void *pvStack_d8;
  Anim *pAStack_d4;
  Frame *pFStack_d0;
  void *pvStack_cc;
  UnitUI UStack_c8;
  int ****ppppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  IAPUI *pIStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  ExtraUI *pEStack_3c;
  undefined4 uStack_38;
  UIControl *pUStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar24 = (undefined *)0x141e374;
  if (cRam0141e374 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar12;
    cRam0141e374 = '\x01';
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pSVar13 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
LAB_001e2b00:
      func_0x00e899f0();
      uStack_2c = 0x1e2b05;
      uStack_38 = 0x141e374;
      pEStack_3c = __this;
      pUStack_34 = control;
      piStack_30 = (int *)((int)register0x00000054 + -8);
      if (cRam0141e37c == '\0') {
        uVar12 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
        uVar12 = func_0x00e8e7f8(0x312);
        *(undefined4 *)PTR_DAT_0127e7d4 = uVar12;
        cRam0141e37c = '\x01';
      }
      puVar2 = PTR_DAT_0127ca38;
      uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar12);
      iVar11 = func_0x00e860a0(uVar12,1);
      if (iVar11 != 0) {
        if (*(int *)(iVar11 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar24 = PTR_DAT_0127e7d4;
        *(undefined1 *)(iVar11 + 0x10) = 1;
        **(int **)(*(int *)puVar24 + 0x50) = iVar11;
        uVar12 = *(undefined4 *)puVar2;
        func_0x00e87108(uVar12);
        iVar11 = func_0x00e860a0(uVar12,2);
        if (iVar11 != 0) {
          uVar14 = *(uint *)(iVar11 + 0xc);
          if (uVar14 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = *(uint *)(iVar11 + 0xc);
          }
          *(undefined1 *)(iVar11 + 0x10) = 0xb;
          if (uVar14 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar11 + 0x11) = 0x13;
          *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 4) = iVar11;
          uVar12 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar12);
          iVar11 = func_0x00e860a0(uVar12,2);
          if (iVar11 != 0) {
            uVar14 = *(uint *)(iVar11 + 0xc);
            if (uVar14 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar14 = *(uint *)(iVar11 + 0xc);
            }
            *(undefined1 *)(iVar11 + 0x10) = 0xc;
            if (uVar14 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar11 + 0x11) = 0x15;
            *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 8) = iVar11;
            *(undefined1 *)(*(int *)(*(int *)puVar24 + 0x50) + 0xc) = 0xd;
            uVar12 = *(undefined4 *)puVar2;
            func_0x00e87108(uVar12);
            iVar11 = func_0x00e860a0(uVar12,2);
            if (iVar11 != 0) {
              uVar14 = *(uint *)(iVar11 + 0xc);
              if (uVar14 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar14 = *(uint *)(iVar11 + 0xc);
              }
              *(undefined1 *)(iVar11 + 0x10) = 0x10;
              if (uVar14 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar11 + 0x11) = 0x17;
              *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x10) = iVar11;
              uVar12 = *(undefined4 *)puVar2;
              func_0x00e87108(uVar12);
              iVar11 = func_0x00e860a0(uVar12,2);
              if (iVar11 != 0) {
                uVar14 = *(uint *)(iVar11 + 0xc);
                if (uVar14 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar14 = *(uint *)(iVar11 + 0xc);
                }
                *(undefined1 *)(iVar11 + 0x10) = 0x10;
                if (uVar14 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar11 + 0x11) = 0x18;
                *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x14) = iVar11;
                *(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18) = 9;
                return;
              }
            }
          }
        }
      }
      pIVar15 = (IAPUI *)func_0x00e899f0();
      uStack_40 = 0x1e2c99;
      uStack_4c = 0;
      puStack_48 = puVar24;
      ppiStack_44 = &piStack_30;
      if (cRam0141e380 == '\0') {
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8f1d0(0x4c3);
        *(undefined4 *)PTR_DAT_0127f0e8 = uVar12;
        cRam0141e380 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 != (GameApp *)0x0) {
        GameApp::DestoryNetWorkIAP(__this_01,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e8,(void *)0x0);
        pUVar22 = pIVar15->stateMgr;
        pUVar16 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar16 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar16 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar16,true,(void *)0x0);
          if (pIVar15->swapIAP != (UISliderIAP *)0x0) {
            UISliderIAP::Clear(pIVar15->swapIAP,(void *)0x0);
            IAPUI::ClearIAPList(pIVar15,method_00);
            UIPanelX::Clear((UIPanelX *)pIVar15,(void *)0x0);
            pIVar15->m_Visible = false;
            return;
          }
        }
      }
      iVar11 = func_0x00e899f0();
      uStack_50 = 0x1e2d61;
      puStack_58 = puVar2;
      uStack_5c = 0x141e380;
      pIStack_60 = pIVar15;
      pppiStack_54 = &ppiStack_44;
      if (*(int *)(iVar11 + 100) != 0) {
        pUVar25 = (UnitUI *)0x0;
        do {
          func_0x00e97d5c(&uStack_68,0x14);
          iVar17 = (*(code *)*puStack_64)(uStack_68);
          if (*(int *)(iVar11 + 100) == 0) {
LAB_001e2dc2:
            uVar33 = func_0x00e899f0();
            puVar24 = (undefined *)((ulonglong)uVar33 >> 0x20);
            pIVar15 = (IAPUI *)uVar33;
            uStack_6c = 0x1e2dc7;
            pvVar23 = (void *)0x141e390;
            ppppiStack_70 = &pppiStack_54;
            if (cRam0141e390 == '\0') {
              uVar12 = func_0x00e8e7f8(0x39c);
              *(undefined4 *)PTR_DAT_0127efc0 = uVar12;
              uVar12 = func_0x00e8e7f8(0x3a1);
              *(undefined4 *)PTR_DAT_0127ef8c = uVar12;
              uVar12 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
              uVar12 = func_0x00e8e7f8(9);
              pUVar25 = (UnitUI *)0x1;
              *(undefined4 *)PTR_DAT_0127c378 = uVar12;
              uVar12 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar12;
              uVar12 = func_0x00e8e7f8(0x105);
              *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
              uVar12 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
              uVar12 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar12;
              uVar12 = func_0x00e8f1d0(0x4b3);
              *(undefined4 *)PTR_DAT_0127f0a8 = uVar12;
              uVar12 = func_0x00e8f1d0(0x4c5);
              *(undefined4 *)PTR_DAT_0127f0f0 = uVar12;
              uVar12 = func_0x00e8f1d0(0x4c7);
              puVar24 = PTR_DAT_0127f0f8;
              cRam0141e390 = '\x01';
              *(undefined4 *)PTR_DAT_0127f0f8 = uVar12;
            }
            auVar31 = (undefined1  [16])0x0;
            UStack_c8.klass = (void *)0x0;
            UStack_c8.monitor = (void *)0x0;
            UStack_c8.vAnim = (Anim *)0x0;
            UStack_c8.vFrame = (Frame *)0x0;
            IAPUI::ClearIAPList(pIVar15,puVar24);
            pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar19 != (Res2DManager *)0x0) {
              pvVar23 = pRVar19->vUI;
            }
            arg1_00 = pIVar15;
            if (pRVar19 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar23 + 0xc) < 0x16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui_00 = *(UnitUI **)((int)pvVar23 + 100);
            pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar19 != (Res2DManager *)0x0) {
              pvVar23 = pRVar19->vUI;
            }
            unaff_r10 = ui_00;
            if (pRVar19 == (Res2DManager *)0x0 || pvVar23 == (void *)0x0) goto LAB_001e36a8;
            if (*(uint *)((int)pvVar23 + 0xc) < 0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar7 = PTR_DAT_0127efc0;
            ui = *(UnitUI **)((int)pvVar23 + 0x54);
            pUVar18 = (UISliderIAP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
            UISliderIAP::_ctor(pUVar18,(void *)0x0);
            puVar9 = PTR_DAT_0127f0f0;
            puVar8 = PTR_DAT_0127f0a8;
            puVar6 = PTR_DAT_0127ef8c;
            puVar5 = PTR_DAT_0127ccd8;
            puVar4 = PTR_DAT_0127cb44;
            puVar3 = PTR_DAT_0127ca98;
            puVar2 = PTR_DAT_0127c380;
            puVar24 = PTR_DAT_0127c378;
            iStack_158 = 0x10;
            unaff_r11 = (UISliderIAP_UIIAPIcon *)0x0;
            goto LAB_001e2ffa;
          }
          if (iVar17 <= (int)pUVar25) goto LAB_001e2dae;
          func_0x00e97d5c(&uStack_68,0x1f);
          pUVar18 = (UISliderIAP *)(*(code *)*puStack_64)(uStack_68,pUVar25);
          if (pUVar18 == (UISliderIAP *)0x0) goto LAB_001e2dc2;
          UISliderIAP::Clear(pUVar18,(void *)0x0);
          pUVar25 = (UnitUI *)((int)&pUVar25->klass + 1);
        } while (*(int *)(iVar11 + 100) != 0);
      }
      func_0x00e899f0();
LAB_001e2dae:
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      return;
    }
    bVar10 = System.String::Equals(pSVar13,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    pUVar22 = __this->stateMgr;
    __this = (ExtraUI *)0x0;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    if (bVar10) {
      func_0x00e97d5c(&uStack_20,7,pUVar22);
      (*(code *)*puStack_1c)(uStack_20);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
      return;
    }
    iVar11 = UIStateManager::FrGetPreviousPhase(pUVar22,(void *)0x0);
    bVar10 = false;
    goto code_r0x001e2a90;
  }
  if ((NavigationMenuUI *)control != __this->navigationMenu) {
    if ((UIClickButton *)control == __this->achievementBtn) {
      iVar11 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar11 != 8) {
        return;
      }
      if (puRam0141bd9c == (undefined *)0x0) {
        puRam0141bd9c = PTR_DAT_0127c3f8;
      }
      uRamffffffe4 = (*extraout_r2)(0,puRam0141bd9c);
      if (iRam00000004 == 0) {
        uStack0000000c =
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        uStack0000000c =
             (*(code *)PTR__objc_msgSend_012873f4)
                       (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRam00000004);
      }
      uStack00000004 = uStack0000000c;
      uStack00000000 = uRamfffffff4;
      if (iRamfffffffc == 0) {
        (*(code *)PTR__objc_msgSend_012873f4)(uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,"");
      }
      else {
        (*(code *)PTR__objc_msgSend_012873f4)
                  (uRam0135daf8,PTR_s_stringWithUTF8String__01354e74,iRamfffffffc);
      }
      (*(code *)PTR__objc_msgSend_012873f4)
                (uRamffffffe4,PTR_s_issueAchievementChallenge_player_0135b294,uStack00000004,
                 uStack00000000);
      return;
    }
    if ((UIClickButton *)control != __this->leadBoardBtn) {
      return;
    }
    iVar11 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar11 != 8) {
      return;
    }
    if (puRam0141bd74 == (undefined4 *)0x0) {
      puRam0141bd74 = (undefined4 *)PTR_DAT_0127c408;
    }
    uVar12 = (*(code *)0x8)(uRam0135daf8,*puRam0141bd74);
    (*(code *)PTR__objc_msgSend_012873f4)
              (*(undefined4 *)(unaff_r7 + -0xc),PTR_s_retrieveScoresForPlayerId__0135b270,uVar12);
    return;
  }
  switch(command) {
  case 0:
    pUVar22 = __this->stateMgr;
    pUVar16 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar16 = pUVar22->m_UIManager;
    }
    if (pUVar22 == (UIStateManager *)0x0 || pUVar16 == (UIManager *)0x0) goto LAB_001e2b00;
    bVar10 = false;
    goto code_r0x001e2ac0;
  case 1:
    pUVar22 = __this->stateMgr;
    pUVar16 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar16 = pUVar22->m_UIManager;
    }
    if (pUVar22 == (UIStateManager *)0x0 || pUVar16 == (UIManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
code_r0x001e2ac0:
    pUVar16->m_Enable = bVar10;
    return;
  case 2:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
    iVar11 = 4;
    break;
  case 3:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
    iVar11 = 3;
    break;
  case 4:
    pUVar22 = __this->stateMgr;
    if (pUVar22 == (UIStateManager *)0x0) goto LAB_001e2b00;
    bVar10 = true;
    iVar11 = 8;
    break;
  default:
    goto LAB_001e2a98;
  }
code_r0x001e2a90:
  UIStateManager::FrGoToPhase(pUVar22,iVar11,false,false,bVar10,(void *)0x0);
LAB_001e2a98:
  return;
LAB_001e2ffa:
  arg1_00 = (IAPUI *)0x0;
  iVar11 = *(int *)puVar4;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0x9c);
  pUVar25 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(int *)((int)pvVar23 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)((int)pvVar23 + 0x10) <= (int)unaff_r11) {
    if (pIVar15->swapIAPList != (void *)0x0) {
      func_0x00e97d5c(&UStack_c8.vModule,0x16);
      (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,pUVar18);
      __this_02 = (IAPUI *)func_0x00e919f4(*(undefined4 *)puVar7);
      UISliderIAP::_ctor((UISliderIAP *)__this_02,(void *)0x0);
      puVar3 = PTR_DAT_0127f0f8;
      puVar24 = PTR_DAT_0127c318;
      iStack_158 = 4;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  command = func_0x00e919f4(*(undefined4 *)puVar6);
  UISliderIAP.UIIAPIcon::_ctor((UISliderIAP_UIIAPIcon *)command,(void *)0x0);
  if ((UISliderIAP_UIIAPIcon *)command == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground
            ((UISliderIAP_UIIAPIcon *)command,ui_00,(int)((int)&unaff_r11->klass + 2),(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtn((UISliderIAP_UIIAPIcon *)command,ui_00,0,9,8,(void *)0x0);
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x18);
  pvVar23 = (void *)0x0;
  if (iVar11 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvStack_cc = *(void **)(iVar11 + iStack_158);
  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)puVar24,&pvStack_cc);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar8,pvVar23,(void *)0x0);
  UISliderIAP.UIIAPIcon::SetBuyBtnText((UISliderIAP_UIIAPIcon *)command,ui,1,pSVar13,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
  rct = UnitUI::GetModulePositionRect((UnitUI *)(auStack_ec + 0x10),(int)ui_00,0,0,(void *)0x7);
  UStack_c8.monitor = pvStack_d8;
  UStack_c8.klass = (void *)auStack_ec._16_4_;
  UStack_c8.vFrame = pFStack_d0;
  UStack_c8.vAnim = pAStack_d4;
  iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
  pvVar23 = (void *)0x0;
  if (iVar11 == 0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    rct.m_XMin = (float)func_0x00e89944();
    rct.m_YMin = (float)extraout_var._0_4_;
    rct.m_Width = (float)extraout_var._4_4_;
    rct.m_Height = (float)extraout_var._8_4_;
  }
  if (0 < *(int *)(iVar11 + (int)unaff_r11 * 4 + 0x10)) {
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_00._0_4_;
      rct.m_Width = (float)extraout_var_00._4_4_;
      rct.m_Height = (float)extraout_var_00._8_4_;
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x14);
    pvVar23 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      rct.m_XMin = (float)func_0x00e89944();
      rct.m_YMin = (float)extraout_var_01._0_4_;
      rct.m_Width = (float)extraout_var_01._4_4_;
      rct.m_Height = (float)extraout_var_01._8_4_;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_02._0_4_;
      rct.m_Width = (float)extraout_var_02._4_4_;
      rct.m_Height = (float)extraout_var_02._8_4_;
    }
    pSVar13 = System.Convert::ToString
                        ((void *)0x0,*(int *)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      rct.m_XMin = (float)func_0x00e97f1c();
      rct.m_YMin = (float)extraout_var_03._0_4_;
      rct.m_Width = (float)extraout_var_03._4_4_;
      rct.m_Height = (float)extraout_var_03._8_4_;
    }
    pSVar13 = System.String::Concat((void *)0x0,*(System_String **)puVar9,pSVar13,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril
              ((UISliderIAP_UIIAPIcon *)command,ui,1,pSVar13,rct,UStack_c8.klass);
  }
  arg1_00 = (IAPUI *)0x0;
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar23 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar13 = *(System_String **)((int)pvVar23 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar13 == (System_String *)0x0) goto LAB_001e36a8;
  iVar11 = System.String::get_Length(pSVar13,(void *)0x0);
  if ((0 < iVar11) || (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0)) {
    UISliderIAP.UIIAPIcon::SetDecorate
              ((UISliderIAP_UIIAPIcon *)command,ui_00,1,(int)unaff_r11,(void *)0x0);
  }
  iVar11 = *(int *)puVar5;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar5;
  }
  pvVar23 = *(void **)(*(int *)(iVar11 + 0x50) + 0x20);
  if (pvVar23 == (void *)0x0) goto LAB_001e36a8;
  if (*(UISliderIAP_UIIAPIcon **)((int)pvVar23 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar13 = *(System_String **)((int)pvVar23 + (int)unaff_r11 * 4 + 0x10);
  if (pSVar13 == (System_String *)0x0) goto LAB_001e36a8;
  iVar11 = System.String::get_Length(pSVar13,(void *)0x0);
  if (0 < iVar11) {
    __this_04 = UnitUI::GetModulePositionRect((UnitUI *)auStack_ec,(int)ui_00,0,0,(void *)0x6);
    UStack_c8.monitor = (void *)auStack_ec._4_4_;
    UStack_c8.klass = (void *)auStack_ec._0_4_;
    UStack_c8.vFrame = (Frame *)auStack_ec._12_4_;
    UStack_c8.vAnim = (Anim *)auStack_ec._8_4_;
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      __this_04.m_XMin = (float)func_0x00e97f1c();
      __this_04.m_YMin = (float)extraout_var_04._0_4_;
      __this_04.m_Width = (float)extraout_var_04._4_4_;
      __this_04.m_Height = (float)extraout_var_04._8_4_;
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x1c);
    pvVar23 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_04.m_XMin = (float)func_0x00e89944();
      __this_04.m_YMin = (float)extraout_var_05._0_4_;
      __this_04.m_Width = (float)extraout_var_05._4_4_;
      __this_04.m_Height = (float)extraout_var_05._8_4_;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      __this_04.m_XMin = (float)func_0x00e97f1c();
      __this_04.m_YMin = (float)extraout_var_06._0_4_;
      __this_04.m_Width = (float)extraout_var_06._4_4_;
      __this_04.m_Height = (float)extraout_var_06._8_4_;
    }
    pSVar13 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,&UStack_c8);
    __this_05.m_YMin = (float)extraout_var_07._0_4_;
    __this_05.m_Width = (float)extraout_var_07._4_4_;
    __this_05.m_Height = (float)extraout_var_07._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&UStack_c8);
    __this_06.m_YMin = (float)extraout_var_08._0_4_;
    __this_06.m_Width = (float)extraout_var_08._4_4_;
    __this_06.m_Height = (float)extraout_var_08._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1a00000c1a00000,2);
    __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&UStack_c8);
    __this_07.m_YMin = (float)extraout_var_09._0_4_;
    __this_07.m_Width = (float)extraout_var_09._4_4_;
    __this_07.m_Height = (float)extraout_var_09._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&UStack_c8);
    __this_08.m_YMin = (float)extraout_var_10._0_4_;
    __this_08.m_Width = (float)extraout_var_10._4_4_;
    __this_08.m_Height = (float)extraout_var_10._8_4_;
    UStack_10c._16_8_ = auVar31._0_8_;
    uStack_f4 = auVar31._8_8_;
    UnityEngine.Rect::_ctor(__this_08,left,top,width,height,&UStack_10c.vModule);
    UISliderIAP.UIIAPIcon::SetOriginal
              ((UISliderIAP_UIIAPIcon *)command,ui,2,pSVar13,__this_08,UStack_10c.vModule);
    __this_09 = UnitUI::GetModulePositionRect(&UStack_10c,(int)ui_00,0,0,(void *)0x5);
    UStack_c8.monitor = UStack_10c.monitor;
    UStack_c8.klass = UStack_10c.klass;
    UStack_c8.vFrame = UStack_10c.vFrame;
    UStack_c8.vAnim = UStack_10c.vAnim;
    iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
    pvVar23 = (void *)0x0;
    pUVar25 = &UStack_c8;
    arg1_00 = extraout_r0;
    unaff_r10 = &UStack_c8;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      __this_09.m_XMin = (float)func_0x00e89944();
      __this_09.m_YMin = (float)extraout_var_11._0_4_;
      __this_09.m_Width = (float)extraout_var_11._4_4_;
      __this_09.m_Height = (float)extraout_var_11._8_4_;
    }
    pSVar13 = System.String::Concat
                        ((void *)0x0,*(System_String **)puVar8,
                         *(System_String **)(iVar11 + (int)unaff_r11 * 4 + 0x10),(void *)0x0);
    __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,&UStack_c8);
    __this_10.m_YMin = (float)extraout_var_12._0_4_;
    __this_10.m_Width = (float)extraout_var_12._4_4_;
    __this_10.m_Height = (float)extraout_var_12._8_4_;
    __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,&UStack_c8);
    __this_11.m_YMin = (float)extraout_var_13._0_4_;
    __this_11.m_Width = (float)extraout_var_13._4_4_;
    __this_11.m_Height = (float)extraout_var_13._8_4_;
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,&UStack_c8);
    __this_12.m_YMin = (float)extraout_var_14._0_4_;
    __this_12.m_Width = (float)extraout_var_14._4_4_;
    __this_12.m_Height = (float)extraout_var_14._8_4_;
    __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&UStack_c8);
    __this_13.m_YMin = (float)extraout_var_15._0_4_;
    __this_13.m_Width = (float)extraout_var_15._4_4_;
    __this_13.m_Height = (float)extraout_var_15._8_4_;
    auStack_12c._16_8_ = auVar31._0_8_;
    auStack_12c._24_8_ = auVar31._8_8_;
    UnityEngine.Rect::_ctor(__this_13,left_00,top_00,width_00,height_00,auStack_12c + 0x10);
    UISliderIAP.UIIAPIcon::SetSaving
              ((UISliderIAP_UIIAPIcon *)command,ui,3,pSVar13,__this_13,(void *)auStack_12c._16_4_);
    pvVar23 = extraout_r0_01;
  }
  arg1_00 = (IAPUI *)0x0;
  pUVar25 = (UnitUI *)puVar5;
  unaff_r10 = ui_00;
  if (((UISliderIAP_UIIAPIcon *)command)->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
  UIControl::set_Id((UIControl *)((UISliderIAP_UIIAPIcon *)command)->m_buyBtn,(int)unaff_r11,
                    (void *)0x0);
  UIControl::set_Id((UIControl *)command,(int)unaff_r11,(void *)0x0);
  UIControl::set_Enable((UIControl *)command,true,(void *)0x0);
  if (((UISliderIAP_UIIAPIcon *)command)->m_background == (UIImage *)0x0) goto LAB_001e36a8;
  UVar28 = UIImage::get_Rect((UIImage *)auStack_12c,((UISliderIAP_UIIAPIcon *)command)->m_background
                            );
  UISliderIAP.UIIAPIcon::set_Rect((UISliderIAP_UIIAPIcon *)command,UVar28,(void *)auStack_12c._0_4_)
  ;
  if (pUVar18 == (UISliderIAP *)0x0) goto LAB_001e36a8;
  func_0x00e97d5c(&UStack_c8.vModule,0x11);
  (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,command);
  unaff_r11 = (UISliderIAP_UIIAPIcon *)((int)&unaff_r11->klass + 1);
  iStack_158 = iStack_158 + 4;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar11 = *(int *)puVar4;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  pUVar25 = *(UnitUI **)(*(int *)(iVar11 + 0x50) + 0x9c);
  arg1_00 = __this_02;
  command = (int)puVar5;
  if (pUVar25 == (UnitUI *)0x0) goto LAB_001e36a8;
  pvVar23 = (void *)(iStack_158 + -4);
  if (pUVar25->vFrame < (Frame *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((int)pvVar23 < (int)pUVar25->sDibInfo) {
    unaff_r11 = (UISliderIAP_UIIAPIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,(void *)0x0);
    if (unaff_r11 == (UISliderIAP_UIIAPIcon *)0x0) goto LAB_001e36a8;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,ui_00,iStack_158 + 7,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,ui_00,0,9,8,(void *)0x0);
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x24);
    pvVar23 = (void *)0x0;
    pUVar25 = (UnitUI *)puVar5;
    arg1_00 = (IAPUI *)(iStack_158 + 7);
    if (iVar11 == 0) goto LAB_001e36a8;
    command = iStack_158 + -4;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_130 = *(void **)(iVar11 + iStack_158 * 4);
    arg1_00 = (IAPUI *)func_0x00e91990(*(undefined4 *)puVar24,&pvStack_130);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar9,arg1_00,(void *)0x0);
    pvVar23 = (void *)0x0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,ui,1,pSVar13,(void *)0x0);
    if (ui_00 == (UnitUI *)0x0) goto LAB_001e36a8;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_154 + 0x14),(int)ui_00,0,0,(void *)0x7);
    uVar12 = auStack_154._20_4_;
    iVar11 = *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28);
    pvVar23 = (void *)0x0;
    if (iVar11 == 0) goto LAB_001e36a8;
    if (*(UISliderIAP_UIIAPIcon **)(iVar11 + 0xc) <= (uint)command) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auStack_154._16_4_ = *(int *)(iVar11 + iStack_158 * 4) / 1000;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar24,auStack_154 + 0x10);
    UVar28.m_YMin = (float)extraout_var_16._0_4_;
    UVar28.m_Width = (float)extraout_var_16._4_4_;
    UVar28.m_Height = (float)extraout_var_16._8_4_;
    UVar28.m_XMin = extraout_s0;
    pvVar23 = (void *)0x0;
    pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar8,arg1,*(void **)puVar3,(void *)0x0);
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,ui,1,pSVar13,UVar28,(void *)uVar12);
    arg1_00 = (IAPUI *)uVar12;
    if (unaff_r11->m_buyBtn == (UINumericButton *)0x0) goto LAB_001e36a8;
    UIControl::set_Id((UIControl *)unaff_r11->m_buyBtn,command,(void *)0x0);
    UIControl::set_Id((UIControl *)unaff_r11,command,(void *)0x0);
    UIControl::set_Enable((UIControl *)unaff_r11,true,(void *)0x0);
    arg1_00 = __this_02;
    if (unaff_r11->m_background == (UIImage *)0x0) goto LAB_001e36a8;
    UVar28 = UIImage::get_Rect((UIImage *)auStack_154,unaff_r11->m_background);
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,UVar28,(void *)auStack_154._0_4_);
    if (__this_02 == (IAPUI *)0x0) goto LAB_001e36a8;
    func_0x00e97d5c(&UStack_c8.vModule,0x11,__this_02);
    (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,unaff_r11);
    iStack_158 = iStack_158 + 1;
    goto LAB_001e349e;
  }
  if (pIVar15->swapIAPList != (void *)0x0) {
    func_0x00e97d5c(&UStack_c8.vModule,0x16);
    (**(code **)UStack_c8.sDibInfo)(UStack_c8.vModule,__this_02);
    return;
  }
LAB_001e36a8:
  uVar33 = func_0x00e899f0();
  pIVar15 = (IAPUI *)((ulonglong)uVar33 >> 0x20);
  iVar11 = (int)uVar33;
  uStack_1c4 = 0x1e36ad;
  uStack_1e8 = auVar31._0_8_;
  pUStack_1e0 = (UISliderIAP_UIIAPIcon *)command;
  pUStack_1dc = unaff_r10;
  pUStack_1d8 = unaff_r11;
  pvStack_1d4 = pvVar23;
  pUStack_1d0 = pUVar25;
  pIStack_1cc = arg1_00;
  pppppiStack_1c8 = &ppppiStack_70;
  if (cRam0141e398 == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e398 = '\x01';
  }
  pvStack_22c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_228 = *(IAPUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_224 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_200 = (void *)0x0;
  pvStack_210 = (void *)0x0;
  pvStack_220 = (void *)0x0;
  pvStack_230 = (void *)0x0;
  *(char *)(iVar11 + 0x6c) = (char)((ulonglong)uVar33 >> 0x20);
  pvStack_21c = pvStack_22c;
  pIStack_218 = pIStack_228;
  pFStack_214 = pFStack_224;
  pvStack_20c = pvStack_22c;
  pIStack_208 = pIStack_228;
  pFStack_204 = pFStack_224;
  pvStack_1fc = pvStack_22c;
  pIStack_1f8 = pIStack_228;
  pFStack_1f4 = pFStack_224;
  if (*(int *)(iVar11 + 0x5c) != 0) {
    arg1_00 = (IAPUI *)0x0;
    puVar26 = &uStack_1f0;
    while( true ) {
      func_0x00e97d5c(puVar26,0x14);
      iVar17 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar17 <= (int)arg1_00) break;
      if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
      iVar17 = 0;
      while( true ) {
        func_0x00e97d5c(puVar26,0x1f);
        iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,arg1_00);
        if (iVar20 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar26,0x14);
        iVar20 = (*(code *)*puStack_1ec)(uStack_1f0);
        if (iVar20 <= iVar17) break;
        if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar26,0x1f);
        iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,arg1_00);
        if (iVar20 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar26,0x1f);
        pUVar21 = (UIControl *)(*(code *)*puStack_1ec)(uStack_1f0,iVar17);
        if (pUVar21 == (UIControl *)0x0) goto LAB_001e3b42;
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        if (pIVar15 == arg1_00) {
          if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar26,0x1f);
          iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
          if (iVar20 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar26,0x1f);
          pUVar21 = (UIControl *)(*(code *)*puStack_1ec)(uStack_1f0,iVar17);
          if (pUVar21 == (UIControl *)0x0) goto LAB_001e3b42;
          UIControl::set_Visible(pUVar21,true,(void *)0x0);
        }
        iVar17 = iVar17 + 1;
        if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
      }
      arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
      if (*(int *)(iVar11 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar17 = *(int *)(iVar11 + 0x60);
    if (iVar17 != 0) {
      arg1_00 = (IAPUI *)0x0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar11 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar17 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    if (iVar17 == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x14);
    uVar12 = (*(code *)*puStack_1ec)(uStack_1f0);
    uVar12 = ___modsi3(arg1_00,uVar12);
    iVar17 = *(int *)(iVar11 + 0x60);
    if (iVar17 == 0) break;
    if (*(IAPUI **)(iVar17 + 0xc) <= arg1_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    if (iVar20 == 0) break;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    pvVar23 = (void *)(*(code *)*puStack_1ec)(uStack_1f0,uVar12);
    if (pvVar23 == (void *)0x0) break;
    UVar28 = UIImage::get_Rect((UIImage *)(auStack_250 + 0x10),pvVar23);
    __this_03 = *(UIImage **)(iVar17 + (int)arg1_00 * 4 + 0x10);
    if (__this_03 == (UIImage *)0x0) break;
    puVar26 = (undefined4 *)0x0;
    UIImage::set_Rect(__this_03,UVar28,(void *)auStack_250._16_4_);
    iVar17 = *(int *)(iVar11 + 0x60);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (iVar17 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar17 + 0xc) <= (int)arg1_00) {
      if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
        UISliderIAP::Clear(*(UISliderIAP **)(iVar11 + 0x68),(void *)0x0);
        pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar19 != (Res2DManager *)0x0) {
          puVar26 = pRVar19->vUI;
        }
        if (pRVar19 != (Res2DManager *)0x0 && puVar26 != (undefined4 *)0x0) {
          if ((uint)puVar26[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar11 + 100) == 0) goto LAB_001e39ac;
          iStack_274 = puVar26[0x19];
          arg1_00 = (IAPUI *)0x0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1f0,0x14);
    iVar17 = (*(code *)*puStack_1ec)(uStack_1f0);
    if (iVar17 <= (int)arg1_00) goto LAB_001e39b0;
    if (*(int *)(iVar11 + 100) == 0) goto LAB_001e3b42;
    iVar27 = *(int *)(iVar11 + 0x68);
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    iVar17 = extraout_r2_01;
    if (iVar20 != 0) {
      iVar17 = *(int *)(iVar20 + 0x3c);
    }
    if (iVar20 == 0 || iVar17 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1f0,0x1f);
    uVar12 = (*(code *)*puStack_1ec)(uStack_1f0,arg1_00);
    if (iVar27 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1f0,0x11,iVar27);
    (*(code *)*puStack_1ec)(uStack_1f0,uVar12);
    arg1_00 = (IAPUI *)((int)&arg1_00->klass + 1);
    if (*(int *)(iVar11 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1f0,0x1f);
    iVar20 = (*(code *)*puStack_1ec)(uStack_1f0,pIVar15);
    iVar17 = extraout_r2_00;
    if (iVar20 != 0) {
      iVar17 = *(int *)(iVar20 + 0x3c);
    }
    if (iVar20 == 0 || iVar17 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_274 != 0) {
    UnitUI::GetModulePositionRect((UnitUI *)auStack_250,iStack_274,0,0,(void *)0x2);
    pvStack_200 = (void *)auStack_250._0_4_;
    pvStack_1fc = (void *)auStack_250._4_4_;
    pIStack_1f8 = (IAPUI *)auStack_250._8_4_;
    pFStack_1f4 = (Frame *)auStack_250._12_4_;
    if (*(void **)(iVar11 + 0x48) != (void *)0x0) {
      UVar28 = UIImage::get_Rect((UIImage *)(auStack_270 + 0x10),*(void **)(iVar11 + 0x48));
      pvStack_220 = (void *)auStack_270._16_4_;
      pvStack_21c = pvStack_25c;
      pIStack_218 = pIStack_258;
      pFStack_214 = pFStack_254;
      UnityEngine.Rect::get_y(UVar28,&pvStack_220);
      if (*(void **)(iVar11 + 0x48) != (void *)0x0) {
        UVar28 = UIImage::get_Rect((UIImage *)auStack_270,*(void **)(iVar11 + 0x48));
        pvStack_230 = (void *)auStack_270._0_4_;
        pvStack_22c = (void *)auStack_270._4_4_;
        pIStack_228 = (IAPUI *)auStack_270._8_4_;
        pFStack_224 = (Frame *)auStack_270._12_4_;
        __this_14.m_XMin = UnityEngine.Rect::get_height(UVar28,&pvStack_230);
        __this_14.m_YMin = (float)extraout_var_17._0_4_;
        __this_14.m_Width = (float)extraout_var_17._4_4_;
        __this_14.m_Height = (float)extraout_var_17._8_4_;
        UnityEngine.Rect::get_height(__this_14,&pvStack_200);
        puVar24 = PTR_DAT_0127ccd8;
        auVar29._12_4_ = 0;
        auVar29._0_12_ = extraout_var_18;
        auVar29 = auVar29 << 0x20;
        iVar17 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var_19;
          auVar29 = auVar1 << 0x20;
          iVar17 = *(int *)puVar24;
        }
        uVar32 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f0000003f000000,2,0x20);
        arg1_00 = *(IAPUI **)(*(int *)(iVar17 + 0x50) + 8);
        uVar33 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar32 = FloatVectorAdd(uVar32,0x41f0000041f00000,2);
        uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar33,2);
        __this_15._8_8_ = auVar29._8_8_;
        __this_15._0_8_ = FloatVectorSub(uVar33,uVar32,2,0x20);
        UnityEngine.Rect::get_height(__this_15,&pvStack_200);
        auVar30._4_12_ = extraout_var_20;
        auVar30._0_4_ = 0x42700000;
        __this_16._8_8_ = extraout_var_20._4_8_;
        __this_16._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar30._0_8_,2);
        UnityEngine.Rect::_ctor(__this_16,left_01,top_01,width_01,height_01,&pvStack_210);
        if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
          UISliderIAP::SetClipRect(*(UISliderIAP **)(iVar11 + 0x68),__this_16,pvStack_210);
          UnityEngine.Rect::get_width(__this_16,&pvStack_200);
          pUVar18 = *(UISliderIAP **)(iVar11 + 0x68);
          pvVar23 = extraout_r2_02;
          if (pUVar18 != (UISliderIAP *)0x0) {
            pvVar23 = pUVar18->m_IAPIcons;
          }
          if (pUVar18 != (UISliderIAP *)0x0 && pvVar23 != (void *)0x0) {
            auVar31._0_8_ =
                 FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1f0,0x14);
            uVar12 = (*(code *)*puStack_1ec)(uStack_1f0);
            arg1_00 = pIStack_208;
            uVar33 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
            uVar33 = FloatVectorMult(auVar31._0_8_,uVar33,2,0x20);
            rct_00.m_XMin = extraout_var_21._8_4_;
            rct_00.m_YMin = (float)extraout_s4;
            rct_00.m_Height = (float)extraout_s6;
            rct_00.m_Width = (float)extraout_s5;
            UISliderIAP::SetScroller
                      (pUVar18,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                       extraout_var_21._4_4_,rct_00,(void *)0x0);
            if (*(UISliderIAP **)(iVar11 + 0x68) != (UISliderIAP *)0x0) {
              UISliderIAP::SetSelection(*(UISliderIAP **)(iVar11 + 0x68),0,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  __this_00 = (UIPanelX *)-(int)arg1_00;
  if (cRam0141e498 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar12;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = extraout_r1;
  puVar24 = PTR_DAT_0127ee68;
  iVar11 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar24;
  }
  __this_00[1].m_ClipRect.m_XMin = (float)(uint)**(byte **)(iVar11 + 0x50);
  return;
}



