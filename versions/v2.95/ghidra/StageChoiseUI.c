// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StageChoiseUI___ctor (StageChoiseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x203710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::_ctor(StageChoiseUI *__this,UIStateManager *stateMgr,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void StageChoiseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x203728

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::_cctor(void *__this,void *method)

{
  bool *method_00;
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  UIManager *pUVar11;
  int iVar12;
  NavigationMenuUI *pNVar13;
  UIStateManager *pUVar14;
  Res2DManager *pRVar15;
  GameApp *pGVar16;
  UserState *pUVar17;
  UIImage *pUVar18;
  NavigationBarUI *pNVar19;
  UnitUI *pUVar20;
  NavigationMenuUI *pNVar21;
  NavigationMenuUI *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  NavigationMenuUI *extraout_r0_03;
  UIClickButton *pUVar22;
  NavigationMenuUI *pNVar23;
  UISliderStage *pUVar24;
  NavigationMenuUI *ui;
  int *piVar25;
  NavigationMenuUI *extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  UIButtonBase *pUVar26;
  UIControl *pUVar27;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar28;
  int iVar29;
  void *method_05;
  void *method_06;
  void *method_07;
  UIManager *extraout_r2;
  Frame *extraout_r2_00;
  Frame *pFVar30;
  Frame *extraout_r2_01;
  Frame *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  undefined4 *extraout_r2_06;
  UIImage *extraout_r2_07;
  undefined4 extraout_r3;
  NavigationMenuUI *pNVar31;
  NavigationMenuUI *unaff_r5;
  float fVar32;
  UISpriteX *pUVar33;
  UITextButton *pUVar34;
  char *pcVar35;
  void *pvVar36;
  UIImage *pUVar37;
  NavigationMenuUI *pNVar38;
  void *pvVar39;
  char *pcVar40;
  UIImage *pUVar41;
  StageChoiseUI *pSVar42;
  undefined1 *puVar43;
  NavigationMenuUI *unaff_r10;
  NavigationMenuUI *unaff_r11;
  undefined1 *puVar44;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar45;
  undefined1 auVar51 [12];
  undefined1 extraout_var [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  UnityEngine_Color __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar52;
  undefined1 auVar48 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  UnityEngine_Color __this_10;
  float r;
  float left;
  float left_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r_00;
  float g;
  float top;
  float top_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar53;
  float g_00;
  float b;
  float width;
  float width_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar54;
  float b_00;
  float a;
  float height;
  float height_00;
  float a_00;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined8 unaff_d10;
  undefined8 uVar57;
  undefined8 uVar58;
  ulonglong uVar59;
  UnityEngine_Rect rct;
  undefined1 auStackY_3a8 [128];
  undefined1 auStack_2e0 [8];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [8];
  void *apvStack_2b8 [3];
  NavigationMenuUI *pNStack_2ac;
  int *piStack_260;
  void *apvStack_254 [4];
  UnitUI UStack_244;
  NavigationMenuUI *pNStack_22c;
  NavigationMenuUI *pNStack_228;
  NavigationMenuUI *pNStack_224;
  NavigationMenuUI *pNStack_220;
  UITextButton ***pppUStack_21c;
  UISpriteX *pUStack_218;
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  UnitUI UStack_1a8;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  void *pvStack_178;
  undefined4 *puStack_174;
  undefined8 uStack_170;
  UnityEngine_Rect UStack_168;
  NavigationMenuUI *pNStack_158;
  NavigationMenuUI *pNStack_154;
  NavigationMenuUI *pNStack_150;
  NavigationMenuUI *pNStack_14c;
  UITextButton **ppUStack_148;
  System_Collections_ArrayList *pSStack_144;
  undefined1 auStack_110 [28];
  NavigationMenuUI *pNStack_f4;
  UnityEngine_Rect UStack_f0;
  undefined1 auStack_e0 [16];
  UnityEngine_Vector2 UStack_d0;
  undefined8 uStack_c8;
  NavigationMenuUI *pNStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  UIImage UStack_b8;
  undefined4 in_stack_ffffffbc;
  undefined4 *puStack_40;
  float afStack_3c [2];
  UITextButton *pUStack_34;
  UITextButton *pUStack_30;
  undefined4 *puStack_2c;
  UITextButton *pUStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float *pfStack_1c;
  float fStack_18;
  
  if (cRam0141e5d4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    method = PTR_DAT_0127eedc;
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    cRam0141e5d4 = '\x01';
  }
  pNVar21 = (NavigationMenuUI *)PTR_DAT_0127ca38;
  uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar7,method);
  iVar8 = func_0x00e860a0(uVar7,2);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (NavigationMenuUI *)PTR_DAT_0127eedc;
    *(undefined1 *)(iVar8 + 0x11) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar8;
    uVar7 = pNVar21->klass;
    func_0x00e87108(uVar7);
    iVar8 = func_0x00e860a0(uVar7,2);
    if (iVar8 != 0) {
      uVar9 = *(uint *)(iVar8 + 0xc);
      if (uVar9 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = *(uint *)(iVar8 + 0xc);
      }
      *(undefined1 *)(iVar8 + 0x10) = 4;
      if (uVar9 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar8 + 0x11) = 5;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar8;
      uVar7 = pNVar21->klass;
      func_0x00e87108(uVar7);
      iVar8 = func_0x00e860a0(uVar7,2);
      if (iVar8 != 0) {
        uVar9 = *(uint *)(iVar8 + 0xc);
        if (uVar9 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar8 + 0xc);
        }
        *(undefined1 *)(iVar8 + 0x10) = 2;
        if (uVar9 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar8 + 0x11) = 3;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar8;
        uVar7 = pNVar21->klass;
        func_0x00e87108(uVar7);
        iVar8 = func_0x00e860a0(uVar7,2);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar8 + 0x11) = 1;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar8;
          uVar7 = pNVar21->klass;
          func_0x00e87108(uVar7);
          iVar8 = func_0x00e860a0(uVar7,2);
          if (iVar8 != 0) {
            uVar9 = *(uint *)(iVar8 + 0xc);
            if (uVar9 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar9 = *(uint *)(iVar8 + 0xc);
            }
            *(undefined1 *)(iVar8 + 0x10) = 0x1a;
            if (uVar9 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar8 + 0x11) = 0x1e;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar8;
            uVar7 = pNVar21->klass;
            func_0x00e87108(uVar7);
            iVar8 = func_0x00e860a0(uVar7,2);
            if (iVar8 != 0) {
              uVar9 = *(uint *)(iVar8 + 0xc);
              if (uVar9 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar9 = *(uint *)(iVar8 + 0xc);
              }
              *(undefined1 *)(iVar8 + 0x10) = 0x18;
              if (uVar9 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar8 + 0x11) = 0x1d;
              *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14) = iVar8;
              return;
            }
          }
        }
      }
    }
  }
  puVar10 = (undefined4 *)func_0x00e899f0();
  fStack_18 = 2.982093e-39;
  *(undefined1 *)(puVar10 + 3) = 0;
  iVar8 = puVar10[2];
  pUVar11 = (UIManager *)0x0;
  if (iVar8 != 0) {
    pUVar11 = *(UIManager **)(iVar8 + 0x24);
  }
  uStack_20 = 0;
  pfStack_1c = afStack_3c + 0xd;
  if (iVar8 != 0 && pUVar11 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    iVar8 = puVar10[2];
    pUVar11 = (UIManager *)0x0;
    if (iVar8 != 0) {
      pUVar11 = *(UIManager **)(iVar8 + 0x24);
    }
    if (iVar8 != 0 && pUVar11 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar11,puVar10,(void *)0x0);
      iVar12 = puVar10[2];
      iVar8 = 0;
      if (iVar12 != 0) {
        iVar8 = *(int *)(iVar12 + 0x28);
      }
      if (iVar12 != 0 && iVar8 != 0) {
        *(undefined4 **)(iVar8 + 0x24) = puVar10;
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_24 = 0x20792b;
  iVar12 = *(int *)(iVar8 + 8);
  pUVar11 = (UIManager *)0x0;
  if (iVar12 != 0) {
    pUVar11 = *(UIManager **)(iVar12 + 0x24);
  }
  puStack_2c = puVar10;
  pUStack_28 = (UITextButton *)&pfStack_1c;
  if (iVar12 != 0 && pUVar11 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar11,(void *)0x0);
    iVar12 = *(int *)(iVar8 + 8);
    iVar8 = 0;
    if (iVar12 != 0) {
      iVar8 = *(int *)(iVar12 + 0x28);
    }
    if (iVar12 != 0 && iVar8 != 0) {
      if (*(int *)(iVar8 + 0x28) != 0) {
        func_0x00e97d5c(&pUStack_30,0x1f);
        (*(code *)*puStack_2c)(pUStack_30);
        return;
      }
      iVar8 = func_0x00e899f0(iVar8,0);
      pUStack_34 = (UITextButton *)0x100e4f;
      iVar8 = *(int *)(iVar8 + 0x1c);
      if (iVar8 == 0) {
        iVar8 = func_0x00e899f0();
      }
      if (*(int *)(iVar8 + 0x1c) != 0) {
        func_0x00e97d5c(afStack_3c + -2,0x1f);
        (*(code *)*puStack_40)(in_stack_ffffffbc);
        if ((*(UnityEngine_MeshFilter **)(iVar8 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar8 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pNVar13 = (NavigationMenuUI *)func_0x00e899f0();
  pUStack_30 = (UITextButton *)0x20795f;
  pNVar31 = (NavigationMenuUI *)&cRam0141e5d8;
  pUStack_34 = (UITextButton *)&pUStack_28;
  if (cRam0141e5d8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    uVar7 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4f3);
    *(undefined4 *)PTR_DAT_0127f1a8 = uVar7;
    cRam0141e5d8 = '\x01';
  }
  auVar55 = (undefined1  [16])0x0;
  UStack_b8.m_Visible = false;
  UStack_b8.m_Enable = false;
  UStack_b8.m_Clip = false;
  UStack_b8._35_1_ = 0;
  UStack_b8.m_ClipRect.m_XMin = 0.0;
  UStack_b8.m_ClipRect.m_YMin = 0.0;
  UStack_b8.m_ClipRect.m_Width = 0.0;
  pUVar14 = pNVar13->m_Parent;
  pUVar11 = (UIManager *)0x0;
  if (pUVar14 != (UIStateManager *)0x0) {
    pUVar11 = pUVar14->m_UIManager;
  }
  if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pUVar14 = pNVar13->m_Parent;
  pUVar11 = (UIManager *)0x0;
  if (pUVar14 != (UIStateManager *)0x0) {
    pUVar11 = pUVar14->m_UIPopupManager;
  }
  if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pNVar31 = pRVar15->vUI;
  }
  if (pRVar15 == (Res2DManager *)0x0 || pNVar31 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  if ((uint)pNVar31->m_Id < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pNVar38 = (NavigationMenuUI *)(pNVar31->m_Rect).m_Height;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pNVar21 = pNVar38;
  if ((pGVar16 == (GameApp *)0x0) ||
     (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = (bool)UserState::GetStage(pUVar17,(void *)0x0);
  *(bool *)&pNVar13->m_UIHandler = bVar5;
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar16 == (GameApp *)0x0) ||
     (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar6 = UserState::GetSubStage(pUVar17,(void *)0x0);
  *(byte *)((int)&pNVar13->m_UIHandler + 1) = bVar6;
  puVar28 = PTR_DAT_0127d3a0;
  pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar18,(void *)0x0);
  (pNVar13->m_Rect).m_Width = (float)pUVar18;
  puVar1 = PTR_DAT_0127eedc;
  if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (NavigationMenuUI *)0x0;
  pNVar31 = (NavigationMenuUI *)puVar1;
  if (pUVar18 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::AddObject(pUVar18,(UnitUI *)pNVar38,0,(void *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                     (void *)0x0);
  pUVar18 = (UIImage *)(pNVar13->m_Rect).m_Width;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar18 == (UIImage *)0x0) goto LAB_0020832c;
  UVar45 = UIImage::GetObjectRect((UIImage *)&UStack_b8.m_Rect,pUVar18);
  UIImage::set_Rect(pUVar18,UVar45,(void *)UStack_b8.m_Rect.m_XMin);
  pNVar31 = pNVar13->m_Parent;
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
  ((UnityEngine_Rect *)&unaff_r5->stateMgr)->m_XMin = (float)pNVar31;
  (pNVar13->m_Rect).m_XMin = (float)unaff_r5;
  unaff_r10 = (NavigationMenuUI *)UStack_b8.m_Rect.m_Height;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  NavigationBarUI::Create((NavigationBarUI *)unaff_r5,method_01);
  pNVar19 = (NavigationBarUI *)(pNVar13->m_Rect).m_XMin;
  if ((pNVar19 == (NavigationBarUI *)0x0) ||
     (NavigationBarUI::SetTitle(pNVar19,*(System_String **)PTR_DAT_0127f1a8,method_07),
     (NavigationBarUI *)(pNVar13->m_Rect).m_XMin == (NavigationBarUI *)0x0)) goto LAB_0020832c;
  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0xe);
  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
  pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
  pNVar31 = (NavigationMenuUI *)0x0;
  UIImage::_ctor(pUVar18,(void *)0x0);
  pNVar13->m_Controls = (System_Collections_ArrayList *)pUVar18;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar18 == (UIImage *)0x0) goto LAB_0020832c;
  UIImage::AddObject(pUVar18,(UnitUI *)pNVar38,9,(uint)*(bool *)&pNVar13->m_UIHandler,(void *)0x0);
  pUVar18 = (UIImage *)pNVar13->m_Controls;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar18 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UVar45 = UIImage::GetObjectRect(&UStack_b8,pUVar18);
  UIImage::set_Rect(pUVar18,UVar45,UStack_b8.klass);
  pNVar31 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
  auVar51 = UVar45._4_12_;
  pUVar18 = (UIImage *)pNVar13->m_Controls;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)pNVar31;
    auVar51 = extraout_var;
  }
  auVar46._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
  auVar46._4_12_ = auVar51;
  auVar47._12_4_ = auVar51._8_4_;
  auVar47._0_8_ = auVar46._0_8_;
  auVar47._8_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
  __this_02._0_8_ = (UnityEngine_Vector2)FloatVectorMult(auVar47._0_8_,0x3fc000003fc00000,2,0x20);
  uStack_bc._0_1_ = false;
  uStack_bc._1_3_ = 0;
  __this_02._8_8_ = FloatVectorMult(auVar47._8_8_,0x3fc000003fc00000,2,0x20);
  pvStack_c0 = (void *)0x0;
  UnityEngine.Vector2::_ctor
            (__this_02._0_8_,(float)__this_02._8_8_,(float)((ulonglong)__this_02._8_8_ >> 0x20),
             &pvStack_c0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  unaff_r10 = (NavigationMenuUI *)UStack_b8.m_Id;
  if (pUVar18 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::SetSize(pUVar18,__this_02._0_8_,pvStack_c0);
  unaff_r10 = (NavigationMenuUI *)0x3e99999a;
  pUVar18 = (UIImage *)pNVar13->m_Controls;
  UStack_d0 = auVar55._0_8_;
  uStack_c8 = auVar55._8_8_;
  UnityEngine.Color::_ctor(__this_02,r,g,b,a,&UStack_d0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar18 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r10 = pNStack_c4;
  UIImage::SetColor(pUVar18,__this_02,(void *)UStack_d0.x);
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
  UISliderStage::_ctor((UISliderStage *)unaff_r5,(void *)0x0);
  (pNVar13->m_ClipRect).m_Width = (float)unaff_r5;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  UISliderStage::Create((UISliderStage *)unaff_r5,(UnitUI *)pNVar38,(void *)0x0);
  ResetUIStage((StageChoiseUI *)pNVar13,method_02);
  pUVar14 = pNVar13->m_Parent;
  pUVar11 = extraout_r2;
  if (pUVar14 != (UIStateManager *)0x0) {
    pUVar11 = pUVar14->m_UIManager;
  }
  if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)(pNVar13->m_Rect).m_Width;
  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r5);
  pUVar20 = pNVar13->m_Parent;
  pFVar30 = extraout_r2_00;
  if (pUVar20 != (UnitUI *)0x0) {
    pFVar30 = pUVar20[1].vFrame;
  }
  if (pUVar20 == (UnitUI *)0x0 || pFVar30 == (Frame *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)pNVar13->m_Controls;
  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r5);
  pUVar20 = pNVar13->m_Parent;
  pFVar30 = extraout_r2_01;
  if (pUVar20 != (UnitUI *)0x0) {
    pFVar30 = pUVar20[1].vFrame;
  }
  if (pUVar20 == (UnitUI *)0x0 || pFVar30 == (Frame *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)(pNVar13->m_Rect).m_XMin;
  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r5);
  pUVar20 = pNVar13->m_Parent;
  pFVar30 = extraout_r2_02;
  if (pUVar20 != (UnitUI *)0x0) {
    pFVar30 = pUVar20[1].vFrame;
  }
  if (pUVar20 == (UnitUI *)0x0 || pFVar30 == (Frame *)0x0) goto LAB_0020832c;
  fVar32 = (pNVar13->m_ClipRect).m_Width;
  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,fVar32);
  puVar2 = PTR_DAT_0127cb44;
  iVar8 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar8 + 0x50) + 0x54);
  uVar7 = *(undefined4 *)PTR_DAT_0127ef70;
  func_0x00e87108(uVar7);
  pNVar21 = (NavigationMenuUI *)func_0x00e860a0(uVar7,unaff_r5);
  (pNVar13->m_Rect).m_Height = (float)pNVar21;
  puVar3 = PTR_DAT_0127d890;
  pNVar31 = (NavigationMenuUI *)puVar2;
  unaff_r10 = pNVar13;
  if (pNVar21 != (NavigationMenuUI *)0x0) {
    pNVar31 = (NavigationMenuUI *)0x4;
    unaff_r11 = (NavigationMenuUI *)&UStack_b8.m_ClipRect.m_Height;
    pNVar23 = pNVar13;
    do {
      pNVar13 = (NavigationMenuUI *)&pNVar31[-1].ipadImg;
      unaff_r10 = pNVar23;
      if (pNVar21->m_Id <= (int)pNVar13) {
        unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        *(NavigationMenuUI **)&pNVar23->m_Visible = unaff_r5;
        pNVar31 = pNVar23;
        if ((pNVar23->m_Parent != (UnitUI *)0x0) &&
           (unaff_r10 = (NavigationMenuUI *)puVar2, pNVar23->m_Parent[1].vFrame != (Frame *)0x0)) {
          func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
          (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r5);
          ResetUISubstage((StageChoiseUI *)pNVar23,method_03);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar8 + 0x50) + 0x58);
          uVar7 = *(undefined4 *)PTR_DAT_0127ef94;
          func_0x00e87108(uVar7);
          fVar32 = (float)func_0x00e860a0(uVar7,unaff_r5);
          (pNVar23->m_ClipRect).m_XMin = fVar32;
          pNVar21 = pNVar23;
          if (pNVar38 != (NavigationMenuUI *)0x0) {
            UVar45 = UnitUI::GetModulePositionRect
                               ((UnitUI *)auStack_e0,(int)pNVar38,0,0,(void *)0x14);
            pNVar31 = (NavigationMenuUI *)&UStack_b8.m_Visible;
            UStack_b8._32_8_ = auStack_e0._0_8_;
            UStack_b8.m_ClipRect._4_8_ = auStack_e0._8_8_;
            UVar45.m_XMin = UnityEngine.Rect::get_x(UVar45,pNVar31);
            UVar45.m_YMin = (float)extraout_var_00._0_4_;
            UVar45.m_Width = (float)extraout_var_00._4_4_;
            UVar45.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_width(UVar45,pNVar31);
            pNVar21 = (NavigationMenuUI *)(pNVar23->m_ClipRect).m_XMin;
            unaff_r5 = extraout_r0;
            pNVar13 = pNVar23;
            if (pNVar21 != (NavigationMenuUI *)0x0) {
              unaff_r11 = (NavigationMenuUI *)0x4;
              uVar58 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar58 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar58,2);
              iVar8 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x58) * 0x20 + -0x20;
              uVar57 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              uVar57 = FloatVectorMult(uVar57,0x3f0000003f000000,2,0x20);
              unaff_d10 = FloatVectorSub(uVar58,uVar57,2,0x20);
              goto LAB_0020801c;
            }
          }
        }
        break;
      }
      unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIClickButton::_ctor((UIClickButton *)unaff_r5,(void *)0x0);
      if ((undefined1 *)pNVar21->m_Id <= pNVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
         (iVar8 = func_0x00e87760(*(undefined4 *)((int)pNVar21->klass + 0x18),unaff_r5->klass),
         iVar8 == 0)) goto LAB_00208324;
      (&pNVar21->klass)[(int)pNVar31] = unaff_r5;
      pUVar20 = pNVar23->m_Parent;
      if (pUVar20 != (UnitUI *)0x0) {
        pNVar21 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
        unaff_r5 = pNVar23;
      }
      if (pUVar20 == (UnitUI *)0x0 || pNVar21 == (NavigationMenuUI *)0x0) break;
      pFVar30 = pUVar20[1].vFrame;
      if ((undefined1 *)pNVar21->m_Id <= pNVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r10 = (NavigationMenuUI *)0x0;
      if (pFVar30 == (Frame *)0x0) break;
      pvVar39 = (&pNVar21->klass)[(int)pNVar31];
      func_0x00e97d5c(unaff_r11,6,pFVar30);
      (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pvVar39);
      pNVar21 = (NavigationMenuUI *)(unaff_r5->m_Rect).m_Height;
      pNVar31 = (NavigationMenuUI *)((int)&pNVar31->klass + 1);
      unaff_r10 = unaff_r5;
      pNVar23 = unaff_r5;
    } while (pNVar21 != (NavigationMenuUI *)0x0);
  }
  goto LAB_00208320;
  while( true ) {
    if ((undefined1 *)pNVar21->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_02._0_4_;
      __this_03.m_Width = (float)extraout_var_02._4_4_;
      __this_03.m_Height = (float)extraout_var_02._8_4_;
    }
    if (unaff_r5 != (NavigationMenuUI *)0x0) {
      iVar8 = func_0x00e87760(*(undefined4 *)((int)pNVar21->klass + 0x18),unaff_r5->klass);
      __this_03.m_YMin = (float)extraout_var_03._0_4_;
      __this_03.m_Width = (float)extraout_var_03._4_4_;
      __this_03.m_Height = (float)extraout_var_03._8_4_;
      __this_03.m_XMin = extraout_s0_00;
      if (iVar8 == 0) goto LAB_00208324;
    }
    (&pNVar21->klass)[(int)unaff_r11] = unaff_r5;
    unaff_r5 = (NavigationMenuUI *)(pNVar13->m_ClipRect).m_XMin;
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r5->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_04._0_4_;
      __this_03.m_Width = (float)extraout_var_04._4_4_;
      __this_03.m_Height = (float)extraout_var_04._8_4_;
    }
    pNVar31 = pNVar38;
    if ((&unaff_r5->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    UIImage::AddObject((&unaff_r5->klass)[(int)unaff_r11],(UnitUI *)pNVar38,0,0x14,(void *)0x0);
    pNVar21 = (NavigationMenuUI *)(pNVar13->m_ClipRect).m_XMin;
    if (pNVar21 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)pNVar21->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_05._0_4_;
      __this_03.m_Width = (float)extraout_var_05._4_4_;
      __this_03.m_Height = (float)extraout_var_05._8_4_;
    }
    method_00 = &UStack_b8.m_Visible;
    __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,method_00);
    __this_04.m_YMin = (float)extraout_var_06._0_4_;
    __this_04.m_Width = (float)extraout_var_06._4_4_;
    __this_04.m_Height = (float)extraout_var_06._8_4_;
    uVar58 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar58,2);
    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_07._0_4_;
    __this_05.m_Width = (float)extraout_var_07._4_4_;
    __this_05.m_Height = (float)extraout_var_07._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_08._0_4_;
    __this_06.m_Width = (float)extraout_var_08._4_4_;
    __this_06.m_Height = (float)extraout_var_08._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_09._0_4_;
    __this_07.m_Width = (float)extraout_var_09._4_4_;
    __this_07.m_Height = (float)extraout_var_09._8_4_;
    pNVar31 = (NavigationMenuUI *)0x0;
    UStack_f0._0_8_ = auVar55._0_8_;
    UStack_f0._8_8_ = auVar55._8_8_;
    UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_f0);
    unaff_r5 = extraout_r0_02;
    pNVar13 = extraout_r0_03;
    if ((&pNVar21->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    pNVar13 = (NavigationMenuUI *)UStack_f0.m_Height;
    UIImage::set_Rect((&pNVar21->klass)[(int)unaff_r11],__this_07,(void *)UStack_f0.m_XMin);
    pUVar20 = pNVar23->m_Parent;
    if (pUVar20 != (UnitUI *)0x0) {
      pNVar21 = (NavigationMenuUI *)(pNVar23->m_ClipRect).m_XMin;
      pNVar13 = pNVar23;
    }
    unaff_r5 = extraout_r0_02;
    if (pUVar20 == (UnitUI *)0x0 || pNVar21 == (NavigationMenuUI *)0x0) break;
    unaff_r5 = (NavigationMenuUI *)pUVar20[1].vFrame;
    if ((undefined1 *)pNVar21->m_Id <= unaff_r10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,0x4200000042000000,2);
    pNVar31 = (&pNVar21->klass)[(int)unaff_r11];
    func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6,unaff_r5);
    (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pNVar31);
    pNVar21 = (NavigationMenuUI *)(pNVar13->m_ClipRect).m_XMin;
    unaff_r11 = (NavigationMenuUI *)((int)&unaff_r11->klass + 1);
    if (pNVar21 == (NavigationMenuUI *)0x0) break;
LAB_0020801c:
    pNVar31 = (NavigationMenuUI *)pNVar21->m_Id;
    unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar28);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    __this_03.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
    unaff_r10 = (NavigationMenuUI *)&unaff_r11[-1].ipadImg;
    if ((int)pNVar31 <= (int)unaff_r10) {
      (pNVar13->m_ClipRect).m_YMin = (float)unaff_r5;
      if (unaff_r5 != (NavigationMenuUI *)0x0) {
        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar38,0,0x17,(void *)0x0);
        pNVar31 = (NavigationMenuUI *)(pNVar13->m_ClipRect).m_XMin;
        if (pNVar31 != (NavigationMenuUI *)0x0) {
          unaff_r5 = (NavigationMenuUI *)(pNVar13->m_ClipRect).m_YMin;
          pNVar21 = (NavigationMenuUI *)(uint)*(bool *)&pNVar13->m_UIHandler;
          if ((NavigationMenuUI *)pNVar31->m_Id <= pNVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[(int)pNVar21];
          if (pNVar19 != (NavigationBarUI *)0x0) {
            unaff_r11 = (NavigationMenuUI *)0x0;
            UVar45 = UIImage::get_Rect((UIImage *)(auStack_110 + 0x10),pNVar19);
            if (unaff_r5 != (NavigationMenuUI *)0x0) {
              UIImage::set_Rect((UIImage *)unaff_r5,UVar45,(void *)auStack_110._16_4_);
              pUVar14 = pNVar13->m_Parent;
              pUVar11 = extraout_r2_03;
              if (pUVar14 != (UIStateManager *)0x0) {
                pUVar11 = pUVar14->m_UIManager;
              }
              unaff_r10 = pNStack_f4;
              if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                pUVar18 = (UIImage *)(pNVar13->m_ClipRect).m_YMin;
                func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pUVar18);
                pUVar22 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIClickButton::_ctor(pUVar22,(void *)0x0);
                (pNVar13->m_ClipRect).m_Height = (float)pUVar22;
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pNVar31 = (NavigationMenuUI *)puVar1;
                unaff_r5 = (NavigationMenuUI *)0x0;
                pNVar21 = pNVar13;
                if (pUVar22 != (UIClickButton *)0x0) {
                  unaff_r11 = (NavigationMenuUI *)0x0;
                  unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
                  UIButtonBase::AddObject
                            ((UIButtonBase *)pUVar22,0,(UnitUI *)pNVar38,0,unaff_r10,(void *)0x0);
                  pUVar22 = (UIClickButton *)(pNVar13->m_ClipRect).m_Height;
                  unaff_r5 = pNVar38;
                  if (pUVar22 != (UIClickButton *)0x0) {
                    unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)pUVar22,1,(UnitUI *)pNVar38,0,unaff_r10,(void *)0x0);
                    unaff_r5 = (NavigationMenuUI *)(pNVar13->m_ClipRect).m_Height;
                    if (unaff_r5 != (NavigationMenuUI *)0x0) {
                      unaff_r11 = (NavigationMenuUI *)0x0;
                      UVar45 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)auStack_110,(int)unaff_r5,(void *)0x0);
                      UIClickButton::set_Rect
                                ((UIClickButton *)unaff_r5,UVar45,(void *)auStack_110._0_4_);
                      pUVar14 = pNVar13->m_Parent;
                      pUVar11 = extraout_r2_04;
                      if (pUVar14 != (UIStateManager *)0x0) {
                        pUVar11 = pUVar14->m_UIManager;
                      }
                      unaff_r10 = (NavigationMenuUI *)auStack_110._12_4_;
                      if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                        pUVar22 = (UIClickButton *)(pNVar13->m_ClipRect).m_Height;
                        func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                        (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pUVar22);
                        pNVar31 = pNVar13->m_Parent;
                        unaff_r5 = (NavigationMenuUI *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                        UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                        unaff_r5->stateMgr = (UIStateManager *)pNVar31;
                        (pNVar13->m_Rect).m_YMin = (float)unaff_r5;
                        if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
                           (NavigationMenuUI::Create(unaff_r5,method_04),
                           (NavigationMenuUI *)(pNVar13->m_Rect).m_YMin != (NavigationMenuUI *)0x0))
                        {
                          func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0xe);
                          (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
                          pUVar14 = pNVar13->m_Parent;
                          pUVar11 = extraout_r2_05;
                          if (pUVar14 != (UIStateManager *)0x0) {
                            pUVar11 = pUVar14->m_UIPopupManager;
                          }
                          if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                            pNVar21 = (NavigationMenuUI *)(pNVar13->m_Rect).m_YMin;
                            func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                            (**(code **)UStack_b8.m_SpriteSet)
                                      (UStack_b8.m_ClipRect.m_Height,pNVar21);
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
      break;
    }
  }
LAB_00208320:
  func_0x00e899f0();
LAB_00208324:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_0020832c:
  pNVar23 = (NavigationMenuUI *)func_0x00e899f0();
  pSStack_144 = (System_Collections_ArrayList *)(ResetUIStage + 1);
  uStack_170 = auVar55._0_8_;
  pNVar38 = (NavigationMenuUI *)&cRam0141e5e0;
  UStack_168._0_8_ = unaff_d10;
  UStack_168.m_Width = (float)pNVar13;
  UStack_168.m_Height = (float)unaff_r10;
  pNStack_158 = unaff_r11;
  pNStack_154 = pNVar31;
  pNStack_150 = unaff_r5;
  pNStack_14c = pNVar21;
  ppUStack_148 = &pUStack_34;
  if (cRam0141e5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5e0 = '\x01';
  }
  uStack_188 = 0;
  uStack_180 = 0;
  UStack_1a8.vModule = (void *)0x0;
  UStack_1a8.sDibInfo = (void *)0x0;
  uStack_190 = 0;
  pUVar24 = (UISliderStage *)(pNVar23->m_ClipRect).m_Width;
  pNVar31 = pNVar23;
  if (pUVar24 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar24,(void *)0x0);
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pNVar38 = pRVar15->vUI;
    }
    if (pRVar15 != (Res2DManager *)0x0 && pNVar38 != (NavigationMenuUI *)0x0) {
      if ((uint)pNVar38->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar28 = PTR_DAT_0127cb14;
      ui = (NavigationMenuUI *)(pNVar38->m_Rect).m_Height;
      pNVar13 = (NavigationMenuUI *)0x0;
      while( true ) {
        pNVar21 = (NavigationMenuUI *)0x0;
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar8 + 0x50) + 0x58) <= (int)pNVar13) break;
        unaff_r10 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor((UISliderStage_UIStageIcon *)unaff_r10,(void *)0x0);
        pNVar38 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pNVar38,(void *)0x0);
        if (unaff_r10 != (NavigationMenuUI *)0x0) {
          unaff_r10->shadowImg = (UIImage *)pNVar38;
        }
        if (unaff_r10 == (NavigationMenuUI *)0x0 || pNVar38 == (NavigationMenuUI *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject((UIButtonBase *)pNVar38,0,(UnitUI *)ui,8,(int)pNVar13,(void *)0x0);
        pNVar38 = (NavigationMenuUI *)0x0;
        pNVar21 = ui;
        if (((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->shadowImg,1,(UnitUI *)ui,8,(int)pNVar13,
                       (void *)0x0), ui == (NavigationMenuUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (NavigationMenuUI *)unaff_r10->shadowImg;
        UVar45 = UnitUI::GetModulePositionRect(&UStack_1a8,(int)ui,0,0,(void *)0x2);
        if (unaff_r11 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar45,UStack_1a8.klass);
        pNVar38 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar38,(void *)0x0);
        unaff_r10->stateMgr = (UIStateManager *)pNVar38;
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        pNVar21 = (NavigationMenuUI *)0x0;
        if ((int)pNVar13 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar16 == (GameApp *)0x0) ||
              (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
             || (piVar25 = UserState::GetStageState(pUVar17,(void *)0x0), piVar25 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar25 +
                       *(int *)(*piVar25 + 0x80) * (int)pNVar13 * *(int *)(piVar25[2] + 8) + 0x10)
              == '\0') {
            if ((UISpriteX *)unaff_r10->stateMgr == (UISpriteX *)0x0) goto LAB_0020883a;
            UIImage::AddObject((UIImage *)unaff_r10->stateMgr,(UnitUI *)ui,0,0x1c,(void *)0x0);
            pUVar33 = (UISpriteX *)unaff_r10->stateMgr;
            pNVar38 = (NavigationMenuUI *)0x0;
            if (pUVar33 == (UISpriteX *)0x0) goto LAB_0020883a;
            UVar45 = UIImage::GetObjectRect((UIImage *)(auStack_1c8 + 0x10),pUVar33);
            UIImage::set_Rect((UIImage *)pUVar33,UVar45,(void *)auStack_1c8._16_4_);
            *(undefined1 *)&((UnityEngine_Vector2 *)&unaff_r10->iapUI)->x = 1;
          }
        }
        pNVar38 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar38,(void *)0x0);
        unaff_r10->navigationMenuImg = (UIImage *)pNVar38;
        *(undefined1 *)&unaff_r10->activeMenuImg = 0;
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar8 + 0x50) + 0x50) <= (int)pNVar13) {
          *(undefined1 *)&unaff_r10->activeMenuImg = 1;
          pUVar18 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar18,(void *)0x0);
          unaff_r10->navigationMenuImg = pUVar18;
          pNVar38 = (NavigationMenuUI *)0x0;
          if (pUVar18 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar18,(UnitUI *)ui,0,0x1f,(void *)0x0);
          pNVar38 = (NavigationMenuUI *)unaff_r10->navigationMenuImg;
          if (pNVar38 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
          UVar45 = UIImage::GetObjectRect((UIImage *)auStack_1c8,pNVar38);
          UIImage::set_Rect((UIImage *)pNVar38,UVar45,(void *)auStack_1c8._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)pNVar13,(void *)0x0);
        if ((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) goto LAB_0020883a;
        UVar45 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_1e8 + 0x10),
                            (UITextButton *)unaff_r10->shadowImg);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar45,(void *)auStack_1e8._16_4_);
        pNVar38 = (NavigationMenuUI *)&pvStack_178;
        pUVar34 = (UITextButton *)unaff_r10->shadowImg;
        func_0x00e97d5c(pNVar38,0xf,unaff_r10);
        (*(code *)*puStack_174)(pvStack_178,pUVar34);
        pUVar33 = (UISpriteX *)unaff_r10->stateMgr;
        func_0x00e97d5c(pNVar38,0xf,unaff_r10);
        (*(code *)*puStack_174)(pvStack_178,pUVar33);
        pUVar18 = unaff_r10->navigationMenuImg;
        func_0x00e97d5c(pNVar38,0xf,unaff_r10);
        (*(code *)*puStack_174)(pvStack_178,pUVar18);
        func_0x00e97d5c(pNVar38,0xe,unaff_r10);
        (*(code *)*puStack_174)(pvStack_178);
        unaff_r11 = pNVar38;
        if ((UISliderStage *)(pNVar23->m_ClipRect).m_Width == (UISliderStage *)0x0)
        goto LAB_0020883a;
        func_0x00e97d5c(pNVar38,0x11);
        (*(code *)*puStack_174)(pvStack_178,unaff_r10);
        pNVar13 = (NavigationMenuUI *)((int)&pNVar13->klass + 1);
      }
      pNVar13 = pNVar23;
      if (ui != (NavigationMenuUI *)0x0) {
        unaff_r11 = (NavigationMenuUI *)0x0;
        UVar45 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1e8,(int)ui,0,0,(void *)0x2);
        uStack_188 = auStack_1e8._0_8_;
        uStack_180 = auStack_1e8._8_8_;
        __this_08.m_XMin = UnityEngine.Rect::get_y(UVar45,&uStack_188);
        pNVar31 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        __this_08.m_YMin = (float)extraout_var_10._0_4_;
        __this_08.m_Width = (float)extraout_var_10._4_4_;
        __this_08.m_Height = (float)extraout_var_10._8_4_;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          __this_08.m_XMin = (float)func_0x00e97f1c();
          __this_08.m_YMin = (float)extraout_var_11._0_4_;
          __this_08.m_Width = (float)extraout_var_11._4_4_;
          __this_08.m_Height = (float)extraout_var_11._8_4_;
          iVar8 = *(int *)pNVar31;
        }
        pNVar21 = *(NavigationMenuUI **)(*(int *)(iVar8 + 0x50) + 8);
        __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&uStack_188);
        __this_09.m_YMin = (float)extraout_var_12._0_4_;
        __this_09.m_Width = (float)extraout_var_12._4_4_;
        __this_09.m_Height = (float)extraout_var_12._8_4_;
        UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&UStack_1a8.vModule);
        pUVar24 = (UISliderStage *)(pNVar23->m_ClipRect).m_Width;
        pNVar38 = extraout_r0_04;
        unaff_r10 = extraout_r0_05;
        if (pUVar24 != (UISliderStage *)0x0) {
          pNVar31 = uStack_190._4_4_;
          UISliderStage::SetClipRect(pUVar24,__this_09,UStack_1a8.vModule);
          UnityEngine.Rect::get_width(__this_09,&uStack_188);
          pNVar38 = (NavigationMenuUI *)(pNVar23->m_ClipRect).m_Width;
          auVar55._0_4_ = 0xc2f00000;
          uVar7 = extraout_s4;
          uVar53 = extraout_s5;
          uVar54 = extraout_s6;
          uVar52 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar7 = extraout_s4_00;
            uVar53 = extraout_s5_00;
            uVar54 = extraout_s6_00;
            uVar52 = extraout_s3_00;
          }
          if (pNVar38 != (NavigationMenuUI *)0x0) {
            auVar48._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar55._0_8_,2);
            auVar48._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar48._12_4_ = uVar52;
            pNVar21 = (NavigationMenuUI *)uStack_190;
            uVar58 = FixedToFP(auVar48._8_8_,0,0,0,0x20);
            pNVar31 = uStack_190._4_4_;
            uVar58 = FloatVectorMult(auVar48._0_8_,uVar58,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar58 >> 0x20);
            rct.m_YMin = (float)uVar7;
            rct.m_Height = (float)uVar54;
            rct.m_Width = (float)uVar53;
            UISliderStage::SetScroller
                      ((UISliderStage *)pNVar38,(float)auVar48._0_8_,
                       (float)((ulonglong)auVar48._0_8_ >> 0x20),(float)uVar58,rct,(void *)0x0);
            pUVar24 = (UISliderStage *)(pNVar23->m_ClipRect).m_Width;
            if (pUVar24 != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(pUVar24,(uint)*(bool *)&pNVar23->m_UIHandler,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar58 = func_0x00e899f0();
  pNVar23 = (NavigationMenuUI *)uVar58;
  *extraout_r2_06 = pNVar31;
  extraout_r2_06[1] = pNVar38;
  extraout_r2_06[2] = pNVar21;
  extraout_r2_06[3] = &ppUStack_148;
  pUStack_218 = (UISpriteX *)0x20883f;
  pcVar35 = &cRam0141e5e4;
  UStack_244.vModule = pNVar13;
  UStack_244.sDibInfo = unaff_r10;
  pNStack_22c = unaff_r11;
  pNStack_228 = pNVar31;
  pNStack_224 = pNVar38;
  pNStack_220 = pNVar21;
  pppUStack_21c = &ppUStack_148;
  if (cRam0141e5e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar58 >> 0x20),extraout_r2_06 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    cRam0141e5e4 = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pcVar35 = pRVar15->vUI;
  }
  pNVar21 = pNVar23;
  if (pRVar15 != (Res2DManager *)0x0 && pcVar35 != (char *)0x0) {
    if (*(uint *)(pcVar35 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar28 = PTR_DAT_0127cb44;
    pNVar13 = *(NavigationMenuUI **)(pcVar35 + 0x1c);
    bVar5 = *(bool *)&pNVar23->m_UIHandler;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar28;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar39 = (void *)(pNVar23->m_Rect).m_Height;
    pNVar31 = (NavigationMenuUI *)puVar28;
    unaff_r11 = pNVar13;
    if ((int)(uint)bVar5 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
      if (pvVar39 != (void *)0x0) {
        uVar9 = 0;
        piStack_260 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pNVar31 = (NavigationMenuUI *)puVar28;
          unaff_r11 = pNVar13;
          if (*(int *)((int)pvVar39 + 0xc) <= (int)uVar9) goto LAB_00208cb0;
          pNVar21 = pNVar23;
          if (pNVar13 == (NavigationMenuUI *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_244,(int)pNVar13,0,0,(void *)(uVar9 + 0xc));
          unaff_r11 = UStack_244.monitor;
          pvVar39 = UStack_244.klass;
          uVar7 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar7);
          value.m_XMin = (float)func_0x00e860a0(uVar7,2);
          value.m_YMin = (float)extraout_var_13._0_4_;
          value.m_Width = (float)extraout_var_13._4_4_;
          value.m_Height = (float)extraout_var_13._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_14._0_4_;
            value.m_Width = (float)extraout_var_14._4_4_;
            value.m_Height = (float)extraout_var_14._8_4_;
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 == (GameApp *)0x0) ||
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
          break;
          bVar6 = UserState::GetStageState
                            (pUVar17,(uint)*(bool *)&pNVar23->m_UIHandler,uVar9,(void *)0x0);
          if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_15._0_4_;
            value.m_Width = (float)extraout_var_15._4_4_;
            value.m_Height = (float)extraout_var_15._8_4_;
          }
          pvVar36 = (void *)(pNVar23->m_Rect).m_Height;
          if (pvVar36 == (void *)0x0) break;
          if (uVar9 == *(int *)(*(int *)(*(int *)puVar28 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_16._0_4_;
              value.m_Width = (float)extraout_var_16._4_4_;
              value.m_Height = (float)extraout_var_16._8_4_;
            }
            pUVar26 = *(UIButtonBase **)((int)pvVar36 + uVar9 * 4 + 0x10);
            if (pUVar26 == (UIButtonBase *)0x0) break;
            iVar8 = uVar9 + 1;
            UIButtonBase::SetTexture(pUVar26,0,(UnitUI *)pNVar13,iVar8,1,(void *)0x0);
            pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
            if (pNVar31 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar31->m_Id <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_17._0_4_;
              value.m_Width = (float)extraout_var_17._4_4_;
              value.m_Height = (float)extraout_var_17._8_4_;
            }
            pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
            if (pNVar19 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar19,1,(UnitUI *)pNVar13,iVar8,0,(void *)0x0);
            pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
            if (pNVar31 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar31->m_Id <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_18._0_4_;
              value.m_Width = (float)extraout_var_18._4_4_;
              value.m_Height = (float)extraout_var_18._8_4_;
            }
            pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
            if (pNVar19 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar19,2,(UnitUI *)pNVar13,iVar8,2,(void *)0x0);
            pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
            if (pNVar31 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar31->m_Id <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_19._0_4_;
              value.m_Width = (float)extraout_var_19._4_4_;
              value.m_Height = (float)extraout_var_19._8_4_;
            }
            pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
            if (pNVar19 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar19,value,pvVar39);
          }
          else {
            if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_20._0_4_;
              value.m_Width = (float)extraout_var_20._4_4_;
              value.m_Height = (float)extraout_var_20._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_21._0_4_;
              value.m_Width = (float)extraout_var_21._4_4_;
              value.m_Height = (float)extraout_var_21._8_4_;
            }
            pUVar26 = *(UIButtonBase **)((int)pvVar36 + uVar9 * 4 + 0x10);
            pNVar21 = pNVar13;
            if (pUVar26 == (UIButtonBase *)0x0) break;
            unaff_r11 = (NavigationMenuUI *)(uVar9 + 1);
            UIButtonBase::SetTexture
                      (pUVar26,0,(UnitUI *)pNVar13,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
            if (pNVar31 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar31->m_Id <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_22._0_4_;
              value.m_Width = (float)extraout_var_22._4_4_;
              value.m_Height = (float)extraout_var_22._8_4_;
            }
            pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
            if (pNVar19 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar19,1,(UnitUI *)pNVar13,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
            if (pNVar31 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar31->m_Id <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_23._0_4_;
              value.m_Width = (float)extraout_var_23._4_4_;
              value.m_Height = (float)extraout_var_23._8_4_;
            }
            pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
            if (pNVar19 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar19,2,(UnitUI *)pNVar13,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
            if (pNVar31 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar31->m_Id <= uVar9) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_24._0_4_;
              value.m_Width = (float)extraout_var_24._4_4_;
              value.m_Height = (float)extraout_var_24._8_4_;
            }
            pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
            unaff_r11 = pNVar13;
            if (pNVar19 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar19,value,pvVar39);
          }
          pvVar39 = (void *)(pNVar23->m_Rect).m_Height;
          pNVar31 = pNVar23;
          unaff_r11 = pNVar13;
          if (pvVar39 == (void *)0x0) break;
          if (bVar6 == 1) {
            if (*(uint *)((int)pvVar39 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar27 = *(UIControl **)((int)pvVar39 + uVar9 * 4 + 0x10);
            if (pUVar27 == (UIControl *)0x0) break;
            bVar5 = true;
          }
          else {
            if (*(uint *)((int)pvVar39 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar27 = *(UIControl **)((int)pvVar39 + uVar9 * 4 + 0x10);
            if (pUVar27 == (UIControl *)0x0) break;
            bVar5 = false;
          }
          UIControl::set_Enable(pUVar27,bVar5,(void *)0x0);
          pNVar31 = (NavigationMenuUI *)(pNVar23->m_Rect).m_Height;
          if (pNVar31 == (NavigationMenuUI *)0x0) break;
          if ((uint)pNVar31->m_Id <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar19 = (NavigationBarUI *)(&(pNVar31->m_Rect).m_XMin)[uVar9];
          if (pNVar19 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar19,true,(void *)0x0);
          pvVar39 = (void *)(pNVar23->m_Rect).m_Height;
          uVar9 = uVar9 + 1;
          pNVar31 = (NavigationMenuUI *)puVar28;
          pNVar21 = pNVar23;
          if (pvVar39 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar39 != (void *)0x0) {
      uVar9 = 0;
      do {
        if ((int)*(uint *)((int)pvVar39 + 0xc) <= (int)uVar9) {
          if (*(UIImage **)&pNVar23->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pNVar23->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar39 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar27 = *(UIControl **)((int)pvVar39 + uVar9 * 4 + 0x10);
        if (pUVar27 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar27,false,(void *)0x0);
        pvVar39 = (void *)(pNVar23->m_Rect).m_Height;
        uVar9 = uVar9 + 1;
      } while (pvVar39 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pNVar23 = pNVar21;
LAB_00208cb0:
    pvVar39 = pNVar31->klass;
    pNVar13 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar23->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar39 + 0xad) & 1) == 0) || (*(int *)((int)pvVar39 + 0x60) != 0)) {
      pNVar21 = pNVar13;
    }
    else {
      func_0x00e97f1c();
      pvVar39 = pNVar31->klass;
      pNVar21 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar23->m_UIHandler + 1);
    }
    pUVar18 = *(UIImage **)&pNVar23->m_Visible;
    pNVar31 = pNVar23;
    if (pNVar13 == (NavigationMenuUI *)(*(int *)(*(int *)((int)pvVar39 + 0x50) + 0x54) + -1)) {
      if (pUVar18 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar18,(UnitUI *)unaff_r11,(int)((int)&pNVar21->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar18 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar18,(UnitUI *)unaff_r11,(int)((int)&pNVar21->klass + 1),
                          *(void **)(*(int *)(*piStack_260 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar39 = (void *)(pNVar23->m_Rect).m_Height;
    if (pvVar39 == (void *)0x0) goto LAB_00208cac;
    pUVar18 = *(UIImage **)&pNVar23->m_Visible;
    pNVar31 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar23->m_UIHandler + 1);
    if (*(NavigationMenuUI **)((int)pvVar39 + 0xc) <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar39 = *(void **)((int)pvVar39 + (int)pNVar31 * 4 + 0x10);
    if (pvVar39 == (void *)0x0) goto LAB_00208cac;
    UVar45 = UIClickButton::get_Rect((UIClickButton *)apvStack_254,pvVar39);
    unaff_r11 = (NavigationMenuUI *)0x0;
  } while (pUVar18 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar18,UVar45,apvStack_254[0]);
  if (*(UIImage **)&pNVar23->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pNVar23->m_Visible,true,(void *)0x0);
    return;
  }
  iVar8 = func_0x00e899f0();
  pUVar18 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5dc = '\x01';
  }
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar18 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar18 != (UIImage *)0x0) {
    if ((uint)pUVar18->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar8 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar8 + 0x34),(UnitUI *)(pUVar18->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar8 + 0x38),(void *)0x0);
      pUVar37 = *(UIImage **)(iVar8 + 0x34);
      pUVar18 = (UIImage *)0x0;
      if (pUVar37 != (UIImage *)0x0) {
        UVar45 = UIImage::GetObjectRect((UIImage *)apvStack_2b8,pUVar37);
        UIImage::set_Rect(pUVar37,UVar45,apvStack_2b8[0]);
        puVar28 = PTR_DAT_0127ccd8;
        auVar51 = UVar45._4_12_;
        pUVar18 = *(UIImage **)(iVar8 + 0x34);
        iVar12 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar28;
          auVar51 = extraout_var_25;
        }
        auVar49._0_4_ = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 8);
        auVar49._4_12_ = auVar51;
        auVar50._12_4_ = auVar51._8_4_;
        auVar50._0_8_ = auVar49._0_8_;
        auVar50._8_4_ = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0xc);
        __this_10._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar50._0_8_,0x3fc000003fc00000,2,0x20);
        __this_10._8_8_ = FloatVectorMult(auVar50._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_10._0_8_,(float)__this_10._8_8_,
                   (float)((ulonglong)__this_10._8_8_ >> 0x20),auStack_2c0);
        pNVar21 = pNStack_2ac;
        if (pUVar18 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar18,__this_10._0_8_,(void *)0x0);
          pNVar21 = (NavigationMenuUI *)0x3e99999a;
          pUVar37 = *(UIImage **)(iVar8 + 0x34);
          UnityEngine.Color::_ctor(__this_10,r_00,g_00,b_00,a_00,auStack_2d0);
          if (pUVar37 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar37,__this_10,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar58 = func_0x00e899f0();
  puVar28 = (undefined *)((ulonglong)uVar58 >> 0x20);
  pSVar42 = (StageChoiseUI *)uVar58;
  puVar43 = auStack_2e0;
  puVar44 = auStackY_3a8 + 0x80;
  pcVar35 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar28 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar42->state != 2) {
    if (pSVar42->state == 0) {
      Create(pSVar42,puVar28);
      pSVar42->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar39 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar39 != (void *)0x0) {
    puVar10 = (undefined4 *)((int)pvVar39 + 0x2c);
    for (pNVar23 = (NavigationMenuUI *)0x0;
        (int)pNVar23 < (int)*(NavigationMenuUI **)((int)pvVar39 + 0xc);
        pNVar23 = (NavigationMenuUI *)((int)&pNVar23->klass + 1)) {
      if (*(NavigationMenuUI **)((int)pvVar39 + 0xc) <= pNVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar42->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar51 = *(undefined1 (*) [12])(puVar10 + -7);
      uVar7 = *puVar10;
      pNVar21 = *(NavigationMenuUI **)*(undefined1 (*) [16])(puVar10 + -4);
      pcVar35 = (char *)puVar10[-3];
      pUVar18 = (UIImage *)puVar10[-2];
      auVar46 = *(undefined1 (*) [16])(puVar10 + -4);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar42->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar14 = pSVar42->stateMgr;
        pUVar11 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar11 = pUVar14->m_UIManager;
        }
        if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar7;
        touch._12_16_ = auVar46;
        touch._0_12_ = auVar51;
        UIManager::HandleInput(pUVar11,touch,(void *)0x0);
      }
      puVar10 = puVar10 + 8;
    }
    if (pSVar42->swapStage != (UISliderStage *)0x0) {
      bVar5 = UISliderStage::GetScrollerState(pSVar42->swapStage,(void *)0x0);
      puVar28 = PTR_DAT_0127cb44;
      if (bVar5) {
        pUVar18 = pSVar42->subStageBtn;
        if (pUVar18 != (UIImage *)0x0) {
          pcVar35 = (char *)0x0;
          do {
            if (pUVar18->m_Id <= (int)pcVar35) {
              pUVar37 = pSVar42->selectSubStageImg;
              if (pUVar37 != (UIImage *)0x0) {
LAB_002090c4:
                bVar5 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar37,bVar5,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar18->m_Id <= pcVar35) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar27 = (UIControl *)(&(pUVar18->m_Rect).m_XMin)[(int)pcVar35];
            if (pUVar27 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar27,false,(void *)0x0);
            pUVar18 = pSVar42->subStageBtn;
            pcVar35 = pcVar35 + 1;
          } while (pUVar18 != (UIImage *)0x0);
        }
      }
      else {
        pcVar35 = (char *)(uint)pSVar42->stageIdx;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar28;
        }
        if (*(int *)(*(int *)(iVar8 + 0x50) + 0x50) <= (int)pcVar35) {
          return;
        }
        pUVar18 = pSVar42->subStageBtn;
        if (pUVar18 != (UIImage *)0x0) {
          pcVar35 = (char *)0x0;
          do {
            if (pUVar18->m_Id <= (int)pcVar35) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)
                 ) {
                piVar25 = UserState::GetStageState(pUVar17,(void *)0x0);
                pUVar37 = (UIImage *)0x0;
                if (piVar25 != (int *)0x0) {
                  pUVar37 = pSVar42->selectSubStageImg;
                }
                if (piVar25 != (int *)0x0 && pUVar37 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar25 +
                               ((uint)pSVar42->stageIdx * *(int *)(piVar25[2] + 8) +
                               (uint)pSVar42->subStageIdx) * *(int *)(*piVar25 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar5 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar18->m_Id <= pcVar35) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar27 = (UIControl *)(&(pUVar18->m_Rect).m_XMin)[(int)pcVar35];
            if (pUVar27 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar27,true,(void *)0x0);
            pUVar18 = pSVar42->subStageBtn;
            pcVar35 = pcVar35 + 1;
          } while (pUVar18 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar7 = 0x209145;
  uVar59 = func_0x00e899f0();
  do {
    iVar8 = (int)(uVar59 >> 0x20);
    uVar9 = (uint)uVar59;
    *(undefined4 *)(puVar44 + -4) = uVar7;
    *(undefined1 **)(puVar44 + -8) = puVar43;
    *(StageChoiseUI **)(puVar44 + -0xc) = pSVar42;
    *(UIImage **)(puVar44 + -0x10) = pUVar18;
    *(char **)(puVar44 + -0x14) = pcVar35;
    *(NavigationMenuUI **)(puVar44 + -0x18) = pNVar23;
    pcVar40 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd);
      pcVar35 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
      uVar7 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar7;
    }
    if (*(int *)(uVar9 + 8) != 0) {
      func_0x00e97d5c(puVar44 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar44 + -0x1c))(*(undefined4 *)(puVar44 + -0x20));
      pcVar40 = PTR_DAT_0127cb44;
      iVar12 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pcVar40;
      }
      iVar29 = *(int *)(iVar12 + 0x50);
      if (iVar8 < *(int *)(iVar29 + 0x50)) {
        uVar9 = (uint)*(byte *)(uVar9 + 0x39);
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar29 = *(int *)(*(int *)pcVar40 + 0x50);
        }
        iVar12 = *(int *)PTR_DAT_0127cb14;
        if (uVar9 == *(int *)(iVar29 + 0x54) - 1U) {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar16,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            iVar12 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_01,iVar12,(void *)0x0);
            iVar12 = *(int *)pcVar40;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)pcVar40;
            }
            iVar29 = *(int *)(*(int *)(iVar12 + 0x50) + 0x50);
            if (iVar29 == iVar8) {
              iVar12 = 3;
            }
            else {
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)pcVar40;
                iVar29 = *(int *)(*(int *)(iVar12 + 0x50) + 0x50);
              }
              if (iVar29 + 1 == iVar8) {
                iVar12 = 5;
              }
              else {
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar12 = *(int *)pcVar40;
                  iVar29 = *(int *)(*(int *)(iVar12 + 0x50) + 0x50);
                }
                if (iVar29 + 2 == iVar8) {
                  iVar12 = 4;
                }
                else {
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar29 = *(int *)(*(int *)(*(int *)pcVar40 + 0x50) + 0x50);
                  }
                  iVar12 = iVar8 + 1;
                  if (iVar29 + 3 == iVar8) {
                    iVar12 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar5) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar44 + -0x24) = iVar12;
            pvVar39 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar44 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar39,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar16,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            iVar12 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar16,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar12 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar58 = func_0x00e899f0();
    pNVar31 = (NavigationMenuUI *)((ulonglong)uVar58 >> 0x20);
    pSVar42 = (StageChoiseUI *)uVar58;
    *(undefined4 *)(puVar44 + -0x28) = 0x209425;
    *(undefined1 **)(puVar44 + -0x2c) = puVar44 + -8;
    *(char **)(puVar44 + -0x30) = pcVar40;
    *(uint *)(puVar44 + -0x34) = uVar9;
    *(char **)(puVar44 + -0x38) = pcVar35;
    *(NavigationMenuUI **)(puVar44 + -0x3c) = pNVar21;
    *(int *)(puVar44 + -0x40) = iVar8;
    *(longlong *)(puVar44 + -0x48) = auVar55._0_8_;
    pUVar18 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar28 = PTR_DAT_0127cb44;
    if (pNVar31 == (NavigationMenuUI *)pSVar42->navigationBar) {
      pUVar37 = (UIImage *)pSVar42->stateMgr;
      iVar8 = func_0x001ce94c(pUVar37,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar31 = (NavigationMenuUI *)puVar1;
      if (iVar8 != 0) {
        uVar7 = func_0x001ce94c(pUVar37,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar44 + -0x50,7,uVar7);
        (*(code *)**(undefined4 **)(puVar44 + -0x4c))(*(undefined4 *)(puVar44 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar31 == pSVar42->navigationMenu) {
      pUVar37 = extraout_r2_07;
      switch(extraout_r2_07) {
      case (UIImage *)0x0:
        pUVar14 = pSVar42->stateMgr;
        pUVar11 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar11 = pUVar14->m_UIManager;
        }
        if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
          bVar5 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar14 = pSVar42->stateMgr;
        pUVar11 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar11 = pUVar14->m_UIManager;
        }
        if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
          bVar5 = true;
code_r0x00209ab4:
          pUVar11->m_Enable = bVar5;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar14 = pSVar42->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar44 + -0x78) = 0;
        *(undefined4 *)(puVar44 + -0x74) = 0;
        iVar8 = 4;
        break;
      case (UIImage *)0x3:
        pUVar14 = pSVar42->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar44 + -0x78) = 0;
        *(undefined4 *)(puVar44 + -0x74) = 0;
        iVar8 = 3;
        break;
      case (UIImage *)0x4:
        pUVar14 = pSVar42->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar44 + -0x78) = 0;
        *(undefined4 *)(puVar44 + -0x74) = 0;
        iVar8 = 8;
        break;
      case (UIImage *)0x5:
        pUVar14 = pSVar42->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar44 + -0x78) = 0;
        *(undefined4 *)(puVar44 + -0x74) = 0;
        iVar8 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar14,iVar8,false,false,(bool)puVar44[-0x78],*(void **)(puVar44 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar31 != (NavigationMenuUI *)pSVar42->swapStage) {
      if (pNVar31 == (NavigationMenuUI *)pSVar42->confirmBtn) {
        pUVar37 = (UIImage *)(uint)pSVar42->stageIdx;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar28;
        }
        if ((int)pUVar37 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar31 = (NavigationMenuUI *)puVar28;
          if (((pGVar16 == (GameApp *)0x0) ||
              (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
             || (piVar25 = UserState::GetStageState(pUVar17,(void *)0x0), piVar25 == (int *)0x0))
          goto LAB_00209bda;
          pUVar18 = (UIImage *)(uint)pSVar42->subStageIdx;
          if (*(char *)((int)piVar25 +
                       (int)((int)&pUVar18->klass +
                            *(int *)(piVar25[2] + 8) * (uint)pSVar42->stageIdx) *
                       *(int *)(*piVar25 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar37 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar31 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar37 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar37,
                     (System_String *)**(undefined4 **)(*(int *)pNVar31 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            UserState::SetStage(pUVar17,pSVar42->stageIdx,(void *)0x0);
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar17,pSVar42->subStageIdx,(void *)0x0);
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar39 = pSVar42->subStageBtn;
      pUVar37 = (UIImage *)0x0;
      if (pvVar39 == (void *)0x0) goto LAB_00209bda;
      pUVar41 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar39 + 0xc) <= (int)pUVar41) {
          return;
        }
        if (*(UIImage **)((int)pvVar39 + 0xc) <= pUVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar28 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar39 + (int)pUVar41 * 4 + 0x10) == pNVar31) break;
        pvVar39 = pSVar42->subStageBtn;
        pUVar41 = (UIImage *)((int)&pUVar41->klass + 1);
        if (pvVar39 == (void *)0x0) {
          pUVar37 = (UIImage *)0x0;
          pUVar18 = pUVar41;
          goto LAB_00209bda;
        }
      }
      pUVar37 = (UIImage *)(uint)pSVar42->stageIdx;
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar28;
      }
      pNVar31 = (NavigationMenuUI *)puVar28;
      pUVar18 = pUVar41;
      if ((int)pUVar37 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar16 == (GameApp *)0x0) ||
            (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0)) ||
           (piVar25 = UserState::GetStageState(pUVar17,(void *)0x0), piVar25 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar25 +
                     (int)pUVar41 * *(int *)(*piVar25 + 0x80) +
                     *(int *)(*piVar25 + 0x80) * *(int *)(piVar25[2] + 8) * (uint)pSVar42->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar42->subStageIdx == pUVar41) {
        pUVar37 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar31 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar37 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar37,
                     (System_String *)**(undefined4 **)(*(int *)pNVar31 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0)) {
            UserState::SetStage(pUVar17,pSVar42->stageIdx,(void *)0x0);
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar17,pSVar42->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pUVar37 = pRVar15->vUI;
      }
      if (pRVar15 == (Res2DManager *)0x0 || pUVar37 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar37->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar20 = (UnitUI *)(pUVar37->m_Rect).m_Height;
      pSVar42->subStageIdx = (byte)pUVar41;
      iVar8 = *(int *)puVar28;
      if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
        pUVar37 = pUVar41;
      }
      else {
        func_0x00e97f1c();
        pUVar37 = (UIImage *)(uint)pSVar42->subStageIdx;
        iVar8 = *(int *)puVar28;
      }
      pUVar18 = (UIImage *)PTR_DAT_0127eedc;
      pNVar31 = (NavigationMenuUI *)pSVar42->selectSubStageImg;
      if (((uint)pUVar41 & 0xff) == *(int *)(*(int *)(iVar8 + 0x50) + 0x54) - 1U) {
        pUVar18 = pUVar41;
        if (pNVar31 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar44 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar31,pUVar20,((uint)pUVar37 & 0xff) + 1,0,
                            *(void **)(puVar44 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar31 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar39 = *(void **)(*(int *)(*(int *)pUVar18 + 0x50) + 0xc);
        *(undefined4 *)(puVar44 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar31,pUVar20,((uint)pUVar37 & 0xff) + 1,pvVar39,
                            *(void **)(puVar44 + -0x78));
      }
      pNVar31 = pSVar42->subStageBtn;
      if (pNVar31 != (NavigationMenuUI *)0x0) {
        pUVar37 = pSVar42->selectSubStageImg;
        pUVar18 = (UIImage *)(uint)pSVar42->subStageIdx;
        if ((UIImage *)pNVar31->m_Id <= pUVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar39 = (void *)(&(pNVar31->m_Rect).m_XMin)[(int)pUVar18];
        if (pvVar39 != (void *)0x0) {
          UVar45 = UIClickButton::get_Rect((UIClickButton *)(puVar44 + -0x70),pvVar39);
          pNVar31 = (NavigationMenuUI *)0x0;
          if (pUVar37 != (UIImage *)0x0) {
            *(undefined4 *)(puVar44 + -0x78) = *(undefined4 *)(puVar44 + -100);
            *(undefined4 *)(puVar44 + -0x74) = 0;
            UIImage::set_Rect(pUVar37,UVar45,*(void **)(puVar44 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar58 = func_0x00e899f0();
      pvVar39 = (void *)uVar58;
      *(undefined4 *)(puVar44 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar44 + -0x80) = puVar44 + -0x2c;
      *(UIImage **)(puVar44 + -0x84) = pUVar18;
      *(NavigationMenuUI **)(puVar44 + -0x88) = pNVar31;
      *(UIImage **)(puVar44 + -0x8c) = pUVar37;
      if (cRam0141e5f4 == '\0') {
        uVar7 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar7;
        uVar7 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
        uVar7 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar39 + 0x51) = 0x505;
      uVar7 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar7);
      uVar7 = func_0x00e860a0(uVar7,6);
      *(undefined4 *)((int)pvVar39 + 0x54) = uVar7;
      pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar36,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar39 + 0x84) = pvVar36;
      *(undefined1 *)((int)pvVar39 + 0xa4) = 1;
      System.Object::_ctor(pvVar39,(void *)0x0);
      *(int *)((int)pvVar39 + 8) = (int)((ulonglong)uVar58 >> 0x20);
      *(undefined1 *)((int)pvVar39 + 0x50) = 0;
      return;
    }
    if (extraout_r2_07 != (UIImage *)0x0) {
      if (extraout_r2_07 != (UIImage *)0x1) {
        return;
      }
      pUVar37 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar31 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar37 != (UIImage *)0x0) {
        auVar56._8_8_ = auVar55._8_8_;
        auVar56._4_4_ = extraout_r3;
        auVar56._0_4_ = extraout_r3;
        AudioManager::PlaySound
                  ((AudioManager *)pUVar37,
                   *(System_String **)(*(int *)(*(int *)pNVar31 + 0x50) + 0x14),(void *)0x0);
        uVar58 = FPToFixed(auVar56._0_8_,0,0,3,0x20);
        pSVar42->stageIdx = (byte)uVar58;
        ResetUISubstage(pSVar42,method_05);
        pNVar31 = pSVar42->pageNavImg;
        if (pNVar31 != (NavigationMenuUI *)0x0) {
          pUVar37 = pSVar42->selectStagePageImg;
          pUVar18 = (UIImage *)(uint)pSVar42->stageIdx;
          if ((UIImage *)pNVar31->m_Id <= pUVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar39 = (void *)(&(pNVar31->m_Rect).m_XMin)[(int)pUVar18];
          if (pvVar39 != (void *)0x0) {
            UVar45 = UIImage::get_Rect((UIImage *)(puVar44 + -0x60),pvVar39);
            pNVar31 = (NavigationMenuUI *)0x0;
            if (pUVar37 != (UIImage *)0x0) {
              *(undefined4 *)(puVar44 + -0x78) = *(undefined4 *)(puVar44 + -0x54);
              *(undefined4 *)(puVar44 + -0x74) = 0;
              UIImage::set_Rect(pUVar37,UVar45,*(void **)(puVar44 + -0x60));
              ResetBGStage(pSVar42,method_06);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar37 = (UIImage *)(uint)pSVar42->stageIdx;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar28;
    }
    if ((int)pUVar37 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar31 = (NavigationMenuUI *)puVar28;
      if (((pGVar16 == (GameApp *)0x0) ||
          (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0)) ||
         (piVar25 = UserState::GetStageState(pUVar17,(void *)0x0), piVar25 == (int *)0x0))
      goto LAB_00209bda;
      pUVar18 = (UIImage *)(uint)pSVar42->subStageIdx;
      if (*(char *)((int)piVar25 +
                   (int)((int)&pUVar18->klass + *(int *)(piVar25[2] + 8) * (uint)pSVar42->stageIdx)
                   * *(int *)(*piVar25 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar37 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar31 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar37 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar37,(System_String *)**(undefined4 **)(*(int *)pNVar31 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar17,pSVar42->stageIdx,(void *)0x0);
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 == (GameApp *)0x0) ||
       (pUVar17 = GameApp::GetUserState(pGVar16,(void *)0x0), pUVar17 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar17,pSVar42->subStageIdx,(void *)0x0);
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar16,(void *)0x0);
LAB_0020999a:
    uVar59 = (ulonglong)CONCAT14(pSVar42->stageIdx,pSVar42);
    auVar55._0_8_ = *(undefined8 *)(puVar44 + -0x48);
    pNVar23 = *(NavigationMenuUI **)(puVar44 + -0x40);
    pNVar21 = *(NavigationMenuUI **)(puVar44 + -0x3c);
    pcVar35 = *(char **)(puVar44 + -0x38);
    pUVar18 = *(UIImage **)(puVar44 + -0x34);
    pSVar42 = *(StageChoiseUI **)(puVar44 + -0x30);
    puVar43 = *(undefined1 **)(puVar44 + -0x2c);
    uVar7 = *(undefined4 *)(puVar44 + -0x28);
    puVar44 = puVar44 + -0x24;
  } while( true );
}



// void StageChoiseUI__Init (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x2038dc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::Init(StageChoiseUI *__this,void *method)

{
  bool *method_00;
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  int iVar9;
  int iVar10;
  NavigationMenuUI *pNVar11;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  UIImage *pUVar16;
  NavigationBarUI *pNVar17;
  UnitUI *pUVar18;
  NavigationMenuUI *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  NavigationMenuUI *extraout_r0_03;
  UIClickButton *pUVar19;
  NavigationMenuUI *pNVar20;
  UISliderStage *pUVar21;
  NavigationMenuUI *ui;
  int *piVar22;
  NavigationMenuUI *extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  UIButtonBase *pUVar23;
  UIControl *pUVar24;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar25;
  int iVar26;
  void *method_05;
  void *method_06;
  void *method_07;
  UIManager *extraout_r2;
  Frame *extraout_r2_00;
  Frame *pFVar27;
  Frame *extraout_r2_01;
  Frame *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  undefined4 *extraout_r2_06;
  UIImage *extraout_r2_07;
  undefined4 extraout_r3;
  NavigationMenuUI *pNVar28;
  NavigationMenuUI *unaff_r5;
  float fVar29;
  UISpriteX *pUVar30;
  UITextButton *pUVar31;
  char *pcVar32;
  void *pvVar33;
  UIImage *pUVar34;
  NavigationMenuUI *unaff_r6;
  NavigationMenuUI *pNVar35;
  void *pvVar36;
  uint uVar37;
  char *pcVar38;
  UIImage *pUVar39;
  StageChoiseUI *pSVar40;
  undefined1 *puVar41;
  NavigationMenuUI *unaff_r10;
  NavigationMenuUI *unaff_r11;
  undefined4 *puVar42;
  undefined1 *puVar43;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar44;
  undefined1 auVar50 [12];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  UnityEngine_Color __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar51;
  undefined1 auVar47 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  UnityEngine_Color __this_10;
  float r;
  float left;
  float left_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r_00;
  float g;
  float top;
  float top_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar52;
  float g_00;
  float b;
  float width;
  float width_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar53;
  float b_00;
  float a;
  float height;
  float height_00;
  float a_00;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 unaff_d10;
  undefined8 uVar56;
  undefined8 uVar57;
  ulonglong uVar58;
  UnityEngine_Rect rct;
  undefined1 auStackY_398 [128];
  undefined1 auStack_2d0 [8];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [8];
  void *apvStack_2a8 [3];
  NavigationMenuUI *pNStack_29c;
  int *piStack_250;
  void *apvStack_244 [4];
  UnitUI UStack_234;
  NavigationMenuUI *pNStack_21c;
  NavigationMenuUI *pNStack_218;
  NavigationMenuUI *pNStack_214;
  NavigationMenuUI *pNStack_210;
  UITextButton ***pppUStack_20c;
  UISpriteX *pUStack_208;
  undefined1 auStack_1d8 [32];
  undefined1 auStack_1b8 [32];
  UnitUI UStack_198;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  void *pvStack_168;
  undefined4 *puStack_164;
  undefined8 uStack_160;
  UnityEngine_Rect UStack_158;
  NavigationMenuUI *pNStack_148;
  NavigationMenuUI *pNStack_144;
  NavigationMenuUI *pNStack_140;
  NavigationMenuUI *pNStack_13c;
  UITextButton **ppUStack_138;
  System_Collections_ArrayList *pSStack_134;
  undefined1 auStack_100 [28];
  NavigationMenuUI *pNStack_e4;
  UnityEngine_Rect UStack_e0;
  undefined1 auStack_d0 [16];
  UnityEngine_Vector2 UStack_c0;
  undefined8 uStack_b8;
  NavigationMenuUI *pNStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  UIImage UStack_a8;
  undefined4 in_stack_ffffffd0;
  undefined4 uStack_2c;
  UITextButton *pUStack_20;
  UITextButton *pUStack_1c;
  StageChoiseUI *pSStack_18;
  UITextButton *pUStack_14;
  undefined4 uStack_10;
  
  __this->state = 0;
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar8,true,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar8,__this,(void *)0x0);
      pUVar7 = __this->stateMgr;
      pUVar8 = (UIManager *)0x0;
      if (pUVar7 != (UIStateManager *)0x0) {
        pUVar8 = pUVar7->m_UIPopupManager;
      }
      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
        pUVar8->m_UIHandler = __this;
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_10 = 0x20792b;
  iVar10 = *(int *)(iVar9 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar8 = *(UIManager **)(iVar10 + 0x24);
  }
  pSStack_18 = __this;
  pUStack_14 = (UITextButton *)((int)register0x00000054 + -8);
  if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    iVar10 = *(int *)(iVar9 + 8);
    iVar9 = 0;
    if (iVar10 != 0) {
      iVar9 = *(int *)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && iVar9 != 0) {
      if (*(int *)(iVar9 + 0x28) != 0) {
        func_0x00e97d5c(&pUStack_1c,0x1f);
        (*pSStack_18->klass)(pUStack_1c);
        return;
      }
      iVar9 = func_0x00e899f0(iVar9,0);
      pUStack_20 = (UITextButton *)0x100e4f;
      iVar9 = *(int *)(iVar9 + 0x1c);
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0();
      }
      if (*(int *)(iVar9 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x30,0x1f);
        (*(code *)*uStack_2c)(in_stack_ffffffd0);
        if ((*(UnityEngine_MeshFilter **)(iVar9 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar9 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pNVar11 = (NavigationMenuUI *)func_0x00e899f0();
  pUStack_1c = (UITextButton *)0x20795f;
  pNVar28 = (NavigationMenuUI *)&cRam0141e5d8;
  pUStack_20 = (UITextButton *)&pUStack_14;
  if (cRam0141e5d8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar12;
    uVar12 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar12;
    uVar12 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar12;
    uVar12 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar12;
    uVar12 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar12;
    uVar12 = func_0x00e8f1d0(0x4f3);
    *(undefined4 *)PTR_DAT_0127f1a8 = uVar12;
    cRam0141e5d8 = '\x01';
  }
  auVar54 = (undefined1  [16])0x0;
  UStack_a8.m_Visible = false;
  UStack_a8.m_Enable = false;
  UStack_a8.m_Clip = false;
  UStack_a8._35_1_ = 0;
  UStack_a8.m_ClipRect.m_XMin = 0.0;
  UStack_a8.m_ClipRect.m_YMin = 0.0;
  UStack_a8.m_ClipRect.m_Width = 0.0;
  pUVar7 = pNVar11->m_Parent;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar8,(void *)0x0);
  pUVar7 = pNVar11->m_Parent;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIPopupManager;
  }
  if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar8,(void *)0x0);
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pNVar28 = pRVar13->vUI;
  }
  if (pRVar13 == (Res2DManager *)0x0 || pNVar28 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  if ((uint)pNVar28->m_Id < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pNVar35 = (NavigationMenuUI *)(pNVar28->m_Rect).m_Height;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r6 = pNVar35;
  if ((pGVar14 == (GameApp *)0x0) ||
     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = (bool)UserState::GetStage(pUVar15,(void *)0x0);
  *(bool *)&pNVar11->m_UIHandler = bVar5;
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar6 = UserState::GetSubStage(pUVar15,(void *)0x0);
  *(byte *)((int)&pNVar11->m_UIHandler + 1) = bVar6;
  puVar25 = PTR_DAT_0127d3a0;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar16,(void *)0x0);
  (pNVar11->m_Rect).m_Width = (float)pUVar16;
  puVar1 = PTR_DAT_0127eedc;
  if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (NavigationMenuUI *)0x0;
  pNVar28 = (NavigationMenuUI *)puVar1;
  if (pUVar16 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::AddObject(pUVar16,(UnitUI *)pNVar35,0,(void *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                     (void *)0x0);
  pUVar16 = (UIImage *)(pNVar11->m_Rect).m_Width;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar16 == (UIImage *)0x0) goto LAB_0020832c;
  UVar44 = UIImage::GetObjectRect((UIImage *)&UStack_a8.m_Rect,pUVar16);
  UIImage::set_Rect(pUVar16,UVar44,(void *)UStack_a8.m_Rect.m_XMin);
  pNVar28 = pNVar11->m_Parent;
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
  ((UnityEngine_Rect *)&unaff_r5->stateMgr)->m_XMin = (float)pNVar28;
  (pNVar11->m_Rect).m_XMin = (float)unaff_r5;
  unaff_r10 = (NavigationMenuUI *)UStack_a8.m_Rect.m_Height;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  NavigationBarUI::Create((NavigationBarUI *)unaff_r5,method_01);
  pNVar17 = (NavigationBarUI *)(pNVar11->m_Rect).m_XMin;
  if ((pNVar17 == (NavigationBarUI *)0x0) ||
     (NavigationBarUI::SetTitle(pNVar17,*(System_String **)PTR_DAT_0127f1a8,method_07),
     (NavigationBarUI *)(pNVar11->m_Rect).m_XMin == (NavigationBarUI *)0x0)) goto LAB_0020832c;
  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0xe);
  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar25);
  pNVar28 = (NavigationMenuUI *)0x0;
  UIImage::_ctor(pUVar16,(void *)0x0);
  pNVar11->m_Controls = (System_Collections_ArrayList *)pUVar16;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar16 == (UIImage *)0x0) goto LAB_0020832c;
  UIImage::AddObject(pUVar16,(UnitUI *)pNVar35,9,(uint)*(bool *)&pNVar11->m_UIHandler,(void *)0x0);
  pUVar16 = (UIImage *)pNVar11->m_Controls;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar16 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UVar44 = UIImage::GetObjectRect(&UStack_a8,pUVar16);
  UIImage::set_Rect(pUVar16,UVar44,UStack_a8.klass);
  pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
  auVar50 = UVar44._4_12_;
  pUVar16 = (UIImage *)pNVar11->m_Controls;
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)pNVar28;
    auVar50 = extraout_var;
  }
  auVar45._0_4_ = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
  auVar45._4_12_ = auVar50;
  auVar46._12_4_ = auVar50._8_4_;
  auVar46._0_8_ = auVar45._0_8_;
  auVar46._8_4_ = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
  __this_02._0_8_ = (UnityEngine_Vector2)FloatVectorMult(auVar46._0_8_,0x3fc000003fc00000,2,0x20);
  uStack_ac._0_1_ = false;
  uStack_ac._1_3_ = 0;
  __this_02._8_8_ = FloatVectorMult(auVar46._8_8_,0x3fc000003fc00000,2,0x20);
  pvStack_b0 = (void *)0x0;
  UnityEngine.Vector2::_ctor
            (__this_02._0_8_,(float)__this_02._8_8_,(float)((ulonglong)__this_02._8_8_ >> 0x20),
             &pvStack_b0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  unaff_r10 = (NavigationMenuUI *)UStack_a8.m_Id;
  if (pUVar16 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::SetSize(pUVar16,__this_02._0_8_,pvStack_b0);
  unaff_r10 = (NavigationMenuUI *)0x3e99999a;
  pUVar16 = (UIImage *)pNVar11->m_Controls;
  UStack_c0 = auVar54._0_8_;
  uStack_b8 = auVar54._8_8_;
  UnityEngine.Color::_ctor(__this_02,r,g,b,a,&UStack_c0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar16 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r10 = pNStack_b4;
  UIImage::SetColor(pUVar16,__this_02,(void *)UStack_c0.x);
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
  UISliderStage::_ctor((UISliderStage *)unaff_r5,(void *)0x0);
  (pNVar11->m_ClipRect).m_Width = (float)unaff_r5;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  UISliderStage::Create((UISliderStage *)unaff_r5,(UnitUI *)pNVar35,(void *)0x0);
  ResetUIStage((StageChoiseUI *)pNVar11,method_02);
  pUVar7 = pNVar11->m_Parent;
  pUVar8 = extraout_r2;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)(pNVar11->m_Rect).m_Width;
  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r5);
  pUVar18 = pNVar11->m_Parent;
  pFVar27 = extraout_r2_00;
  if (pUVar18 != (UnitUI *)0x0) {
    pFVar27 = pUVar18[1].vFrame;
  }
  if (pUVar18 == (UnitUI *)0x0 || pFVar27 == (Frame *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)pNVar11->m_Controls;
  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r5);
  pUVar18 = pNVar11->m_Parent;
  pFVar27 = extraout_r2_01;
  if (pUVar18 != (UnitUI *)0x0) {
    pFVar27 = pUVar18[1].vFrame;
  }
  if (pUVar18 == (UnitUI *)0x0 || pFVar27 == (Frame *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)(pNVar11->m_Rect).m_XMin;
  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r5);
  pUVar18 = pNVar11->m_Parent;
  pFVar27 = extraout_r2_02;
  if (pUVar18 != (UnitUI *)0x0) {
    pFVar27 = pUVar18[1].vFrame;
  }
  if (pUVar18 == (UnitUI *)0x0 || pFVar27 == (Frame *)0x0) goto LAB_0020832c;
  fVar29 = (pNVar11->m_ClipRect).m_Width;
  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,fVar29);
  puVar2 = PTR_DAT_0127cb44;
  iVar9 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar9 + 0x50) + 0x54);
  uVar12 = *(undefined4 *)PTR_DAT_0127ef70;
  func_0x00e87108(uVar12);
  unaff_r6 = (NavigationMenuUI *)func_0x00e860a0(uVar12,unaff_r5);
  (pNVar11->m_Rect).m_Height = (float)unaff_r6;
  puVar3 = PTR_DAT_0127d890;
  pNVar28 = (NavigationMenuUI *)puVar2;
  unaff_r10 = pNVar11;
  if (unaff_r6 != (NavigationMenuUI *)0x0) {
    pNVar28 = (NavigationMenuUI *)0x4;
    unaff_r11 = (NavigationMenuUI *)&UStack_a8.m_ClipRect.m_Height;
    pNVar20 = pNVar11;
    do {
      pNVar11 = (NavigationMenuUI *)&pNVar28[-1].ipadImg;
      unaff_r10 = pNVar20;
      if (unaff_r6->m_Id <= (int)pNVar11) {
        unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar25);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        *(NavigationMenuUI **)&pNVar20->m_Visible = unaff_r5;
        pNVar28 = pNVar20;
        if ((pNVar20->m_Parent != (UnitUI *)0x0) &&
           (unaff_r10 = (NavigationMenuUI *)puVar2, pNVar20->m_Parent[1].vFrame != (Frame *)0x0)) {
          func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
          (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r5);
          ResetUISubstage((StageChoiseUI *)pNVar20,method_03);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar9 + 0x50) + 0x58);
          uVar12 = *(undefined4 *)PTR_DAT_0127ef94;
          func_0x00e87108(uVar12);
          fVar29 = (float)func_0x00e860a0(uVar12,unaff_r5);
          (pNVar20->m_ClipRect).m_XMin = fVar29;
          unaff_r6 = pNVar20;
          if (pNVar35 != (NavigationMenuUI *)0x0) {
            UVar44 = UnitUI::GetModulePositionRect
                               ((UnitUI *)auStack_d0,(int)pNVar35,0,0,(void *)0x14);
            pNVar28 = (NavigationMenuUI *)&UStack_a8.m_Visible;
            UStack_a8._32_8_ = auStack_d0._0_8_;
            UStack_a8.m_ClipRect._4_8_ = auStack_d0._8_8_;
            UVar44.m_XMin = UnityEngine.Rect::get_x(UVar44,pNVar28);
            UVar44.m_YMin = (float)extraout_var_00._0_4_;
            UVar44.m_Width = (float)extraout_var_00._4_4_;
            UVar44.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_width(UVar44,pNVar28);
            unaff_r6 = (NavigationMenuUI *)(pNVar20->m_ClipRect).m_XMin;
            unaff_r5 = extraout_r0;
            pNVar11 = pNVar20;
            if (unaff_r6 != (NavigationMenuUI *)0x0) {
              unaff_r11 = (NavigationMenuUI *)0x4;
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar57 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar57,2);
              iVar9 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x58) * 0x20 + -0x20;
              uVar56 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              uVar56 = FloatVectorMult(uVar56,0x3f0000003f000000,2,0x20);
              unaff_d10 = FloatVectorSub(uVar57,uVar56,2,0x20);
              goto LAB_0020801c;
            }
          }
        }
        break;
      }
      unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIClickButton::_ctor((UIClickButton *)unaff_r5,(void *)0x0);
      if ((undefined1 *)unaff_r6->m_Id <= pNVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
         (iVar9 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
         iVar9 == 0)) goto LAB_00208324;
      (&unaff_r6->klass)[(int)pNVar28] = unaff_r5;
      pUVar18 = pNVar20->m_Parent;
      if (pUVar18 != (UnitUI *)0x0) {
        unaff_r6 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
        unaff_r5 = pNVar20;
      }
      if (pUVar18 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
      pFVar27 = pUVar18[1].vFrame;
      if ((undefined1 *)unaff_r6->m_Id <= pNVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r10 = (NavigationMenuUI *)0x0;
      if (pFVar27 == (Frame *)0x0) break;
      pvVar36 = (&unaff_r6->klass)[(int)pNVar28];
      func_0x00e97d5c(unaff_r11,6,pFVar27);
      (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pvVar36);
      unaff_r6 = (NavigationMenuUI *)(unaff_r5->m_Rect).m_Height;
      pNVar28 = (NavigationMenuUI *)((int)&pNVar28->klass + 1);
      unaff_r10 = unaff_r5;
      pNVar20 = unaff_r5;
    } while (unaff_r6 != (NavigationMenuUI *)0x0);
  }
  goto LAB_00208320;
  while( true ) {
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_02._0_4_;
      __this_03.m_Width = (float)extraout_var_02._4_4_;
      __this_03.m_Height = (float)extraout_var_02._8_4_;
    }
    if (unaff_r5 != (NavigationMenuUI *)0x0) {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass);
      __this_03.m_YMin = (float)extraout_var_03._0_4_;
      __this_03.m_Width = (float)extraout_var_03._4_4_;
      __this_03.m_Height = (float)extraout_var_03._8_4_;
      __this_03.m_XMin = extraout_s0_00;
      if (iVar9 == 0) goto LAB_00208324;
    }
    (&unaff_r6->klass)[(int)unaff_r11] = unaff_r5;
    unaff_r5 = (NavigationMenuUI *)(pNVar11->m_ClipRect).m_XMin;
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r5->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_04._0_4_;
      __this_03.m_Width = (float)extraout_var_04._4_4_;
      __this_03.m_Height = (float)extraout_var_04._8_4_;
    }
    pNVar28 = pNVar35;
    if ((&unaff_r5->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    UIImage::AddObject((&unaff_r5->klass)[(int)unaff_r11],(UnitUI *)pNVar35,0,0x14,(void *)0x0);
    unaff_r6 = (NavigationMenuUI *)(pNVar11->m_ClipRect).m_XMin;
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_05._0_4_;
      __this_03.m_Width = (float)extraout_var_05._4_4_;
      __this_03.m_Height = (float)extraout_var_05._8_4_;
    }
    method_00 = &UStack_a8.m_Visible;
    __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,method_00);
    __this_04.m_YMin = (float)extraout_var_06._0_4_;
    __this_04.m_Width = (float)extraout_var_06._4_4_;
    __this_04.m_Height = (float)extraout_var_06._8_4_;
    uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar57,2);
    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_07._0_4_;
    __this_05.m_Width = (float)extraout_var_07._4_4_;
    __this_05.m_Height = (float)extraout_var_07._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_08._0_4_;
    __this_06.m_Width = (float)extraout_var_08._4_4_;
    __this_06.m_Height = (float)extraout_var_08._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_09._0_4_;
    __this_07.m_Width = (float)extraout_var_09._4_4_;
    __this_07.m_Height = (float)extraout_var_09._8_4_;
    pNVar28 = (NavigationMenuUI *)0x0;
    UStack_e0._0_8_ = auVar54._0_8_;
    UStack_e0._8_8_ = auVar54._8_8_;
    UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_e0);
    unaff_r5 = extraout_r0_02;
    pNVar11 = extraout_r0_03;
    if ((&unaff_r6->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    pNVar11 = (NavigationMenuUI *)UStack_e0.m_Height;
    UIImage::set_Rect((&unaff_r6->klass)[(int)unaff_r11],__this_07,(void *)UStack_e0.m_XMin);
    pUVar18 = pNVar20->m_Parent;
    if (pUVar18 != (UnitUI *)0x0) {
      unaff_r6 = (NavigationMenuUI *)(pNVar20->m_ClipRect).m_XMin;
      pNVar11 = pNVar20;
    }
    unaff_r5 = extraout_r0_02;
    if (pUVar18 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
    unaff_r5 = (NavigationMenuUI *)pUVar18[1].vFrame;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,0x4200000042000000,2);
    pNVar28 = (&unaff_r6->klass)[(int)unaff_r11];
    func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6,unaff_r5);
    (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pNVar28);
    unaff_r6 = (NavigationMenuUI *)(pNVar11->m_ClipRect).m_XMin;
    unaff_r11 = (NavigationMenuUI *)((int)&unaff_r11->klass + 1);
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
LAB_0020801c:
    pNVar28 = (NavigationMenuUI *)unaff_r6->m_Id;
    unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar25);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    __this_03.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
    unaff_r10 = (NavigationMenuUI *)&unaff_r11[-1].ipadImg;
    if ((int)pNVar28 <= (int)unaff_r10) {
      (pNVar11->m_ClipRect).m_YMin = (float)unaff_r5;
      if (unaff_r5 != (NavigationMenuUI *)0x0) {
        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar35,0,0x17,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)(pNVar11->m_ClipRect).m_XMin;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          unaff_r5 = (NavigationMenuUI *)(pNVar11->m_ClipRect).m_YMin;
          unaff_r6 = (NavigationMenuUI *)(uint)*(bool *)&pNVar11->m_UIHandler;
          if ((NavigationMenuUI *)pNVar28->m_Id <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[(int)unaff_r6];
          if (pNVar17 != (NavigationBarUI *)0x0) {
            unaff_r11 = (NavigationMenuUI *)0x0;
            UVar44 = UIImage::get_Rect((UIImage *)(auStack_100 + 0x10),pNVar17);
            if (unaff_r5 != (NavigationMenuUI *)0x0) {
              UIImage::set_Rect((UIImage *)unaff_r5,UVar44,(void *)auStack_100._16_4_);
              pUVar7 = pNVar11->m_Parent;
              pUVar8 = extraout_r2_03;
              if (pUVar7 != (UIStateManager *)0x0) {
                pUVar8 = pUVar7->m_UIManager;
              }
              unaff_r10 = pNStack_e4;
              if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
                pUVar16 = (UIImage *)(pNVar11->m_ClipRect).m_YMin;
                func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pUVar16);
                pUVar19 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIClickButton::_ctor(pUVar19,(void *)0x0);
                (pNVar11->m_ClipRect).m_Height = (float)pUVar19;
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pNVar28 = (NavigationMenuUI *)puVar1;
                unaff_r5 = (NavigationMenuUI *)0x0;
                unaff_r6 = pNVar11;
                if (pUVar19 != (UIClickButton *)0x0) {
                  unaff_r11 = (NavigationMenuUI *)0x0;
                  unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
                  UIButtonBase::AddObject
                            ((UIButtonBase *)pUVar19,0,(UnitUI *)pNVar35,0,unaff_r10,(void *)0x0);
                  pUVar19 = (UIClickButton *)(pNVar11->m_ClipRect).m_Height;
                  unaff_r5 = pNVar35;
                  if (pUVar19 != (UIClickButton *)0x0) {
                    unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)pUVar19,1,(UnitUI *)pNVar35,0,unaff_r10,(void *)0x0);
                    unaff_r5 = (NavigationMenuUI *)(pNVar11->m_ClipRect).m_Height;
                    if (unaff_r5 != (NavigationMenuUI *)0x0) {
                      unaff_r11 = (NavigationMenuUI *)0x0;
                      UVar44 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)auStack_100,(int)unaff_r5,(void *)0x0);
                      UIClickButton::set_Rect
                                ((UIClickButton *)unaff_r5,UVar44,(void *)auStack_100._0_4_);
                      pUVar7 = pNVar11->m_Parent;
                      pUVar8 = extraout_r2_04;
                      if (pUVar7 != (UIStateManager *)0x0) {
                        pUVar8 = pUVar7->m_UIManager;
                      }
                      unaff_r10 = (NavigationMenuUI *)auStack_100._12_4_;
                      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
                        pUVar19 = (UIClickButton *)(pNVar11->m_ClipRect).m_Height;
                        func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                        (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pUVar19);
                        pNVar28 = pNVar11->m_Parent;
                        unaff_r5 = (NavigationMenuUI *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                        UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                        unaff_r5->stateMgr = (UIStateManager *)pNVar28;
                        (pNVar11->m_Rect).m_YMin = (float)unaff_r5;
                        if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
                           (NavigationMenuUI::Create(unaff_r5,method_04),
                           (NavigationMenuUI *)(pNVar11->m_Rect).m_YMin != (NavigationMenuUI *)0x0))
                        {
                          func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0xe);
                          (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
                          pUVar7 = pNVar11->m_Parent;
                          pUVar8 = extraout_r2_05;
                          if (pUVar7 != (UIStateManager *)0x0) {
                            pUVar8 = pUVar7->m_UIPopupManager;
                          }
                          if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
                            pNVar28 = (NavigationMenuUI *)(pNVar11->m_Rect).m_YMin;
                            func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                            (**(code **)UStack_a8.m_SpriteSet)
                                      (UStack_a8.m_ClipRect.m_Height,pNVar28);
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
      break;
    }
  }
LAB_00208320:
  func_0x00e899f0();
LAB_00208324:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_0020832c:
  pNVar20 = (NavigationMenuUI *)func_0x00e899f0();
  pSStack_134 = (System_Collections_ArrayList *)(ResetUIStage + 1);
  uStack_160 = auVar54._0_8_;
  pNVar35 = (NavigationMenuUI *)&cRam0141e5e0;
  UStack_158._0_8_ = unaff_d10;
  UStack_158.m_Width = (float)pNVar11;
  UStack_158.m_Height = (float)unaff_r10;
  pNStack_148 = unaff_r11;
  pNStack_144 = pNVar28;
  pNStack_140 = unaff_r5;
  pNStack_13c = unaff_r6;
  ppUStack_138 = &pUStack_20;
  if (cRam0141e5e0 == '\0') {
    uVar12 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar12;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e5e0 = '\x01';
  }
  uStack_178 = 0;
  uStack_170 = 0;
  UStack_198.vModule = (void *)0x0;
  UStack_198.sDibInfo = (void *)0x0;
  uStack_180 = 0;
  pUVar21 = (UISliderStage *)(pNVar20->m_ClipRect).m_Width;
  pNVar28 = pNVar20;
  if (pUVar21 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar21,(void *)0x0);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pNVar35 = pRVar13->vUI;
    }
    if (pRVar13 != (Res2DManager *)0x0 && pNVar35 != (NavigationMenuUI *)0x0) {
      if ((uint)pNVar35->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar25 = PTR_DAT_0127cb14;
      ui = (NavigationMenuUI *)(pNVar35->m_Rect).m_Height;
      pNVar11 = (NavigationMenuUI *)0x0;
      while( true ) {
        unaff_r6 = (NavigationMenuUI *)0x0;
        iVar9 = *(int *)puVar1;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar9 + 0x50) + 0x58) <= (int)pNVar11) break;
        unaff_r10 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor((UISliderStage_UIStageIcon *)unaff_r10,(void *)0x0);
        pNVar35 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pNVar35,(void *)0x0);
        if (unaff_r10 != (NavigationMenuUI *)0x0) {
          unaff_r10->shadowImg = (UIImage *)pNVar35;
        }
        if (unaff_r10 == (NavigationMenuUI *)0x0 || pNVar35 == (NavigationMenuUI *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject((UIButtonBase *)pNVar35,0,(UnitUI *)ui,8,(int)pNVar11,(void *)0x0);
        pNVar35 = (NavigationMenuUI *)0x0;
        unaff_r6 = ui;
        if (((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->shadowImg,1,(UnitUI *)ui,8,(int)pNVar11,
                       (void *)0x0), ui == (NavigationMenuUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (NavigationMenuUI *)unaff_r10->shadowImg;
        UVar44 = UnitUI::GetModulePositionRect(&UStack_198,(int)ui,0,0,(void *)0x2);
        if (unaff_r11 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar44,UStack_198.klass);
        pNVar35 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar35,(void *)0x0);
        unaff_r10->stateMgr = (UIStateManager *)pNVar35;
        iVar9 = *(int *)puVar1;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        unaff_r6 = (NavigationMenuUI *)0x0;
        if ((int)pNVar11 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar14 == (GameApp *)0x0) ||
              (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
             || (piVar22 = UserState::GetStageState(pUVar15,(void *)0x0), piVar22 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar22 +
                       *(int *)(*piVar22 + 0x80) * (int)pNVar11 * *(int *)(piVar22[2] + 8) + 0x10)
              == '\0') {
            if ((UISpriteX *)unaff_r10->stateMgr == (UISpriteX *)0x0) goto LAB_0020883a;
            UIImage::AddObject((UIImage *)unaff_r10->stateMgr,(UnitUI *)ui,0,0x1c,(void *)0x0);
            pUVar30 = (UISpriteX *)unaff_r10->stateMgr;
            pNVar35 = (NavigationMenuUI *)0x0;
            if (pUVar30 == (UISpriteX *)0x0) goto LAB_0020883a;
            UVar44 = UIImage::GetObjectRect((UIImage *)(auStack_1b8 + 0x10),pUVar30);
            UIImage::set_Rect((UIImage *)pUVar30,UVar44,(void *)auStack_1b8._16_4_);
            *(undefined1 *)&((UnityEngine_Vector2 *)&unaff_r10->iapUI)->x = 1;
          }
        }
        pNVar35 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar35,(void *)0x0);
        unaff_r10->navigationMenuImg = (UIImage *)pNVar35;
        *(undefined1 *)&unaff_r10->activeMenuImg = 0;
        iVar9 = *(int *)puVar1;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar9 + 0x50) + 0x50) <= (int)pNVar11) {
          *(undefined1 *)&unaff_r10->activeMenuImg = 1;
          pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar16,(void *)0x0);
          unaff_r10->navigationMenuImg = pUVar16;
          pNVar35 = (NavigationMenuUI *)0x0;
          if (pUVar16 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar16,(UnitUI *)ui,0,0x1f,(void *)0x0);
          pNVar35 = (NavigationMenuUI *)unaff_r10->navigationMenuImg;
          if (pNVar35 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
          UVar44 = UIImage::GetObjectRect((UIImage *)auStack_1b8,pNVar35);
          UIImage::set_Rect((UIImage *)pNVar35,UVar44,(void *)auStack_1b8._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)pNVar11,(void *)0x0);
        if ((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) goto LAB_0020883a;
        UVar44 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_1d8 + 0x10),
                            (UITextButton *)unaff_r10->shadowImg);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar44,(void *)auStack_1d8._16_4_);
        pNVar35 = (NavigationMenuUI *)&pvStack_168;
        pUVar31 = (UITextButton *)unaff_r10->shadowImg;
        func_0x00e97d5c(pNVar35,0xf,unaff_r10);
        (*(code *)*puStack_164)(pvStack_168,pUVar31);
        pUVar30 = (UISpriteX *)unaff_r10->stateMgr;
        func_0x00e97d5c(pNVar35,0xf,unaff_r10);
        (*(code *)*puStack_164)(pvStack_168,pUVar30);
        pUVar16 = unaff_r10->navigationMenuImg;
        func_0x00e97d5c(pNVar35,0xf,unaff_r10);
        (*(code *)*puStack_164)(pvStack_168,pUVar16);
        func_0x00e97d5c(pNVar35,0xe,unaff_r10);
        (*(code *)*puStack_164)(pvStack_168);
        unaff_r11 = pNVar35;
        if ((UISliderStage *)(pNVar20->m_ClipRect).m_Width == (UISliderStage *)0x0)
        goto LAB_0020883a;
        func_0x00e97d5c(pNVar35,0x11);
        (*(code *)*puStack_164)(pvStack_168,unaff_r10);
        pNVar11 = (NavigationMenuUI *)((int)&pNVar11->klass + 1);
      }
      pNVar11 = pNVar20;
      if (ui != (NavigationMenuUI *)0x0) {
        unaff_r11 = (NavigationMenuUI *)0x0;
        UVar44 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1d8,(int)ui,0,0,(void *)0x2);
        uStack_178 = auStack_1d8._0_8_;
        uStack_170 = auStack_1d8._8_8_;
        __this_08.m_XMin = UnityEngine.Rect::get_y(UVar44,&uStack_178);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        __this_08.m_YMin = (float)extraout_var_10._0_4_;
        __this_08.m_Width = (float)extraout_var_10._4_4_;
        __this_08.m_Height = (float)extraout_var_10._8_4_;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          __this_08.m_XMin = (float)func_0x00e97f1c();
          __this_08.m_YMin = (float)extraout_var_11._0_4_;
          __this_08.m_Width = (float)extraout_var_11._4_4_;
          __this_08.m_Height = (float)extraout_var_11._8_4_;
          iVar9 = *(int *)pNVar28;
        }
        unaff_r6 = *(NavigationMenuUI **)(*(int *)(iVar9 + 0x50) + 8);
        __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&uStack_178);
        __this_09.m_YMin = (float)extraout_var_12._0_4_;
        __this_09.m_Width = (float)extraout_var_12._4_4_;
        __this_09.m_Height = (float)extraout_var_12._8_4_;
        UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&UStack_198.vModule);
        pUVar21 = (UISliderStage *)(pNVar20->m_ClipRect).m_Width;
        pNVar35 = extraout_r0_04;
        unaff_r10 = extraout_r0_05;
        if (pUVar21 != (UISliderStage *)0x0) {
          pNVar28 = uStack_180._4_4_;
          UISliderStage::SetClipRect(pUVar21,__this_09,UStack_198.vModule);
          UnityEngine.Rect::get_width(__this_09,&uStack_178);
          pNVar35 = (NavigationMenuUI *)(pNVar20->m_ClipRect).m_Width;
          auVar54._0_4_ = 0xc2f00000;
          uVar12 = extraout_s4;
          uVar52 = extraout_s5;
          uVar53 = extraout_s6;
          uVar51 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar12 = extraout_s4_00;
            uVar52 = extraout_s5_00;
            uVar53 = extraout_s6_00;
            uVar51 = extraout_s3_00;
          }
          if (pNVar35 != (NavigationMenuUI *)0x0) {
            auVar47._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar54._0_8_,2);
            auVar47._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar47._12_4_ = uVar51;
            unaff_r6 = (NavigationMenuUI *)uStack_180;
            uVar57 = FixedToFP(auVar47._8_8_,0,0,0,0x20);
            pNVar28 = uStack_180._4_4_;
            uVar57 = FloatVectorMult(auVar47._0_8_,uVar57,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar57 >> 0x20);
            rct.m_YMin = (float)uVar12;
            rct.m_Height = (float)uVar53;
            rct.m_Width = (float)uVar52;
            UISliderStage::SetScroller
                      ((UISliderStage *)pNVar35,(float)auVar47._0_8_,
                       (float)((ulonglong)auVar47._0_8_ >> 0x20),(float)uVar57,rct,(void *)0x0);
            pUVar21 = (UISliderStage *)(pNVar20->m_ClipRect).m_Width;
            if (pUVar21 != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(pUVar21,(uint)*(bool *)&pNVar20->m_UIHandler,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar57 = func_0x00e899f0();
  pNVar20 = (NavigationMenuUI *)uVar57;
  *extraout_r2_06 = pNVar28;
  extraout_r2_06[1] = pNVar35;
  extraout_r2_06[2] = unaff_r6;
  extraout_r2_06[3] = &ppUStack_138;
  pUStack_208 = (UISpriteX *)0x20883f;
  pcVar32 = &cRam0141e5e4;
  UStack_234.vModule = pNVar11;
  UStack_234.sDibInfo = unaff_r10;
  pNStack_21c = unaff_r11;
  pNStack_218 = pNVar28;
  pNStack_214 = pNVar35;
  pNStack_210 = unaff_r6;
  pppUStack_20c = &ppUStack_138;
  if (cRam0141e5e4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar57 >> 0x20),extraout_r2_06 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar12;
    cRam0141e5e4 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar32 = pRVar13->vUI;
  }
  pNVar11 = pNVar20;
  if (pRVar13 != (Res2DManager *)0x0 && pcVar32 != (char *)0x0) {
    if (*(uint *)(pcVar32 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar25 = PTR_DAT_0127cb44;
    pNVar35 = *(NavigationMenuUI **)(pcVar32 + 0x1c);
    bVar5 = *(bool *)&pNVar20->m_UIHandler;
    iVar9 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar25;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar36 = (void *)(pNVar20->m_Rect).m_Height;
    pNVar28 = (NavigationMenuUI *)puVar25;
    unaff_r11 = pNVar35;
    if ((int)(uint)bVar5 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
      if (pvVar36 != (void *)0x0) {
        uVar37 = 0;
        piStack_250 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pNVar28 = (NavigationMenuUI *)puVar25;
          unaff_r11 = pNVar35;
          if (*(int *)((int)pvVar36 + 0xc) <= (int)uVar37) goto LAB_00208cb0;
          pNVar11 = pNVar20;
          if (pNVar35 == (NavigationMenuUI *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_234,(int)pNVar35,0,0,(void *)(uVar37 + 0xc));
          unaff_r11 = UStack_234.monitor;
          pvVar36 = UStack_234.klass;
          uVar12 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar12);
          value.m_XMin = (float)func_0x00e860a0(uVar12,2);
          value.m_YMin = (float)extraout_var_13._0_4_;
          value.m_Width = (float)extraout_var_13._4_4_;
          value.m_Height = (float)extraout_var_13._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_14._0_4_;
            value.m_Width = (float)extraout_var_14._4_4_;
            value.m_Height = (float)extraout_var_14._8_4_;
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 == (GameApp *)0x0) ||
             (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
          break;
          bVar6 = UserState::GetStageState
                            (pUVar15,(uint)*(bool *)&pNVar20->m_UIHandler,uVar37,(void *)0x0);
          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_15._0_4_;
            value.m_Width = (float)extraout_var_15._4_4_;
            value.m_Height = (float)extraout_var_15._8_4_;
          }
          pvVar33 = (void *)(pNVar20->m_Rect).m_Height;
          if (pvVar33 == (void *)0x0) break;
          if (uVar37 == *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar33 + 0xc) <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_16._0_4_;
              value.m_Width = (float)extraout_var_16._4_4_;
              value.m_Height = (float)extraout_var_16._8_4_;
            }
            pUVar23 = *(UIButtonBase **)((int)pvVar33 + uVar37 * 4 + 0x10);
            if (pUVar23 == (UIButtonBase *)0x0) break;
            iVar9 = uVar37 + 1;
            UIButtonBase::SetTexture(pUVar23,0,(UnitUI *)pNVar35,iVar9,1,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_17._0_4_;
              value.m_Width = (float)extraout_var_17._4_4_;
              value.m_Height = (float)extraout_var_17._8_4_;
            }
            pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar17 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar17,1,(UnitUI *)pNVar35,iVar9,0,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_18._0_4_;
              value.m_Width = (float)extraout_var_18._4_4_;
              value.m_Height = (float)extraout_var_18._8_4_;
            }
            pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar17 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar17,2,(UnitUI *)pNVar35,iVar9,2,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_19._0_4_;
              value.m_Width = (float)extraout_var_19._4_4_;
              value.m_Height = (float)extraout_var_19._8_4_;
            }
            pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar17 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar17,value,pvVar36);
          }
          else {
            if (*(uint *)((int)pvVar33 + 0xc) <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_20._0_4_;
              value.m_Width = (float)extraout_var_20._4_4_;
              value.m_Height = (float)extraout_var_20._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_21._0_4_;
              value.m_Width = (float)extraout_var_21._4_4_;
              value.m_Height = (float)extraout_var_21._8_4_;
            }
            pUVar23 = *(UIButtonBase **)((int)pvVar33 + uVar37 * 4 + 0x10);
            pNVar11 = pNVar35;
            if (pUVar23 == (UIButtonBase *)0x0) break;
            unaff_r11 = (NavigationMenuUI *)(uVar37 + 1);
            UIButtonBase::SetTexture
                      (pUVar23,0,(UnitUI *)pNVar35,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_22._0_4_;
              value.m_Width = (float)extraout_var_22._4_4_;
              value.m_Height = (float)extraout_var_22._8_4_;
            }
            pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar17 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar17,1,(UnitUI *)pNVar35,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_23._0_4_;
              value.m_Width = (float)extraout_var_23._4_4_;
              value.m_Height = (float)extraout_var_23._8_4_;
            }
            pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar17 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar17,2,(UnitUI *)pNVar35,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_24._0_4_;
              value.m_Width = (float)extraout_var_24._4_4_;
              value.m_Height = (float)extraout_var_24._8_4_;
            }
            pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            unaff_r11 = pNVar35;
            if (pNVar17 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar17,value,pvVar36);
          }
          pvVar36 = (void *)(pNVar20->m_Rect).m_Height;
          pNVar28 = pNVar20;
          unaff_r11 = pNVar35;
          if (pvVar36 == (void *)0x0) break;
          if (bVar6 == 1) {
            if (*(uint *)((int)pvVar36 + 0xc) <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = *(UIControl **)((int)pvVar36 + uVar37 * 4 + 0x10);
            if (pUVar24 == (UIControl *)0x0) break;
            bVar5 = true;
          }
          else {
            if (*(uint *)((int)pvVar36 + 0xc) <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = *(UIControl **)((int)pvVar36 + uVar37 * 4 + 0x10);
            if (pUVar24 == (UIControl *)0x0) break;
            bVar5 = false;
          }
          UIControl::set_Enable(pUVar24,bVar5,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)(pNVar20->m_Rect).m_Height;
          if (pNVar28 == (NavigationMenuUI *)0x0) break;
          if ((uint)pNVar28->m_Id <= uVar37) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar17 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
          if (pNVar17 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar17,true,(void *)0x0);
          pvVar36 = (void *)(pNVar20->m_Rect).m_Height;
          uVar37 = uVar37 + 1;
          pNVar28 = (NavigationMenuUI *)puVar25;
          pNVar11 = pNVar20;
          if (pvVar36 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar36 != (void *)0x0) {
      uVar37 = 0;
      do {
        if ((int)*(uint *)((int)pvVar36 + 0xc) <= (int)uVar37) {
          if (*(UIImage **)&pNVar20->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pNVar20->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar36 + 0xc) <= uVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar24 = *(UIControl **)((int)pvVar36 + uVar37 * 4 + 0x10);
        if (pUVar24 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar24,false,(void *)0x0);
        pvVar36 = (void *)(pNVar20->m_Rect).m_Height;
        uVar37 = uVar37 + 1;
      } while (pvVar36 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pNVar20 = pNVar11;
LAB_00208cb0:
    pvVar36 = pNVar28->klass;
    pNVar35 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar20->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar36 + 0xad) & 1) == 0) || (*(int *)((int)pvVar36 + 0x60) != 0)) {
      pNVar11 = pNVar35;
    }
    else {
      func_0x00e97f1c();
      pvVar36 = pNVar28->klass;
      pNVar11 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar20->m_UIHandler + 1);
    }
    pUVar16 = *(UIImage **)&pNVar20->m_Visible;
    pNVar28 = pNVar20;
    if (pNVar35 == (NavigationMenuUI *)(*(int *)(*(int *)((int)pvVar36 + 0x50) + 0x54) + -1)) {
      if (pUVar16 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar16,(UnitUI *)unaff_r11,(int)((int)&pNVar11->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_250 + 0xad) & 1) != 0) && (*(int *)(*piStack_250 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar16 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar16,(UnitUI *)unaff_r11,(int)((int)&pNVar11->klass + 1),
                          *(void **)(*(int *)(*piStack_250 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar36 = (void *)(pNVar20->m_Rect).m_Height;
    if (pvVar36 == (void *)0x0) goto LAB_00208cac;
    pUVar16 = *(UIImage **)&pNVar20->m_Visible;
    pNVar28 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar20->m_UIHandler + 1);
    if (*(NavigationMenuUI **)((int)pvVar36 + 0xc) <= pNVar28) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar36 = *(void **)((int)pvVar36 + (int)pNVar28 * 4 + 0x10);
    if (pvVar36 == (void *)0x0) goto LAB_00208cac;
    UVar44 = UIClickButton::get_Rect((UIClickButton *)apvStack_244,pvVar36);
    unaff_r11 = (NavigationMenuUI *)0x0;
  } while (pUVar16 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar16,UVar44,apvStack_244[0]);
  if (*(UIImage **)&pNVar20->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pNVar20->m_Visible,true,(void *)0x0);
    return;
  }
  iVar9 = func_0x00e899f0();
  pUVar16 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e5dc = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar16 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
    if ((uint)pUVar16->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar9 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar9 + 0x34),(UnitUI *)(pUVar16->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar9 + 0x38),(void *)0x0);
      pUVar34 = *(UIImage **)(iVar9 + 0x34);
      pUVar16 = (UIImage *)0x0;
      if (pUVar34 != (UIImage *)0x0) {
        UVar44 = UIImage::GetObjectRect((UIImage *)apvStack_2a8,pUVar34);
        UIImage::set_Rect(pUVar34,UVar44,apvStack_2a8[0]);
        puVar25 = PTR_DAT_0127ccd8;
        auVar50 = UVar44._4_12_;
        pUVar16 = *(UIImage **)(iVar9 + 0x34);
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar25;
          auVar50 = extraout_var_25;
        }
        auVar48._0_4_ = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
        auVar48._4_12_ = auVar50;
        auVar49._12_4_ = auVar50._8_4_;
        auVar49._0_8_ = auVar48._0_8_;
        auVar49._8_4_ = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc);
        __this_10._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar49._0_8_,0x3fc000003fc00000,2,0x20);
        __this_10._8_8_ = FloatVectorMult(auVar49._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_10._0_8_,(float)__this_10._8_8_,
                   (float)((ulonglong)__this_10._8_8_ >> 0x20),auStack_2b0);
        pNVar11 = pNStack_29c;
        if (pUVar16 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar16,__this_10._0_8_,(void *)0x0);
          pNVar11 = (NavigationMenuUI *)0x3e99999a;
          pUVar34 = *(UIImage **)(iVar9 + 0x34);
          UnityEngine.Color::_ctor(__this_10,r_00,g_00,b_00,a_00,auStack_2c0);
          if (pUVar34 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar34,__this_10,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar57 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar57 >> 0x20);
  pSVar40 = (StageChoiseUI *)uVar57;
  puVar41 = auStack_2d0;
  puVar43 = auStackY_398 + 0x80;
  pcVar32 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    puVar25 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar40->state != 2) {
    if (pSVar40->state == 0) {
      Create(pSVar40,puVar25);
      pSVar40->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar36 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar36 != (void *)0x0) {
    puVar42 = (undefined4 *)((int)pvVar36 + 0x2c);
    for (pNVar20 = (NavigationMenuUI *)0x0;
        (int)pNVar20 < (int)*(NavigationMenuUI **)((int)pvVar36 + 0xc);
        pNVar20 = (NavigationMenuUI *)((int)&pNVar20->klass + 1)) {
      if (*(NavigationMenuUI **)((int)pvVar36 + 0xc) <= pNVar20) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar40->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar50 = *(undefined1 (*) [12])(puVar42 + -7);
      uVar12 = *puVar42;
      pNVar11 = *(NavigationMenuUI **)*(undefined1 (*) [16])(puVar42 + -4);
      pcVar32 = (char *)puVar42[-3];
      pUVar16 = (UIImage *)puVar42[-2];
      auVar45 = *(undefined1 (*) [16])(puVar42 + -4);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar40->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar7 = pSVar40->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar12;
        touch._12_16_ = auVar45;
        touch._0_12_ = auVar50;
        UIManager::HandleInput(pUVar8,touch,(void *)0x0);
      }
      puVar42 = puVar42 + 8;
    }
    if (pSVar40->swapStage != (UISliderStage *)0x0) {
      bVar5 = UISliderStage::GetScrollerState(pSVar40->swapStage,(void *)0x0);
      puVar25 = PTR_DAT_0127cb44;
      if (bVar5) {
        pUVar16 = pSVar40->subStageBtn;
        if (pUVar16 != (UIImage *)0x0) {
          pcVar32 = (char *)0x0;
          do {
            if (pUVar16->m_Id <= (int)pcVar32) {
              pUVar34 = pSVar40->selectSubStageImg;
              if (pUVar34 != (UIImage *)0x0) {
LAB_002090c4:
                bVar5 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar34,bVar5,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar16->m_Id <= pcVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = (UIControl *)(&(pUVar16->m_Rect).m_XMin)[(int)pcVar32];
            if (pUVar24 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar24,false,(void *)0x0);
            pUVar16 = pSVar40->subStageBtn;
            pcVar32 = pcVar32 + 1;
          } while (pUVar16 != (UIImage *)0x0);
        }
      }
      else {
        pcVar32 = (char *)(uint)pSVar40->stageIdx;
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar25;
        }
        if (*(int *)(*(int *)(iVar9 + 0x50) + 0x50) <= (int)pcVar32) {
          return;
        }
        pUVar16 = pSVar40->subStageBtn;
        if (pUVar16 != (UIImage *)0x0) {
          pcVar32 = (char *)0x0;
          do {
            if (pUVar16->m_Id <= (int)pcVar32) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar14 != (GameApp *)0x0) &&
                 (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)
                 ) {
                piVar22 = UserState::GetStageState(pUVar15,(void *)0x0);
                pUVar34 = (UIImage *)0x0;
                if (piVar22 != (int *)0x0) {
                  pUVar34 = pSVar40->selectSubStageImg;
                }
                if (piVar22 != (int *)0x0 && pUVar34 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar22 +
                               ((uint)pSVar40->stageIdx * *(int *)(piVar22[2] + 8) +
                               (uint)pSVar40->subStageIdx) * *(int *)(*piVar22 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar5 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar16->m_Id <= pcVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = (UIControl *)(&(pUVar16->m_Rect).m_XMin)[(int)pcVar32];
            if (pUVar24 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            pUVar16 = pSVar40->subStageBtn;
            pcVar32 = pcVar32 + 1;
          } while (pUVar16 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar12 = 0x209145;
  uVar58 = func_0x00e899f0();
  do {
    iVar9 = (int)(uVar58 >> 0x20);
    uVar37 = (uint)uVar58;
    *(undefined4 *)(puVar43 + -4) = uVar12;
    *(undefined1 **)(puVar43 + -8) = puVar41;
    *(StageChoiseUI **)(puVar43 + -0xc) = pSVar40;
    *(UIImage **)(puVar43 + -0x10) = pUVar16;
    *(char **)(puVar43 + -0x14) = pcVar32;
    *(NavigationMenuUI **)(puVar43 + -0x18) = pNVar20;
    pcVar38 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar12 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0xd);
      pcVar32 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar12;
      uVar12 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar12;
      uVar12 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
      uVar12 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar12;
    }
    if (*(int *)(uVar37 + 8) != 0) {
      func_0x00e97d5c(puVar43 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar43 + -0x1c))(*(undefined4 *)(puVar43 + -0x20));
      pcVar38 = PTR_DAT_0127cb44;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar38;
      }
      iVar26 = *(int *)(iVar10 + 0x50);
      if (iVar9 < *(int *)(iVar26 + 0x50)) {
        uVar37 = (uint)*(byte *)(uVar37 + 0x39);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pcVar38 + 0x50);
        }
        iVar10 = *(int *)PTR_DAT_0127cb14;
        if (uVar37 == *(int *)(iVar26 + 0x54) - 1U) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar14,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            iVar10 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_01,iVar10,(void *)0x0);
            iVar10 = *(int *)pcVar38;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)pcVar38;
            }
            iVar26 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
            if (iVar26 == iVar9) {
              iVar10 = 3;
            }
            else {
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)pcVar38;
                iVar26 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
              }
              if (iVar26 + 1 == iVar9) {
                iVar10 = 5;
              }
              else {
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)pcVar38;
                  iVar26 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
                }
                if (iVar26 + 2 == iVar9) {
                  iVar10 = 4;
                }
                else {
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar26 = *(int *)(*(int *)(*(int *)pcVar38 + 0x50) + 0x50);
                  }
                  iVar10 = iVar9 + 1;
                  if (iVar26 + 3 == iVar9) {
                    iVar10 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar5) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar43 + -0x24) = iVar10;
            pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar43 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar36,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar14,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            iVar10 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar14,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar10 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar57 = func_0x00e899f0();
    pNVar28 = (NavigationMenuUI *)((ulonglong)uVar57 >> 0x20);
    pSVar40 = (StageChoiseUI *)uVar57;
    *(undefined4 *)(puVar43 + -0x28) = 0x209425;
    *(undefined1 **)(puVar43 + -0x2c) = puVar43 + -8;
    *(char **)(puVar43 + -0x30) = pcVar38;
    *(uint *)(puVar43 + -0x34) = uVar37;
    *(char **)(puVar43 + -0x38) = pcVar32;
    *(NavigationMenuUI **)(puVar43 + -0x3c) = pNVar11;
    *(int *)(puVar43 + -0x40) = iVar9;
    *(longlong *)(puVar43 + -0x48) = auVar54._0_8_;
    pUVar16 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar12 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar12;
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      uVar12 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar25 = PTR_DAT_0127cb44;
    if (pNVar28 == (NavigationMenuUI *)pSVar40->navigationBar) {
      pUVar34 = (UIImage *)pSVar40->stateMgr;
      iVar9 = func_0x001ce94c(pUVar34,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar28 = (NavigationMenuUI *)puVar1;
      if (iVar9 != 0) {
        uVar12 = func_0x001ce94c(pUVar34,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar43 + -0x50,7,uVar12);
        (*(code *)**(undefined4 **)(puVar43 + -0x4c))(*(undefined4 *)(puVar43 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar28 == pSVar40->navigationMenu) {
      pUVar34 = extraout_r2_07;
      switch(extraout_r2_07) {
      case (UIImage *)0x0:
        pUVar7 = pSVar40->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
          bVar5 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar7 = pSVar40->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
          bVar5 = true;
code_r0x00209ab4:
          pUVar8->m_Enable = bVar5;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar7 = pSVar40->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar9 = 4;
        break;
      case (UIImage *)0x3:
        pUVar7 = pSVar40->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar9 = 3;
        break;
      case (UIImage *)0x4:
        pUVar7 = pSVar40->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar9 = 8;
        break;
      case (UIImage *)0x5:
        pUVar7 = pSVar40->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar9 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar7,iVar9,false,false,(bool)puVar43[-0x78],*(void **)(puVar43 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar28 != (NavigationMenuUI *)pSVar40->swapStage) {
      if (pNVar28 == (NavigationMenuUI *)pSVar40->confirmBtn) {
        pUVar34 = (UIImage *)(uint)pSVar40->stageIdx;
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar25;
        }
        if ((int)pUVar34 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)puVar25;
          if (((pGVar14 == (GameApp *)0x0) ||
              (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
             || (piVar22 = UserState::GetStageState(pUVar15,(void *)0x0), piVar22 == (int *)0x0))
          goto LAB_00209bda;
          pUVar16 = (UIImage *)(uint)pSVar40->subStageIdx;
          if (*(char *)((int)piVar22 +
                       (int)((int)&pUVar16->klass +
                            *(int *)(piVar22[2] + 8) * (uint)pSVar40->stageIdx) *
                       *(int *)(*piVar22 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar34 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar34,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)) {
            UserState::SetStage(pUVar15,pSVar40->stageIdx,(void *)0x0);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 != (GameApp *)0x0) &&
               (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar15,pSVar40->subStageIdx,(void *)0x0);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar36 = pSVar40->subStageBtn;
      pUVar34 = (UIImage *)0x0;
      if (pvVar36 == (void *)0x0) goto LAB_00209bda;
      pUVar39 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar36 + 0xc) <= (int)pUVar39) {
          return;
        }
        if (*(UIImage **)((int)pvVar36 + 0xc) <= pUVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar25 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar36 + (int)pUVar39 * 4 + 0x10) == pNVar28) break;
        pvVar36 = pSVar40->subStageBtn;
        pUVar39 = (UIImage *)((int)&pUVar39->klass + 1);
        if (pvVar36 == (void *)0x0) {
          pUVar34 = (UIImage *)0x0;
          pUVar16 = pUVar39;
          goto LAB_00209bda;
        }
      }
      pUVar34 = (UIImage *)(uint)pSVar40->stageIdx;
      iVar9 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar25;
      }
      pNVar28 = (NavigationMenuUI *)puVar25;
      pUVar16 = pUVar39;
      if ((int)pUVar34 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar14 == (GameApp *)0x0) ||
            (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0)) ||
           (piVar22 = UserState::GetStageState(pUVar15,(void *)0x0), piVar22 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar22 +
                     (int)pUVar39 * *(int *)(*piVar22 + 0x80) +
                     *(int *)(*piVar22 + 0x80) * *(int *)(piVar22[2] + 8) * (uint)pSVar40->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar40->subStageIdx == pUVar39) {
        pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar34 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar34,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)) {
            UserState::SetStage(pUVar15,pSVar40->stageIdx,(void *)0x0);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 != (GameApp *)0x0) &&
               (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar15,pSVar40->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pUVar34 = pRVar13->vUI;
      }
      if (pRVar13 == (Res2DManager *)0x0 || pUVar34 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar34->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = (UnitUI *)(pUVar34->m_Rect).m_Height;
      pSVar40->subStageIdx = (byte)pUVar39;
      iVar9 = *(int *)puVar25;
      if (((*(byte *)(iVar9 + 0xad) & 1) == 0) || (*(int *)(iVar9 + 0x60) != 0)) {
        pUVar34 = pUVar39;
      }
      else {
        func_0x00e97f1c();
        pUVar34 = (UIImage *)(uint)pSVar40->subStageIdx;
        iVar9 = *(int *)puVar25;
      }
      pUVar16 = (UIImage *)PTR_DAT_0127eedc;
      pNVar28 = (NavigationMenuUI *)pSVar40->selectSubStageImg;
      if (((uint)pUVar39 & 0xff) == *(int *)(*(int *)(iVar9 + 0x50) + 0x54) - 1U) {
        pUVar16 = pUVar39;
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar18,((uint)pUVar34 & 0xff) + 1,0,
                            *(void **)(puVar43 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar36 = *(void **)(*(int *)(*(int *)pUVar16 + 0x50) + 0xc);
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar18,((uint)pUVar34 & 0xff) + 1,pvVar36,
                            *(void **)(puVar43 + -0x78));
      }
      pNVar28 = pSVar40->subStageBtn;
      if (pNVar28 != (NavigationMenuUI *)0x0) {
        pUVar34 = pSVar40->selectSubStageImg;
        pUVar16 = (UIImage *)(uint)pSVar40->subStageIdx;
        if ((UIImage *)pNVar28->m_Id <= pUVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar36 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar16];
        if (pvVar36 != (void *)0x0) {
          UVar44 = UIClickButton::get_Rect((UIClickButton *)(puVar43 + -0x70),pvVar36);
          pNVar28 = (NavigationMenuUI *)0x0;
          if (pUVar34 != (UIImage *)0x0) {
            *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -100);
            *(undefined4 *)(puVar43 + -0x74) = 0;
            UIImage::set_Rect(pUVar34,UVar44,*(void **)(puVar43 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar57 = func_0x00e899f0();
      pvVar36 = (void *)uVar57;
      *(undefined4 *)(puVar43 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar43 + -0x80) = puVar43 + -0x2c;
      *(UIImage **)(puVar43 + -0x84) = pUVar16;
      *(NavigationMenuUI **)(puVar43 + -0x88) = pNVar28;
      *(UIImage **)(puVar43 + -0x8c) = pUVar34;
      if (cRam0141e5f4 == '\0') {
        uVar12 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar12;
        uVar12 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar12;
        uVar12 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar12;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar36 + 0x51) = 0x505;
      uVar12 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar12);
      uVar12 = func_0x00e860a0(uVar12,6);
      *(undefined4 *)((int)pvVar36 + 0x54) = uVar12;
      pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar36 + 0x84) = pvVar33;
      *(undefined1 *)((int)pvVar36 + 0xa4) = 1;
      System.Object::_ctor(pvVar36,(void *)0x0);
      *(int *)((int)pvVar36 + 8) = (int)((ulonglong)uVar57 >> 0x20);
      *(undefined1 *)((int)pvVar36 + 0x50) = 0;
      return;
    }
    if (extraout_r2_07 != (UIImage *)0x0) {
      if (extraout_r2_07 != (UIImage *)0x1) {
        return;
      }
      pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar34 != (UIImage *)0x0) {
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._4_4_ = extraout_r3;
        auVar55._0_4_ = extraout_r3;
        AudioManager::PlaySound
                  ((AudioManager *)pUVar34,
                   *(System_String **)(*(int *)(*(int *)pNVar28 + 0x50) + 0x14),(void *)0x0);
        uVar57 = FPToFixed(auVar55._0_8_,0,0,3,0x20);
        pSVar40->stageIdx = (byte)uVar57;
        ResetUISubstage(pSVar40,method_05);
        pNVar28 = pSVar40->pageNavImg;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          pUVar34 = pSVar40->selectStagePageImg;
          pUVar16 = (UIImage *)(uint)pSVar40->stageIdx;
          if ((UIImage *)pNVar28->m_Id <= pUVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar36 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar16];
          if (pvVar36 != (void *)0x0) {
            UVar44 = UIImage::get_Rect((UIImage *)(puVar43 + -0x60),pvVar36);
            pNVar28 = (NavigationMenuUI *)0x0;
            if (pUVar34 != (UIImage *)0x0) {
              *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -0x54);
              *(undefined4 *)(puVar43 + -0x74) = 0;
              UIImage::set_Rect(pUVar34,UVar44,*(void **)(puVar43 + -0x60));
              ResetBGStage(pSVar40,method_06);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar34 = (UIImage *)(uint)pSVar40->stageIdx;
    iVar9 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar25;
    }
    if ((int)pUVar34 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)puVar25;
      if (((pGVar14 == (GameApp *)0x0) ||
          (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0)) ||
         (piVar22 = UserState::GetStageState(pUVar15,(void *)0x0), piVar22 == (int *)0x0))
      goto LAB_00209bda;
      pUVar16 = (UIImage *)(uint)pSVar40->subStageIdx;
      if (*(char *)((int)piVar22 +
                   (int)((int)&pUVar16->klass + *(int *)(piVar22[2] + 8) * (uint)pSVar40->stageIdx)
                   * *(int *)(*piVar22 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar34 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar34,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar15,pSVar40->stageIdx,(void *)0x0);
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar15,pSVar40->subStageIdx,(void *)0x0);
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar14,(void *)0x0);
LAB_0020999a:
    uVar58 = (ulonglong)CONCAT14(pSVar40->stageIdx,pSVar40);
    auVar54._0_8_ = *(undefined8 *)(puVar43 + -0x48);
    pNVar20 = *(NavigationMenuUI **)(puVar43 + -0x40);
    pNVar11 = *(NavigationMenuUI **)(puVar43 + -0x3c);
    pcVar32 = *(char **)(puVar43 + -0x38);
    pUVar16 = *(UIImage **)(puVar43 + -0x34);
    pSVar40 = *(StageChoiseUI **)(puVar43 + -0x30);
    puVar41 = *(undefined1 **)(puVar43 + -0x2c);
    uVar12 = *(undefined4 *)(puVar43 + -0x28);
    puVar43 = puVar43 + -0x24;
  } while( true );
}



// void StageChoiseUI__Close (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x20392c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::Close(StageChoiseUI *__this,void *method)

{
  bool *method_00;
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  NavigationMenuUI *pNVar10;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  UIImage *pUVar15;
  NavigationBarUI *pNVar16;
  UnitUI *pUVar17;
  NavigationMenuUI *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  NavigationMenuUI *extraout_r0_03;
  UIClickButton *pUVar18;
  NavigationMenuUI *pNVar19;
  UISliderStage *pUVar20;
  NavigationMenuUI *ui;
  int *piVar21;
  NavigationMenuUI *extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  UIButtonBase *pUVar22;
  UIControl *pUVar23;
  int iVar24;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar25;
  int iVar26;
  void *method_05;
  void *method_06;
  void *method_07;
  UIManager *extraout_r2;
  Frame *extraout_r2_00;
  Frame *pFVar27;
  Frame *extraout_r2_01;
  Frame *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  undefined4 *extraout_r2_06;
  UIImage *extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  NavigationMenuUI *pNVar28;
  NavigationMenuUI *unaff_r5;
  float fVar29;
  UISpriteX *pUVar30;
  UITextButton *pUVar31;
  char *pcVar32;
  void *pvVar33;
  UIImage *pUVar34;
  NavigationMenuUI *unaff_r6;
  NavigationMenuUI *pNVar35;
  void *pvVar36;
  uint uVar37;
  char *pcVar38;
  UIImage *pUVar39;
  StageChoiseUI *pSVar40;
  undefined1 *puVar41;
  NavigationMenuUI *unaff_r10;
  NavigationMenuUI *unaff_r11;
  undefined4 *puVar42;
  undefined1 *puVar43;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar44;
  undefined1 auVar50 [12];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  UnityEngine_Color __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar51;
  undefined1 auVar47 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  UnityEngine_Color __this_10;
  float r;
  float left;
  float left_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r_00;
  float g;
  float top;
  float top_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar52;
  float g_00;
  float b;
  float width;
  float width_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar53;
  float b_00;
  float a;
  float height;
  float height_00;
  float a_00;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 unaff_d10;
  undefined8 uVar56;
  undefined8 uVar57;
  ulonglong uVar58;
  UnityEngine_Rect rct;
  undefined1 auStackY_388 [128];
  undefined1 auStack_2c0 [8];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [8];
  void *apvStack_298 [3];
  NavigationMenuUI *pNStack_28c;
  int *piStack_240;
  void *apvStack_234 [4];
  UnitUI UStack_224;
  NavigationMenuUI *pNStack_20c;
  NavigationMenuUI *pNStack_208;
  NavigationMenuUI *pNStack_204;
  NavigationMenuUI *pNStack_200;
  UITextButton ***pppUStack_1fc;
  UISpriteX *pUStack_1f8;
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  UnitUI UStack_188;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  void *pvStack_158;
  undefined4 *puStack_154;
  undefined8 uStack_150;
  UnityEngine_Rect UStack_148;
  NavigationMenuUI *pNStack_138;
  NavigationMenuUI *pNStack_134;
  NavigationMenuUI *pNStack_130;
  NavigationMenuUI *pNStack_12c;
  UITextButton **ppUStack_128;
  System_Collections_ArrayList *pSStack_124;
  undefined1 auStack_f0 [28];
  NavigationMenuUI *pNStack_d4;
  UnityEngine_Rect UStack_d0;
  undefined1 auStack_c0 [16];
  UnityEngine_Vector2 UStack_b0;
  undefined8 uStack_a8;
  NavigationMenuUI *pNStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  UIImage UStack_98;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  UITextButton *pUStack_14;
  UITextButton *pUStack_10;
  
  pUVar8 = __this->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar9,(void *)0x0);
    pUVar8 = __this->stateMgr;
    pUVar9 = (UIManager *)0x0;
    if (pUVar8 != (UIStateManager *)0x0) {
      pUVar9 = pUVar8->m_UIPopupManager;
    }
    if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
      if (pUVar9->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&pUStack_10,0x1f);
        (*(code *)*unaff_r4)(pUStack_10);
        return;
      }
      iVar7 = func_0x00e899f0(pUVar9,0);
      pUStack_14 = (UITextButton *)0x100e4f;
      iVar7 = *(int *)(iVar7 + 0x1c);
      if (iVar7 == 0) {
        iVar7 = func_0x00e899f0();
      }
      if (*(int *)(iVar7 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x24,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
        if ((*(UnityEngine_MeshFilter **)(iVar7 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar7 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pNVar10 = (NavigationMenuUI *)func_0x00e899f0();
  pUStack_10 = (UITextButton *)0x20795f;
  pNVar28 = (NavigationMenuUI *)&cRam0141e5d8;
  pUStack_14 = (UITextButton *)((int)register0x00000054 + -8);
  if (cRam0141e5d8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar11;
    uVar11 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar11;
    uVar11 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar11;
    uVar11 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4f3);
    *(undefined4 *)PTR_DAT_0127f1a8 = uVar11;
    cRam0141e5d8 = '\x01';
  }
  auVar54 = (undefined1  [16])0x0;
  UStack_98.m_Visible = false;
  UStack_98.m_Enable = false;
  UStack_98.m_Clip = false;
  UStack_98._35_1_ = 0;
  UStack_98.m_ClipRect.m_XMin = 0.0;
  UStack_98.m_ClipRect.m_YMin = 0.0;
  UStack_98.m_ClipRect.m_Width = 0.0;
  pUVar8 = pNVar10->m_Parent;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pUVar8 = pNVar10->m_Parent;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIPopupManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pNVar28 = pRVar12->vUI;
  }
  if (pRVar12 == (Res2DManager *)0x0 || pNVar28 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  if ((uint)pNVar28->m_Id < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pNVar35 = (NavigationMenuUI *)(pNVar28->m_Rect).m_Height;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r6 = pNVar35;
  if ((pGVar13 == (GameApp *)0x0) ||
     (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = (bool)UserState::GetStage(pUVar14,(void *)0x0);
  *(bool *)&pNVar10->m_UIHandler = bVar5;
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 == (GameApp *)0x0) ||
     (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar6 = UserState::GetSubStage(pUVar14,(void *)0x0);
  *(byte *)((int)&pNVar10->m_UIHandler + 1) = bVar6;
  puVar25 = PTR_DAT_0127d3a0;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar15,(void *)0x0);
  (pNVar10->m_Rect).m_Width = (float)pUVar15;
  puVar1 = PTR_DAT_0127eedc;
  if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (NavigationMenuUI *)0x0;
  pNVar28 = (NavigationMenuUI *)puVar1;
  if (pUVar15 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::AddObject(pUVar15,(UnitUI *)pNVar35,0,(void *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                     (void *)0x0);
  pUVar15 = (UIImage *)(pNVar10->m_Rect).m_Width;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar15 == (UIImage *)0x0) goto LAB_0020832c;
  UVar44 = UIImage::GetObjectRect((UIImage *)&UStack_98.m_Rect,pUVar15);
  UIImage::set_Rect(pUVar15,UVar44,(void *)UStack_98.m_Rect.m_XMin);
  pNVar28 = pNVar10->m_Parent;
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
  ((UnityEngine_Rect *)&unaff_r5->stateMgr)->m_XMin = (float)pNVar28;
  (pNVar10->m_Rect).m_XMin = (float)unaff_r5;
  unaff_r10 = (NavigationMenuUI *)UStack_98.m_Rect.m_Height;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  NavigationBarUI::Create((NavigationBarUI *)unaff_r5,method_01);
  pNVar16 = (NavigationBarUI *)(pNVar10->m_Rect).m_XMin;
  if ((pNVar16 == (NavigationBarUI *)0x0) ||
     (NavigationBarUI::SetTitle(pNVar16,*(System_String **)PTR_DAT_0127f1a8,method_07),
     (NavigationBarUI *)(pNVar10->m_Rect).m_XMin == (NavigationBarUI *)0x0)) goto LAB_0020832c;
  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0xe);
  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar25);
  pNVar28 = (NavigationMenuUI *)0x0;
  UIImage::_ctor(pUVar15,(void *)0x0);
  pNVar10->m_Controls = (System_Collections_ArrayList *)pUVar15;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar15 == (UIImage *)0x0) goto LAB_0020832c;
  UIImage::AddObject(pUVar15,(UnitUI *)pNVar35,9,(uint)*(bool *)&pNVar10->m_UIHandler,(void *)0x0);
  pUVar15 = (UIImage *)pNVar10->m_Controls;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar15 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UVar44 = UIImage::GetObjectRect(&UStack_98,pUVar15);
  UIImage::set_Rect(pUVar15,UVar44,UStack_98.klass);
  pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
  auVar50 = UVar44._4_12_;
  pUVar15 = (UIImage *)pNVar10->m_Controls;
  iVar7 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)pNVar28;
    auVar50 = extraout_var;
  }
  auVar45._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
  auVar45._4_12_ = auVar50;
  auVar46._12_4_ = auVar50._8_4_;
  auVar46._0_8_ = auVar45._0_8_;
  auVar46._8_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
  __this_02._0_8_ = (UnityEngine_Vector2)FloatVectorMult(auVar46._0_8_,0x3fc000003fc00000,2,0x20);
  uStack_9c._0_1_ = false;
  uStack_9c._1_3_ = 0;
  __this_02._8_8_ = FloatVectorMult(auVar46._8_8_,0x3fc000003fc00000,2,0x20);
  pvStack_a0 = (void *)0x0;
  UnityEngine.Vector2::_ctor
            (__this_02._0_8_,(float)__this_02._8_8_,(float)((ulonglong)__this_02._8_8_ >> 0x20),
             &pvStack_a0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  unaff_r10 = (NavigationMenuUI *)UStack_98.m_Id;
  if (pUVar15 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::SetSize(pUVar15,__this_02._0_8_,pvStack_a0);
  unaff_r10 = (NavigationMenuUI *)0x3e99999a;
  pUVar15 = (UIImage *)pNVar10->m_Controls;
  UStack_b0 = auVar54._0_8_;
  uStack_a8 = auVar54._8_8_;
  UnityEngine.Color::_ctor(__this_02,r,g,b,a,&UStack_b0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar15 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r10 = pNStack_a4;
  UIImage::SetColor(pUVar15,__this_02,(void *)UStack_b0.x);
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
  UISliderStage::_ctor((UISliderStage *)unaff_r5,(void *)0x0);
  (pNVar10->m_ClipRect).m_Width = (float)unaff_r5;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  UISliderStage::Create((UISliderStage *)unaff_r5,(UnitUI *)pNVar35,(void *)0x0);
  ResetUIStage((StageChoiseUI *)pNVar10,method_02);
  pUVar8 = pNVar10->m_Parent;
  pUVar9 = extraout_r2;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)(pNVar10->m_Rect).m_Width;
  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r5);
  pUVar17 = pNVar10->m_Parent;
  pFVar27 = extraout_r2_00;
  if (pUVar17 != (UnitUI *)0x0) {
    pFVar27 = pUVar17[1].vFrame;
  }
  if (pUVar17 == (UnitUI *)0x0 || pFVar27 == (Frame *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)pNVar10->m_Controls;
  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r5);
  pUVar17 = pNVar10->m_Parent;
  pFVar27 = extraout_r2_01;
  if (pUVar17 != (UnitUI *)0x0) {
    pFVar27 = pUVar17[1].vFrame;
  }
  if (pUVar17 == (UnitUI *)0x0 || pFVar27 == (Frame *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)(pNVar10->m_Rect).m_XMin;
  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r5);
  pUVar17 = pNVar10->m_Parent;
  pFVar27 = extraout_r2_02;
  if (pUVar17 != (UnitUI *)0x0) {
    pFVar27 = pUVar17[1].vFrame;
  }
  if (pUVar17 == (UnitUI *)0x0 || pFVar27 == (Frame *)0x0) goto LAB_0020832c;
  fVar29 = (pNVar10->m_ClipRect).m_Width;
  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,fVar29);
  puVar2 = PTR_DAT_0127cb44;
  iVar7 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar7 + 0x50) + 0x54);
  uVar11 = *(undefined4 *)PTR_DAT_0127ef70;
  func_0x00e87108(uVar11);
  unaff_r6 = (NavigationMenuUI *)func_0x00e860a0(uVar11,unaff_r5);
  (pNVar10->m_Rect).m_Height = (float)unaff_r6;
  puVar3 = PTR_DAT_0127d890;
  pNVar28 = (NavigationMenuUI *)puVar2;
  unaff_r10 = pNVar10;
  if (unaff_r6 != (NavigationMenuUI *)0x0) {
    pNVar28 = (NavigationMenuUI *)0x4;
    unaff_r11 = (NavigationMenuUI *)&UStack_98.m_ClipRect.m_Height;
    pNVar19 = pNVar10;
    do {
      pNVar10 = (NavigationMenuUI *)&pNVar28[-1].ipadImg;
      unaff_r10 = pNVar19;
      if (unaff_r6->m_Id <= (int)pNVar10) {
        unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar25);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        *(NavigationMenuUI **)&pNVar19->m_Visible = unaff_r5;
        pNVar28 = pNVar19;
        if ((pNVar19->m_Parent != (UnitUI *)0x0) &&
           (unaff_r10 = (NavigationMenuUI *)puVar2, pNVar19->m_Parent[1].vFrame != (Frame *)0x0)) {
          func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
          (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r5);
          ResetUISubstage((StageChoiseUI *)pNVar19,method_03);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar7 + 0x50) + 0x58);
          uVar11 = *(undefined4 *)PTR_DAT_0127ef94;
          func_0x00e87108(uVar11);
          fVar29 = (float)func_0x00e860a0(uVar11,unaff_r5);
          (pNVar19->m_ClipRect).m_XMin = fVar29;
          unaff_r6 = pNVar19;
          if (pNVar35 != (NavigationMenuUI *)0x0) {
            UVar44 = UnitUI::GetModulePositionRect
                               ((UnitUI *)auStack_c0,(int)pNVar35,0,0,(void *)0x14);
            pNVar28 = (NavigationMenuUI *)&UStack_98.m_Visible;
            UStack_98._32_8_ = auStack_c0._0_8_;
            UStack_98.m_ClipRect._4_8_ = auStack_c0._8_8_;
            UVar44.m_XMin = UnityEngine.Rect::get_x(UVar44,pNVar28);
            UVar44.m_YMin = (float)extraout_var_00._0_4_;
            UVar44.m_Width = (float)extraout_var_00._4_4_;
            UVar44.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_width(UVar44,pNVar28);
            unaff_r6 = (NavigationMenuUI *)(pNVar19->m_ClipRect).m_XMin;
            unaff_r5 = extraout_r0;
            pNVar10 = pNVar19;
            if (unaff_r6 != (NavigationMenuUI *)0x0) {
              unaff_r11 = (NavigationMenuUI *)0x4;
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar57 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar57,2);
              iVar7 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x58) * 0x20 + -0x20;
              uVar56 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar56 = FloatVectorMult(uVar56,0x3f0000003f000000,2,0x20);
              unaff_d10 = FloatVectorSub(uVar57,uVar56,2,0x20);
              goto LAB_0020801c;
            }
          }
        }
        break;
      }
      unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIClickButton::_ctor((UIClickButton *)unaff_r5,(void *)0x0);
      if ((undefined1 *)unaff_r6->m_Id <= pNVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
         (iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
         iVar7 == 0)) goto LAB_00208324;
      (&unaff_r6->klass)[(int)pNVar28] = unaff_r5;
      pUVar17 = pNVar19->m_Parent;
      if (pUVar17 != (UnitUI *)0x0) {
        unaff_r6 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
        unaff_r5 = pNVar19;
      }
      if (pUVar17 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
      pFVar27 = pUVar17[1].vFrame;
      if ((undefined1 *)unaff_r6->m_Id <= pNVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r10 = (NavigationMenuUI *)0x0;
      if (pFVar27 == (Frame *)0x0) break;
      pvVar36 = (&unaff_r6->klass)[(int)pNVar28];
      func_0x00e97d5c(unaff_r11,6,pFVar27);
      (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pvVar36);
      unaff_r6 = (NavigationMenuUI *)(unaff_r5->m_Rect).m_Height;
      pNVar28 = (NavigationMenuUI *)((int)&pNVar28->klass + 1);
      unaff_r10 = unaff_r5;
      pNVar19 = unaff_r5;
    } while (unaff_r6 != (NavigationMenuUI *)0x0);
  }
  goto LAB_00208320;
  while( true ) {
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_02._0_4_;
      __this_03.m_Width = (float)extraout_var_02._4_4_;
      __this_03.m_Height = (float)extraout_var_02._8_4_;
    }
    if (unaff_r5 != (NavigationMenuUI *)0x0) {
      iVar7 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass);
      __this_03.m_YMin = (float)extraout_var_03._0_4_;
      __this_03.m_Width = (float)extraout_var_03._4_4_;
      __this_03.m_Height = (float)extraout_var_03._8_4_;
      __this_03.m_XMin = extraout_s0_00;
      if (iVar7 == 0) goto LAB_00208324;
    }
    (&unaff_r6->klass)[(int)unaff_r11] = unaff_r5;
    unaff_r5 = (NavigationMenuUI *)(pNVar10->m_ClipRect).m_XMin;
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r5->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_04._0_4_;
      __this_03.m_Width = (float)extraout_var_04._4_4_;
      __this_03.m_Height = (float)extraout_var_04._8_4_;
    }
    pNVar28 = pNVar35;
    if ((&unaff_r5->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    UIImage::AddObject((&unaff_r5->klass)[(int)unaff_r11],(UnitUI *)pNVar35,0,0x14,(void *)0x0);
    unaff_r6 = (NavigationMenuUI *)(pNVar10->m_ClipRect).m_XMin;
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_03.m_XMin = (float)func_0x00e89944();
      __this_03.m_YMin = (float)extraout_var_05._0_4_;
      __this_03.m_Width = (float)extraout_var_05._4_4_;
      __this_03.m_Height = (float)extraout_var_05._8_4_;
    }
    method_00 = &UStack_98.m_Visible;
    __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,method_00);
    __this_04.m_YMin = (float)extraout_var_06._0_4_;
    __this_04.m_Width = (float)extraout_var_06._4_4_;
    __this_04.m_Height = (float)extraout_var_06._8_4_;
    uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar57,2);
    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_07._0_4_;
    __this_05.m_Width = (float)extraout_var_07._4_4_;
    __this_05.m_Height = (float)extraout_var_07._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_08._0_4_;
    __this_06.m_Width = (float)extraout_var_08._4_4_;
    __this_06.m_Height = (float)extraout_var_08._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_09._0_4_;
    __this_07.m_Width = (float)extraout_var_09._4_4_;
    __this_07.m_Height = (float)extraout_var_09._8_4_;
    pNVar28 = (NavigationMenuUI *)0x0;
    UStack_d0._0_8_ = auVar54._0_8_;
    UStack_d0._8_8_ = auVar54._8_8_;
    UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_d0);
    unaff_r5 = extraout_r0_02;
    pNVar10 = extraout_r0_03;
    if ((&unaff_r6->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    pNVar10 = (NavigationMenuUI *)UStack_d0.m_Height;
    UIImage::set_Rect((&unaff_r6->klass)[(int)unaff_r11],__this_07,(void *)UStack_d0.m_XMin);
    pUVar17 = pNVar19->m_Parent;
    if (pUVar17 != (UnitUI *)0x0) {
      unaff_r6 = (NavigationMenuUI *)(pNVar19->m_ClipRect).m_XMin;
      pNVar10 = pNVar19;
    }
    unaff_r5 = extraout_r0_02;
    if (pUVar17 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
    unaff_r5 = (NavigationMenuUI *)pUVar17[1].vFrame;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,0x4200000042000000,2);
    pNVar28 = (&unaff_r6->klass)[(int)unaff_r11];
    func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6,unaff_r5);
    (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pNVar28);
    unaff_r6 = (NavigationMenuUI *)(pNVar10->m_ClipRect).m_XMin;
    unaff_r11 = (NavigationMenuUI *)((int)&unaff_r11->klass + 1);
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
LAB_0020801c:
    pNVar28 = (NavigationMenuUI *)unaff_r6->m_Id;
    unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar25);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    __this_03.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
    unaff_r10 = (NavigationMenuUI *)&unaff_r11[-1].ipadImg;
    if ((int)pNVar28 <= (int)unaff_r10) {
      (pNVar10->m_ClipRect).m_YMin = (float)unaff_r5;
      if (unaff_r5 != (NavigationMenuUI *)0x0) {
        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar35,0,0x17,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)(pNVar10->m_ClipRect).m_XMin;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          unaff_r5 = (NavigationMenuUI *)(pNVar10->m_ClipRect).m_YMin;
          unaff_r6 = (NavigationMenuUI *)(uint)*(bool *)&pNVar10->m_UIHandler;
          if ((NavigationMenuUI *)pNVar28->m_Id <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[(int)unaff_r6];
          if (pNVar16 != (NavigationBarUI *)0x0) {
            unaff_r11 = (NavigationMenuUI *)0x0;
            UVar44 = UIImage::get_Rect((UIImage *)(auStack_f0 + 0x10),pNVar16);
            if (unaff_r5 != (NavigationMenuUI *)0x0) {
              UIImage::set_Rect((UIImage *)unaff_r5,UVar44,(void *)auStack_f0._16_4_);
              pUVar8 = pNVar10->m_Parent;
              pUVar9 = extraout_r2_03;
              if (pUVar8 != (UIStateManager *)0x0) {
                pUVar9 = pUVar8->m_UIManager;
              }
              unaff_r10 = pNStack_d4;
              if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                pUVar15 = (UIImage *)(pNVar10->m_ClipRect).m_YMin;
                func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pUVar15);
                pUVar18 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIClickButton::_ctor(pUVar18,(void *)0x0);
                (pNVar10->m_ClipRect).m_Height = (float)pUVar18;
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pNVar28 = (NavigationMenuUI *)puVar1;
                unaff_r5 = (NavigationMenuUI *)0x0;
                unaff_r6 = pNVar10;
                if (pUVar18 != (UIClickButton *)0x0) {
                  unaff_r11 = (NavigationMenuUI *)0x0;
                  unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
                  UIButtonBase::AddObject
                            ((UIButtonBase *)pUVar18,0,(UnitUI *)pNVar35,0,unaff_r10,(void *)0x0);
                  pUVar18 = (UIClickButton *)(pNVar10->m_ClipRect).m_Height;
                  unaff_r5 = pNVar35;
                  if (pUVar18 != (UIClickButton *)0x0) {
                    unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)pUVar18,1,(UnitUI *)pNVar35,0,unaff_r10,(void *)0x0);
                    unaff_r5 = (NavigationMenuUI *)(pNVar10->m_ClipRect).m_Height;
                    if (unaff_r5 != (NavigationMenuUI *)0x0) {
                      unaff_r11 = (NavigationMenuUI *)0x0;
                      UVar44 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)auStack_f0,(int)unaff_r5,(void *)0x0);
                      UIClickButton::set_Rect
                                ((UIClickButton *)unaff_r5,UVar44,(void *)auStack_f0._0_4_);
                      pUVar8 = pNVar10->m_Parent;
                      pUVar9 = extraout_r2_04;
                      if (pUVar8 != (UIStateManager *)0x0) {
                        pUVar9 = pUVar8->m_UIManager;
                      }
                      unaff_r10 = (NavigationMenuUI *)auStack_f0._12_4_;
                      if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                        pUVar18 = (UIClickButton *)(pNVar10->m_ClipRect).m_Height;
                        func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                        (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pUVar18);
                        pNVar28 = pNVar10->m_Parent;
                        unaff_r5 = (NavigationMenuUI *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                        UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                        unaff_r5->stateMgr = (UIStateManager *)pNVar28;
                        (pNVar10->m_Rect).m_YMin = (float)unaff_r5;
                        if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
                           (NavigationMenuUI::Create(unaff_r5,method_04),
                           (NavigationMenuUI *)(pNVar10->m_Rect).m_YMin != (NavigationMenuUI *)0x0))
                        {
                          func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0xe);
                          (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
                          pUVar8 = pNVar10->m_Parent;
                          pUVar9 = extraout_r2_05;
                          if (pUVar8 != (UIStateManager *)0x0) {
                            pUVar9 = pUVar8->m_UIPopupManager;
                          }
                          if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                            pNVar28 = (NavigationMenuUI *)(pNVar10->m_Rect).m_YMin;
                            func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                            (**(code **)UStack_98.m_SpriteSet)
                                      (UStack_98.m_ClipRect.m_Height,pNVar28);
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
      break;
    }
  }
LAB_00208320:
  func_0x00e899f0();
LAB_00208324:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_0020832c:
  pNVar19 = (NavigationMenuUI *)func_0x00e899f0();
  pSStack_124 = (System_Collections_ArrayList *)(ResetUIStage + 1);
  uStack_150 = auVar54._0_8_;
  pNVar35 = (NavigationMenuUI *)&cRam0141e5e0;
  UStack_148._0_8_ = unaff_d10;
  UStack_148.m_Width = (float)pNVar10;
  UStack_148.m_Height = (float)unaff_r10;
  pNStack_138 = unaff_r11;
  pNStack_134 = pNVar28;
  pNStack_130 = unaff_r5;
  pNStack_12c = unaff_r6;
  ppUStack_128 = &pUStack_14;
  if (cRam0141e5e0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e5e0 = '\x01';
  }
  uStack_168 = 0;
  uStack_160 = 0;
  UStack_188.vModule = (void *)0x0;
  UStack_188.sDibInfo = (void *)0x0;
  uStack_170 = 0;
  pUVar20 = (UISliderStage *)(pNVar19->m_ClipRect).m_Width;
  pNVar28 = pNVar19;
  if (pUVar20 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar20,(void *)0x0);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pNVar35 = pRVar12->vUI;
    }
    if (pRVar12 != (Res2DManager *)0x0 && pNVar35 != (NavigationMenuUI *)0x0) {
      if ((uint)pNVar35->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar25 = PTR_DAT_0127cb14;
      ui = (NavigationMenuUI *)(pNVar35->m_Rect).m_Height;
      pNVar10 = (NavigationMenuUI *)0x0;
      while( true ) {
        unaff_r6 = (NavigationMenuUI *)0x0;
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar7 + 0x50) + 0x58) <= (int)pNVar10) break;
        unaff_r10 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor((UISliderStage_UIStageIcon *)unaff_r10,(void *)0x0);
        pNVar35 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pNVar35,(void *)0x0);
        if (unaff_r10 != (NavigationMenuUI *)0x0) {
          unaff_r10->shadowImg = (UIImage *)pNVar35;
        }
        if (unaff_r10 == (NavigationMenuUI *)0x0 || pNVar35 == (NavigationMenuUI *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject((UIButtonBase *)pNVar35,0,(UnitUI *)ui,8,(int)pNVar10,(void *)0x0);
        pNVar35 = (NavigationMenuUI *)0x0;
        unaff_r6 = ui;
        if (((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->shadowImg,1,(UnitUI *)ui,8,(int)pNVar10,
                       (void *)0x0), ui == (NavigationMenuUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (NavigationMenuUI *)unaff_r10->shadowImg;
        UVar44 = UnitUI::GetModulePositionRect(&UStack_188,(int)ui,0,0,(void *)0x2);
        if (unaff_r11 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar44,UStack_188.klass);
        pNVar35 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar35,(void *)0x0);
        unaff_r10->stateMgr = (UIStateManager *)pNVar35;
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        unaff_r6 = (NavigationMenuUI *)0x0;
        if ((int)pNVar10 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar13 == (GameApp *)0x0) ||
              (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
             || (piVar21 = UserState::GetStageState(pUVar14,(void *)0x0), piVar21 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar21 +
                       *(int *)(*piVar21 + 0x80) * (int)pNVar10 * *(int *)(piVar21[2] + 8) + 0x10)
              == '\0') {
            if ((UISpriteX *)unaff_r10->stateMgr == (UISpriteX *)0x0) goto LAB_0020883a;
            UIImage::AddObject((UIImage *)unaff_r10->stateMgr,(UnitUI *)ui,0,0x1c,(void *)0x0);
            pUVar30 = (UISpriteX *)unaff_r10->stateMgr;
            pNVar35 = (NavigationMenuUI *)0x0;
            if (pUVar30 == (UISpriteX *)0x0) goto LAB_0020883a;
            UVar44 = UIImage::GetObjectRect((UIImage *)(auStack_1a8 + 0x10),pUVar30);
            UIImage::set_Rect((UIImage *)pUVar30,UVar44,(void *)auStack_1a8._16_4_);
            *(undefined1 *)&((UnityEngine_Vector2 *)&unaff_r10->iapUI)->x = 1;
          }
        }
        pNVar35 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar35,(void *)0x0);
        unaff_r10->navigationMenuImg = (UIImage *)pNVar35;
        *(undefined1 *)&unaff_r10->activeMenuImg = 0;
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar7 + 0x50) + 0x50) <= (int)pNVar10) {
          *(undefined1 *)&unaff_r10->activeMenuImg = 1;
          pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar15,(void *)0x0);
          unaff_r10->navigationMenuImg = pUVar15;
          pNVar35 = (NavigationMenuUI *)0x0;
          if (pUVar15 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar15,(UnitUI *)ui,0,0x1f,(void *)0x0);
          pNVar35 = (NavigationMenuUI *)unaff_r10->navigationMenuImg;
          if (pNVar35 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
          UVar44 = UIImage::GetObjectRect((UIImage *)auStack_1a8,pNVar35);
          UIImage::set_Rect((UIImage *)pNVar35,UVar44,(void *)auStack_1a8._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)pNVar10,(void *)0x0);
        if ((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) goto LAB_0020883a;
        UVar44 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_1c8 + 0x10),
                            (UITextButton *)unaff_r10->shadowImg);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar44,(void *)auStack_1c8._16_4_);
        pNVar35 = (NavigationMenuUI *)&pvStack_158;
        pUVar31 = (UITextButton *)unaff_r10->shadowImg;
        func_0x00e97d5c(pNVar35,0xf,unaff_r10);
        (*(code *)*puStack_154)(pvStack_158,pUVar31);
        pUVar30 = (UISpriteX *)unaff_r10->stateMgr;
        func_0x00e97d5c(pNVar35,0xf,unaff_r10);
        (*(code *)*puStack_154)(pvStack_158,pUVar30);
        pUVar15 = unaff_r10->navigationMenuImg;
        func_0x00e97d5c(pNVar35,0xf,unaff_r10);
        (*(code *)*puStack_154)(pvStack_158,pUVar15);
        func_0x00e97d5c(pNVar35,0xe,unaff_r10);
        (*(code *)*puStack_154)(pvStack_158);
        unaff_r11 = pNVar35;
        if ((UISliderStage *)(pNVar19->m_ClipRect).m_Width == (UISliderStage *)0x0)
        goto LAB_0020883a;
        func_0x00e97d5c(pNVar35,0x11);
        (*(code *)*puStack_154)(pvStack_158,unaff_r10);
        pNVar10 = (NavigationMenuUI *)((int)&pNVar10->klass + 1);
      }
      pNVar10 = pNVar19;
      if (ui != (NavigationMenuUI *)0x0) {
        unaff_r11 = (NavigationMenuUI *)0x0;
        UVar44 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1c8,(int)ui,0,0,(void *)0x2);
        uStack_168 = auStack_1c8._0_8_;
        uStack_160 = auStack_1c8._8_8_;
        __this_08.m_XMin = UnityEngine.Rect::get_y(UVar44,&uStack_168);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        __this_08.m_YMin = (float)extraout_var_10._0_4_;
        __this_08.m_Width = (float)extraout_var_10._4_4_;
        __this_08.m_Height = (float)extraout_var_10._8_4_;
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          __this_08.m_XMin = (float)func_0x00e97f1c();
          __this_08.m_YMin = (float)extraout_var_11._0_4_;
          __this_08.m_Width = (float)extraout_var_11._4_4_;
          __this_08.m_Height = (float)extraout_var_11._8_4_;
          iVar7 = *(int *)pNVar28;
        }
        unaff_r6 = *(NavigationMenuUI **)(*(int *)(iVar7 + 0x50) + 8);
        __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,&uStack_168);
        __this_09.m_YMin = (float)extraout_var_12._0_4_;
        __this_09.m_Width = (float)extraout_var_12._4_4_;
        __this_09.m_Height = (float)extraout_var_12._8_4_;
        UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&UStack_188.vModule);
        pUVar20 = (UISliderStage *)(pNVar19->m_ClipRect).m_Width;
        pNVar35 = extraout_r0_04;
        unaff_r10 = extraout_r0_05;
        if (pUVar20 != (UISliderStage *)0x0) {
          pNVar28 = uStack_170._4_4_;
          UISliderStage::SetClipRect(pUVar20,__this_09,UStack_188.vModule);
          UnityEngine.Rect::get_width(__this_09,&uStack_168);
          pNVar35 = (NavigationMenuUI *)(pNVar19->m_ClipRect).m_Width;
          auVar54._0_4_ = 0xc2f00000;
          uVar11 = extraout_s4;
          uVar52 = extraout_s5;
          uVar53 = extraout_s6;
          uVar51 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar11 = extraout_s4_00;
            uVar52 = extraout_s5_00;
            uVar53 = extraout_s6_00;
            uVar51 = extraout_s3_00;
          }
          if (pNVar35 != (NavigationMenuUI *)0x0) {
            auVar47._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar54._0_8_,2);
            auVar47._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar47._12_4_ = uVar51;
            unaff_r6 = (NavigationMenuUI *)uStack_170;
            uVar57 = FixedToFP(auVar47._8_8_,0,0,0,0x20);
            pNVar28 = uStack_170._4_4_;
            uVar57 = FloatVectorMult(auVar47._0_8_,uVar57,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar57 >> 0x20);
            rct.m_YMin = (float)uVar11;
            rct.m_Height = (float)uVar53;
            rct.m_Width = (float)uVar52;
            UISliderStage::SetScroller
                      ((UISliderStage *)pNVar35,(float)auVar47._0_8_,
                       (float)((ulonglong)auVar47._0_8_ >> 0x20),(float)uVar57,rct,(void *)0x0);
            pUVar20 = (UISliderStage *)(pNVar19->m_ClipRect).m_Width;
            if (pUVar20 != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(pUVar20,(uint)*(bool *)&pNVar19->m_UIHandler,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar57 = func_0x00e899f0();
  pNVar19 = (NavigationMenuUI *)uVar57;
  *extraout_r2_06 = pNVar28;
  extraout_r2_06[1] = pNVar35;
  extraout_r2_06[2] = unaff_r6;
  extraout_r2_06[3] = &ppUStack_128;
  pUStack_1f8 = (UISpriteX *)0x20883f;
  pcVar32 = &cRam0141e5e4;
  UStack_224.vModule = pNVar10;
  UStack_224.sDibInfo = unaff_r10;
  pNStack_20c = unaff_r11;
  pNStack_208 = pNVar28;
  pNStack_204 = pNVar35;
  pNStack_200 = unaff_r6;
  pppUStack_1fc = &ppUStack_128;
  if (cRam0141e5e4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar57 >> 0x20),extraout_r2_06 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar11;
    cRam0141e5e4 = '\x01';
  }
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pcVar32 = pRVar12->vUI;
  }
  pNVar10 = pNVar19;
  if (pRVar12 != (Res2DManager *)0x0 && pcVar32 != (char *)0x0) {
    if (*(uint *)(pcVar32 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar25 = PTR_DAT_0127cb44;
    pNVar35 = *(NavigationMenuUI **)(pcVar32 + 0x1c);
    bVar5 = *(bool *)&pNVar19->m_UIHandler;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar36 = (void *)(pNVar19->m_Rect).m_Height;
    pNVar28 = (NavigationMenuUI *)puVar25;
    unaff_r11 = pNVar35;
    if ((int)(uint)bVar5 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
      if (pvVar36 != (void *)0x0) {
        uVar37 = 0;
        piStack_240 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pNVar28 = (NavigationMenuUI *)puVar25;
          unaff_r11 = pNVar35;
          if (*(int *)((int)pvVar36 + 0xc) <= (int)uVar37) goto LAB_00208cb0;
          pNVar10 = pNVar19;
          if (pNVar35 == (NavigationMenuUI *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_224,(int)pNVar35,0,0,(void *)(uVar37 + 0xc));
          unaff_r11 = UStack_224.monitor;
          pvVar36 = UStack_224.klass;
          uVar11 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar11);
          value.m_XMin = (float)func_0x00e860a0(uVar11,2);
          value.m_YMin = (float)extraout_var_13._0_4_;
          value.m_Width = (float)extraout_var_13._4_4_;
          value.m_Height = (float)extraout_var_13._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_14._0_4_;
            value.m_Width = (float)extraout_var_14._4_4_;
            value.m_Height = (float)extraout_var_14._8_4_;
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 == (GameApp *)0x0) ||
             (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
          break;
          bVar6 = UserState::GetStageState
                            (pUVar14,(uint)*(bool *)&pNVar19->m_UIHandler,uVar37,(void *)0x0);
          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_15._0_4_;
            value.m_Width = (float)extraout_var_15._4_4_;
            value.m_Height = (float)extraout_var_15._8_4_;
          }
          pvVar33 = (void *)(pNVar19->m_Rect).m_Height;
          if (pvVar33 == (void *)0x0) break;
          if (uVar37 == *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar33 + 0xc) <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_16._0_4_;
              value.m_Width = (float)extraout_var_16._4_4_;
              value.m_Height = (float)extraout_var_16._8_4_;
            }
            pUVar22 = *(UIButtonBase **)((int)pvVar33 + uVar37 * 4 + 0x10);
            if (pUVar22 == (UIButtonBase *)0x0) break;
            iVar7 = uVar37 + 1;
            UIButtonBase::SetTexture(pUVar22,0,(UnitUI *)pNVar35,iVar7,1,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_17._0_4_;
              value.m_Width = (float)extraout_var_17._4_4_;
              value.m_Height = (float)extraout_var_17._8_4_;
            }
            pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar16 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar16,1,(UnitUI *)pNVar35,iVar7,0,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_18._0_4_;
              value.m_Width = (float)extraout_var_18._4_4_;
              value.m_Height = (float)extraout_var_18._8_4_;
            }
            pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar16 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar16,2,(UnitUI *)pNVar35,iVar7,2,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_19._0_4_;
              value.m_Width = (float)extraout_var_19._4_4_;
              value.m_Height = (float)extraout_var_19._8_4_;
            }
            pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar16 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar16,value,pvVar36);
          }
          else {
            if (*(uint *)((int)pvVar33 + 0xc) <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_20._0_4_;
              value.m_Width = (float)extraout_var_20._4_4_;
              value.m_Height = (float)extraout_var_20._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_21._0_4_;
              value.m_Width = (float)extraout_var_21._4_4_;
              value.m_Height = (float)extraout_var_21._8_4_;
            }
            pUVar22 = *(UIButtonBase **)((int)pvVar33 + uVar37 * 4 + 0x10);
            pNVar10 = pNVar35;
            if (pUVar22 == (UIButtonBase *)0x0) break;
            unaff_r11 = (NavigationMenuUI *)(uVar37 + 1);
            UIButtonBase::SetTexture
                      (pUVar22,0,(UnitUI *)pNVar35,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_22._0_4_;
              value.m_Width = (float)extraout_var_22._4_4_;
              value.m_Height = (float)extraout_var_22._8_4_;
            }
            pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar16 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar16,1,(UnitUI *)pNVar35,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_23._0_4_;
              value.m_Width = (float)extraout_var_23._4_4_;
              value.m_Height = (float)extraout_var_23._8_4_;
            }
            pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            if (pNVar16 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar16,2,(UnitUI *)pNVar35,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar37) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_24._0_4_;
              value.m_Width = (float)extraout_var_24._4_4_;
              value.m_Height = (float)extraout_var_24._8_4_;
            }
            pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
            unaff_r11 = pNVar35;
            if (pNVar16 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar16,value,pvVar36);
          }
          pvVar36 = (void *)(pNVar19->m_Rect).m_Height;
          pNVar28 = pNVar19;
          unaff_r11 = pNVar35;
          if (pvVar36 == (void *)0x0) break;
          if (bVar6 == 1) {
            if (*(uint *)((int)pvVar36 + 0xc) <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = *(UIControl **)((int)pvVar36 + uVar37 * 4 + 0x10);
            if (pUVar23 == (UIControl *)0x0) break;
            bVar5 = true;
          }
          else {
            if (*(uint *)((int)pvVar36 + 0xc) <= uVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = *(UIControl **)((int)pvVar36 + uVar37 * 4 + 0x10);
            if (pUVar23 == (UIControl *)0x0) break;
            bVar5 = false;
          }
          UIControl::set_Enable(pUVar23,bVar5,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)(pNVar19->m_Rect).m_Height;
          if (pNVar28 == (NavigationMenuUI *)0x0) break;
          if ((uint)pNVar28->m_Id <= uVar37) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar16 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar37];
          if (pNVar16 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar16,true,(void *)0x0);
          pvVar36 = (void *)(pNVar19->m_Rect).m_Height;
          uVar37 = uVar37 + 1;
          pNVar28 = (NavigationMenuUI *)puVar25;
          pNVar10 = pNVar19;
          if (pvVar36 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar36 != (void *)0x0) {
      uVar37 = 0;
      do {
        if ((int)*(uint *)((int)pvVar36 + 0xc) <= (int)uVar37) {
          if (*(UIImage **)&pNVar19->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pNVar19->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar36 + 0xc) <= uVar37) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar23 = *(UIControl **)((int)pvVar36 + uVar37 * 4 + 0x10);
        if (pUVar23 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar23,false,(void *)0x0);
        pvVar36 = (void *)(pNVar19->m_Rect).m_Height;
        uVar37 = uVar37 + 1;
      } while (pvVar36 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pNVar19 = pNVar10;
LAB_00208cb0:
    pvVar36 = pNVar28->klass;
    pNVar35 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar19->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar36 + 0xad) & 1) == 0) || (*(int *)((int)pvVar36 + 0x60) != 0)) {
      pNVar10 = pNVar35;
    }
    else {
      func_0x00e97f1c();
      pvVar36 = pNVar28->klass;
      pNVar10 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar19->m_UIHandler + 1);
    }
    pUVar15 = *(UIImage **)&pNVar19->m_Visible;
    pNVar28 = pNVar19;
    if (pNVar35 == (NavigationMenuUI *)(*(int *)(*(int *)((int)pvVar36 + 0x50) + 0x54) + -1)) {
      if (pUVar15 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar15,(UnitUI *)unaff_r11,(int)((int)&pNVar10->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_240 + 0xad) & 1) != 0) && (*(int *)(*piStack_240 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar15 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar15,(UnitUI *)unaff_r11,(int)((int)&pNVar10->klass + 1),
                          *(void **)(*(int *)(*piStack_240 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar36 = (void *)(pNVar19->m_Rect).m_Height;
    if (pvVar36 == (void *)0x0) goto LAB_00208cac;
    pUVar15 = *(UIImage **)&pNVar19->m_Visible;
    pNVar28 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar19->m_UIHandler + 1);
    if (*(NavigationMenuUI **)((int)pvVar36 + 0xc) <= pNVar28) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar36 = *(void **)((int)pvVar36 + (int)pNVar28 * 4 + 0x10);
    if (pvVar36 == (void *)0x0) goto LAB_00208cac;
    UVar44 = UIClickButton::get_Rect((UIClickButton *)apvStack_234,pvVar36);
    unaff_r11 = (NavigationMenuUI *)0x0;
  } while (pUVar15 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar15,UVar44,apvStack_234[0]);
  if (*(UIImage **)&pNVar19->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pNVar19->m_Visible,true,(void *)0x0);
    return;
  }
  iVar7 = func_0x00e899f0();
  pUVar15 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141e5dc = '\x01';
  }
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pUVar15 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && pUVar15 != (UIImage *)0x0) {
    if ((uint)pUVar15->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar7 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar7 + 0x34),(UnitUI *)(pUVar15->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar7 + 0x38),(void *)0x0);
      pUVar34 = *(UIImage **)(iVar7 + 0x34);
      pUVar15 = (UIImage *)0x0;
      if (pUVar34 != (UIImage *)0x0) {
        UVar44 = UIImage::GetObjectRect((UIImage *)apvStack_298,pUVar34);
        UIImage::set_Rect(pUVar34,UVar44,apvStack_298[0]);
        puVar25 = PTR_DAT_0127ccd8;
        auVar50 = UVar44._4_12_;
        pUVar15 = *(UIImage **)(iVar7 + 0x34);
        iVar24 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar24 = *(int *)puVar25;
          auVar50 = extraout_var_25;
        }
        auVar48._0_4_ = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
        auVar48._4_12_ = auVar50;
        auVar49._12_4_ = auVar50._8_4_;
        auVar49._0_8_ = auVar48._0_8_;
        auVar49._8_4_ = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0xc);
        __this_10._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar49._0_8_,0x3fc000003fc00000,2,0x20);
        __this_10._8_8_ = FloatVectorMult(auVar49._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_10._0_8_,(float)__this_10._8_8_,
                   (float)((ulonglong)__this_10._8_8_ >> 0x20),auStack_2a0);
        pNVar10 = pNStack_28c;
        if (pUVar15 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar15,__this_10._0_8_,(void *)0x0);
          pNVar10 = (NavigationMenuUI *)0x3e99999a;
          pUVar34 = *(UIImage **)(iVar7 + 0x34);
          UnityEngine.Color::_ctor(__this_10,r_00,g_00,b_00,a_00,auStack_2b0);
          if (pUVar34 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar34,__this_10,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar57 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar57 >> 0x20);
  pSVar40 = (StageChoiseUI *)uVar57;
  puVar41 = auStack_2c0;
  puVar43 = auStackY_388 + 0x80;
  pcVar32 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar11 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    puVar25 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar40->state != 2) {
    if (pSVar40->state == 0) {
      Create(pSVar40,puVar25);
      pSVar40->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar36 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar36 != (void *)0x0) {
    puVar42 = (undefined4 *)((int)pvVar36 + 0x2c);
    for (pNVar19 = (NavigationMenuUI *)0x0;
        (int)pNVar19 < (int)*(NavigationMenuUI **)((int)pvVar36 + 0xc);
        pNVar19 = (NavigationMenuUI *)((int)&pNVar19->klass + 1)) {
      if (*(NavigationMenuUI **)((int)pvVar36 + 0xc) <= pNVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar40->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar50 = *(undefined1 (*) [12])(puVar42 + -7);
      uVar11 = *puVar42;
      pNVar10 = *(NavigationMenuUI **)*(undefined1 (*) [16])(puVar42 + -4);
      pcVar32 = (char *)puVar42[-3];
      pUVar15 = (UIImage *)puVar42[-2];
      auVar45 = *(undefined1 (*) [16])(puVar42 + -4);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar40->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar8 = pSVar40->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar11;
        touch._12_16_ = auVar45;
        touch._0_12_ = auVar50;
        UIManager::HandleInput(pUVar9,touch,(void *)0x0);
      }
      puVar42 = puVar42 + 8;
    }
    if (pSVar40->swapStage != (UISliderStage *)0x0) {
      bVar5 = UISliderStage::GetScrollerState(pSVar40->swapStage,(void *)0x0);
      puVar25 = PTR_DAT_0127cb44;
      if (bVar5) {
        pUVar15 = pSVar40->subStageBtn;
        if (pUVar15 != (UIImage *)0x0) {
          pcVar32 = (char *)0x0;
          do {
            if (pUVar15->m_Id <= (int)pcVar32) {
              pUVar34 = pSVar40->selectSubStageImg;
              if (pUVar34 != (UIImage *)0x0) {
LAB_002090c4:
                bVar5 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar34,bVar5,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar15->m_Id <= pcVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = (UIControl *)(&(pUVar15->m_Rect).m_XMin)[(int)pcVar32];
            if (pUVar23 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar23,false,(void *)0x0);
            pUVar15 = pSVar40->subStageBtn;
            pcVar32 = pcVar32 + 1;
          } while (pUVar15 != (UIImage *)0x0);
        }
      }
      else {
        pcVar32 = (char *)(uint)pSVar40->stageIdx;
        iVar7 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        if (*(int *)(*(int *)(iVar7 + 0x50) + 0x50) <= (int)pcVar32) {
          return;
        }
        pUVar15 = pSVar40->subStageBtn;
        if (pUVar15 != (UIImage *)0x0) {
          pcVar32 = (char *)0x0;
          do {
            if (pUVar15->m_Id <= (int)pcVar32) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar13 != (GameApp *)0x0) &&
                 (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)
                 ) {
                piVar21 = UserState::GetStageState(pUVar14,(void *)0x0);
                pUVar34 = (UIImage *)0x0;
                if (piVar21 != (int *)0x0) {
                  pUVar34 = pSVar40->selectSubStageImg;
                }
                if (piVar21 != (int *)0x0 && pUVar34 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar21 +
                               ((uint)pSVar40->stageIdx * *(int *)(piVar21[2] + 8) +
                               (uint)pSVar40->subStageIdx) * *(int *)(*piVar21 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar5 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar15->m_Id <= pcVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = (UIControl *)(&(pUVar15->m_Rect).m_XMin)[(int)pcVar32];
            if (pUVar23 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar23,true,(void *)0x0);
            pUVar15 = pSVar40->subStageBtn;
            pcVar32 = pcVar32 + 1;
          } while (pUVar15 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar11 = 0x209145;
  uVar58 = func_0x00e899f0();
  do {
    iVar7 = (int)(uVar58 >> 0x20);
    uVar37 = (uint)uVar58;
    *(undefined4 *)(puVar43 + -4) = uVar11;
    *(undefined1 **)(puVar43 + -8) = puVar41;
    *(StageChoiseUI **)(puVar43 + -0xc) = pSVar40;
    *(UIImage **)(puVar43 + -0x10) = pUVar15;
    *(char **)(puVar43 + -0x14) = pcVar32;
    *(NavigationMenuUI **)(puVar43 + -0x18) = pNVar19;
    pcVar38 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar11 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
      uVar11 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
      uVar11 = func_0x00e8e7f8(0xd);
      pcVar32 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar11;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
      uVar11 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar11;
    }
    if (*(int *)(uVar37 + 8) != 0) {
      func_0x00e97d5c(puVar43 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar43 + -0x1c))(*(undefined4 *)(puVar43 + -0x20));
      pcVar38 = PTR_DAT_0127cb44;
      iVar24 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar24 = *(int *)pcVar38;
      }
      iVar26 = *(int *)(iVar24 + 0x50);
      if (iVar7 < *(int *)(iVar26 + 0x50)) {
        uVar37 = (uint)*(byte *)(uVar37 + 0x39);
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pcVar38 + 0x50);
        }
        iVar24 = *(int *)PTR_DAT_0127cb14;
        if (uVar37 == *(int *)(iVar26 + 0x54) - 1U) {
          if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar13,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            iVar24 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_01,iVar24,(void *)0x0);
            iVar24 = *(int *)pcVar38;
            if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)pcVar38;
            }
            iVar26 = *(int *)(*(int *)(iVar24 + 0x50) + 0x50);
            if (iVar26 == iVar7) {
              iVar24 = 3;
            }
            else {
              if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar24 = *(int *)pcVar38;
                iVar26 = *(int *)(*(int *)(iVar24 + 0x50) + 0x50);
              }
              if (iVar26 + 1 == iVar7) {
                iVar24 = 5;
              }
              else {
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)pcVar38;
                  iVar26 = *(int *)(*(int *)(iVar24 + 0x50) + 0x50);
                }
                if (iVar26 + 2 == iVar7) {
                  iVar24 = 4;
                }
                else {
                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar26 = *(int *)(*(int *)(*(int *)pcVar38 + 0x50) + 0x50);
                  }
                  iVar24 = iVar7 + 1;
                  if (iVar26 + 3 == iVar7) {
                    iVar24 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar5) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar43 + -0x24) = iVar24;
            pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar43 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar36,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameMode(pGVar13,(void *)0x0), __this_01 != (GameMode *)0x0))
          {
            iVar24 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar13 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar13,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar24 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar57 = func_0x00e899f0();
    pNVar28 = (NavigationMenuUI *)((ulonglong)uVar57 >> 0x20);
    pSVar40 = (StageChoiseUI *)uVar57;
    *(undefined4 *)(puVar43 + -0x28) = 0x209425;
    *(undefined1 **)(puVar43 + -0x2c) = puVar43 + -8;
    *(char **)(puVar43 + -0x30) = pcVar38;
    *(uint *)(puVar43 + -0x34) = uVar37;
    *(char **)(puVar43 + -0x38) = pcVar32;
    *(NavigationMenuUI **)(puVar43 + -0x3c) = pNVar10;
    *(int *)(puVar43 + -0x40) = iVar7;
    *(longlong *)(puVar43 + -0x48) = auVar54._0_8_;
    pUVar15 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar11 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar11;
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      uVar11 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
      uVar11 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
      uVar11 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar11;
      uVar11 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar11;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar25 = PTR_DAT_0127cb44;
    if (pNVar28 == (NavigationMenuUI *)pSVar40->navigationBar) {
      pUVar34 = (UIImage *)pSVar40->stateMgr;
      iVar7 = func_0x001ce94c(pUVar34,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar28 = (NavigationMenuUI *)puVar1;
      if (iVar7 != 0) {
        uVar11 = func_0x001ce94c(pUVar34,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar43 + -0x50,7,uVar11);
        (*(code *)**(undefined4 **)(puVar43 + -0x4c))(*(undefined4 *)(puVar43 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar28 == pSVar40->navigationMenu) {
      pUVar34 = extraout_r2_07;
      switch(extraout_r2_07) {
      case (UIImage *)0x0:
        pUVar8 = pSVar40->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
          bVar5 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar8 = pSVar40->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
          bVar5 = true;
code_r0x00209ab4:
          pUVar9->m_Enable = bVar5;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar8 = pSVar40->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar7 = 4;
        break;
      case (UIImage *)0x3:
        pUVar8 = pSVar40->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar7 = 3;
        break;
      case (UIImage *)0x4:
        pUVar8 = pSVar40->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar7 = 8;
        break;
      case (UIImage *)0x5:
        pUVar8 = pSVar40->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar7 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar8,iVar7,false,false,(bool)puVar43[-0x78],*(void **)(puVar43 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar28 != (NavigationMenuUI *)pSVar40->swapStage) {
      if (pNVar28 == (NavigationMenuUI *)pSVar40->confirmBtn) {
        pUVar34 = (UIImage *)(uint)pSVar40->stageIdx;
        iVar7 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        if ((int)pUVar34 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)puVar25;
          if (((pGVar13 == (GameApp *)0x0) ||
              (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
             || (piVar21 = UserState::GetStageState(pUVar14,(void *)0x0), piVar21 == (int *)0x0))
          goto LAB_00209bda;
          pUVar15 = (UIImage *)(uint)pSVar40->subStageIdx;
          if (*(char *)((int)piVar21 +
                       (int)((int)&pUVar15->klass +
                            *(int *)(piVar21[2] + 8) * (uint)pSVar40->stageIdx) *
                       *(int *)(*piVar21 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar34 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar34,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)) {
            UserState::SetStage(pUVar14,pSVar40->stageIdx,(void *)0x0);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar14,pSVar40->subStageIdx,(void *)0x0);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar36 = pSVar40->subStageBtn;
      pUVar34 = (UIImage *)0x0;
      if (pvVar36 == (void *)0x0) goto LAB_00209bda;
      pUVar39 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar36 + 0xc) <= (int)pUVar39) {
          return;
        }
        if (*(UIImage **)((int)pvVar36 + 0xc) <= pUVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar25 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar36 + (int)pUVar39 * 4 + 0x10) == pNVar28) break;
        pvVar36 = pSVar40->subStageBtn;
        pUVar39 = (UIImage *)((int)&pUVar39->klass + 1);
        if (pvVar36 == (void *)0x0) {
          pUVar34 = (UIImage *)0x0;
          pUVar15 = pUVar39;
          goto LAB_00209bda;
        }
      }
      pUVar34 = (UIImage *)(uint)pSVar40->stageIdx;
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar25;
      }
      pNVar28 = (NavigationMenuUI *)puVar25;
      pUVar15 = pUVar39;
      if ((int)pUVar34 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar13 == (GameApp *)0x0) ||
            (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
           (piVar21 = UserState::GetStageState(pUVar14,(void *)0x0), piVar21 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar21 +
                     (int)pUVar39 * *(int *)(*piVar21 + 0x80) +
                     *(int *)(*piVar21 + 0x80) * *(int *)(piVar21[2] + 8) * (uint)pSVar40->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar40->subStageIdx == pUVar39) {
        pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar34 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar34,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar13 != (GameApp *)0x0) &&
             (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)) {
            UserState::SetStage(pUVar14,pSVar40->stageIdx,(void *)0x0);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar14,pSVar40->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pUVar34 = pRVar12->vUI;
      }
      if (pRVar12 == (Res2DManager *)0x0 || pUVar34 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar34->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar17 = (UnitUI *)(pUVar34->m_Rect).m_Height;
      pSVar40->subStageIdx = (byte)pUVar39;
      iVar7 = *(int *)puVar25;
      if (((*(byte *)(iVar7 + 0xad) & 1) == 0) || (*(int *)(iVar7 + 0x60) != 0)) {
        pUVar34 = pUVar39;
      }
      else {
        func_0x00e97f1c();
        pUVar34 = (UIImage *)(uint)pSVar40->subStageIdx;
        iVar7 = *(int *)puVar25;
      }
      pUVar15 = (UIImage *)PTR_DAT_0127eedc;
      pNVar28 = (NavigationMenuUI *)pSVar40->selectSubStageImg;
      if (((uint)pUVar39 & 0xff) == *(int *)(*(int *)(iVar7 + 0x50) + 0x54) - 1U) {
        pUVar15 = pUVar39;
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar17,((uint)pUVar34 & 0xff) + 1,0,
                            *(void **)(puVar43 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar36 = *(void **)(*(int *)(*(int *)pUVar15 + 0x50) + 0xc);
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar17,((uint)pUVar34 & 0xff) + 1,pvVar36,
                            *(void **)(puVar43 + -0x78));
      }
      pNVar28 = pSVar40->subStageBtn;
      if (pNVar28 != (NavigationMenuUI *)0x0) {
        pUVar34 = pSVar40->selectSubStageImg;
        pUVar15 = (UIImage *)(uint)pSVar40->subStageIdx;
        if ((UIImage *)pNVar28->m_Id <= pUVar15) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar36 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar15];
        if (pvVar36 != (void *)0x0) {
          UVar44 = UIClickButton::get_Rect((UIClickButton *)(puVar43 + -0x70),pvVar36);
          pNVar28 = (NavigationMenuUI *)0x0;
          if (pUVar34 != (UIImage *)0x0) {
            *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -100);
            *(undefined4 *)(puVar43 + -0x74) = 0;
            UIImage::set_Rect(pUVar34,UVar44,*(void **)(puVar43 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar57 = func_0x00e899f0();
      pvVar36 = (void *)uVar57;
      *(undefined4 *)(puVar43 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar43 + -0x80) = puVar43 + -0x2c;
      *(UIImage **)(puVar43 + -0x84) = pUVar15;
      *(NavigationMenuUI **)(puVar43 + -0x88) = pNVar28;
      *(UIImage **)(puVar43 + -0x8c) = pUVar34;
      if (cRam0141e5f4 == '\0') {
        uVar11 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar11;
        uVar11 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar11;
        uVar11 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar11;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar36 + 0x51) = 0x505;
      uVar11 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar11);
      uVar11 = func_0x00e860a0(uVar11,6);
      *(undefined4 *)((int)pvVar36 + 0x54) = uVar11;
      pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar36 + 0x84) = pvVar33;
      *(undefined1 *)((int)pvVar36 + 0xa4) = 1;
      System.Object::_ctor(pvVar36,(void *)0x0);
      *(int *)((int)pvVar36 + 8) = (int)((ulonglong)uVar57 >> 0x20);
      *(undefined1 *)((int)pvVar36 + 0x50) = 0;
      return;
    }
    if (extraout_r2_07 != (UIImage *)0x0) {
      if (extraout_r2_07 != (UIImage *)0x1) {
        return;
      }
      pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar34 != (UIImage *)0x0) {
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._4_4_ = extraout_r3;
        auVar55._0_4_ = extraout_r3;
        AudioManager::PlaySound
                  ((AudioManager *)pUVar34,
                   *(System_String **)(*(int *)(*(int *)pNVar28 + 0x50) + 0x14),(void *)0x0);
        uVar57 = FPToFixed(auVar55._0_8_,0,0,3,0x20);
        pSVar40->stageIdx = (byte)uVar57;
        ResetUISubstage(pSVar40,method_05);
        pNVar28 = pSVar40->pageNavImg;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          pUVar34 = pSVar40->selectStagePageImg;
          pUVar15 = (UIImage *)(uint)pSVar40->stageIdx;
          if ((UIImage *)pNVar28->m_Id <= pUVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar36 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar15];
          if (pvVar36 != (void *)0x0) {
            UVar44 = UIImage::get_Rect((UIImage *)(puVar43 + -0x60),pvVar36);
            pNVar28 = (NavigationMenuUI *)0x0;
            if (pUVar34 != (UIImage *)0x0) {
              *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -0x54);
              *(undefined4 *)(puVar43 + -0x74) = 0;
              UIImage::set_Rect(pUVar34,UVar44,*(void **)(puVar43 + -0x60));
              ResetBGStage(pSVar40,method_06);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar34 = (UIImage *)(uint)pSVar40->stageIdx;
    iVar7 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar25;
    }
    if ((int)pUVar34 < *(int *)(*(int *)(iVar7 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)puVar25;
      if (((pGVar13 == (GameApp *)0x0) ||
          (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
         (piVar21 = UserState::GetStageState(pUVar14,(void *)0x0), piVar21 == (int *)0x0))
      goto LAB_00209bda;
      pUVar15 = (UIImage *)(uint)pSVar40->subStageIdx;
      if (*(char *)((int)piVar21 +
                   (int)((int)&pUVar15->klass + *(int *)(piVar21[2] + 8) * (uint)pSVar40->stageIdx)
                   * *(int *)(*piVar21 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar34 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar34,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar14,pSVar40->stageIdx,(void *)0x0);
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar14,pSVar40->subStageIdx,(void *)0x0);
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar13,(void *)0x0);
LAB_0020999a:
    uVar58 = (ulonglong)CONCAT14(pSVar40->stageIdx,pSVar40);
    auVar54._0_8_ = *(undefined8 *)(puVar43 + -0x48);
    pNVar19 = *(NavigationMenuUI **)(puVar43 + -0x40);
    pNVar10 = *(NavigationMenuUI **)(puVar43 + -0x3c);
    pcVar32 = *(char **)(puVar43 + -0x38);
    pUVar15 = *(UIImage **)(puVar43 + -0x34);
    pSVar40 = *(StageChoiseUI **)(puVar43 + -0x30);
    puVar41 = *(undefined1 **)(puVar43 + -0x2c);
    uVar11 = *(undefined4 *)(puVar43 + -0x28);
    puVar43 = puVar43 + -0x24;
  } while( true );
}



// void StageChoiseUI__Create (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x203960

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::Create(StageChoiseUI *__this,void *method)

{
  bool *method_00;
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  Res2DManager *pRVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  UIImage *pUVar13;
  int iVar14;
  UnitUI *pUVar15;
  float fVar16;
  NavigationMenuUI *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  NavigationMenuUI *extraout_r0_03;
  UIClickButton *pUVar17;
  NavigationMenuUI *pNVar18;
  NavigationMenuUI *pNVar19;
  int *piVar20;
  UISpriteX *pUVar21;
  NavigationMenuUI *extraout_r0_04;
  NavigationMenuUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  UIButtonBase *pUVar22;
  NavigationBarUI *pNVar23;
  UIControl *pUVar24;
  int iVar25;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar26;
  int iVar27;
  void *method_05;
  void *method_06;
  void *method_07;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  undefined4 *extraout_r2_06;
  UIImage *extraout_r2_07;
  undefined4 extraout_r3;
  NavigationMenuUI *pNVar28;
  NavigationMenuUI *unaff_r5;
  UISliderStage *pUVar29;
  UITextButton *pUVar30;
  char *pcVar31;
  void *pvVar32;
  UIImage *pUVar33;
  NavigationMenuUI *unaff_r6;
  NavigationMenuUI *pNVar34;
  void *pvVar35;
  uint uVar36;
  char *pcVar37;
  UIImage *pUVar38;
  StageChoiseUI *pSVar39;
  undefined1 *puVar40;
  NavigationMenuUI *unaff_r10;
  Frame *pFVar41;
  NavigationMenuUI *unaff_r11;
  undefined4 *puVar42;
  undefined1 *puVar43;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar44;
  undefined1 auVar50 [12];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  UnityEngine_Color __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar51;
  undefined1 auVar47 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  UnityEngine_Color __this_09;
  float r;
  float left;
  float left_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r_00;
  float g;
  float top;
  float top_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar52;
  float g_00;
  float b;
  float width;
  float width_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar53;
  float b_00;
  float a;
  float height;
  float height_00;
  float a_00;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 unaff_d10;
  undefined8 uVar56;
  undefined8 uVar57;
  ulonglong uVar58;
  UnityEngine_Rect rct;
  undefined1 auStackY_378 [128];
  undefined1 auStack_2b0 [8];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [8];
  void *apvStack_288 [3];
  NavigationMenuUI *pNStack_27c;
  int *piStack_230;
  void *apvStack_224 [4];
  UnitUI UStack_214;
  NavigationMenuUI *pNStack_1fc;
  NavigationMenuUI *pNStack_1f8;
  NavigationMenuUI *pNStack_1f4;
  NavigationMenuUI *pNStack_1f0;
  float *pfStack_1ec;
  UISpriteX *pUStack_1e8;
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  UnitUI UStack_178;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *pvStack_148;
  undefined4 *puStack_144;
  undefined8 uStack_140;
  UnityEngine_Rect UStack_138;
  NavigationMenuUI *pNStack_128;
  NavigationMenuUI *pNStack_124;
  NavigationMenuUI *pNStack_120;
  NavigationMenuUI *pNStack_11c;
  float fStack_118;
  System_Collections_ArrayList *pSStack_114;
  undefined1 auStack_e0 [28];
  NavigationMenuUI *pNStack_c4;
  UnityEngine_Rect UStack_c0;
  undefined1 auStack_b0 [16];
  UnityEngine_Vector2 UStack_a0;
  undefined8 uStack_98;
  NavigationMenuUI *pNStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  UIImage UStack_88;
  
  pNVar28 = (NavigationMenuUI *)&cRam0141e5d8;
  if (cRam0141e5d8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    uVar7 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b2);
    *(undefined4 *)PTR_DAT_0127d3bc = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4f3);
    *(undefined4 *)PTR_DAT_0127f1a8 = uVar7;
    cRam0141e5d8 = '\x01';
  }
  auVar54 = (undefined1  [16])0x0;
  UStack_88.m_Visible = false;
  UStack_88.m_Enable = false;
  UStack_88.m_Clip = false;
  UStack_88._35_1_ = 0;
  UStack_88.m_ClipRect.m_XMin = 0.0;
  UStack_88.m_ClipRect.m_YMin = 0.0;
  UStack_88.m_ClipRect.m_Width = 0.0;
  pUVar8 = __this->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pUVar8 = __this->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIPopupManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  UIManager::RemoveAll(pUVar9,(void *)0x0);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pNVar28 = pRVar10->vUI;
  }
  if (pRVar10 == (Res2DManager *)0x0 || pNVar28 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  if ((uint)pNVar28->m_Id < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pNVar34 = (NavigationMenuUI *)(pNVar28->m_Rect).m_Height;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r6 = pNVar34;
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = UserState::GetStage(pUVar12,(void *)0x0);
  __this->stageIdx = bVar5;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
  goto LAB_0020832c;
  bVar5 = UserState::GetSubStage(pUVar12,(void *)0x0);
  __this->subStageIdx = bVar5;
  puVar26 = PTR_DAT_0127d3a0;
  pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar13,(void *)0x0);
  __this->stageChoiseImg = pUVar13;
  puVar1 = PTR_DAT_0127eedc;
  if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  unaff_r5 = (NavigationMenuUI *)0x0;
  pNVar28 = (NavigationMenuUI *)puVar1;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::AddObject(pUVar13,(UnitUI *)pNVar34,0,(void *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                     (void *)0x0);
  pUVar13 = __this->stageChoiseImg;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  UVar44 = UIImage::GetObjectRect((UIImage *)&UStack_88.m_Rect,pUVar13);
  UIImage::set_Rect(pUVar13,UVar44,(void *)UStack_88.m_Rect.m_XMin);
  pNVar28 = (NavigationMenuUI *)__this->stateMgr;
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
  UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
  ((UnityEngine_Rect *)&unaff_r5->stateMgr)->m_XMin = (float)pNVar28;
  __this->navigationBar = (NavigationBarUI *)unaff_r5;
  unaff_r10 = (NavigationMenuUI *)UStack_88.m_Rect.m_Height;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  NavigationBarUI::Create((NavigationBarUI *)unaff_r5,method_01);
  if ((__this->navigationBar == (NavigationBarUI *)0x0) ||
     (NavigationBarUI::SetTitle(__this->navigationBar,*(System_String **)PTR_DAT_0127f1a8,method_07)
     , __this->navigationBar == (NavigationBarUI *)0x0)) goto LAB_0020832c;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,0xe);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height);
  pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
  pNVar28 = (NavigationMenuUI *)0x0;
  UIImage::_ctor(pUVar13,(void *)0x0);
  __this->bgStageImg = pUVar13;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  UIImage::AddObject(pUVar13,(UnitUI *)pNVar34,9,(uint)__this->stageIdx,(void *)0x0);
  pUVar13 = __this->bgStageImg;
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UVar44 = UIImage::GetObjectRect(&UStack_88,pUVar13);
  UIImage::set_Rect(pUVar13,UVar44,UStack_88.klass);
  pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
  auVar50 = UVar44._4_12_;
  pUVar13 = __this->bgStageImg;
  iVar14 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)pNVar28;
    auVar50 = extraout_var;
  }
  auVar45._0_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 8);
  auVar45._4_12_ = auVar50;
  auVar46._12_4_ = auVar50._8_4_;
  auVar46._0_8_ = auVar45._0_8_;
  auVar46._8_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
  __this_01._0_8_ = (UnityEngine_Vector2)FloatVectorMult(auVar46._0_8_,0x3fc000003fc00000,2,0x20);
  uStack_8c._0_1_ = false;
  uStack_8c._1_3_ = 0;
  __this_01._8_8_ = FloatVectorMult(auVar46._8_8_,0x3fc000003fc00000,2,0x20);
  pvStack_90 = (void *)0x0;
  UnityEngine.Vector2::_ctor
            (__this_01._0_8_,(float)__this_01._8_8_,(float)((ulonglong)__this_01._8_8_ >> 0x20),
             &pvStack_90);
  unaff_r5 = (NavigationMenuUI *)0x0;
  unaff_r10 = (NavigationMenuUI *)UStack_88.m_Id;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r11 = (NavigationMenuUI *)0x0;
  UIImage::SetSize(pUVar13,__this_01._0_8_,pvStack_90);
  unaff_r10 = (NavigationMenuUI *)0x3e99999a;
  pUVar13 = __this->bgStageImg;
  UStack_a0 = auVar54._0_8_;
  uStack_98 = auVar54._8_8_;
  UnityEngine.Color::_ctor(__this_01,r,g,b,a,&UStack_a0);
  unaff_r5 = (NavigationMenuUI *)0x0;
  if (pUVar13 == (UIImage *)0x0) goto LAB_0020832c;
  unaff_r10 = pNStack_94;
  UIImage::SetColor(pUVar13,__this_01,(void *)UStack_a0.x);
  unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3bc);
  UISliderStage::_ctor((UISliderStage *)unaff_r5,(void *)0x0);
  __this->swapStage = (UISliderStage *)unaff_r5;
  if (unaff_r5 == (NavigationMenuUI *)0x0) goto LAB_0020832c;
  UISliderStage::Create((UISliderStage *)unaff_r5,(UnitUI *)pNVar34,(void *)0x0);
  ResetUIStage(__this,method_02);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)__this->stageChoiseImg;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2_00;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)__this->bgStageImg;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2_01;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  unaff_r5 = (NavigationMenuUI *)__this->navigationBar;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
  pUVar8 = __this->stateMgr;
  pUVar9 = extraout_r2_02;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_0020832c;
  pUVar29 = __this->swapStage;
  func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
  (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pUVar29);
  puVar2 = PTR_DAT_0127cb44;
  iVar14 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar2;
  }
  unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar14 + 0x50) + 0x54);
  uVar7 = *(undefined4 *)PTR_DAT_0127ef70;
  func_0x00e87108(uVar7);
  unaff_r6 = (NavigationMenuUI *)func_0x00e860a0(uVar7,unaff_r5);
  __this->subStageBtn = unaff_r6;
  puVar3 = PTR_DAT_0127d890;
  pNVar28 = (NavigationMenuUI *)puVar2;
  unaff_r10 = (NavigationMenuUI *)__this;
  if (unaff_r6 != (NavigationMenuUI *)0x0) {
    pNVar28 = (NavigationMenuUI *)0x4;
    unaff_r11 = (NavigationMenuUI *)&UStack_88.m_ClipRect.m_Height;
    pNVar18 = (NavigationMenuUI *)__this;
    do {
      __this = (StageChoiseUI *)&pNVar28[-1].ipadImg;
      unaff_r10 = pNVar18;
      if (unaff_r6->m_Id <= (int)__this) {
        unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar26);
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        *(NavigationMenuUI **)&pNVar18->m_Visible = unaff_r5;
        pNVar28 = pNVar18;
        if ((pNVar18->m_Parent != (UnitUI *)0x0) &&
           (unaff_r10 = (NavigationMenuUI *)puVar2, pNVar18->m_Parent[1].vFrame != (Frame *)0x0)) {
          func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
          (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,unaff_r5);
          ResetUISubstage((StageChoiseUI *)pNVar18,method_03);
          iVar14 = *(int *)puVar2;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar2;
          }
          unaff_r5 = *(NavigationMenuUI **)(*(int *)(iVar14 + 0x50) + 0x58);
          uVar7 = *(undefined4 *)PTR_DAT_0127ef94;
          func_0x00e87108(uVar7);
          fVar16 = (float)func_0x00e860a0(uVar7,unaff_r5);
          (pNVar18->m_ClipRect).m_XMin = fVar16;
          unaff_r6 = pNVar18;
          if (pNVar34 != (NavigationMenuUI *)0x0) {
            UVar44 = UnitUI::GetModulePositionRect
                               ((UnitUI *)auStack_b0,(int)pNVar34,0,0,(void *)0x14);
            pNVar28 = (NavigationMenuUI *)&UStack_88.m_Visible;
            UStack_88._32_8_ = auStack_b0._0_8_;
            UStack_88.m_ClipRect._4_8_ = auStack_b0._8_8_;
            UVar44.m_XMin = UnityEngine.Rect::get_x(UVar44,pNVar28);
            UVar44.m_YMin = (float)extraout_var_00._0_4_;
            UVar44.m_Width = (float)extraout_var_00._4_4_;
            UVar44.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_width(UVar44,pNVar28);
            unaff_r6 = (NavigationMenuUI *)(pNVar18->m_ClipRect).m_XMin;
            unaff_r5 = extraout_r0;
            __this = (StageChoiseUI *)pNVar18;
            if (unaff_r6 != (NavigationMenuUI *)0x0) {
              unaff_r11 = (NavigationMenuUI *)0x4;
              uVar57 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar57 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar57,2);
              iVar14 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x58) * 0x20 + -0x20;
              uVar56 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              uVar56 = FloatVectorMult(uVar56,0x3f0000003f000000,2,0x20);
              unaff_d10 = FloatVectorSub(uVar57,uVar56,2,0x20);
              goto LAB_0020801c;
            }
          }
        }
        break;
      }
      unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
      UIClickButton::_ctor((UIClickButton *)unaff_r5,(void *)0x0);
      if ((undefined1 *)unaff_r6->m_Id <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
         (iVar14 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
         iVar14 == 0)) goto LAB_00208324;
      (&unaff_r6->klass)[(int)pNVar28] = unaff_r5;
      pUVar15 = pNVar18->m_Parent;
      if (pUVar15 != (UnitUI *)0x0) {
        unaff_r6 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
        unaff_r5 = pNVar18;
      }
      if (pUVar15 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
      pFVar41 = pUVar15[1].vFrame;
      if ((undefined1 *)unaff_r6->m_Id <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r10 = (NavigationMenuUI *)0x0;
      if (pFVar41 == (Frame *)0x0) break;
      pvVar35 = (&unaff_r6->klass)[(int)pNVar28];
      func_0x00e97d5c(unaff_r11,6,pFVar41);
      (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pvVar35);
      unaff_r6 = (NavigationMenuUI *)(unaff_r5->m_Rect).m_Height;
      pNVar28 = (NavigationMenuUI *)((int)&pNVar28->klass + 1);
      unaff_r10 = unaff_r5;
      pNVar18 = unaff_r5;
    } while (unaff_r6 != (NavigationMenuUI *)0x0);
  }
  goto LAB_00208320;
  while( true ) {
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_02.m_XMin = (float)func_0x00e89944();
      __this_02.m_YMin = (float)extraout_var_02._0_4_;
      __this_02.m_Width = (float)extraout_var_02._4_4_;
      __this_02.m_Height = (float)extraout_var_02._8_4_;
    }
    if (unaff_r5 != (NavigationMenuUI *)0x0) {
      iVar14 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass);
      __this_02.m_YMin = (float)extraout_var_03._0_4_;
      __this_02.m_Width = (float)extraout_var_03._4_4_;
      __this_02.m_Height = (float)extraout_var_03._8_4_;
      __this_02.m_XMin = extraout_s0_00;
      if (iVar14 == 0) goto LAB_00208324;
    }
    (&unaff_r6->klass)[(int)unaff_r11] = unaff_r5;
    unaff_r5 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r5->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_02.m_XMin = (float)func_0x00e89944();
      __this_02.m_YMin = (float)extraout_var_04._0_4_;
      __this_02.m_Width = (float)extraout_var_04._4_4_;
      __this_02.m_Height = (float)extraout_var_04._8_4_;
    }
    pNVar28 = pNVar34;
    if ((&unaff_r5->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    UIImage::AddObject((&unaff_r5->klass)[(int)unaff_r11],(UnitUI *)pNVar34,0,0x14,(void *)0x0);
    unaff_r6 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      __this_02.m_XMin = (float)func_0x00e89944();
      __this_02.m_YMin = (float)extraout_var_05._0_4_;
      __this_02.m_Width = (float)extraout_var_05._4_4_;
      __this_02.m_Height = (float)extraout_var_05._8_4_;
    }
    method_00 = &UStack_88.m_Visible;
    __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,method_00);
    __this_03.m_YMin = (float)extraout_var_06._0_4_;
    __this_03.m_Width = (float)extraout_var_06._4_4_;
    __this_03.m_Height = (float)extraout_var_06._8_4_;
    uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar57,2);
    __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,method_00);
    __this_04.m_YMin = (float)extraout_var_07._0_4_;
    __this_04.m_Width = (float)extraout_var_07._4_4_;
    __this_04.m_Height = (float)extraout_var_07._8_4_;
    __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_08._0_4_;
    __this_05.m_Width = (float)extraout_var_08._4_4_;
    __this_05.m_Height = (float)extraout_var_08._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_09._0_4_;
    __this_06.m_Width = (float)extraout_var_09._4_4_;
    __this_06.m_Height = (float)extraout_var_09._8_4_;
    pNVar28 = (NavigationMenuUI *)0x0;
    UStack_c0._0_8_ = auVar54._0_8_;
    UStack_c0._8_8_ = auVar54._8_8_;
    UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&UStack_c0);
    unaff_r5 = extraout_r0_02;
    __this = (StageChoiseUI *)extraout_r0_03;
    if ((&unaff_r6->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
    __this = (StageChoiseUI *)UStack_c0.m_Height;
    UIImage::set_Rect((&unaff_r6->klass)[(int)unaff_r11],__this_06,(void *)UStack_c0.m_XMin);
    pUVar15 = pNVar18->m_Parent;
    if (pUVar15 != (UnitUI *)0x0) {
      unaff_r6 = (NavigationMenuUI *)(pNVar18->m_ClipRect).m_XMin;
      __this = (StageChoiseUI *)pNVar18;
    }
    unaff_r5 = extraout_r0_02;
    if (pUVar15 == (UnitUI *)0x0 || unaff_r6 == (NavigationMenuUI *)0x0) break;
    unaff_r5 = (NavigationMenuUI *)pUVar15[1].vFrame;
    if ((undefined1 *)unaff_r6->m_Id <= unaff_r10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5 == (NavigationMenuUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,0x4200000042000000,2);
    pNVar28 = (&unaff_r6->klass)[(int)unaff_r11];
    func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6,unaff_r5);
    (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pNVar28);
    unaff_r6 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
    unaff_r11 = (NavigationMenuUI *)((int)&unaff_r11->klass + 1);
    if (unaff_r6 == (NavigationMenuUI *)0x0) break;
LAB_0020801c:
    pNVar28 = (NavigationMenuUI *)unaff_r6->m_Id;
    unaff_r5 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar26);
    __this_02.m_YMin = (float)extraout_var_01._0_4_;
    __this_02.m_Width = (float)extraout_var_01._4_4_;
    __this_02.m_Height = (float)extraout_var_01._8_4_;
    __this_02.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
    unaff_r10 = (NavigationMenuUI *)&unaff_r11[-1].ipadImg;
    if ((int)pNVar28 <= (int)unaff_r10) {
      (((NavigationMenuUI *)__this)->m_ClipRect).m_YMin = (float)unaff_r5;
      if (unaff_r5 != (NavigationMenuUI *)0x0) {
        UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pNVar34,0,0x17,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_XMin;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          unaff_r5 = (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_ClipRect).m_YMin;
          unaff_r6 = (NavigationMenuUI *)(uint)*(bool *)&((NavigationMenuUI *)__this)->m_UIHandler;
          if ((NavigationMenuUI *)pNVar28->m_Id <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[(int)unaff_r6];
          if (pNVar23 != (NavigationBarUI *)0x0) {
            unaff_r11 = (NavigationMenuUI *)0x0;
            UVar44 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pNVar23);
            if (unaff_r5 != (NavigationMenuUI *)0x0) {
              UIImage::set_Rect((UIImage *)unaff_r5,UVar44,(void *)auStack_e0._16_4_);
              pUVar8 = ((NavigationMenuUI *)__this)->m_Parent;
              pUVar9 = extraout_r2_03;
              if (pUVar8 != (UIStateManager *)0x0) {
                pUVar9 = pUVar8->m_UIManager;
              }
              unaff_r10 = pNStack_c4;
              if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                pUVar13 = (UIImage *)(((NavigationMenuUI *)__this)->m_ClipRect).m_YMin;
                func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
                (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pUVar13);
                pUVar17 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar3);
                UIClickButton::_ctor(pUVar17,(void *)0x0);
                (((NavigationMenuUI *)__this)->m_ClipRect).m_Height = (float)pUVar17;
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pNVar28 = (NavigationMenuUI *)puVar1;
                unaff_r5 = (NavigationMenuUI *)0x0;
                unaff_r6 = (NavigationMenuUI *)__this;
                unaff_r10 = pNStack_c4;
                if (pUVar17 != (UIClickButton *)0x0) {
                  unaff_r11 = (NavigationMenuUI *)0x0;
                  unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
                  UIButtonBase::AddObject
                            ((UIButtonBase *)pUVar17,0,(UnitUI *)pNVar34,0,unaff_r10,(void *)0x0);
                  pUVar17 = (UIClickButton *)(((NavigationMenuUI *)__this)->m_ClipRect).m_Height;
                  unaff_r5 = pNVar34;
                  if (pUVar17 != (UIClickButton *)0x0) {
                    unaff_r10 = *(NavigationMenuUI **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
                    UIButtonBase::AddObject
                              ((UIButtonBase *)pUVar17,1,(UnitUI *)pNVar34,0,unaff_r10,(void *)0x0);
                    unaff_r5 = (NavigationMenuUI *)
                               (((NavigationMenuUI *)__this)->m_ClipRect).m_Height;
                    if (unaff_r5 != (NavigationMenuUI *)0x0) {
                      unaff_r11 = (NavigationMenuUI *)0x0;
                      UVar44 = UIButtonBase::GetObjectRect
                                         ((UIButtonBase *)auStack_e0,(int)unaff_r5,(void *)0x0);
                      UIClickButton::set_Rect
                                ((UIClickButton *)unaff_r5,UVar44,(void *)auStack_e0._0_4_);
                      pUVar8 = ((NavigationMenuUI *)__this)->m_Parent;
                      pUVar9 = extraout_r2_04;
                      if (pUVar8 != (UIStateManager *)0x0) {
                        pUVar9 = pUVar8->m_UIManager;
                      }
                      unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_;
                      if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                        pUVar17 = (UIClickButton *)
                                  (((NavigationMenuUI *)__this)->m_ClipRect).m_Height;
                        func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
                        (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height,pUVar17);
                        pNVar28 = ((NavigationMenuUI *)__this)->m_Parent;
                        unaff_r5 = (NavigationMenuUI *)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                        UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                        unaff_r5->stateMgr = (UIStateManager *)pNVar28;
                        (((NavigationMenuUI *)__this)->m_Rect).m_YMin = (float)unaff_r5;
                        unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_;
                        if ((unaff_r5 != (NavigationMenuUI *)0x0) &&
                           (NavigationMenuUI::Create(unaff_r5,method_04),
                           unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_,
                           (NavigationMenuUI *)(((NavigationMenuUI *)__this)->m_Rect).m_YMin !=
                           (NavigationMenuUI *)0x0)) {
                          func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,0xe);
                          (**(code **)UStack_88.m_SpriteSet)(UStack_88.m_ClipRect.m_Height);
                          pUVar8 = ((NavigationMenuUI *)__this)->m_Parent;
                          pUVar9 = extraout_r2_05;
                          if (pUVar8 != (UIStateManager *)0x0) {
                            pUVar9 = pUVar8->m_UIPopupManager;
                          }
                          unaff_r10 = (NavigationMenuUI *)auStack_e0._12_4_;
                          if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
                            pNVar28 = (NavigationMenuUI *)
                                      (((NavigationMenuUI *)__this)->m_Rect).m_YMin;
                            func_0x00e97d5c(&UStack_88.m_ClipRect.m_Height,6);
                            (**(code **)UStack_88.m_SpriteSet)
                                      (UStack_88.m_ClipRect.m_Height,pNVar28);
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
      break;
    }
  }
LAB_00208320:
  func_0x00e899f0();
LAB_00208324:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_0020832c:
  pNVar18 = (NavigationMenuUI *)func_0x00e899f0();
  pSStack_114 = (System_Collections_ArrayList *)(ResetUIStage + 1);
  uStack_140 = auVar54._0_8_;
  pNVar34 = (NavigationMenuUI *)&cRam0141e5e0;
  UStack_138._0_8_ = unaff_d10;
  UStack_138.m_Width = (float)__this;
  UStack_138.m_Height = (float)unaff_r10;
  pNStack_128 = unaff_r11;
  pNStack_124 = pNVar28;
  pNStack_120 = unaff_r5;
  pNStack_11c = unaff_r6;
  fStack_118 = (float)((int)register0x00000054 + -8);
  if (cRam0141e5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5e0 = '\x01';
  }
  uStack_158 = 0;
  uStack_150 = 0;
  UStack_178.vModule = (void *)0x0;
  UStack_178.sDibInfo = (void *)0x0;
  uStack_160 = 0;
  pUVar29 = (UISliderStage *)(pNVar18->m_ClipRect).m_Width;
  pNVar28 = pNVar18;
  if (pUVar29 != (UISliderStage *)0x0) {
    UISliderStage::Clear(pUVar29,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar34 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar34 != (NavigationMenuUI *)0x0) {
      if ((uint)pNVar34->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar26 = PTR_DAT_0127cb14;
      pNVar19 = (NavigationMenuUI *)(pNVar34->m_Rect).m_Height;
      __this = (StageChoiseUI *)0x0;
      while( true ) {
        unaff_r6 = (NavigationMenuUI *)0x0;
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x58) <= (int)__this) break;
        unaff_r10 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor((UISliderStage_UIStageIcon *)unaff_r10,(void *)0x0);
        pNVar34 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pNVar34,(void *)0x0);
        if (unaff_r10 != (NavigationMenuUI *)0x0) {
          unaff_r10->shadowImg = (UIImage *)pNVar34;
        }
        if (unaff_r10 == (NavigationMenuUI *)0x0 || pNVar34 == (NavigationMenuUI *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject
                  ((UIButtonBase *)pNVar34,0,(UnitUI *)pNVar19,8,(int)__this,(void *)0x0);
        pNVar34 = (NavigationMenuUI *)0x0;
        unaff_r6 = pNVar19;
        if (((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->shadowImg,1,(UnitUI *)pNVar19,8,(int)__this,
                       (void *)0x0), pNVar19 == (NavigationMenuUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (NavigationMenuUI *)unaff_r10->shadowImg;
        UVar44 = UnitUI::GetModulePositionRect(&UStack_178,(int)pNVar19,0,0,(void *)0x2);
        if (unaff_r11 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar44,UStack_178.klass);
        pNVar34 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar34,(void *)0x0);
        ((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin = (float)pNVar34;
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        unaff_r6 = (NavigationMenuUI *)0x0;
        if ((int)__this < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar20 +
                       *(int *)(*piVar20 + 0x80) * (int)__this * *(int *)(piVar20[2] + 8) + 0x10) ==
              '\0') {
            pUVar21 = (UISpriteX *)((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin;
            if (pUVar21 == (UISpriteX *)0x0) goto LAB_0020883a;
            UIImage::AddObject((UIImage *)pUVar21,(UnitUI *)pNVar19,0,0x1c,(void *)0x0);
            pUVar21 = (UISpriteX *)((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin;
            pNVar34 = (NavigationMenuUI *)0x0;
            if (pUVar21 == (UISpriteX *)0x0) goto LAB_0020883a;
            UVar44 = UIImage::GetObjectRect((UIImage *)(auStack_198 + 0x10),pUVar21);
            UIImage::set_Rect((UIImage *)pUVar21,UVar44,(void *)auStack_198._16_4_);
            *(undefined1 *)&((UnityEngine_Vector2 *)&unaff_r10->iapUI)->x = 1;
          }
        }
        pNVar34 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pNVar34,(void *)0x0);
        unaff_r10->navigationMenuImg = (UIImage *)pNVar34;
        *(undefined1 *)&unaff_r10->activeMenuImg = 0;
        iVar14 = *(int *)puVar1;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x50) <= (int)__this) {
          *(undefined1 *)&unaff_r10->activeMenuImg = 1;
          pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar13,(void *)0x0);
          unaff_r10->navigationMenuImg = pUVar13;
          pNVar34 = (NavigationMenuUI *)0x0;
          if (pUVar13 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar13,(UnitUI *)pNVar19,0,0x1f,(void *)0x0);
          pNVar34 = (NavigationMenuUI *)unaff_r10->navigationMenuImg;
          if (pNVar34 == (NavigationMenuUI *)0x0) goto LAB_0020883a;
          UVar44 = UIImage::GetObjectRect((UIImage *)auStack_198,pNVar34);
          UIImage::set_Rect((UIImage *)pNVar34,UVar44,(void *)auStack_198._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)__this,(void *)0x0);
        if ((UITextButton *)unaff_r10->shadowImg == (UITextButton *)0x0) goto LAB_0020883a;
        UVar44 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_1b8 + 0x10),
                            (UITextButton *)unaff_r10->shadowImg);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar44,(void *)auStack_1b8._16_4_);
        pNVar34 = (NavigationMenuUI *)&pvStack_148;
        pUVar30 = (UITextButton *)unaff_r10->shadowImg;
        func_0x00e97d5c(pNVar34,0xf,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148,pUVar30);
        pUVar21 = (UISpriteX *)((UnityEngine_Rect *)&unaff_r10->stateMgr)->m_XMin;
        func_0x00e97d5c(pNVar34,0xf,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148,pUVar21);
        pUVar13 = unaff_r10->navigationMenuImg;
        func_0x00e97d5c(pNVar34,0xf,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148,pUVar13);
        func_0x00e97d5c(pNVar34,0xe,unaff_r10);
        (*(code *)*puStack_144)(pvStack_148);
        unaff_r11 = pNVar34;
        if ((UISliderStage *)(pNVar18->m_ClipRect).m_Width == (UISliderStage *)0x0)
        goto LAB_0020883a;
        func_0x00e97d5c(pNVar34,0x11);
        (*(code *)*puStack_144)(pvStack_148,unaff_r10);
        __this = (StageChoiseUI *)((int)&((NavigationMenuUI *)__this)->klass + 1);
      }
      __this = (StageChoiseUI *)pNVar18;
      if (pNVar19 != (NavigationMenuUI *)0x0) {
        unaff_r11 = (NavigationMenuUI *)0x0;
        UVar44 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1b8,(int)pNVar19,0,0,(void *)0x2);
        uStack_158 = auStack_1b8._0_8_;
        uStack_150 = auStack_1b8._8_8_;
        __this_07.m_XMin = UnityEngine.Rect::get_y(UVar44,&uStack_158);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127ccd8;
        __this_07.m_YMin = (float)extraout_var_10._0_4_;
        __this_07.m_Width = (float)extraout_var_10._4_4_;
        __this_07.m_Height = (float)extraout_var_10._8_4_;
        iVar14 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          __this_07.m_XMin = (float)func_0x00e97f1c();
          __this_07.m_YMin = (float)extraout_var_11._0_4_;
          __this_07.m_Width = (float)extraout_var_11._4_4_;
          __this_07.m_Height = (float)extraout_var_11._8_4_;
          iVar14 = *(int *)pNVar28;
        }
        unaff_r6 = *(NavigationMenuUI **)(*(int *)(iVar14 + 0x50) + 8);
        __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&uStack_158);
        __this_08.m_YMin = (float)extraout_var_12._0_4_;
        __this_08.m_Width = (float)extraout_var_12._4_4_;
        __this_08.m_Height = (float)extraout_var_12._8_4_;
        UnityEngine.Rect::_ctor(__this_08,left_00,top_00,width_00,height_00,&UStack_178.vModule);
        pUVar29 = (UISliderStage *)(pNVar18->m_ClipRect).m_Width;
        pNVar34 = extraout_r0_04;
        unaff_r10 = extraout_r0_05;
        if (pUVar29 != (UISliderStage *)0x0) {
          pNVar28 = uStack_160._4_4_;
          UISliderStage::SetClipRect(pUVar29,__this_08,UStack_178.vModule);
          UnityEngine.Rect::get_width(__this_08,&uStack_158);
          pNVar34 = (NavigationMenuUI *)(pNVar18->m_ClipRect).m_Width;
          auVar54._0_4_ = 0xc2f00000;
          uVar7 = extraout_s4;
          uVar52 = extraout_s5;
          uVar53 = extraout_s6;
          uVar51 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar7 = extraout_s4_00;
            uVar52 = extraout_s5_00;
            uVar53 = extraout_s6_00;
            uVar51 = extraout_s3_00;
          }
          if (pNVar34 != (NavigationMenuUI *)0x0) {
            auVar47._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),auVar54._0_8_,2);
            auVar47._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar47._12_4_ = uVar51;
            unaff_r6 = (NavigationMenuUI *)uStack_160;
            uVar57 = FixedToFP(auVar47._8_8_,0,0,0,0x20);
            pNVar28 = uStack_160._4_4_;
            uVar57 = FloatVectorMult(auVar47._0_8_,uVar57,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar57 >> 0x20);
            rct.m_YMin = (float)uVar7;
            rct.m_Height = (float)uVar53;
            rct.m_Width = (float)uVar52;
            UISliderStage::SetScroller
                      ((UISliderStage *)pNVar34,(float)auVar47._0_8_,
                       (float)((ulonglong)auVar47._0_8_ >> 0x20),(float)uVar57,rct,(void *)0x0);
            pUVar29 = (UISliderStage *)(pNVar18->m_ClipRect).m_Width;
            if (pUVar29 != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(pUVar29,(uint)*(bool *)&pNVar18->m_UIHandler,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar57 = func_0x00e899f0();
  pNVar18 = (NavigationMenuUI *)uVar57;
  *extraout_r2_06 = pNVar28;
  extraout_r2_06[1] = pNVar34;
  extraout_r2_06[2] = unaff_r6;
  extraout_r2_06[3] = &fStack_118;
  pUStack_1e8 = (UISpriteX *)0x20883f;
  pcVar31 = &cRam0141e5e4;
  UStack_214.vModule = __this;
  UStack_214.sDibInfo = unaff_r10;
  pNStack_1fc = unaff_r11;
  pNStack_1f8 = pNVar28;
  pNStack_1f4 = pNVar34;
  pNStack_1f0 = unaff_r6;
  pfStack_1ec = &fStack_118;
  if (cRam0141e5e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar57 >> 0x20),extraout_r2_06 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    cRam0141e5e4 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pcVar31 = pRVar10->vUI;
  }
  pNVar34 = pNVar18;
  if (pRVar10 != (Res2DManager *)0x0 && pcVar31 != (char *)0x0) {
    if (*(uint *)(pcVar31 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar26 = PTR_DAT_0127cb44;
    pNVar19 = *(NavigationMenuUI **)(pcVar31 + 0x1c);
    bVar6 = *(bool *)&pNVar18->m_UIHandler;
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar26;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
    pNVar28 = (NavigationMenuUI *)puVar26;
    unaff_r11 = pNVar19;
    if ((int)(uint)bVar6 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
      if (pvVar35 != (void *)0x0) {
        uVar36 = 0;
        piStack_230 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pNVar28 = (NavigationMenuUI *)puVar26;
          unaff_r11 = pNVar19;
          if (*(int *)((int)pvVar35 + 0xc) <= (int)uVar36) goto LAB_00208cb0;
          pNVar34 = pNVar18;
          if (pNVar19 == (NavigationMenuUI *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_214,(int)pNVar19,0,0,(void *)(uVar36 + 0xc));
          unaff_r11 = UStack_214.monitor;
          pvVar35 = UStack_214.klass;
          uVar7 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar7);
          value.m_XMin = (float)func_0x00e860a0(uVar7,2);
          value.m_YMin = (float)extraout_var_13._0_4_;
          value.m_Width = (float)extraout_var_13._4_4_;
          value.m_Height = (float)extraout_var_13._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_14._0_4_;
            value.m_Width = (float)extraout_var_14._4_4_;
            value.m_Height = (float)extraout_var_14._8_4_;
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 == (GameApp *)0x0) ||
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
          break;
          bVar5 = UserState::GetStageState
                            (pUVar12,(uint)*(bool *)&pNVar18->m_UIHandler,uVar36,(void *)0x0);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_15._0_4_;
            value.m_Width = (float)extraout_var_15._4_4_;
            value.m_Height = (float)extraout_var_15._8_4_;
          }
          pvVar32 = (void *)(pNVar18->m_Rect).m_Height;
          if (pvVar32 == (void *)0x0) break;
          if (uVar36 == *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar32 + 0xc) <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_16._0_4_;
              value.m_Width = (float)extraout_var_16._4_4_;
              value.m_Height = (float)extraout_var_16._8_4_;
            }
            pUVar22 = *(UIButtonBase **)((int)pvVar32 + uVar36 * 4 + 0x10);
            if (pUVar22 == (UIButtonBase *)0x0) break;
            iVar14 = uVar36 + 1;
            UIButtonBase::SetTexture(pUVar22,0,(UnitUI *)pNVar19,iVar14,1,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_17._0_4_;
              value.m_Width = (float)extraout_var_17._4_4_;
              value.m_Height = (float)extraout_var_17._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,1,(UnitUI *)pNVar19,iVar14,0,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_18._0_4_;
              value.m_Width = (float)extraout_var_18._4_4_;
              value.m_Height = (float)extraout_var_18._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,2,(UnitUI *)pNVar19,iVar14,2,(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_19._0_4_;
              value.m_Width = (float)extraout_var_19._4_4_;
              value.m_Height = (float)extraout_var_19._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar23,value,pvVar35);
          }
          else {
            if (*(uint *)((int)pvVar32 + 0xc) <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_20._0_4_;
              value.m_Width = (float)extraout_var_20._4_4_;
              value.m_Height = (float)extraout_var_20._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_21._0_4_;
              value.m_Width = (float)extraout_var_21._4_4_;
              value.m_Height = (float)extraout_var_21._8_4_;
            }
            pUVar22 = *(UIButtonBase **)((int)pvVar32 + uVar36 * 4 + 0x10);
            pNVar34 = pNVar19;
            if (pUVar22 == (UIButtonBase *)0x0) break;
            unaff_r11 = (NavigationMenuUI *)(uVar36 + 1);
            UIButtonBase::SetTexture
                      (pUVar22,0,(UnitUI *)pNVar19,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_22._0_4_;
              value.m_Width = (float)extraout_var_22._4_4_;
              value.m_Height = (float)extraout_var_22._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,1,(UnitUI *)pNVar19,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_23._0_4_;
              value.m_Width = (float)extraout_var_23._4_4_;
              value.m_Height = (float)extraout_var_23._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar23,2,(UnitUI *)pNVar19,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
            if (pNVar28 == (NavigationMenuUI *)0x0) break;
            if ((uint)pNVar28->m_Id <= uVar36) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_24._0_4_;
              value.m_Width = (float)extraout_var_24._4_4_;
              value.m_Height = (float)extraout_var_24._8_4_;
            }
            pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
            unaff_r11 = pNVar19;
            if (pNVar23 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar23,value,pvVar35);
          }
          pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
          pNVar28 = pNVar18;
          unaff_r11 = pNVar19;
          if (pvVar35 == (void *)0x0) break;
          if (bVar5 == 1) {
            if (*(uint *)((int)pvVar35 + 0xc) <= uVar36) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = *(UIControl **)((int)pvVar35 + uVar36 * 4 + 0x10);
            if (pUVar24 == (UIControl *)0x0) break;
            bVar6 = true;
          }
          else {
            if (*(uint *)((int)pvVar35 + 0xc) <= uVar36) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = *(UIControl **)((int)pvVar35 + uVar36 * 4 + 0x10);
            if (pUVar24 == (UIControl *)0x0) break;
            bVar6 = false;
          }
          UIControl::set_Enable(pUVar24,bVar6,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)(pNVar18->m_Rect).m_Height;
          if (pNVar28 == (NavigationMenuUI *)0x0) break;
          if ((uint)pNVar28->m_Id <= uVar36) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar23 = (NavigationBarUI *)(&(pNVar28->m_Rect).m_XMin)[uVar36];
          if (pNVar23 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar23,true,(void *)0x0);
          pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
          uVar36 = uVar36 + 1;
          pNVar28 = (NavigationMenuUI *)puVar26;
          pNVar34 = pNVar18;
          if (pvVar35 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar35 != (void *)0x0) {
      uVar36 = 0;
      do {
        if ((int)*(uint *)((int)pvVar35 + 0xc) <= (int)uVar36) {
          if (*(UIImage **)&pNVar18->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pNVar18->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar35 + 0xc) <= uVar36) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar24 = *(UIControl **)((int)pvVar35 + uVar36 * 4 + 0x10);
        if (pUVar24 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar24,false,(void *)0x0);
        pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
        uVar36 = uVar36 + 1;
      } while (pvVar35 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pNVar18 = pNVar34;
LAB_00208cb0:
    pvVar35 = pNVar28->klass;
    pNVar19 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar18->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar35 + 0xad) & 1) == 0) || (*(int *)((int)pvVar35 + 0x60) != 0)) {
      pNVar34 = pNVar19;
    }
    else {
      func_0x00e97f1c();
      pvVar35 = pNVar28->klass;
      pNVar34 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar18->m_UIHandler + 1);
    }
    pUVar13 = *(UIImage **)&pNVar18->m_Visible;
    pNVar28 = pNVar18;
    if (pNVar19 == (NavigationMenuUI *)(*(int *)(*(int *)((int)pvVar35 + 0x50) + 0x54) + -1)) {
      if (pUVar13 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar13,(UnitUI *)unaff_r11,(int)((int)&pNVar34->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_230 + 0xad) & 1) != 0) && (*(int *)(*piStack_230 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar13 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar13,(UnitUI *)unaff_r11,(int)((int)&pNVar34->klass + 1),
                          *(void **)(*(int *)(*piStack_230 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar35 = (void *)(pNVar18->m_Rect).m_Height;
    if (pvVar35 == (void *)0x0) goto LAB_00208cac;
    pUVar13 = *(UIImage **)&pNVar18->m_Visible;
    pNVar28 = (NavigationMenuUI *)(uint)*(byte *)((int)&pNVar18->m_UIHandler + 1);
    if (*(NavigationMenuUI **)((int)pvVar35 + 0xc) <= pNVar28) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar35 = *(void **)((int)pvVar35 + (int)pNVar28 * 4 + 0x10);
    if (pvVar35 == (void *)0x0) goto LAB_00208cac;
    UVar44 = UIClickButton::get_Rect((UIClickButton *)apvStack_224,pvVar35);
    unaff_r11 = (NavigationMenuUI *)0x0;
  } while (pUVar13 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar13,UVar44,apvStack_224[0]);
  if (*(UIImage **)&pNVar18->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pNVar18->m_Visible,true,(void *)0x0);
    return;
  }
  iVar14 = func_0x00e899f0();
  pUVar13 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5dc = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pUVar13 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pUVar13 != (UIImage *)0x0) {
    if ((uint)pUVar13->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar14 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar14 + 0x34),(UnitUI *)(pUVar13->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar14 + 0x38),(void *)0x0);
      pUVar33 = *(UIImage **)(iVar14 + 0x34);
      pUVar13 = (UIImage *)0x0;
      if (pUVar33 != (UIImage *)0x0) {
        UVar44 = UIImage::GetObjectRect((UIImage *)apvStack_288,pUVar33);
        UIImage::set_Rect(pUVar33,UVar44,apvStack_288[0]);
        puVar26 = PTR_DAT_0127ccd8;
        auVar50 = UVar44._4_12_;
        pUVar13 = *(UIImage **)(iVar14 + 0x34);
        iVar25 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar25 = *(int *)puVar26;
          auVar50 = extraout_var_25;
        }
        auVar48._0_4_ = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 8);
        auVar48._4_12_ = auVar50;
        auVar49._12_4_ = auVar50._8_4_;
        auVar49._0_8_ = auVar48._0_8_;
        auVar49._8_4_ = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0xc);
        __this_09._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar49._0_8_,0x3fc000003fc00000,2,0x20);
        __this_09._8_8_ = FloatVectorMult(auVar49._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_09._0_8_,(float)__this_09._8_8_,
                   (float)((ulonglong)__this_09._8_8_ >> 0x20),auStack_290);
        pNVar34 = pNStack_27c;
        if (pUVar13 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar13,__this_09._0_8_,(void *)0x0);
          pNVar34 = (NavigationMenuUI *)0x3e99999a;
          pUVar33 = *(UIImage **)(iVar14 + 0x34);
          UnityEngine.Color::_ctor(__this_09,r_00,g_00,b_00,a_00,auStack_2a0);
          if (pUVar33 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar33,__this_09,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar57 = func_0x00e899f0();
  puVar26 = (undefined *)((ulonglong)uVar57 >> 0x20);
  pSVar39 = (StageChoiseUI *)uVar57;
  puVar40 = auStack_2b0;
  puVar43 = auStackY_378 + 0x80;
  pcVar31 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar26 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar39->state != 2) {
    if (pSVar39->state == 0) {
      Create(pSVar39,puVar26);
      pSVar39->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar35 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar35 != (void *)0x0) {
    puVar42 = (undefined4 *)((int)pvVar35 + 0x2c);
    for (pNVar18 = (NavigationMenuUI *)0x0;
        (int)pNVar18 < (int)*(NavigationMenuUI **)((int)pvVar35 + 0xc);
        pNVar18 = (NavigationMenuUI *)((int)&pNVar18->klass + 1)) {
      if (*(NavigationMenuUI **)((int)pvVar35 + 0xc) <= pNVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar39->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar50 = *(undefined1 (*) [12])(puVar42 + -7);
      uVar7 = *puVar42;
      pNVar34 = *(NavigationMenuUI **)*(undefined1 (*) [16])(puVar42 + -4);
      pcVar31 = (char *)puVar42[-3];
      pUVar13 = (UIImage *)puVar42[-2];
      auVar45 = *(undefined1 (*) [16])(puVar42 + -4);
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar39->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar8 = pSVar39->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 == (UIStateManager *)0x0 || pUVar9 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar7;
        touch._12_16_ = auVar45;
        touch._0_12_ = auVar50;
        UIManager::HandleInput(pUVar9,touch,(void *)0x0);
      }
      puVar42 = puVar42 + 8;
    }
    if (pSVar39->swapStage != (UISliderStage *)0x0) {
      bVar6 = UISliderStage::GetScrollerState(pSVar39->swapStage,(void *)0x0);
      puVar26 = PTR_DAT_0127cb44;
      if (bVar6) {
        pUVar13 = pSVar39->subStageBtn;
        if (pUVar13 != (UIImage *)0x0) {
          pcVar31 = (char *)0x0;
          do {
            if (pUVar13->m_Id <= (int)pcVar31) {
              pUVar33 = pSVar39->selectSubStageImg;
              if (pUVar33 != (UIImage *)0x0) {
LAB_002090c4:
                bVar6 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar33,bVar6,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar13->m_Id <= pcVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = (UIControl *)(&(pUVar13->m_Rect).m_XMin)[(int)pcVar31];
            if (pUVar24 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar24,false,(void *)0x0);
            pUVar13 = pSVar39->subStageBtn;
            pcVar31 = pcVar31 + 1;
          } while (pUVar13 != (UIImage *)0x0);
        }
      }
      else {
        pcVar31 = (char *)(uint)pSVar39->stageIdx;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar26;
        }
        if (*(int *)(*(int *)(iVar14 + 0x50) + 0x50) <= (int)pcVar31) {
          return;
        }
        pUVar13 = pSVar39->subStageBtn;
        if (pUVar13 != (UIImage *)0x0) {
          pcVar31 = (char *)0x0;
          do {
            if (pUVar13->m_Id <= (int)pcVar31) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                piVar20 = UserState::GetStageState(pUVar12,(void *)0x0);
                pUVar33 = (UIImage *)0x0;
                if (piVar20 != (int *)0x0) {
                  pUVar33 = pSVar39->selectSubStageImg;
                }
                if (piVar20 != (int *)0x0 && pUVar33 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar20 +
                               ((uint)pSVar39->stageIdx * *(int *)(piVar20[2] + 8) +
                               (uint)pSVar39->subStageIdx) * *(int *)(*piVar20 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar6 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar13->m_Id <= pcVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar24 = (UIControl *)(&(pUVar13->m_Rect).m_XMin)[(int)pcVar31];
            if (pUVar24 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            pUVar13 = pSVar39->subStageBtn;
            pcVar31 = pcVar31 + 1;
          } while (pUVar13 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar7 = 0x209145;
  uVar58 = func_0x00e899f0();
  do {
    iVar14 = (int)(uVar58 >> 0x20);
    uVar36 = (uint)uVar58;
    *(undefined4 *)(puVar43 + -4) = uVar7;
    *(undefined1 **)(puVar43 + -8) = puVar40;
    *(StageChoiseUI **)(puVar43 + -0xc) = pSVar39;
    *(UIImage **)(puVar43 + -0x10) = pUVar13;
    *(char **)(puVar43 + -0x14) = pcVar31;
    *(NavigationMenuUI **)(puVar43 + -0x18) = pNVar18;
    pcVar37 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd);
      pcVar31 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
      uVar7 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar7;
    }
    if (*(int *)(uVar36 + 8) != 0) {
      func_0x00e97d5c(puVar43 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar43 + -0x1c))(*(undefined4 *)(puVar43 + -0x20));
      pcVar37 = PTR_DAT_0127cb44;
      iVar25 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar25 = *(int *)pcVar37;
      }
      iVar27 = *(int *)(iVar25 + 0x50);
      if (iVar14 < *(int *)(iVar27 + 0x50)) {
        uVar36 = (uint)*(byte *)(uVar36 + 0x39);
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)(*(int *)pcVar37 + 0x50);
        }
        iVar25 = *(int *)PTR_DAT_0127cb14;
        if (uVar36 == *(int *)(iVar27 + 0x54) - 1U) {
          if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar25 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar25,(void *)0x0);
            iVar25 = *(int *)pcVar37;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)pcVar37;
            }
            iVar27 = *(int *)(*(int *)(iVar25 + 0x50) + 0x50);
            if (iVar27 == iVar14) {
              iVar25 = 3;
            }
            else {
              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar25 = *(int *)pcVar37;
                iVar27 = *(int *)(*(int *)(iVar25 + 0x50) + 0x50);
              }
              if (iVar27 + 1 == iVar14) {
                iVar25 = 5;
              }
              else {
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)pcVar37;
                  iVar27 = *(int *)(*(int *)(iVar25 + 0x50) + 0x50);
                }
                if (iVar27 + 2 == iVar14) {
                  iVar25 = 4;
                }
                else {
                  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar27 = *(int *)(*(int *)(*(int *)pcVar37 + 0x50) + 0x50);
                  }
                  iVar25 = iVar14 + 1;
                  if (iVar27 + 3 == iVar14) {
                    iVar25 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar6) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar43 + -0x24) = iVar25;
            pvVar35 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar43 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar35,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar25 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar25 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar57 = func_0x00e899f0();
    pNVar28 = (NavigationMenuUI *)((ulonglong)uVar57 >> 0x20);
    pSVar39 = (StageChoiseUI *)uVar57;
    *(undefined4 *)(puVar43 + -0x28) = 0x209425;
    *(undefined1 **)(puVar43 + -0x2c) = puVar43 + -8;
    *(char **)(puVar43 + -0x30) = pcVar37;
    *(uint *)(puVar43 + -0x34) = uVar36;
    *(char **)(puVar43 + -0x38) = pcVar31;
    *(NavigationMenuUI **)(puVar43 + -0x3c) = pNVar34;
    *(int *)(puVar43 + -0x40) = iVar14;
    *(longlong *)(puVar43 + -0x48) = auVar54._0_8_;
    pUVar13 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar26 = PTR_DAT_0127cb44;
    if (pNVar28 == (NavigationMenuUI *)pSVar39->navigationBar) {
      pUVar33 = (UIImage *)pSVar39->stateMgr;
      iVar14 = func_0x001ce94c(pUVar33,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar28 = (NavigationMenuUI *)puVar1;
      if (iVar14 != 0) {
        uVar7 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar43 + -0x50,7,uVar7);
        (*(code *)**(undefined4 **)(puVar43 + -0x4c))(*(undefined4 *)(puVar43 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar28 == pSVar39->navigationMenu) {
      pUVar33 = extraout_r2_07;
      switch(extraout_r2_07) {
      case (UIImage *)0x0:
        pUVar8 = pSVar39->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
          bVar6 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar8 = pSVar39->stateMgr;
        pUVar9 = (UIManager *)0x0;
        if (pUVar8 != (UIStateManager *)0x0) {
          pUVar9 = pUVar8->m_UIManager;
        }
        if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
          bVar6 = true;
code_r0x00209ab4:
          pUVar9->m_Enable = bVar6;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 4;
        break;
      case (UIImage *)0x3:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 3;
        break;
      case (UIImage *)0x4:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 8;
        break;
      case (UIImage *)0x5:
        pUVar8 = pSVar39->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        *(undefined4 *)(puVar43 + -0x74) = 0;
        iVar14 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar8,iVar14,false,false,(bool)puVar43[-0x78],*(void **)(puVar43 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar28 != (NavigationMenuUI *)pSVar39->swapStage) {
      if (pNVar28 == (NavigationMenuUI *)pSVar39->confirmBtn) {
        pUVar33 = (UIImage *)(uint)pSVar39->stageIdx;
        iVar14 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar26;
        }
        if ((int)pUVar33 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar28 = (NavigationMenuUI *)puVar26;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
          goto LAB_00209bda;
          pUVar13 = (UIImage *)(uint)pSVar39->subStageIdx;
          if (*(char *)((int)piVar20 +
                       (int)((int)&pUVar13->klass +
                            *(int *)(piVar20[2] + 8) * (uint)pSVar39->stageIdx) *
                       *(int *)(*piVar20 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar33 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar33,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar39->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar39->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar35 = pSVar39->subStageBtn;
      pUVar33 = (UIImage *)0x0;
      if (pvVar35 == (void *)0x0) goto LAB_00209bda;
      pUVar38 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar35 + 0xc) <= (int)pUVar38) {
          return;
        }
        if (*(UIImage **)((int)pvVar35 + 0xc) <= pUVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar26 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar35 + (int)pUVar38 * 4 + 0x10) == pNVar28) break;
        pvVar35 = pSVar39->subStageBtn;
        pUVar38 = (UIImage *)((int)&pUVar38->klass + 1);
        if (pvVar35 == (void *)0x0) {
          pUVar33 = (UIImage *)0x0;
          pUVar13 = pUVar38;
          goto LAB_00209bda;
        }
      }
      pUVar33 = (UIImage *)(uint)pSVar39->stageIdx;
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar26;
      }
      pNVar28 = (NavigationMenuUI *)puVar26;
      pUVar13 = pUVar38;
      if ((int)pUVar33 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
           (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar20 +
                     (int)pUVar38 * *(int *)(*piVar20 + 0x80) +
                     *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) * (uint)pSVar39->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar39->subStageIdx == pUVar38) {
        pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar33 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar33,
                     (System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar39->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar39->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pUVar33 = pRVar10->vUI;
      }
      if (pRVar10 == (Res2DManager *)0x0 || pUVar33 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar33->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar15 = (UnitUI *)(pUVar33->m_Rect).m_Height;
      pSVar39->subStageIdx = (byte)pUVar38;
      iVar14 = *(int *)puVar26;
      if (((*(byte *)(iVar14 + 0xad) & 1) == 0) || (*(int *)(iVar14 + 0x60) != 0)) {
        pUVar33 = pUVar38;
      }
      else {
        func_0x00e97f1c();
        pUVar33 = (UIImage *)(uint)pSVar39->subStageIdx;
        iVar14 = *(int *)puVar26;
      }
      pUVar13 = (UIImage *)PTR_DAT_0127eedc;
      pNVar28 = (NavigationMenuUI *)pSVar39->selectSubStageImg;
      if (((uint)pUVar38 & 0xff) == *(int *)(*(int *)(iVar14 + 0x50) + 0x54) - 1U) {
        pUVar13 = pUVar38;
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar15,((uint)pUVar33 & 0xff) + 1,0,
                            *(void **)(puVar43 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar28 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar35 = *(void **)(*(int *)(*(int *)pUVar13 + 0x50) + 0xc);
        *(undefined4 *)(puVar43 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar28,pUVar15,((uint)pUVar33 & 0xff) + 1,pvVar35,
                            *(void **)(puVar43 + -0x78));
      }
      pNVar28 = pSVar39->subStageBtn;
      if (pNVar28 != (NavigationMenuUI *)0x0) {
        pUVar33 = pSVar39->selectSubStageImg;
        pUVar13 = (UIImage *)(uint)pSVar39->subStageIdx;
        if ((UIImage *)pNVar28->m_Id <= pUVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar35 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar13];
        if (pvVar35 != (void *)0x0) {
          UVar44 = UIClickButton::get_Rect((UIClickButton *)(puVar43 + -0x70),pvVar35);
          pNVar28 = (NavigationMenuUI *)0x0;
          if (pUVar33 != (UIImage *)0x0) {
            *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -100);
            *(undefined4 *)(puVar43 + -0x74) = 0;
            UIImage::set_Rect(pUVar33,UVar44,*(void **)(puVar43 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar57 = func_0x00e899f0();
      pvVar35 = (void *)uVar57;
      *(undefined4 *)(puVar43 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar43 + -0x80) = puVar43 + -0x2c;
      *(UIImage **)(puVar43 + -0x84) = pUVar13;
      *(NavigationMenuUI **)(puVar43 + -0x88) = pNVar28;
      *(UIImage **)(puVar43 + -0x8c) = pUVar33;
      if (cRam0141e5f4 == '\0') {
        uVar7 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar7;
        uVar7 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
        uVar7 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar35 + 0x51) = 0x505;
      uVar7 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar7);
      uVar7 = func_0x00e860a0(uVar7,6);
      *(undefined4 *)((int)pvVar35 + 0x54) = uVar7;
      pvVar32 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar32,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar35 + 0x84) = pvVar32;
      *(undefined1 *)((int)pvVar35 + 0xa4) = 1;
      System.Object::_ctor(pvVar35,(void *)0x0);
      *(int *)((int)pvVar35 + 8) = (int)((ulonglong)uVar57 >> 0x20);
      *(undefined1 *)((int)pvVar35 + 0x50) = 0;
      return;
    }
    if (extraout_r2_07 != (UIImage *)0x0) {
      if (extraout_r2_07 != (UIImage *)0x1) {
        return;
      }
      pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar33 != (UIImage *)0x0) {
        auVar55._8_8_ = auVar54._8_8_;
        auVar55._4_4_ = extraout_r3;
        auVar55._0_4_ = extraout_r3;
        AudioManager::PlaySound
                  ((AudioManager *)pUVar33,
                   *(System_String **)(*(int *)(*(int *)pNVar28 + 0x50) + 0x14),(void *)0x0);
        uVar57 = FPToFixed(auVar55._0_8_,0,0,3,0x20);
        pSVar39->stageIdx = (byte)uVar57;
        ResetUISubstage(pSVar39,method_05);
        pNVar28 = pSVar39->pageNavImg;
        if (pNVar28 != (NavigationMenuUI *)0x0) {
          pUVar33 = pSVar39->selectStagePageImg;
          pUVar13 = (UIImage *)(uint)pSVar39->stageIdx;
          if ((UIImage *)pNVar28->m_Id <= pUVar13) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar35 = (void *)(&(pNVar28->m_Rect).m_XMin)[(int)pUVar13];
          if (pvVar35 != (void *)0x0) {
            UVar44 = UIImage::get_Rect((UIImage *)(puVar43 + -0x60),pvVar35);
            pNVar28 = (NavigationMenuUI *)0x0;
            if (pUVar33 != (UIImage *)0x0) {
              *(undefined4 *)(puVar43 + -0x78) = *(undefined4 *)(puVar43 + -0x54);
              *(undefined4 *)(puVar43 + -0x74) = 0;
              UIImage::set_Rect(pUVar33,UVar44,*(void **)(puVar43 + -0x60));
              ResetBGStage(pSVar39,method_06);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar33 = (UIImage *)(uint)pSVar39->stageIdx;
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar26;
    }
    if ((int)pUVar33 < *(int *)(*(int *)(iVar14 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar28 = (NavigationMenuUI *)puVar26;
      if (((pGVar11 == (GameApp *)0x0) ||
          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
         (piVar20 = UserState::GetStageState(pUVar12,(void *)0x0), piVar20 == (int *)0x0))
      goto LAB_00209bda;
      pUVar13 = (UIImage *)(uint)pSVar39->subStageIdx;
      if (*(char *)((int)piVar20 +
                   (int)((int)&pUVar13->klass + *(int *)(piVar20[2] + 8) * (uint)pSVar39->stageIdx)
                   * *(int *)(*piVar20 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar33 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar33,(System_String *)**(undefined4 **)(*(int *)pNVar28 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar12,pSVar39->stageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar12,pSVar39->subStageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar11,(void *)0x0);
LAB_0020999a:
    uVar58 = (ulonglong)CONCAT14(pSVar39->stageIdx,pSVar39);
    auVar54._0_8_ = *(undefined8 *)(puVar43 + -0x48);
    pNVar18 = *(NavigationMenuUI **)(puVar43 + -0x40);
    pNVar34 = *(NavigationMenuUI **)(puVar43 + -0x3c);
    pcVar31 = *(char **)(puVar43 + -0x38);
    pUVar13 = *(UIImage **)(puVar43 + -0x34);
    pSVar39 = *(StageChoiseUI **)(puVar43 + -0x30);
    puVar40 = *(undefined1 **)(puVar43 + -0x2c);
    uVar7 = *(undefined4 *)(puVar43 + -0x28);
    puVar43 = puVar43 + -0x24;
  } while( true );
}



// void StageChoiseUI__ResetUIStage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204330

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetUIStage(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UnitUI *pUVar9;
  int iVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  int *piVar13;
  UISliderStage *extraout_r0;
  UISliderStage_UIStageIcon *extraout_r0_00;
  undefined4 extraout_r0_01;
  UIButtonBase *pUVar14;
  NavigationBarUI *pNVar15;
  UIControl *pUVar16;
  int iVar17;
  UIStateManager *pUVar18;
  UIManager *pUVar19;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  undefined *puVar20;
  int iVar21;
  void *method_00;
  void *method_01;
  undefined4 *extraout_r2;
  UIImage *extraout_r2_00;
  undefined4 extraout_r3;
  UISliderStage *pUVar22;
  UISliderStage *pUVar23;
  UIImage *pUVar24;
  UIClickButton *pUVar25;
  char *pcVar26;
  void *pvVar27;
  void *pvVar28;
  UIImage *pUVar29;
  NavigationMenuUI *pNVar30;
  UnitUI *unaff_r6;
  uint uVar31;
  char *pcVar32;
  UIImage *pUVar33;
  StageChoiseUI *pSVar34;
  undefined1 *puVar35;
  StageChoiseUI *unaff_r8;
  UISliderStage *pUVar36;
  UISliderStage_UIStageIcon *unaff_r10;
  UISliderStage *unaff_r11;
  UISliderStage *pUVar37;
  undefined4 *puVar38;
  undefined1 *puVar39;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar45;
  undefined1 auVar41 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar44 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  UnityEngine_Color __this_02;
  float left;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r;
  float top;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar46;
  float g;
  float width;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar47;
  float b;
  float height;
  float a;
  undefined8 unaff_d8;
  undefined8 uVar48;
  ulonglong uVar49;
  UnityEngine_Rect rct;
  undefined1 auStackY_268 [128];
  undefined1 auStack_1a0 [8];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [8];
  void *apvStack_178 [3];
  UISliderStage *pUStack_16c;
  int *piStack_120;
  void *apvStack_114 [4];
  UnitUI UStack_104;
  UISliderStage *pUStack_ec;
  UISliderStage *pUStack_e8;
  UISliderStage *pUStack_e4;
  UnitUI *pUStack_e0;
  undefined1 *puStack_dc;
  UISpriteX *pUStack_d8;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  UnitUI UStack_68;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  
  puVar35 = auStack_88 + 0x80;
  pUVar23 = (UISliderStage *)&cRam0141e5e0;
  if (cRam0141e5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5e0 = '\x01';
  }
  uStack_48 = 0;
  uStack_40 = 0;
  UStack_68.vModule = (void *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  uStack_50 = 0;
  pUVar22 = (UISliderStage *)__this;
  if (__this->swapStage != (UISliderStage *)0x0) {
    UISliderStage::Clear(__this->swapStage,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar23 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar23 != (UISliderStage *)0x0) {
      if ((uint)pUVar23->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar20 = PTR_DAT_0127cb14;
      pUVar9 = (UnitUI *)(pUVar23->m_Rect).m_Height;
      unaff_r8 = (StageChoiseUI *)0x0;
      while( true ) {
        unaff_r6 = (UnitUI *)0x0;
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x58) <= (int)unaff_r8) break;
        unaff_r10 = (UISliderStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor(unaff_r10,(void *)0x0);
        pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pUVar23,(void *)0x0);
        if (unaff_r10 != (UISliderStage_UIStageIcon *)0x0) {
          unaff_r10->m_background = (UIClickButton *)pUVar23;
        }
        if (unaff_r10 == (UISliderStage_UIStageIcon *)0x0 || pUVar23 == (UISliderStage *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject((UIButtonBase *)pUVar23,0,pUVar9,8,(int)unaff_r8,(void *)0x0);
        pUVar23 = (UISliderStage *)0x0;
        unaff_r6 = pUVar9;
        if ((unaff_r10->m_background == (UIClickButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->m_background,1,pUVar9,8,(int)unaff_r8,(void *)0x0)
           , pUVar9 == (UnitUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (UISliderStage *)unaff_r10->m_background;
        UVar40 = UnitUI::GetModulePositionRect(&UStack_68,(int)pUVar9,0,0,(void *)0x2);
        if (unaff_r11 == (UISliderStage *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar40,UStack_68.klass);
        pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
        unaff_r10->m_Lock = (UIImage *)pUVar23;
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        unaff_r6 = (UnitUI *)0x0;
        if ((int)unaff_r8 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar13 +
                       *(int *)(*piVar13 + 0x80) * (int)unaff_r8 * *(int *)(piVar13[2] + 8) + 0x10)
              == '\0') {
            if (unaff_r10->m_Lock == (UIImage *)0x0) goto LAB_0020883a;
            UIImage::AddObject(unaff_r10->m_Lock,pUVar9,0,0x1c,(void *)0x0);
            pUVar24 = unaff_r10->m_Lock;
            pUVar23 = (UISliderStage *)0x0;
            if (pUVar24 == (UIImage *)0x0) goto LAB_0020883a;
            UVar40 = UIImage::GetObjectRect((UIImage *)(auStack_88 + 0x10),pUVar24);
            UIImage::set_Rect(pUVar24,UVar40,(void *)auStack_88._16_4_);
            unaff_r10->m_bLock = true;
          }
        }
        pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
        unaff_r10->m_level = (UIImage *)pUVar23;
        unaff_r10->m_bLevel = false;
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) <= (int)unaff_r8) {
          unaff_r10->m_bLevel = true;
          pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar24,(void *)0x0);
          unaff_r10->m_level = pUVar24;
          pUVar23 = (UISliderStage *)0x0;
          if (pUVar24 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar24,pUVar9,0,0x1f,(void *)0x0);
          pUVar23 = (UISliderStage *)unaff_r10->m_level;
          if (pUVar23 == (UISliderStage *)0x0) goto LAB_0020883a;
          UVar40 = UIImage::GetObjectRect((UIImage *)auStack_88,pUVar23);
          UIImage::set_Rect((UIImage *)pUVar23,UVar40,(void *)auStack_88._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
        if (unaff_r10->m_background == (UIClickButton *)0x0) goto LAB_0020883a;
        UVar40 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_a8 + 0x10),unaff_r10->m_background);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar40,(void *)auStack_a8._16_4_);
        pUVar23 = (UISliderStage *)&pvStack_38;
        pUVar25 = unaff_r10->m_background;
        func_0x00e97d5c(pUVar23,0xf,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38,pUVar25);
        pUVar24 = unaff_r10->m_Lock;
        func_0x00e97d5c(pUVar23,0xf,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38,pUVar24);
        pUVar24 = unaff_r10->m_level;
        func_0x00e97d5c(pUVar23,0xf,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38,pUVar24);
        func_0x00e97d5c(pUVar23,0xe,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38);
        unaff_r11 = pUVar23;
        if (__this->swapStage == (UISliderStage *)0x0) goto LAB_0020883a;
        func_0x00e97d5c(pUVar23,0x11);
        (*(code *)*uStack_34)(pvStack_38,unaff_r10);
        unaff_r8 = (StageChoiseUI *)((int)&unaff_r8->klass + 1);
      }
      unaff_r8 = __this;
      if (pUVar9 != (UnitUI *)0x0) {
        unaff_r11 = (UISliderStage *)0x0;
        UVar40 = UnitUI::GetModulePositionRect((UnitUI *)auStack_a8,(int)pUVar9,0,0,(void *)0x2);
        uStack_48 = auStack_a8._0_8_;
        uStack_40 = auStack_a8._8_8_;
        UVar40.m_XMin = UnityEngine.Rect::get_y(UVar40,&uStack_48);
        pUVar22 = (UISliderStage *)PTR_DAT_0127ccd8;
        UVar40.m_YMin = (float)extraout_var._0_4_;
        UVar40.m_Width = (float)extraout_var._4_4_;
        UVar40.m_Height = (float)extraout_var._8_4_;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          UVar40.m_XMin = (float)func_0x00e97f1c();
          UVar40.m_YMin = (float)extraout_var_00._0_4_;
          UVar40.m_Width = (float)extraout_var_00._4_4_;
          UVar40.m_Height = (float)extraout_var_00._8_4_;
          iVar10 = *(int *)pUVar22;
        }
        unaff_r6 = *(UnitUI **)(*(int *)(iVar10 + 0x50) + 8);
        __this_01.m_XMin = UnityEngine.Rect::get_height(UVar40,&uStack_48);
        __this_01.m_YMin = (float)extraout_var_01._0_4_;
        __this_01.m_Width = (float)extraout_var_01._4_4_;
        __this_01.m_Height = (float)extraout_var_01._8_4_;
        UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&UStack_68.vModule);
        pUVar23 = extraout_r0;
        unaff_r10 = extraout_r0_00;
        if (__this->swapStage != (UISliderStage *)0x0) {
          pUVar22 = uStack_50._4_4_;
          UISliderStage::SetClipRect(__this->swapStage,__this_01,UStack_68.vModule);
          UnityEngine.Rect::get_width(__this_01,&uStack_48);
          pUVar23 = __this->swapStage;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc2f00000);
          uVar7 = extraout_s4;
          uVar46 = extraout_s5;
          uVar47 = extraout_s6;
          uVar45 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar7 = extraout_s4_00;
            uVar46 = extraout_s5_00;
            uVar47 = extraout_s6_00;
            uVar45 = extraout_s3_00;
          }
          if (pUVar23 != (UISliderStage *)0x0) {
            auVar41._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2);
            auVar41._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar41._12_4_ = uVar45;
            unaff_r6 = (UnitUI *)uStack_50;
            uVar48 = FixedToFP(auVar41._8_8_,0,0,0,0x20);
            pUVar22 = uStack_50._4_4_;
            uVar48 = FloatVectorMult(auVar41._0_8_,uVar48,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar48 >> 0x20);
            rct.m_YMin = (float)uVar7;
            rct.m_Height = (float)uVar47;
            rct.m_Width = (float)uVar46;
            UISliderStage::SetScroller
                      (pUVar23,(float)auVar41._0_8_,(float)((ulonglong)auVar41._0_8_ >> 0x20),
                       (float)uVar48,rct,(void *)0x0);
            if (__this->swapStage != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(__this->swapStage,(uint)__this->stageIdx,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar48 = func_0x00e899f0();
  pUVar36 = (UISliderStage *)uVar48;
  *extraout_r2 = pUVar22;
  extraout_r2[1] = pUVar23;
  extraout_r2[2] = unaff_r6;
  extraout_r2[3] = puVar35;
  pUStack_d8 = (UISpriteX *)0x20883f;
  pcVar26 = &cRam0141e5e4;
  UStack_104.vModule = unaff_r8;
  UStack_104.sDibInfo = unaff_r10;
  pUStack_ec = unaff_r11;
  pUStack_e8 = pUVar22;
  pUStack_e4 = pUVar23;
  pUStack_e0 = unaff_r6;
  puStack_dc = puVar35;
  if (cRam0141e5e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar48 >> 0x20),extraout_r2 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    cRam0141e5e4 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pcVar26 = pRVar8->vUI;
  }
  pUVar23 = pUVar36;
  if (pRVar8 != (Res2DManager *)0x0 && pcVar26 != (char *)0x0) {
    if (*(uint *)(pcVar26 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127cb44;
    pUVar37 = *(UISliderStage **)(pcVar26 + 0x1c);
    bVar5 = *(byte *)&pUVar36->m_UIHandler;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar20;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
    pUVar22 = (UISliderStage *)puVar20;
    unaff_r11 = pUVar37;
    if ((int)(uint)bVar5 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
      if (pvVar27 != (void *)0x0) {
        uVar31 = 0;
        piStack_120 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pUVar22 = (UISliderStage *)puVar20;
          unaff_r11 = pUVar37;
          if (*(int *)((int)pvVar27 + 0xc) <= (int)uVar31) goto LAB_00208cb0;
          pUVar23 = pUVar36;
          if (pUVar37 == (UISliderStage *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_104,(int)pUVar37,0,0,(void *)(uVar31 + 0xc));
          unaff_r11 = UStack_104.monitor;
          pvVar27 = UStack_104.klass;
          uVar7 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar7);
          value.m_XMin = (float)func_0x00e860a0(uVar7,2);
          value.m_YMin = (float)extraout_var_02._0_4_;
          value.m_Width = (float)extraout_var_02._4_4_;
          value.m_Height = (float)extraout_var_02._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_03._0_4_;
            value.m_Width = (float)extraout_var_03._4_4_;
            value.m_Height = (float)extraout_var_03._8_4_;
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 == (GameApp *)0x0) ||
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
          break;
          bVar5 = UserState::GetStageState
                            (pUVar12,(uint)*(byte *)&pUVar36->m_UIHandler,uVar31,(void *)0x0);
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_04._0_4_;
            value.m_Width = (float)extraout_var_04._4_4_;
            value.m_Height = (float)extraout_var_04._8_4_;
          }
          pvVar28 = (void *)(pUVar36->m_Rect).m_Height;
          if (pvVar28 == (void *)0x0) break;
          if (uVar31 == *(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar28 + 0xc) <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_05._0_4_;
              value.m_Width = (float)extraout_var_05._4_4_;
              value.m_Height = (float)extraout_var_05._8_4_;
            }
            pUVar14 = *(UIButtonBase **)((int)pvVar28 + uVar31 * 4 + 0x10);
            if (pUVar14 == (UIButtonBase *)0x0) break;
            iVar10 = uVar31 + 1;
            UIButtonBase::SetTexture(pUVar14,0,(UnitUI *)pUVar37,iVar10,1,(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_06._0_4_;
              value.m_Width = (float)extraout_var_06._4_4_;
              value.m_Height = (float)extraout_var_06._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,1,(UnitUI *)pUVar37,iVar10,0,(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_07._0_4_;
              value.m_Width = (float)extraout_var_07._4_4_;
              value.m_Height = (float)extraout_var_07._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,2,(UnitUI *)pUVar37,iVar10,2,(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_08._0_4_;
              value.m_Width = (float)extraout_var_08._4_4_;
              value.m_Height = (float)extraout_var_08._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar15,value,pvVar27);
          }
          else {
            if (*(uint *)((int)pvVar28 + 0xc) <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_09._0_4_;
              value.m_Width = (float)extraout_var_09._4_4_;
              value.m_Height = (float)extraout_var_09._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_10._0_4_;
              value.m_Width = (float)extraout_var_10._4_4_;
              value.m_Height = (float)extraout_var_10._8_4_;
            }
            pUVar14 = *(UIButtonBase **)((int)pvVar28 + uVar31 * 4 + 0x10);
            pUVar23 = pUVar37;
            if (pUVar14 == (UIButtonBase *)0x0) break;
            unaff_r11 = (UISliderStage *)(uVar31 + 1);
            UIButtonBase::SetTexture
                      (pUVar14,0,(UnitUI *)pUVar37,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_11._0_4_;
              value.m_Width = (float)extraout_var_11._4_4_;
              value.m_Height = (float)extraout_var_11._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,1,(UnitUI *)pUVar37,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_12._0_4_;
              value.m_Width = (float)extraout_var_12._4_4_;
              value.m_Height = (float)extraout_var_12._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,2,(UnitUI *)pUVar37,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_13._0_4_;
              value.m_Width = (float)extraout_var_13._4_4_;
              value.m_Height = (float)extraout_var_13._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            unaff_r11 = pUVar37;
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar15,value,pvVar27);
          }
          pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
          pUVar22 = pUVar36;
          unaff_r11 = pUVar37;
          if (pvVar27 == (void *)0x0) break;
          if (bVar5 == 1) {
            if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = *(UIControl **)((int)pvVar27 + uVar31 * 4 + 0x10);
            if (pUVar16 == (UIControl *)0x0) break;
            bVar6 = true;
          }
          else {
            if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = *(UIControl **)((int)pvVar27 + uVar31 * 4 + 0x10);
            if (pUVar16 == (UIControl *)0x0) break;
            bVar6 = false;
          }
          UIControl::set_Enable(pUVar16,bVar6,(void *)0x0);
          pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
          if (pUVar22 == (UISliderStage *)0x0) break;
          if ((uint)pUVar22->m_Id <= uVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
          if (pNVar15 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar15,true,(void *)0x0);
          pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
          uVar31 = uVar31 + 1;
          pUVar22 = (UISliderStage *)puVar20;
          pUVar23 = pUVar36;
          if (pvVar27 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar27 != (void *)0x0) {
      uVar31 = 0;
      do {
        if ((int)*(uint *)((int)pvVar27 + 0xc) <= (int)uVar31) {
          if (*(UIImage **)&pUVar36->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pUVar36->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = *(UIControl **)((int)pvVar27 + uVar31 * 4 + 0x10);
        if (pUVar16 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar16,false,(void *)0x0);
        pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
        uVar31 = uVar31 + 1;
      } while (pvVar27 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pUVar36 = pUVar23;
LAB_00208cb0:
    pvVar27 = pUVar22->klass;
    pUVar37 = (UISliderStage *)(uint)*(byte *)((int)&pUVar36->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar27 + 0xad) & 1) == 0) || (*(int *)((int)pvVar27 + 0x60) != 0)) {
      pUVar23 = pUVar37;
    }
    else {
      func_0x00e97f1c();
      pvVar27 = pUVar22->klass;
      pUVar23 = (UISliderStage *)(uint)*(byte *)((int)&pUVar36->m_UIHandler + 1);
    }
    pUVar24 = *(UIImage **)&pUVar36->m_Visible;
    pUVar22 = pUVar36;
    if (pUVar37 == (UISliderStage *)(*(int *)(*(int *)((int)pvVar27 + 0x50) + 0x54) + -1)) {
      if (pUVar24 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar24,(UnitUI *)unaff_r11,(int)((int)&pUVar23->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) && (*(int *)(*piStack_120 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar24 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar24,(UnitUI *)unaff_r11,(int)((int)&pUVar23->klass + 1),
                          *(void **)(*(int *)(*piStack_120 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
    if (pvVar27 == (void *)0x0) goto LAB_00208cac;
    pUVar24 = *(UIImage **)&pUVar36->m_Visible;
    pUVar22 = (UISliderStage *)(uint)*(byte *)((int)&pUVar36->m_UIHandler + 1);
    if (*(UISliderStage **)((int)pvVar27 + 0xc) <= pUVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar27 = *(void **)((int)pvVar27 + (int)pUVar22 * 4 + 0x10);
    if (pvVar27 == (void *)0x0) goto LAB_00208cac;
    UVar40 = UIClickButton::get_Rect((UIClickButton *)apvStack_114,pvVar27);
    unaff_r11 = (UISliderStage *)0x0;
  } while (pUVar24 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar24,UVar40,apvStack_114[0]);
  if (*(UIImage **)&pUVar36->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pUVar36->m_Visible,true,(void *)0x0);
    return;
  }
  iVar10 = func_0x00e899f0();
  pUVar24 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5dc = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pUVar24 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pUVar24 != (UIImage *)0x0) {
    if ((uint)pUVar24->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar10 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar10 + 0x34),(UnitUI *)(pUVar24->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar10 + 0x38),(void *)0x0);
      pUVar29 = *(UIImage **)(iVar10 + 0x34);
      pUVar24 = (UIImage *)0x0;
      if (pUVar29 != (UIImage *)0x0) {
        UVar40 = UIImage::GetObjectRect((UIImage *)apvStack_178,pUVar29);
        UIImage::set_Rect(pUVar29,UVar40,apvStack_178[0]);
        puVar20 = PTR_DAT_0127ccd8;
        auVar44 = UVar40._4_12_;
        pUVar24 = *(UIImage **)(iVar10 + 0x34);
        iVar17 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar20;
          auVar44 = extraout_var_14;
        }
        auVar42._0_4_ = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 8);
        auVar42._4_12_ = auVar44;
        auVar43._12_4_ = auVar44._8_4_;
        auVar43._0_8_ = auVar42._0_8_;
        auVar43._8_4_ = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0xc);
        __this_02._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar43._0_8_,0x3fc000003fc00000,2,0x20);
        __this_02._8_8_ = FloatVectorMult(auVar43._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_02._0_8_,(float)__this_02._8_8_,
                   (float)((ulonglong)__this_02._8_8_ >> 0x20),auStack_180);
        pUVar23 = pUStack_16c;
        if (pUVar24 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar24,__this_02._0_8_,(void *)0x0);
          pUVar23 = (UISliderStage *)0x3e99999a;
          pUVar29 = *(UIImage **)(iVar10 + 0x34);
          UnityEngine.Color::_ctor(__this_02,r,g,b,a,auStack_190);
          if (pUVar29 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar29,__this_02,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar48 = func_0x00e899f0();
  puVar20 = (undefined *)((ulonglong)uVar48 >> 0x20);
  pSVar34 = (StageChoiseUI *)uVar48;
  puVar35 = auStack_1a0;
  puVar39 = auStackY_268 + 0x80;
  pcVar26 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar20 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar34->state != 2) {
    if (pSVar34->state == 0) {
      Create(pSVar34,puVar20);
      pSVar34->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar27 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar27 != (void *)0x0) {
    puVar38 = (undefined4 *)((int)pvVar27 + 0x2c);
    for (pUVar36 = (UISliderStage *)0x0; (int)pUVar36 < (int)*(UISliderStage **)((int)pvVar27 + 0xc)
        ; pUVar36 = (UISliderStage *)((int)&pUVar36->klass + 1)) {
      if (*(UISliderStage **)((int)pvVar27 + 0xc) <= pUVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar34->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar44 = *(undefined1 (*) [12])(puVar38 + -7);
      uVar7 = *puVar38;
      pUVar23 = *(UISliderStage **)*(undefined1 (*) [16])(puVar38 + -4);
      pcVar26 = (char *)puVar38[-3];
      pUVar24 = (UIImage *)puVar38[-2];
      auVar41 = *(undefined1 (*) [16])(puVar38 + -4);
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar34->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar18 = pSVar34->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 == (UIStateManager *)0x0 || pUVar19 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar7;
        touch._12_16_ = auVar41;
        touch._0_12_ = auVar44;
        UIManager::HandleInput(pUVar19,touch,(void *)0x0);
      }
      puVar38 = puVar38 + 8;
    }
    if (pSVar34->swapStage != (UISliderStage *)0x0) {
      bVar6 = UISliderStage::GetScrollerState(pSVar34->swapStage,(void *)0x0);
      puVar20 = PTR_DAT_0127cb44;
      if (bVar6) {
        pUVar24 = pSVar34->subStageBtn;
        if (pUVar24 != (UIImage *)0x0) {
          pcVar26 = (char *)0x0;
          do {
            if (pUVar24->m_Id <= (int)pcVar26) {
              pUVar29 = pSVar34->selectSubStageImg;
              if (pUVar29 != (UIImage *)0x0) {
LAB_002090c4:
                bVar6 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar29,bVar6,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar24->m_Id <= pcVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = (UIControl *)(&(pUVar24->m_Rect).m_XMin)[(int)pcVar26];
            if (pUVar16 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar16,false,(void *)0x0);
            pUVar24 = pSVar34->subStageBtn;
            pcVar26 = pcVar26 + 1;
          } while (pUVar24 != (UIImage *)0x0);
        }
      }
      else {
        pcVar26 = (char *)(uint)pSVar34->stageIdx;
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar20;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) <= (int)pcVar26) {
          return;
        }
        pUVar24 = pSVar34->subStageBtn;
        if (pUVar24 != (UIImage *)0x0) {
          pcVar26 = (char *)0x0;
          do {
            if (pUVar24->m_Id <= (int)pcVar26) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                piVar13 = UserState::GetStageState(pUVar12,(void *)0x0);
                pUVar29 = (UIImage *)0x0;
                if (piVar13 != (int *)0x0) {
                  pUVar29 = pSVar34->selectSubStageImg;
                }
                if (piVar13 != (int *)0x0 && pUVar29 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar13 +
                               ((uint)pSVar34->stageIdx * *(int *)(piVar13[2] + 8) +
                               (uint)pSVar34->subStageIdx) * *(int *)(*piVar13 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar6 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar24->m_Id <= pcVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = (UIControl *)(&(pUVar24->m_Rect).m_XMin)[(int)pcVar26];
            if (pUVar16 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar16,true,(void *)0x0);
            pUVar24 = pSVar34->subStageBtn;
            pcVar26 = pcVar26 + 1;
          } while (pUVar24 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar7 = 0x209145;
  uVar49 = func_0x00e899f0();
  do {
    iVar10 = (int)(uVar49 >> 0x20);
    uVar31 = (uint)uVar49;
    *(undefined4 *)(puVar39 + -4) = uVar7;
    *(undefined1 **)(puVar39 + -8) = puVar35;
    *(StageChoiseUI **)(puVar39 + -0xc) = pSVar34;
    *(UIImage **)(puVar39 + -0x10) = pUVar24;
    *(char **)(puVar39 + -0x14) = pcVar26;
    *(UISliderStage **)(puVar39 + -0x18) = pUVar36;
    pcVar32 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd);
      pcVar26 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
      uVar7 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar7;
    }
    if (*(int *)(uVar31 + 8) != 0) {
      func_0x00e97d5c(puVar39 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar39 + -0x1c))(*(undefined4 *)(puVar39 + -0x20));
      pcVar32 = PTR_DAT_0127cb44;
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)pcVar32;
      }
      iVar21 = *(int *)(iVar17 + 0x50);
      if (iVar10 < *(int *)(iVar21 + 0x50)) {
        uVar31 = (uint)*(byte *)(uVar31 + 0x39);
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)(*(int *)pcVar32 + 0x50);
        }
        iVar17 = *(int *)PTR_DAT_0127cb14;
        if (uVar31 == *(int *)(iVar21 + 0x54) - 1U) {
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar17 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar17,(void *)0x0);
            iVar17 = *(int *)pcVar32;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pcVar32;
            }
            iVar21 = *(int *)(*(int *)(iVar17 + 0x50) + 0x50);
            if (iVar21 == iVar10) {
              iVar17 = 3;
            }
            else {
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)pcVar32;
                iVar21 = *(int *)(*(int *)(iVar17 + 0x50) + 0x50);
              }
              if (iVar21 + 1 == iVar10) {
                iVar17 = 5;
              }
              else {
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)pcVar32;
                  iVar21 = *(int *)(*(int *)(iVar17 + 0x50) + 0x50);
                }
                if (iVar21 + 2 == iVar10) {
                  iVar17 = 4;
                }
                else {
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar21 = *(int *)(*(int *)(*(int *)pcVar32 + 0x50) + 0x50);
                  }
                  iVar17 = iVar10 + 1;
                  if (iVar21 + 3 == iVar10) {
                    iVar17 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar6) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar39 + -0x24) = iVar17;
            pvVar27 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar39 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar27,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar17 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar17 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar48 = func_0x00e899f0();
    pNVar30 = (NavigationMenuUI *)((ulonglong)uVar48 >> 0x20);
    pSVar34 = (StageChoiseUI *)uVar48;
    *(undefined4 *)(puVar39 + -0x28) = 0x209425;
    *(undefined1 **)(puVar39 + -0x2c) = puVar39 + -8;
    *(char **)(puVar39 + -0x30) = pcVar32;
    *(uint *)(puVar39 + -0x34) = uVar31;
    *(char **)(puVar39 + -0x38) = pcVar26;
    *(UISliderStage **)(puVar39 + -0x3c) = pUVar23;
    *(int *)(puVar39 + -0x40) = iVar10;
    *(undefined8 *)(puVar39 + -0x48) = unaff_d8;
    pUVar24 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar20 = PTR_DAT_0127cb44;
    if (pNVar30 == (NavigationMenuUI *)pSVar34->navigationBar) {
      pUVar29 = (UIImage *)pSVar34->stateMgr;
      iVar10 = func_0x001ce94c(pUVar29,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar30 = (NavigationMenuUI *)puVar1;
      if (iVar10 != 0) {
        uVar7 = func_0x001ce94c(pUVar29,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar39 + -0x50,7,uVar7);
        (*(code *)**(undefined4 **)(puVar39 + -0x4c))(*(undefined4 *)(puVar39 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar30 == pSVar34->navigationMenu) {
      pUVar29 = extraout_r2_00;
      switch(extraout_r2_00) {
      case (UIImage *)0x0:
        pUVar18 = pSVar34->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          bVar6 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar18 = pSVar34->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          bVar6 = true;
code_r0x00209ab4:
          pUVar19->m_Enable = bVar6;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 4;
        break;
      case (UIImage *)0x3:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 3;
        break;
      case (UIImage *)0x4:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 8;
        break;
      case (UIImage *)0x5:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar18,iVar10,false,false,(bool)puVar39[-0x78],*(void **)(puVar39 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar30 != (NavigationMenuUI *)pSVar34->swapStage) {
      if (pNVar30 == (NavigationMenuUI *)pSVar34->confirmBtn) {
        pUVar29 = (UIImage *)(uint)pSVar34->stageIdx;
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar20;
        }
        if ((int)pUVar29 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar30 = (NavigationMenuUI *)puVar20;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
          goto LAB_00209bda;
          pUVar24 = (UIImage *)(uint)pSVar34->subStageIdx;
          if (*(char *)((int)piVar13 +
                       (int)((int)&pUVar24->klass +
                            *(int *)(piVar13[2] + 8) * (uint)pSVar34->stageIdx) *
                       *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar29 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar29,
                     (System_String *)**(undefined4 **)(*(int *)pNVar30 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar34->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar34->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar27 = pSVar34->subStageBtn;
      pUVar29 = (UIImage *)0x0;
      if (pvVar27 == (void *)0x0) goto LAB_00209bda;
      pUVar33 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar27 + 0xc) <= (int)pUVar33) {
          return;
        }
        if (*(UIImage **)((int)pvVar27 + 0xc) <= pUVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar20 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar27 + (int)pUVar33 * 4 + 0x10) == pNVar30) break;
        pvVar27 = pSVar34->subStageBtn;
        pUVar33 = (UIImage *)((int)&pUVar33->klass + 1);
        if (pvVar27 == (void *)0x0) {
          pUVar29 = (UIImage *)0x0;
          pUVar24 = pUVar33;
          goto LAB_00209bda;
        }
      }
      pUVar29 = (UIImage *)(uint)pSVar34->stageIdx;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar20;
      }
      pNVar30 = (NavigationMenuUI *)puVar20;
      pUVar24 = pUVar33;
      if ((int)pUVar29 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
           (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar13 +
                     (int)pUVar33 * *(int *)(*piVar13 + 0x80) +
                     *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) * (uint)pSVar34->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar34->subStageIdx == pUVar33) {
        pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar29 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar29,
                     (System_String *)**(undefined4 **)(*(int *)pNVar30 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar34->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar34->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        pUVar29 = pRVar8->vUI;
      }
      if (pRVar8 == (Res2DManager *)0x0 || pUVar29 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar29->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = (UnitUI *)(pUVar29->m_Rect).m_Height;
      pSVar34->subStageIdx = (byte)pUVar33;
      iVar10 = *(int *)puVar20;
      if (((*(byte *)(iVar10 + 0xad) & 1) == 0) || (*(int *)(iVar10 + 0x60) != 0)) {
        pUVar29 = pUVar33;
      }
      else {
        func_0x00e97f1c();
        pUVar29 = (UIImage *)(uint)pSVar34->subStageIdx;
        iVar10 = *(int *)puVar20;
      }
      pUVar24 = (UIImage *)PTR_DAT_0127eedc;
      pNVar30 = (NavigationMenuUI *)pSVar34->selectSubStageImg;
      if (((uint)pUVar33 & 0xff) == *(int *)(*(int *)(iVar10 + 0x50) + 0x54) - 1U) {
        pUVar24 = pUVar33;
        if (pNVar30 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar30,pUVar9,((uint)pUVar29 & 0xff) + 1,0,
                            *(void **)(puVar39 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar30 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar27 = *(void **)(*(int *)(*(int *)pUVar24 + 0x50) + 0xc);
        *(undefined4 *)(puVar39 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar30,pUVar9,((uint)pUVar29 & 0xff) + 1,pvVar27,
                            *(void **)(puVar39 + -0x78));
      }
      pNVar30 = pSVar34->subStageBtn;
      if (pNVar30 != (NavigationMenuUI *)0x0) {
        pUVar29 = pSVar34->selectSubStageImg;
        pUVar24 = (UIImage *)(uint)pSVar34->subStageIdx;
        if ((UIImage *)pNVar30->m_Id <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar27 = (void *)(&(pNVar30->m_Rect).m_XMin)[(int)pUVar24];
        if (pvVar27 != (void *)0x0) {
          UVar40 = UIClickButton::get_Rect((UIClickButton *)(puVar39 + -0x70),pvVar27);
          pNVar30 = (NavigationMenuUI *)0x0;
          if (pUVar29 != (UIImage *)0x0) {
            *(undefined4 *)(puVar39 + -0x78) = *(undefined4 *)(puVar39 + -100);
            *(undefined4 *)(puVar39 + -0x74) = 0;
            UIImage::set_Rect(pUVar29,UVar40,*(void **)(puVar39 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar48 = func_0x00e899f0();
      pvVar27 = (void *)uVar48;
      *(undefined4 *)(puVar39 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar39 + -0x80) = puVar39 + -0x2c;
      *(UIImage **)(puVar39 + -0x84) = pUVar24;
      *(NavigationMenuUI **)(puVar39 + -0x88) = pNVar30;
      *(UIImage **)(puVar39 + -0x8c) = pUVar29;
      if (cRam0141e5f4 == '\0') {
        uVar7 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar7;
        uVar7 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
        uVar7 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar27 + 0x51) = 0x505;
      uVar7 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar7);
      uVar7 = func_0x00e860a0(uVar7,6);
      *(undefined4 *)((int)pvVar27 + 0x54) = uVar7;
      pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar28,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar27 + 0x84) = pvVar28;
      *(undefined1 *)((int)pvVar27 + 0xa4) = 1;
      System.Object::_ctor(pvVar27,(void *)0x0);
      *(int *)((int)pvVar27 + 8) = (int)((ulonglong)uVar48 >> 0x20);
      *(undefined1 *)((int)pvVar27 + 0x50) = 0;
      return;
    }
    if (extraout_r2_00 != (UIImage *)0x0) {
      if (extraout_r2_00 != (UIImage *)0x1) {
        return;
      }
      pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar29 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar29,
                   *(System_String **)(*(int *)(*(int *)pNVar30 + 0x50) + 0x14),(void *)0x0);
        uVar48 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pSVar34->stageIdx = (byte)uVar48;
        ResetUISubstage(pSVar34,method_00);
        pNVar30 = pSVar34->pageNavImg;
        if (pNVar30 != (NavigationMenuUI *)0x0) {
          pUVar29 = pSVar34->selectStagePageImg;
          pUVar24 = (UIImage *)(uint)pSVar34->stageIdx;
          if ((UIImage *)pNVar30->m_Id <= pUVar24) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar27 = (void *)(&(pNVar30->m_Rect).m_XMin)[(int)pUVar24];
          if (pvVar27 != (void *)0x0) {
            UVar40 = UIImage::get_Rect((UIImage *)(puVar39 + -0x60),pvVar27);
            pNVar30 = (NavigationMenuUI *)0x0;
            if (pUVar29 != (UIImage *)0x0) {
              *(undefined4 *)(puVar39 + -0x78) = *(undefined4 *)(puVar39 + -0x54);
              *(undefined4 *)(puVar39 + -0x74) = 0;
              UIImage::set_Rect(pUVar29,UVar40,*(void **)(puVar39 + -0x60));
              ResetBGStage(pSVar34,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar29 = (UIImage *)(uint)pSVar34->stageIdx;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar20;
    }
    if ((int)pUVar29 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar30 = (NavigationMenuUI *)puVar20;
      if (((pGVar11 == (GameApp *)0x0) ||
          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
         (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
      goto LAB_00209bda;
      pUVar24 = (UIImage *)(uint)pSVar34->subStageIdx;
      if (*(char *)((int)piVar13 +
                   (int)((int)&pUVar24->klass + *(int *)(piVar13[2] + 8) * (uint)pSVar34->stageIdx)
                   * *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar29 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar29,(System_String *)**(undefined4 **)(*(int *)pNVar30 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar12,pSVar34->stageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar12,pSVar34->subStageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar11,(void *)0x0);
LAB_0020999a:
    uVar49 = (ulonglong)CONCAT14(pSVar34->stageIdx,pSVar34);
    unaff_d8 = *(undefined8 *)(puVar39 + -0x48);
    pUVar36 = *(UISliderStage **)(puVar39 + -0x40);
    pUVar23 = *(UISliderStage **)(puVar39 + -0x3c);
    pcVar26 = *(char **)(puVar39 + -0x38);
    pUVar24 = *(UIImage **)(puVar39 + -0x34);
    pSVar34 = *(StageChoiseUI **)(puVar39 + -0x30);
    puVar35 = *(undefined1 **)(puVar39 + -0x2c);
    uVar7 = *(undefined4 *)(puVar39 + -0x28);
    puVar39 = puVar39 + -0x24;
  } while( true );
}



// void StageChoiseUI__ResetUISubstage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204844

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetUISubstage(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  int iVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  UIButtonBase *pUVar11;
  UIControl *pUVar12;
  int iVar13;
  UIStateManager *pUVar14;
  UIManager *pUVar15;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  int *piVar16;
  undefined *puVar17;
  int iVar18;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  undefined4 extraout_r3;
  StageChoiseUI *unaff_r4;
  char *pcVar19;
  void *pvVar20;
  void *pvVar21;
  UIImage *pUVar22;
  UIImage *pUVar23;
  NavigationMenuUI *pNVar24;
  uint uVar25;
  char *pcVar26;
  UIImage *pUVar27;
  undefined1 *puVar28;
  StageChoiseUI *pSVar29;
  UnitUI *ui;
  StageChoiseUI *unaff_r11;
  StageChoiseUI *pSVar30;
  undefined4 *puVar31;
  undefined1 *puVar32;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect UVar33;
  undefined1 auVar36 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Color __this_01;
  float r;
  float g;
  float b;
  float a;
  undefined8 unaff_d8;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 auStackY_194 [128];
  undefined1 auStack_cc [8];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [8];
  void *apvStack_a4 [3];
  StageChoiseUI *pSStack_98;
  int *piStack_4c;
  void *apvStack_40 [4];
  void *pvStack_30;
  StageChoiseUI *pSStack_2c;
  
  pcVar19 = &cRam0141e5e4;
  if (cRam0141e5e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar6;
    cRam0141e5e4 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pcVar19 = pRVar7->vUI;
  }
  pSVar29 = __this;
  if (pRVar7 != (Res2DManager *)0x0 && pcVar19 != (char *)0x0) {
    if (*(uint *)(pcVar19 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar17 = PTR_DAT_0127cb44;
    pSVar30 = *(StageChoiseUI **)(pcVar19 + 0x1c);
    bVar4 = __this->stageIdx;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar17;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar20 = __this->subStageBtn;
    unaff_r11 = pSVar30;
    unaff_r4 = (StageChoiseUI *)puVar17;
    if ((int)(uint)bVar4 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
      if (pvVar20 != (void *)0x0) {
        uVar25 = 0;
        piStack_4c = (int *)PTR_DAT_0127eedc;
        while( true ) {
          unaff_r4 = (StageChoiseUI *)puVar17;
          unaff_r11 = pSVar30;
          if (*(int *)((int)pvVar20 + 0xc) <= (int)uVar25) goto LAB_00208cb0;
          pSVar29 = __this;
          if (pSVar30 == (StageChoiseUI *)0x0) break;
          UnitUI::GetModulePositionRect
                    ((UnitUI *)&pvStack_30,(int)pSVar30,0,0,(void *)(uVar25 + 0xc));
          unaff_r11 = pSStack_2c;
          pvVar20 = pvStack_30;
          uVar6 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar6);
          UVar33.m_XMin = (float)func_0x00e860a0(uVar6,2);
          UVar33.m_YMin = (float)extraout_var._0_4_;
          UVar33.m_Width = (float)extraout_var._4_4_;
          UVar33.m_Height = (float)extraout_var._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            UVar33.m_XMin = (float)func_0x00e97f1c();
            UVar33.m_YMin = (float)extraout_var_00._0_4_;
            UVar33.m_Width = (float)extraout_var_00._4_4_;
            UVar33.m_Height = (float)extraout_var_00._8_4_;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
          break;
          bVar4 = UserState::GetStageState(pUVar10,(uint)__this->stageIdx,uVar25,(void *)0x0);
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            UVar33.m_XMin = (float)func_0x00e97f1c();
            UVar33.m_YMin = (float)extraout_var_01._0_4_;
            UVar33.m_Width = (float)extraout_var_01._4_4_;
            UVar33.m_Height = (float)extraout_var_01._8_4_;
          }
          pvVar21 = __this->subStageBtn;
          if (pvVar21 == (void *)0x0) break;
          if (uVar25 == *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar21 + 0xc) <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_02._0_4_;
              UVar33.m_Width = (float)extraout_var_02._4_4_;
              UVar33.m_Height = (float)extraout_var_02._8_4_;
            }
            pUVar11 = *(UIButtonBase **)((int)pvVar21 + uVar25 * 4 + 0x10);
            if (pUVar11 == (UIButtonBase *)0x0) break;
            iVar8 = uVar25 + 1;
            UIButtonBase::SetTexture(pUVar11,0,(UnitUI *)pSVar30,iVar8,1,(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_03._0_4_;
              UVar33.m_Width = (float)extraout_var_03._4_4_;
              UVar33.m_Height = (float)extraout_var_03._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],1,(UnitUI *)pSVar30,iVar8,
                       0,(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_04._0_4_;
              UVar33.m_Width = (float)extraout_var_04._4_4_;
              UVar33.m_Height = (float)extraout_var_04._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],2,(UnitUI *)pSVar30,iVar8,
                       2,(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_05._0_4_;
              UVar33.m_Width = (float)extraout_var_05._4_4_;
              UVar33.m_Height = (float)extraout_var_05._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect
                      ((UIClickButton *)(&unaff_r4->navigationBar)[uVar25],UVar33,pvVar20);
          }
          else {
            if (*(uint *)((int)pvVar21 + 0xc) <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_06._0_4_;
              UVar33.m_Width = (float)extraout_var_06._4_4_;
              UVar33.m_Height = (float)extraout_var_06._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              UVar33.m_XMin = (float)func_0x00e97f1c();
              UVar33.m_YMin = (float)extraout_var_07._0_4_;
              UVar33.m_Width = (float)extraout_var_07._4_4_;
              UVar33.m_Height = (float)extraout_var_07._8_4_;
            }
            pUVar11 = *(UIButtonBase **)((int)pvVar21 + uVar25 * 4 + 0x10);
            pSVar29 = pSVar30;
            if (pUVar11 == (UIButtonBase *)0x0) break;
            unaff_r11 = (StageChoiseUI *)(uVar25 + 1);
            UIButtonBase::SetTexture
                      (pUVar11,0,(UnitUI *)pSVar30,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_08._0_4_;
              UVar33.m_Width = (float)extraout_var_08._4_4_;
              UVar33.m_Height = (float)extraout_var_08._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],1,(UnitUI *)pSVar30,
                       (int)unaff_r11,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0)
            ;
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_09._0_4_;
              UVar33.m_Width = (float)extraout_var_09._4_4_;
              UVar33.m_Height = (float)extraout_var_09._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],2,(UnitUI *)pSVar30,
                       (int)unaff_r11,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_10._0_4_;
              UVar33.m_Width = (float)extraout_var_10._4_4_;
              UVar33.m_Height = (float)extraout_var_10._8_4_;
            }
            unaff_r11 = pSVar30;
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect
                      ((UIClickButton *)(&unaff_r4->navigationBar)[uVar25],UVar33,pvVar20);
          }
          pvVar20 = __this->subStageBtn;
          unaff_r4 = __this;
          unaff_r11 = pSVar30;
          if (pvVar20 == (void *)0x0) break;
          if (bVar4 == 1) {
            if (*(uint *)((int)pvVar20 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIControl **)((int)pvVar20 + uVar25 * 4 + 0x10);
            if (pUVar12 == (UIControl *)0x0) break;
            bVar5 = true;
          }
          else {
            if (*(uint *)((int)pvVar20 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIControl **)((int)pvVar20 + uVar25 * 4 + 0x10);
            if (pUVar12 == (UIControl *)0x0) break;
            bVar5 = false;
          }
          UIControl::set_Enable(pUVar12,bVar5,(void *)0x0);
          unaff_r4 = __this->subStageBtn;
          if (unaff_r4 == (StageChoiseUI *)0x0) break;
          if (*(uint *)&unaff_r4->state <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)(&unaff_r4->navigationBar)[uVar25],true,(void *)0x0);
          pvVar20 = __this->subStageBtn;
          uVar25 = uVar25 + 1;
          unaff_r4 = (StageChoiseUI *)puVar17;
          pSVar29 = __this;
          if (pvVar20 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar20 != (void *)0x0) {
      uVar25 = 0;
      do {
        if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar25) {
          if (__this->selectSubStageImg != (UIImage *)0x0) {
            __this->selectSubStageImg->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar12 = *(UIControl **)((int)pvVar20 + uVar25 * 4 + 0x10);
        if (pUVar12 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar12,false,(void *)0x0);
        pvVar20 = __this->subStageBtn;
        uVar25 = uVar25 + 1;
      } while (pvVar20 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    __this = pSVar29;
LAB_00208cb0:
    pvVar20 = unaff_r4->klass;
    bVar4 = __this->subStageIdx;
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) == 0) || (*(int *)((int)pvVar20 + 0x60) != 0)) {
      pSVar29 = (StageChoiseUI *)(uint)bVar4;
    }
    else {
      func_0x00e97f1c();
      pvVar20 = unaff_r4->klass;
      pSVar29 = (StageChoiseUI *)(uint)__this->subStageIdx;
    }
    pUVar22 = __this->selectSubStageImg;
    unaff_r4 = __this;
    if ((StageChoiseUI *)(uint)bVar4 ==
        (StageChoiseUI *)(*(int *)(*(int *)((int)pvVar20 + 0x50) + 0x54) + -1)) {
      if (pUVar22 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar22,(UnitUI *)unaff_r11,(int)((int)&pSVar29->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar22 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar22,(UnitUI *)unaff_r11,(int)((int)&pSVar29->klass + 1),
                          *(void **)(*(int *)(*piStack_4c + 0x50) + 0xc),(void *)0x0);
    }
    pvVar20 = __this->subStageBtn;
    if (pvVar20 == (void *)0x0) goto LAB_00208cac;
    pUVar22 = __this->selectSubStageImg;
    unaff_r4 = (StageChoiseUI *)(uint)__this->subStageIdx;
    if (*(StageChoiseUI **)((int)pvVar20 + 0xc) <= unaff_r4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar20 = *(void **)((int)pvVar20 + (int)unaff_r4 * 4 + 0x10);
    if (pvVar20 == (void *)0x0) goto LAB_00208cac;
    UVar33 = UIClickButton::get_Rect((UIClickButton *)apvStack_40,pvVar20);
    unaff_r11 = (StageChoiseUI *)0x0;
  } while (pUVar22 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar22,UVar33,apvStack_40[0]);
  if (__this->selectSubStageImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->selectSubStageImg,true,(void *)0x0);
    return;
  }
  iVar8 = func_0x00e899f0();
  pUVar22 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e5dc = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pUVar22 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pUVar22 != (UIImage *)0x0) {
    if ((uint)pUVar22->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar8 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar8 + 0x34),(UnitUI *)(pUVar22->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar8 + 0x38),(void *)0x0);
      pUVar23 = *(UIImage **)(iVar8 + 0x34);
      pUVar22 = (UIImage *)0x0;
      if (pUVar23 != (UIImage *)0x0) {
        UVar33 = UIImage::GetObjectRect((UIImage *)apvStack_a4,pUVar23);
        UIImage::set_Rect(pUVar23,UVar33,apvStack_a4[0]);
        puVar17 = PTR_DAT_0127ccd8;
        auVar36 = UVar33._4_12_;
        pUVar22 = *(UIImage **)(iVar8 + 0x34);
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar17;
          auVar36 = extraout_var_11;
        }
        auVar34._0_4_ = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 8);
        auVar34._4_12_ = auVar36;
        auVar35._12_4_ = auVar36._8_4_;
        auVar35._0_8_ = auVar34._0_8_;
        auVar35._8_4_ = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
        __this_01._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar35._0_8_,0x3fc000003fc00000,2,0x20);
        __this_01._8_8_ = FloatVectorMult(auVar35._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_01._0_8_,(float)__this_01._8_8_,
                   (float)((ulonglong)__this_01._8_8_ >> 0x20),auStack_ac);
        pSVar29 = pSStack_98;
        if (pUVar22 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar22,__this_01._0_8_,(void *)0x0);
          pSVar29 = (StageChoiseUI *)0x3e99999a;
          pUVar23 = *(UIImage **)(iVar8 + 0x34);
          UnityEngine.Color::_ctor(__this_01,r,g,b,a,auStack_bc);
          if (pUVar23 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar23,__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar17 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pSVar30 = (StageChoiseUI *)uVar37;
  puVar28 = auStack_cc;
  puVar32 = auStackY_194 + 0x80;
  pcVar19 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    puVar17 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar30->state != 2) {
    if (pSVar30->state == 0) {
      Create(pSVar30,puVar17);
      pSVar30->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar20 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar20 != (void *)0x0) {
    puVar31 = (undefined4 *)((int)pvVar20 + 0x2c);
    for (__this = (StageChoiseUI *)0x0; (int)__this < (int)*(StageChoiseUI **)((int)pvVar20 + 0xc);
        __this = (StageChoiseUI *)((int)&__this->klass + 1)) {
      if (*(StageChoiseUI **)((int)pvVar20 + 0xc) <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar30->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar36 = *(undefined1 (*) [12])(puVar31 + -7);
      uVar6 = *puVar31;
      pSVar29 = *(StageChoiseUI **)*(undefined1 (*) [16])(puVar31 + -4);
      pcVar19 = (char *)puVar31[-3];
      pUVar22 = (UIImage *)puVar31[-2];
      auVar34 = *(undefined1 (*) [16])(puVar31 + -4);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar30->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar14 = pSVar30->stateMgr;
        pUVar15 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar15 = pUVar14->m_UIManager;
        }
        if (pUVar14 == (UIStateManager *)0x0 || pUVar15 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar6;
        touch._12_16_ = auVar34;
        touch._0_12_ = auVar36;
        UIManager::HandleInput(pUVar15,touch,(void *)0x0);
      }
      puVar31 = puVar31 + 8;
    }
    if (pSVar30->swapStage != (UISliderStage *)0x0) {
      bVar5 = UISliderStage::GetScrollerState(pSVar30->swapStage,(void *)0x0);
      puVar17 = PTR_DAT_0127cb44;
      if (bVar5) {
        pUVar22 = pSVar30->subStageBtn;
        if (pUVar22 != (UIImage *)0x0) {
          pcVar19 = (char *)0x0;
          do {
            if (pUVar22->m_Id <= (int)pcVar19) {
              pUVar23 = pSVar30->selectSubStageImg;
              if (pUVar23 != (UIImage *)0x0) {
LAB_002090c4:
                bVar5 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar23,bVar5,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar22->m_Id <= pcVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = (UIControl *)(&(pUVar22->m_Rect).m_XMin)[(int)pcVar19];
            if (pUVar12 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar12,false,(void *)0x0);
            pUVar22 = pSVar30->subStageBtn;
            pcVar19 = pcVar19 + 1;
          } while (pUVar22 != (UIImage *)0x0);
        }
      }
      else {
        pcVar19 = (char *)(uint)pSVar30->stageIdx;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar17;
        }
        if (*(int *)(*(int *)(iVar8 + 0x50) + 0x50) <= (int)pcVar19) {
          return;
        }
        pUVar22 = pSVar30->subStageBtn;
        if (pUVar22 != (UIImage *)0x0) {
          pcVar19 = (char *)0x0;
          do {
            if (pUVar22->m_Id <= (int)pcVar19) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0))
              {
                piVar16 = UserState::GetStageState(pUVar10,(void *)0x0);
                pUVar23 = (UIImage *)0x0;
                if (piVar16 != (int *)0x0) {
                  pUVar23 = pSVar30->selectSubStageImg;
                }
                if (piVar16 != (int *)0x0 && pUVar23 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar16 +
                               ((uint)pSVar30->stageIdx * *(int *)(piVar16[2] + 8) +
                               (uint)pSVar30->subStageIdx) * *(int *)(*piVar16 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar5 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar22->m_Id <= pcVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = (UIControl *)(&(pUVar22->m_Rect).m_XMin)[(int)pcVar19];
            if (pUVar12 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar12,true,(void *)0x0);
            pUVar22 = pSVar30->subStageBtn;
            pcVar19 = pcVar19 + 1;
          } while (pUVar22 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar6 = 0x209145;
  uVar38 = func_0x00e899f0();
  do {
    iVar8 = (int)(uVar38 >> 0x20);
    uVar25 = (uint)uVar38;
    *(undefined4 *)(puVar32 + -4) = uVar6;
    *(undefined1 **)(puVar32 + -8) = puVar28;
    *(StageChoiseUI **)(puVar32 + -0xc) = pSVar30;
    *(UIImage **)(puVar32 + -0x10) = pUVar22;
    *(char **)(puVar32 + -0x14) = pcVar19;
    *(StageChoiseUI **)(puVar32 + -0x18) = __this;
    pcVar26 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd);
      pcVar19 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar6;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
      uVar6 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar6;
    }
    if (*(int *)(uVar25 + 8) != 0) {
      func_0x00e97d5c(puVar32 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar32 + -0x1c))(*(undefined4 *)(puVar32 + -0x20));
      pcVar26 = PTR_DAT_0127cb44;
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)pcVar26;
      }
      iVar18 = *(int *)(iVar13 + 0x50);
      if (iVar8 < *(int *)(iVar18 + 0x50)) {
        uVar25 = (uint)*(byte *)(uVar25 + 0x39);
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)pcVar26 + 0x50);
        }
        iVar13 = *(int *)PTR_DAT_0127cb14;
        if (uVar25 == *(int *)(iVar18 + 0x54) - 1U) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar13 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar13,(void *)0x0);
            iVar13 = *(int *)pcVar26;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)pcVar26;
            }
            iVar18 = *(int *)(*(int *)(iVar13 + 0x50) + 0x50);
            if (iVar18 == iVar8) {
              iVar13 = 3;
            }
            else {
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)pcVar26;
                iVar18 = *(int *)(*(int *)(iVar13 + 0x50) + 0x50);
              }
              if (iVar18 + 1 == iVar8) {
                iVar13 = 5;
              }
              else {
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)pcVar26;
                  iVar18 = *(int *)(*(int *)(iVar13 + 0x50) + 0x50);
                }
                if (iVar18 + 2 == iVar8) {
                  iVar13 = 4;
                }
                else {
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)(*(int *)(*(int *)pcVar26 + 0x50) + 0x50);
                  }
                  iVar13 = iVar8 + 1;
                  if (iVar18 + 3 == iVar8) {
                    iVar13 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar5) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar32 + -0x24) = iVar13;
            pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar32 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar20,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar13 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar13 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar37 = func_0x00e899f0();
    pNVar24 = (NavigationMenuUI *)((ulonglong)uVar37 >> 0x20);
    pSVar30 = (StageChoiseUI *)uVar37;
    *(undefined4 *)(puVar32 + -0x28) = 0x209425;
    *(undefined1 **)(puVar32 + -0x2c) = puVar32 + -8;
    *(char **)(puVar32 + -0x30) = pcVar26;
    *(uint *)(puVar32 + -0x34) = uVar25;
    *(char **)(puVar32 + -0x38) = pcVar19;
    *(StageChoiseUI **)(puVar32 + -0x3c) = pSVar29;
    *(int *)(puVar32 + -0x40) = iVar8;
    *(undefined8 *)(puVar32 + -0x48) = unaff_d8;
    pUVar22 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar17 = PTR_DAT_0127cb44;
    if (pNVar24 == (NavigationMenuUI *)pSVar30->navigationBar) {
      pUVar23 = (UIImage *)pSVar30->stateMgr;
      iVar8 = func_0x001ce94c(pUVar23,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar24 = (NavigationMenuUI *)puVar1;
      if (iVar8 != 0) {
        uVar6 = func_0x001ce94c(pUVar23,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar32 + -0x50,7,uVar6);
        (*(code *)**(undefined4 **)(puVar32 + -0x4c))(*(undefined4 *)(puVar32 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar24 == pSVar30->navigationMenu) {
      pUVar23 = extraout_r2;
      switch(extraout_r2) {
      case (UIImage *)0x0:
        pUVar14 = pSVar30->stateMgr;
        pUVar15 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar15 = pUVar14->m_UIManager;
        }
        if (pUVar14 != (UIStateManager *)0x0 && pUVar15 != (UIManager *)0x0) {
          bVar5 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar14 = pSVar30->stateMgr;
        pUVar15 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar15 = pUVar14->m_UIManager;
        }
        if (pUVar14 != (UIStateManager *)0x0 && pUVar15 != (UIManager *)0x0) {
          bVar5 = true;
code_r0x00209ab4:
          pUVar15->m_Enable = bVar5;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 4;
        break;
      case (UIImage *)0x3:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 3;
        break;
      case (UIImage *)0x4:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 8;
        break;
      case (UIImage *)0x5:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar14,iVar8,false,false,(bool)puVar32[-0x78],*(void **)(puVar32 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar24 != (NavigationMenuUI *)pSVar30->swapStage) {
      if (pNVar24 == (NavigationMenuUI *)pSVar30->confirmBtn) {
        pUVar23 = (UIImage *)(uint)pSVar30->stageIdx;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar17;
        }
        if ((int)pUVar23 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar24 = (NavigationMenuUI *)puVar17;
          if (((pGVar9 == (GameApp *)0x0) ||
              (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) ||
             (piVar16 = UserState::GetStageState(pUVar10,(void *)0x0), piVar16 == (int *)0x0))
          goto LAB_00209bda;
          pUVar22 = (UIImage *)(uint)pSVar30->subStageIdx;
          if (*(char *)((int)piVar16 +
                       (int)((int)&pUVar22->klass +
                            *(int *)(piVar16[2] + 8) * (uint)pSVar30->stageIdx) *
                       *(int *)(*piVar16 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar23 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar23,
                     (System_String *)**(undefined4 **)(*(int *)pNVar24 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            UserState::SetStage(pUVar10,pSVar30->stageIdx,(void *)0x0);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar10,pSVar30->subStageIdx,(void *)0x0);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar20 = pSVar30->subStageBtn;
      pUVar23 = (UIImage *)0x0;
      if (pvVar20 == (void *)0x0) goto LAB_00209bda;
      pUVar27 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar20 + 0xc) <= (int)pUVar27) {
          return;
        }
        if (*(UIImage **)((int)pvVar20 + 0xc) <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar17 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar20 + (int)pUVar27 * 4 + 0x10) == pNVar24) break;
        pvVar20 = pSVar30->subStageBtn;
        pUVar27 = (UIImage *)((int)&pUVar27->klass + 1);
        if (pvVar20 == (void *)0x0) {
          pUVar23 = (UIImage *)0x0;
          pUVar22 = pUVar27;
          goto LAB_00209bda;
        }
      }
      pUVar23 = (UIImage *)(uint)pSVar30->stageIdx;
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar17;
      }
      pNVar24 = (NavigationMenuUI *)puVar17;
      pUVar22 = pUVar27;
      if ((int)pUVar23 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar9 == (GameApp *)0x0) ||
            (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) ||
           (piVar16 = UserState::GetStageState(pUVar10,(void *)0x0), piVar16 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar16 +
                     (int)pUVar27 * *(int *)(*piVar16 + 0x80) +
                     *(int *)(*piVar16 + 0x80) * *(int *)(piVar16[2] + 8) * (uint)pSVar30->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar30->subStageIdx == pUVar27) {
        pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar23 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar23,
                     (System_String *)**(undefined4 **)(*(int *)pNVar24 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            UserState::SetStage(pUVar10,pSVar30->stageIdx,(void *)0x0);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar10,pSVar30->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        pUVar23 = pRVar7->vUI;
      }
      if (pRVar7 == (Res2DManager *)0x0 || pUVar23 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar23->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar23->m_Rect).m_Height;
      pSVar30->subStageIdx = (byte)pUVar27;
      iVar8 = *(int *)puVar17;
      if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
        pUVar23 = pUVar27;
      }
      else {
        func_0x00e97f1c();
        pUVar23 = (UIImage *)(uint)pSVar30->subStageIdx;
        iVar8 = *(int *)puVar17;
      }
      pUVar22 = (UIImage *)PTR_DAT_0127eedc;
      pNVar24 = (NavigationMenuUI *)pSVar30->selectSubStageImg;
      if (((uint)pUVar27 & 0xff) == *(int *)(*(int *)(iVar8 + 0x50) + 0x54) - 1U) {
        pUVar22 = pUVar27;
        if (pNVar24 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar24,ui,((uint)pUVar23 & 0xff) + 1,0,
                            *(void **)(puVar32 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar24 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar20 = *(void **)(*(int *)(*(int *)pUVar22 + 0x50) + 0xc);
        *(undefined4 *)(puVar32 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar24,ui,((uint)pUVar23 & 0xff) + 1,pvVar20,
                            *(void **)(puVar32 + -0x78));
      }
      pNVar24 = pSVar30->subStageBtn;
      if (pNVar24 != (NavigationMenuUI *)0x0) {
        pUVar23 = pSVar30->selectSubStageImg;
        pUVar22 = (UIImage *)(uint)pSVar30->subStageIdx;
        if ((UIImage *)pNVar24->m_Id <= pUVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar20 = (void *)(&(pNVar24->m_Rect).m_XMin)[(int)pUVar22];
        if (pvVar20 != (void *)0x0) {
          UVar33 = UIClickButton::get_Rect((UIClickButton *)(puVar32 + -0x70),pvVar20);
          pNVar24 = (NavigationMenuUI *)0x0;
          if (pUVar23 != (UIImage *)0x0) {
            *(undefined4 *)(puVar32 + -0x78) = *(undefined4 *)(puVar32 + -100);
            *(undefined4 *)(puVar32 + -0x74) = 0;
            UIImage::set_Rect(pUVar23,UVar33,*(void **)(puVar32 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar37 = func_0x00e899f0();
      pvVar20 = (void *)uVar37;
      *(undefined4 *)(puVar32 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar32 + -0x80) = puVar32 + -0x2c;
      *(UIImage **)(puVar32 + -0x84) = pUVar22;
      *(NavigationMenuUI **)(puVar32 + -0x88) = pNVar24;
      *(UIImage **)(puVar32 + -0x8c) = pUVar23;
      if (cRam0141e5f4 == '\0') {
        uVar6 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar6;
        uVar6 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar6;
        uVar6 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar6;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar20 + 0x51) = 0x505;
      uVar6 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar6);
      uVar6 = func_0x00e860a0(uVar6,6);
      *(undefined4 *)((int)pvVar20 + 0x54) = uVar6;
      pvVar21 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar21,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar20 + 0x84) = pvVar21;
      *(undefined1 *)((int)pvVar20 + 0xa4) = 1;
      System.Object::_ctor(pvVar20,(void *)0x0);
      *(int *)((int)pvVar20 + 8) = (int)((ulonglong)uVar37 >> 0x20);
      *(undefined1 *)((int)pvVar20 + 0x50) = 0;
      return;
    }
    if (extraout_r2 != (UIImage *)0x0) {
      if (extraout_r2 != (UIImage *)0x1) {
        return;
      }
      pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar23 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar23,
                   *(System_String **)(*(int *)(*(int *)pNVar24 + 0x50) + 0x14),(void *)0x0);
        uVar37 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pSVar30->stageIdx = (byte)uVar37;
        ResetUISubstage(pSVar30,method_00);
        pNVar24 = pSVar30->pageNavImg;
        if (pNVar24 != (NavigationMenuUI *)0x0) {
          pUVar23 = pSVar30->selectStagePageImg;
          pUVar22 = (UIImage *)(uint)pSVar30->stageIdx;
          if ((UIImage *)pNVar24->m_Id <= pUVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar20 = (void *)(&(pNVar24->m_Rect).m_XMin)[(int)pUVar22];
          if (pvVar20 != (void *)0x0) {
            UVar33 = UIImage::get_Rect((UIImage *)(puVar32 + -0x60),pvVar20);
            pNVar24 = (NavigationMenuUI *)0x0;
            if (pUVar23 != (UIImage *)0x0) {
              *(undefined4 *)(puVar32 + -0x78) = *(undefined4 *)(puVar32 + -0x54);
              *(undefined4 *)(puVar32 + -0x74) = 0;
              UIImage::set_Rect(pUVar23,UVar33,*(void **)(puVar32 + -0x60));
              ResetBGStage(pSVar30,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar23 = (UIImage *)(uint)pSVar30->stageIdx;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar17;
    }
    if ((int)pUVar23 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar24 = (NavigationMenuUI *)puVar17;
      if (((pGVar9 == (GameApp *)0x0) ||
          (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) ||
         (piVar16 = UserState::GetStageState(pUVar10,(void *)0x0), piVar16 == (int *)0x0))
      goto LAB_00209bda;
      pUVar22 = (UIImage *)(uint)pSVar30->subStageIdx;
      if (*(char *)((int)piVar16 +
                   (int)((int)&pUVar22->klass + *(int *)(piVar16[2] + 8) * (uint)pSVar30->stageIdx)
                   * *(int *)(*piVar16 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar23 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar23,(System_String *)**(undefined4 **)(*(int *)pNVar24 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar10,pSVar30->stageIdx,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar10,pSVar30->subStageIdx,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar9,(void *)0x0);
LAB_0020999a:
    uVar38 = (ulonglong)CONCAT14(pSVar30->stageIdx,pSVar30);
    unaff_d8 = *(undefined8 *)(puVar32 + -0x48);
    __this = *(StageChoiseUI **)(puVar32 + -0x40);
    pSVar29 = *(StageChoiseUI **)(puVar32 + -0x3c);
    pcVar19 = *(char **)(puVar32 + -0x38);
    pUVar22 = *(UIImage **)(puVar32 + -0x34);
    pSVar30 = *(StageChoiseUI **)(puVar32 + -0x30);
    puVar28 = *(undefined1 **)(puVar32 + -0x2c);
    uVar6 = *(undefined4 *)(puVar32 + -0x28);
    puVar32 = puVar32 + -0x24;
  } while( true );
}



// void StageChoiseUI__ResetBGStage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetBGStage(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  void *pvVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  UIControl *pUVar9;
  int iVar10;
  GameApp *pGVar11;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  UserState *pUVar12;
  int *piVar13;
  void *__this_01;
  int iVar14;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  undefined4 extraout_r3;
  uint uVar15;
  UIImage *pUVar16;
  UIImage *pUVar17;
  uint uVar18;
  NavigationMenuUI *pNVar19;
  undefined *puVar20;
  UIImage *pUVar21;
  StageChoiseUI *pSVar22;
  void ***pppvVar23;
  uint unaff_r8;
  void *unaff_r10;
  UnitUI *ui;
  undefined4 *puVar24;
  undefined1 *puVar25;
  UnityEngine_Rect UVar26;
  undefined1 auVar29 [12];
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Color __this_02;
  float r;
  float g;
  float b;
  float a;
  undefined8 unaff_d8;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined1 auStackY_11c [128];
  void **ppvStack_54;
  undefined4 uStack_50;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [3];
  void *pvStack_20;
  
  pUVar16 = (UIImage *)0x141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e5dc = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pUVar16 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
    if ((uint)pUVar16->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->bgStageImg != (UIImage *)0x0) {
      UIImage::SetTexture(__this->bgStageImg,(UnitUI *)(pUVar16->m_Rect).m_Height,9,
                          (uint)__this->stageIdx,(void *)0x0);
      pUVar17 = __this->bgStageImg;
      pUVar16 = (UIImage *)0x0;
      if (pUVar17 != (UIImage *)0x0) {
        UVar26 = UIImage::GetObjectRect((UIImage *)apvStack_2c,pUVar17);
        UIImage::set_Rect(pUVar17,UVar26,apvStack_2c[0]);
        puVar20 = PTR_DAT_0127ccd8;
        auVar29 = UVar26._4_12_;
        pUVar16 = __this->bgStageImg;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar20;
          auVar29 = extraout_var;
        }
        auVar27._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
        auVar27._4_12_ = auVar29;
        auVar28._12_4_ = auVar29._8_4_;
        auVar28._0_8_ = auVar27._0_8_;
        auVar28._8_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        __this_02._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar28._0_8_,0x3fc000003fc00000,2,0x20);
        uStack_30 = 0;
        __this_02._8_8_ = FloatVectorMult(auVar28._8_8_,0x3fc000003fc00000,2,0x20);
        pvStack_34 = (void *)0x0;
        UnityEngine.Vector2::_ctor
                  (__this_02._0_8_,(float)__this_02._8_8_,
                   (float)((ulonglong)__this_02._8_8_ >> 0x20),&pvStack_34);
        unaff_r10 = pvStack_20;
        if (pUVar16 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar16,__this_02._0_8_,pvStack_34);
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          unaff_r10 = (void *)0x3e99999a;
          pUVar17 = __this->bgStageImg;
          pvStack_44 = (void *)0x0;
          UnityEngine.Color::_ctor(__this_02,r,g,b,a,&pvStack_44);
          if (pUVar17 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar17,__this_02,pvStack_44);
            return;
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  puVar20 = (undefined *)((ulonglong)uVar30 >> 0x20);
  pSVar22 = (StageChoiseUI *)uVar30;
  uStack_50 = 0x208ed9;
  pppvVar23 = &ppvStack_54;
  puVar25 = auStackY_11c + 0x80;
  uVar15 = 0x141e5e8;
  ppvStack_54 = apvStack_2c + 9;
  if (cRam0141e5e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    puVar20 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar22->state != 2) {
    if (pSVar22->state == 0) {
      Create(pSVar22,puVar20);
      pSVar22->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar6 != (void *)0x0) {
    puVar24 = (undefined4 *)((int)pvVar6 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar6 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)((int)pvVar6 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar22->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar29 = *(undefined1 (*) [12])(puVar24 + -7);
      uVar3 = *puVar24;
      unaff_r10 = *(void **)*(undefined1 (*) [16])(puVar24 + -4);
      uVar15 = puVar24[-3];
      pUVar16 = (UIImage *)puVar24[-2];
      auVar27 = *(undefined1 (*) [16])(puVar24 + -4);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar22->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar7 = pSVar22->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar3;
        touch._12_16_ = auVar27;
        touch._0_12_ = auVar29;
        UIManager::HandleInput(pUVar8,touch,(void *)0x0);
      }
      puVar24 = puVar24 + 8;
    }
    if (pSVar22->swapStage != (UISliderStage *)0x0) {
      bVar2 = UISliderStage::GetScrollerState(pSVar22->swapStage,(void *)0x0);
      puVar20 = PTR_DAT_0127cb44;
      if (bVar2) {
        pUVar16 = pSVar22->subStageBtn;
        if (pUVar16 != (UIImage *)0x0) {
          uVar15 = 0;
          do {
            if (pUVar16->m_Id <= (int)uVar15) {
              pUVar17 = pSVar22->selectSubStageImg;
              if (pUVar17 != (UIImage *)0x0) {
LAB_002090c4:
                bVar2 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar17,bVar2,(void *)0x0);
                return;
              }
              break;
            }
            if ((uint)pUVar16->m_Id <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = (UIControl *)(&(pUVar16->m_Rect).m_XMin)[uVar15];
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,false,(void *)0x0);
            pUVar16 = pSVar22->subStageBtn;
            uVar15 = uVar15 + 1;
          } while (pUVar16 != (UIImage *)0x0);
        }
      }
      else {
        uVar15 = (uint)pSVar22->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar20;
        }
        if (*(int *)(*(int *)(iVar5 + 0x50) + 0x50) <= (int)uVar15) {
          return;
        }
        pUVar16 = pSVar22->subStageBtn;
        if (pUVar16 != (UIImage *)0x0) {
          uVar15 = 0;
          do {
            if (pUVar16->m_Id <= (int)uVar15) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                piVar13 = UserState::GetStageState(pUVar12,(void *)0x0);
                pUVar17 = (UIImage *)0x0;
                if (piVar13 != (int *)0x0) {
                  pUVar17 = pSVar22->selectSubStageImg;
                }
                if (piVar13 != (int *)0x0 && pUVar17 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar13 +
                               ((uint)pSVar22->stageIdx * *(int *)(piVar13[2] + 8) +
                               (uint)pSVar22->subStageIdx) * *(int *)(*piVar13 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar2 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((uint)pUVar16->m_Id <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = (UIControl *)(&(pUVar16->m_Rect).m_XMin)[uVar15];
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,true,(void *)0x0);
            pUVar16 = pSVar22->subStageBtn;
            uVar15 = uVar15 + 1;
          } while (pUVar16 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar3 = 0x209145;
  uVar31 = func_0x00e899f0();
  do {
    iVar5 = (int)(uVar31 >> 0x20);
    uVar18 = (uint)uVar31;
    *(undefined4 *)(puVar25 + -4) = uVar3;
    *(void ****)(puVar25 + -8) = pppvVar23;
    *(StageChoiseUI **)(puVar25 + -0xc) = pSVar22;
    *(UIImage **)(puVar25 + -0x10) = pUVar16;
    *(uint *)(puVar25 + -0x14) = uVar15;
    *(uint *)(puVar25 + -0x18) = unaff_r8;
    puVar20 = (undefined *)0x141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd);
      uVar15 = 1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
      uVar3 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar3;
    }
    if (*(int *)(uVar18 + 8) != 0) {
      func_0x00e97d5c(puVar25 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar25 + -0x1c))(*(undefined4 *)(puVar25 + -0x20));
      puVar20 = PTR_DAT_0127cb44;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar20;
      }
      iVar14 = *(int *)(iVar10 + 0x50);
      if (iVar5 < *(int *)(iVar14 + 0x50)) {
        uVar18 = (uint)*(byte *)(uVar18 + 0x39);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)(*(int *)puVar20 + 0x50);
        }
        iVar10 = *(int *)PTR_DAT_0127cb14;
        if (uVar18 == *(int *)(iVar14 + 0x54) - 1U) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar10 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar10,(void *)0x0);
            iVar10 = *(int *)puVar20;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar20;
            }
            iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
            if (iVar14 == iVar5) {
              iVar10 = 3;
            }
            else {
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar20;
                iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
              }
              if (iVar14 + 1 == iVar5) {
                iVar10 = 5;
              }
              else {
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar20;
                  iVar14 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
                }
                if (iVar14 + 2 == iVar5) {
                  iVar10 = 4;
                }
                else {
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x50);
                  }
                  iVar10 = iVar5 + 1;
                  if (iVar14 + 3 == iVar5) {
                    iVar10 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar25 + -0x24) = iVar10;
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar25 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar6,(void *)0x0);
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar10 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar10 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    pNVar19 = (NavigationMenuUI *)((ulonglong)uVar30 >> 0x20);
    pSVar22 = (StageChoiseUI *)uVar30;
    *(undefined4 *)(puVar25 + -0x28) = 0x209425;
    *(undefined1 **)(puVar25 + -0x2c) = puVar25 + -8;
    *(undefined **)(puVar25 + -0x30) = puVar20;
    *(uint *)(puVar25 + -0x34) = uVar18;
    *(uint *)(puVar25 + -0x38) = uVar15;
    *(void **)(puVar25 + -0x3c) = unaff_r10;
    *(int *)(puVar25 + -0x40) = iVar5;
    *(undefined8 *)(puVar25 + -0x48) = unaff_d8;
    pUVar16 = (UIImage *)0x141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar3 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar20 = PTR_DAT_0127cb44;
    if (pNVar19 == (NavigationMenuUI *)pSVar22->navigationBar) {
      pUVar17 = (UIImage *)pSVar22->stateMgr;
      iVar5 = func_0x001ce94c(pUVar17,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar19 = (NavigationMenuUI *)puVar1;
      if (iVar5 != 0) {
        uVar3 = func_0x001ce94c(pUVar17,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar25 + -0x50,7,uVar3);
        (*(code *)**(undefined4 **)(puVar25 + -0x4c))(*(undefined4 *)(puVar25 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar19 == pSVar22->navigationMenu) {
      pUVar17 = extraout_r2;
      switch(extraout_r2) {
      case (UIImage *)0x0:
        pUVar7 = pSVar22->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
          bVar2 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar7 = pSVar22->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
          bVar2 = true;
code_r0x00209ab4:
          pUVar8->m_Enable = bVar2;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 4;
        break;
      case (UIImage *)0x3:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 3;
        break;
      case (UIImage *)0x4:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 8;
        break;
      case (UIImage *)0x5:
        pUVar7 = pSVar22->stateMgr;
        if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        *(undefined4 *)(puVar25 + -0x74) = 0;
        iVar5 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar7,iVar5,false,false,(bool)puVar25[-0x78],*(void **)(puVar25 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar19 != (NavigationMenuUI *)pSVar22->swapStage) {
      if (pNVar19 == (NavigationMenuUI *)pSVar22->confirmBtn) {
        pUVar17 = (UIImage *)(uint)pSVar22->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar20;
        }
        if ((int)pUVar17 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar19 = (NavigationMenuUI *)puVar20;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
          goto LAB_00209bda;
          pUVar16 = (UIImage *)(uint)pSVar22->subStageIdx;
          if (*(char *)((int)piVar13 +
                       (int)((int)&pUVar16->klass +
                            *(int *)(piVar13[2] + 8) * (uint)pSVar22->stageIdx) *
                       *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar17 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar17,
                     (System_String *)**(undefined4 **)(*(int *)pNVar19 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar22->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar22->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar6 = pSVar22->subStageBtn;
      pUVar17 = (UIImage *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_00209bda;
      pUVar21 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar6 + 0xc) <= (int)pUVar21) {
          return;
        }
        if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar21) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar20 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar6 + (int)pUVar21 * 4 + 0x10) == pNVar19) break;
        pvVar6 = pSVar22->subStageBtn;
        pUVar21 = (UIImage *)((int)&pUVar21->klass + 1);
        if (pvVar6 == (void *)0x0) {
          pUVar17 = (UIImage *)0x0;
          pUVar16 = pUVar21;
          goto LAB_00209bda;
        }
      }
      pUVar17 = (UIImage *)(uint)pSVar22->stageIdx;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar20;
      }
      pNVar19 = (NavigationMenuUI *)puVar20;
      pUVar16 = pUVar21;
      if ((int)pUVar17 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
           (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar13 +
                     (int)pUVar21 * *(int *)(*piVar13 + 0x80) +
                     *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) * (uint)pSVar22->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar22->subStageIdx == pUVar21) {
        pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar17 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar17,
                     (System_String *)**(undefined4 **)(*(int *)pNVar19 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar22->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar22->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        pUVar17 = pRVar4->vUI;
      }
      if (pRVar4 == (Res2DManager *)0x0 || pUVar17 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar17->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar17->m_Rect).m_Height;
      pSVar22->subStageIdx = (byte)pUVar21;
      iVar5 = *(int *)puVar20;
      if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
        pUVar17 = pUVar21;
      }
      else {
        func_0x00e97f1c();
        pUVar17 = (UIImage *)(uint)pSVar22->subStageIdx;
        iVar5 = *(int *)puVar20;
      }
      pUVar16 = (UIImage *)PTR_DAT_0127eedc;
      pNVar19 = (NavigationMenuUI *)pSVar22->selectSubStageImg;
      if (((uint)pUVar21 & 0xff) == *(int *)(*(int *)(iVar5 + 0x50) + 0x54) - 1U) {
        pUVar16 = pUVar21;
        if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar25 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar19,ui,((uint)pUVar17 & 0xff) + 1,0,
                            *(void **)(puVar25 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar6 = *(void **)(*(int *)(*(int *)pUVar16 + 0x50) + 0xc);
        *(undefined4 *)(puVar25 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar19,ui,((uint)pUVar17 & 0xff) + 1,pvVar6,
                            *(void **)(puVar25 + -0x78));
      }
      pNVar19 = pSVar22->subStageBtn;
      if (pNVar19 != (NavigationMenuUI *)0x0) {
        pUVar17 = pSVar22->selectSubStageImg;
        pUVar16 = (UIImage *)(uint)pSVar22->subStageIdx;
        if ((UIImage *)pNVar19->m_Id <= pUVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar6 = (void *)(&(pNVar19->m_Rect).m_XMin)[(int)pUVar16];
        if (pvVar6 != (void *)0x0) {
          UVar26 = UIClickButton::get_Rect((UIClickButton *)(puVar25 + -0x70),pvVar6);
          pNVar19 = (NavigationMenuUI *)0x0;
          if (pUVar17 != (UIImage *)0x0) {
            *(undefined4 *)(puVar25 + -0x78) = *(undefined4 *)(puVar25 + -100);
            *(undefined4 *)(puVar25 + -0x74) = 0;
            UIImage::set_Rect(pUVar17,UVar26,*(void **)(puVar25 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar30 = func_0x00e899f0();
      pvVar6 = (void *)uVar30;
      *(undefined4 *)(puVar25 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar25 + -0x80) = puVar25 + -0x2c;
      *(UIImage **)(puVar25 + -0x84) = pUVar16;
      *(NavigationMenuUI **)(puVar25 + -0x88) = pNVar19;
      *(UIImage **)(puVar25 + -0x8c) = pUVar17;
      if (cRam0141e5f4 == '\0') {
        uVar3 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar3;
        uVar3 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar3;
        uVar3 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar3;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar6 + 0x51) = 0x505;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,6);
      *(undefined4 *)((int)pvVar6 + 0x54) = uVar3;
      __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar6 + 0x84) = __this_01;
      *(undefined1 *)((int)pvVar6 + 0xa4) = 1;
      System.Object::_ctor(pvVar6,(void *)0x0);
      *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar30 >> 0x20);
      *(undefined1 *)((int)pvVar6 + 0x50) = 0;
      return;
    }
    if (extraout_r2 != (UIImage *)0x0) {
      if (extraout_r2 != (UIImage *)0x1) {
        return;
      }
      pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar17 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar17,
                   *(System_String **)(*(int *)(*(int *)pNVar19 + 0x50) + 0x14),(void *)0x0);
        uVar30 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pSVar22->stageIdx = (byte)uVar30;
        ResetUISubstage(pSVar22,method_00);
        pNVar19 = pSVar22->pageNavImg;
        if (pNVar19 != (NavigationMenuUI *)0x0) {
          pUVar17 = pSVar22->selectStagePageImg;
          pUVar16 = (UIImage *)(uint)pSVar22->stageIdx;
          if ((UIImage *)pNVar19->m_Id <= pUVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar6 = (void *)(&(pNVar19->m_Rect).m_XMin)[(int)pUVar16];
          if (pvVar6 != (void *)0x0) {
            UVar26 = UIImage::get_Rect((UIImage *)(puVar25 + -0x60),pvVar6);
            pNVar19 = (NavigationMenuUI *)0x0;
            if (pUVar17 != (UIImage *)0x0) {
              *(undefined4 *)(puVar25 + -0x78) = *(undefined4 *)(puVar25 + -0x54);
              *(undefined4 *)(puVar25 + -0x74) = 0;
              UIImage::set_Rect(pUVar17,UVar26,*(void **)(puVar25 + -0x60));
              ResetBGStage(pSVar22,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar17 = (UIImage *)(uint)pSVar22->stageIdx;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar20;
    }
    if ((int)pUVar17 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar19 = (NavigationMenuUI *)puVar20;
      if (((pGVar11 == (GameApp *)0x0) ||
          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
         (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
      goto LAB_00209bda;
      pUVar16 = (UIImage *)(uint)pSVar22->subStageIdx;
      if (*(char *)((int)piVar13 +
                   (int)((int)&pUVar16->klass + *(int *)(piVar13[2] + 8) * (uint)pSVar22->stageIdx)
                   * *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar17 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar19 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar17 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar17,(System_String *)**(undefined4 **)(*(int *)pNVar19 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar12,pSVar22->stageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar12,pSVar22->subStageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar11,(void *)0x0);
LAB_0020999a:
    uVar31 = (ulonglong)CONCAT14(pSVar22->stageIdx,pSVar22);
    unaff_d8 = *(undefined8 *)(puVar25 + -0x48);
    unaff_r8 = *(uint *)(puVar25 + -0x40);
    unaff_r10 = *(void **)(puVar25 + -0x3c);
    uVar15 = *(uint *)(puVar25 + -0x38);
    pUVar16 = *(UIImage **)(puVar25 + -0x34);
    pSVar22 = *(StageChoiseUI **)(puVar25 + -0x30);
    pppvVar23 = *(void ****)(puVar25 + -0x2c);
    uVar3 = *(undefined4 *)(puVar25 + -0x28);
    puVar25 = puVar25 + -0x24;
  } while( true );
}



// bool StageChoiseUI__Update (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204ed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StageChoiseUI::Update(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  bool bVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined4 uVar5;
  void *pvVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  UIControl *pUVar9;
  UIImage *__this_00;
  int iVar10;
  GameApp *pGVar11;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  System_String *name;
  StageChoiseUI *__this_02;
  NavigationMenuUI *pNVar12;
  NavigationMenuUI *extraout_r0_01;
  int iVar13;
  UserState *pUVar14;
  int *piVar15;
  NavigationMenuUI *extraout_r0_02;
  Res2DManager *pRVar16;
  NavigationMenuUI *extraout_r0_03;
  NavigationMenuUI *extraout_r0_04;
  void *__this_03;
  int iVar17;
  void *method_00;
  void *method_01;
  NavigationMenuUI *extraout_r2;
  undefined4 extraout_r3;
  uint uVar18;
  NavigationMenuUI *pNVar19;
  void *unaff_r5;
  uint uVar20;
  NavigationMenuUI *pNVar21;
  undefined *puVar22;
  NavigationMenuUI *pNVar23;
  NavigationMenuUI *pNVar24;
  undefined1 *puVar25;
  uint unaff_r8;
  undefined4 unaff_r10;
  UnitUI *ui;
  undefined4 *puVar26;
  undefined1 *puVar27;
  UnityEngine_Rect UVar28;
  undefined8 unaff_d8;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined1 auStackY_d0 [128];
  
  puVar25 = auStackY_d0 + 200;
  puVar27 = auStackY_d0 + 0x80;
  uVar18 = 0x141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e5e8 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      Create(__this,method);
      __this->state = 2;
      return false;
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar6 != (void *)0x0) {
    puVar26 = (undefined4 *)((int)pvVar6 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar6 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)((int)pvVar6 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar2 = *(undefined1 (*) [12])(puVar26 + -7);
      uVar5 = *puVar26;
      unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(puVar26 + -4);
      uVar18 = puVar26[-3];
      unaff_r5 = (void *)puVar26[-2];
      auVar1 = *(undefined1 (*) [16])(puVar26 + -4);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        pUVar7 = __this->stateMgr;
        pUVar8 = (UIManager *)0x0;
        if (pUVar7 != (UIStateManager *)0x0) {
          pUVar8 = pUVar7->m_UIManager;
        }
        if (pUVar7 == (UIStateManager *)0x0 || pUVar8 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar5;
        touch._12_16_ = auVar1;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(pUVar8,touch,(void *)0x0);
      }
      puVar26 = puVar26 + 8;
    }
    if (__this->swapStage != (UISliderStage *)0x0) {
      bVar4 = UISliderStage::GetScrollerState(__this->swapStage,(void *)0x0);
      puVar22 = PTR_DAT_0127cb44;
      if (bVar4) {
        unaff_r5 = __this->subStageBtn;
        if (unaff_r5 != (void *)0x0) {
          uVar18 = 0;
          do {
            if ((int)*(uint *)((int)unaff_r5 + 0xc) <= (int)uVar18) {
              __this_00 = __this->selectSubStageImg;
              if (__this_00 != (UIImage *)0x0) {
LAB_002090c4:
                bVar4 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)__this_00,bVar4,(void *)0x0);
                return false;
              }
              break;
            }
            if (*(uint *)((int)unaff_r5 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = *(UIControl **)((int)unaff_r5 + uVar18 * 4 + 0x10);
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,false,(void *)0x0);
            unaff_r5 = __this->subStageBtn;
            uVar18 = uVar18 + 1;
          } while (unaff_r5 != (void *)0x0);
        }
      }
      else {
        uVar18 = (uint)__this->stageIdx;
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar22;
        }
        if (*(int *)(*(int *)(iVar13 + 0x50) + 0x50) <= (int)uVar18) {
          return false;
        }
        unaff_r5 = __this->subStageBtn;
        if (unaff_r5 != (void *)0x0) {
          uVar18 = 0;
          do {
            if ((int)*(uint *)((int)unaff_r5 + 0xc) <= (int)uVar18) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)
                 ) {
                piVar15 = UserState::GetStageState(pUVar14,(void *)0x0);
                __this_00 = (UIImage *)0x0;
                if (piVar15 != (int *)0x0) {
                  __this_00 = __this->selectSubStageImg;
                }
                if (piVar15 != (int *)0x0 && __this_00 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar15 +
                               ((uint)__this->stageIdx * *(int *)(piVar15[2] + 8) +
                               (uint)__this->subStageIdx) * *(int *)(*piVar15 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar4 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if (*(uint *)((int)unaff_r5 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = *(UIControl **)((int)unaff_r5 + uVar18 * 4 + 0x10);
            if (pUVar9 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar9,true,(void *)0x0);
            unaff_r5 = __this->subStageBtn;
            uVar18 = uVar18 + 1;
          } while (unaff_r5 != (void *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar5 = 0x209145;
  uVar29 = func_0x00e899f0();
code_r0x00209144:
  iVar13 = (int)(uVar29 >> 0x20);
  uVar20 = (uint)uVar29;
  *(undefined4 *)(puVar27 + -4) = uVar5;
  *(undefined1 **)(puVar27 + -8) = puVar25;
  *(StageChoiseUI **)(puVar27 + -0xc) = __this;
  *(void **)(puVar27 + -0x10) = unaff_r5;
  *(uint *)(puVar27 + -0x14) = uVar18;
  *(uint *)(puVar27 + -0x18) = unaff_r8;
  puVar22 = (undefined *)0x141e5ec;
  if (cRam0141e5ec == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    uVar18 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    uVar5 = func_0x00e8f1d0(0x32c);
    cRam0141e5ec = '\x01';
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar5;
  }
  if (*(int *)(uVar20 + 8) != 0) {
    func_0x00e97d5c(puVar27 + -0x20,7);
    (*(code *)**(undefined4 **)(puVar27 + -0x1c))(*(undefined4 *)(puVar27 + -0x20));
    puVar22 = PTR_DAT_0127cb44;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar22;
    }
    iVar17 = *(int *)(iVar10 + 0x50);
    if (iVar13 < *(int *)(iVar17 + 0x50)) {
      uVar20 = (uint)*(byte *)(uVar20 + 0x39);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)(*(int *)puVar22 + 0x50);
      }
      iVar10 = *(int *)PTR_DAT_0127cb14;
      if (uVar20 == *(int *)(iVar17 + 0x54) - 1U) {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar10 = 1;
LAB_002092fa:
          GameMode::set_ModePlay(__this_01,iVar10,(void *)0x0);
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar22;
          }
          iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
          if (iVar17 == iVar13) {
            iVar10 = 3;
          }
          else {
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar22;
              iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
            }
            if (iVar17 + 1 == iVar13) {
              iVar10 = 5;
            }
            else {
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar22;
                iVar17 = *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
              }
              if (iVar17 + 2 == iVar13) {
                iVar10 = 4;
              }
              else {
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)(*(int *)(*(int *)puVar22 + 0x50) + 0x50);
                }
                iVar10 = iVar13 + 1;
                if (iVar17 + 3 == iVar13) {
                  iVar10 = 6;
                }
              }
            }
          }
          x = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
          }
          *(int *)(puVar27 + -0x24) = iVar10;
          pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar27 + -0x24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar6,(void *)0x0);
          UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
      else {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          iVar10 = 0;
          goto LAB_002092fa;
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        iVar10 = 2;
        goto LAB_002092fa;
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pNVar21 = (NavigationMenuUI *)((ulonglong)uVar30 >> 0x20);
  __this_02 = (StageChoiseUI *)uVar30;
  *(undefined4 *)(puVar27 + -0x28) = 0x209425;
  *(undefined1 **)(puVar27 + -0x2c) = puVar27 + -8;
  *(undefined **)(puVar27 + -0x30) = puVar22;
  *(uint *)(puVar27 + -0x34) = uVar20;
  *(uint *)(puVar27 + -0x38) = uVar18;
  *(undefined4 *)(puVar27 + -0x3c) = unaff_r10;
  *(int *)(puVar27 + -0x40) = iVar13;
  *(undefined8 *)(puVar27 + -0x48) = unaff_d8;
  pNVar23 = (NavigationMenuUI *)0x141e5f0;
  if (cRam0141e5f0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    cRam0141e5f0 = '\x01';
  }
  puVar3 = PTR_DAT_0127eed8;
  puVar22 = PTR_DAT_0127cb44;
  if (pNVar21 == (NavigationMenuUI *)__this_02->navigationBar) {
    pNVar19 = (NavigationMenuUI *)__this_02->stateMgr;
    iVar13 = func_0x001ce94c(pNVar19,*(undefined4 *)PTR_DAT_0127eed8);
    pNVar21 = (NavigationMenuUI *)puVar3;
    if (iVar13 != 0) {
      uVar5 = func_0x001ce94c(pNVar19,*(undefined4 *)puVar3);
      func_0x00e97d5c(puVar27 + -0x50,7,uVar5);
      (*(code *)**(undefined4 **)(puVar27 + -0x4c))(*(undefined4 *)(puVar27 + -0x50));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
      pNVar12 = extraout_r0_01;
      goto LAB_00209bce;
    }
    goto LAB_00209bda;
  }
  pNVar12 = __this_02->navigationMenu;
  if (pNVar21 == pNVar12) {
    pNVar19 = extraout_r2;
    switch(extraout_r2) {
    case (NavigationMenuUI *)0x0:
      pUVar7 = __this_02->stateMgr;
      pUVar8 = (UIManager *)0x0;
      if (pUVar7 != (UIStateManager *)0x0) {
        pUVar8 = pUVar7->m_UIManager;
      }
      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
        bVar4 = false;
        goto code_r0x00209ab4;
      }
      goto LAB_00209bda;
    case (NavigationMenuUI *)0x1:
      pUVar7 = __this_02->stateMgr;
      pUVar8 = (UIManager *)0x0;
      if (pUVar7 != (UIStateManager *)0x0) {
        pUVar8 = pUVar7->m_UIManager;
      }
      if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
        bVar4 = true;
code_r0x00209ab4:
        pUVar8->m_Enable = bVar4;
        return SUB41(pUVar8,0);
      }
      goto LAB_00209bda;
    case (NavigationMenuUI *)0x2:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 4;
      break;
    case (NavigationMenuUI *)0x3:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 3;
      break;
    case (NavigationMenuUI *)0x4:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 8;
      break;
    case (NavigationMenuUI *)0x5:
      pUVar7 = __this_02->stateMgr;
      if (pUVar7 == (UIStateManager *)0x0) goto LAB_00209bda;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      *(undefined4 *)(puVar27 + -0x74) = 0;
      iVar13 = 0xb;
      break;
    default:
      goto LAB_00209bce;
    }
    UIStateManager::FrGoToPhase
              (pUVar7,iVar13,false,false,(bool)puVar27[-0x78],*(void **)(puVar27 + -0x74));
    pNVar12 = extraout_r0_03;
  }
  else {
    pNVar12 = (NavigationMenuUI *)__this_02->swapStage;
    if (pNVar21 != pNVar12) {
      if (pNVar21 == (NavigationMenuUI *)__this_02->confirmBtn) {
        pNVar19 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
        iVar13 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar22;
        }
        if ((int)pNVar19 < *(int *)(*(int *)(iVar13 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar21 = (NavigationMenuUI *)puVar22;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0))
             || (piVar15 = UserState::GetStageState(pUVar14,(void *)0x0), piVar15 == (int *)0x0))
          goto LAB_00209bda;
          pNVar23 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
          pNVar12 = (NavigationMenuUI *)
                    (uint)*(byte *)((int)piVar15 +
                                   (int)((int)&pNVar23->klass +
                                        *(int *)(piVar15[2] + 8) * (uint)__this_02->stageIdx) *
                                   *(int *)(*piVar15 + 0x80) + 0x10);
          if (pNVar12 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
        }
        pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar19 != (NavigationMenuUI *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pNVar19,
                     (System_String *)**(undefined4 **)(*(int *)pNVar21 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)) {
            UserState::SetStage(pUVar14,__this_02->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar14,__this_02->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar6 = __this_02->subStageBtn;
      pNVar19 = (NavigationMenuUI *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_00209bda;
      pNVar24 = (NavigationMenuUI *)0x0;
      while( true ) {
        pNVar12 = *(NavigationMenuUI **)((int)pvVar6 + 0xc);
        if ((int)pNVar12 <= (int)pNVar24) goto LAB_00209bce;
        if (pNVar12 <= pNVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar22 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar6 + (int)pNVar24 * 4 + 0x10) == pNVar21) break;
        pvVar6 = __this_02->subStageBtn;
        pNVar24 = (NavigationMenuUI *)((int)&pNVar24->klass + 1);
        if (pvVar6 == (void *)0x0) {
          pNVar19 = (NavigationMenuUI *)0x0;
          pNVar23 = pNVar24;
          goto LAB_00209bda;
        }
      }
      pNVar19 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar22;
      }
      pNVar21 = (NavigationMenuUI *)puVar22;
      pNVar23 = pNVar24;
      if ((int)pNVar19 < *(int *)(*(int *)(iVar13 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
           (piVar15 = UserState::GetStageState(pUVar14,(void *)0x0), piVar15 == (int *)0x0))
        goto LAB_00209bda;
        pNVar12 = (NavigationMenuUI *)
                  (uint)*(byte *)((int)piVar15 +
                                 (int)pNVar24 * *(int *)(*piVar15 + 0x80) +
                                 *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8) *
                                 (uint)__this_02->stageIdx + 0x10);
        if (pNVar12 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
      }
      if ((NavigationMenuUI *)(uint)__this_02->subStageIdx != pNVar24) {
        pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar16 != (Res2DManager *)0x0) {
          pNVar19 = pRVar16->vUI;
        }
        if (pRVar16 == (Res2DManager *)0x0 || pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        if ((uint)pNVar19->m_Id < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui = (UnitUI *)(pNVar19->m_Rect).m_Height;
        __this_02->subStageIdx = (byte)pNVar24;
        iVar13 = *(int *)puVar22;
        if (((*(byte *)(iVar13 + 0xad) & 1) == 0) || (*(int *)(iVar13 + 0x60) != 0)) {
          pNVar19 = pNVar24;
        }
        else {
          func_0x00e97f1c();
          pNVar19 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
          iVar13 = *(int *)puVar22;
        }
        pNVar23 = (NavigationMenuUI *)PTR_DAT_0127eedc;
        pNVar21 = (NavigationMenuUI *)__this_02->selectSubStageImg;
        if (((uint)pNVar24 & 0xff) == *(int *)(*(int *)(iVar13 + 0x50) + 0x54) - 1U) {
          pNVar23 = pNVar24;
          if (pNVar21 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
          *(undefined4 *)(puVar27 + -0x78) = 0;
          UIImage::SetTexture((UIImage *)pNVar21,ui,((uint)pNVar19 & 0xff) + 1,0,
                              *(void **)(puVar27 + -0x78));
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pNVar21 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
          pvVar6 = *(void **)(*(int *)(*(int *)pNVar23 + 0x50) + 0xc);
          *(undefined4 *)(puVar27 + -0x78) = 0;
          UIImage::SetTexture((UIImage *)pNVar21,ui,((uint)pNVar19 & 0xff) + 1,pvVar6,
                              *(void **)(puVar27 + -0x78));
        }
        pNVar21 = __this_02->subStageBtn;
        if (pNVar21 != (NavigationMenuUI *)0x0) {
          pNVar19 = (NavigationMenuUI *)__this_02->selectSubStageImg;
          pNVar23 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
          if ((NavigationMenuUI *)pNVar21->m_Id <= pNVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar6 = (void *)(&(pNVar21->m_Rect).m_XMin)[(int)pNVar23];
          if (pvVar6 != (void *)0x0) {
            UVar28 = UIClickButton::get_Rect((UIClickButton *)(puVar27 + -0x70),pvVar6);
            pNVar21 = (NavigationMenuUI *)0x0;
            if (pNVar19 != (NavigationMenuUI *)0x0) {
              *(undefined4 *)(puVar27 + -0x78) = *(undefined4 *)(puVar27 + -100);
              *(undefined4 *)(puVar27 + -0x74) = 0;
              UIImage::set_Rect((UIImage *)pNVar19,UVar28,*(void **)(puVar27 + -0x70));
              pNVar12 = extraout_r0_04;
              goto LAB_00209bce;
            }
          }
        }
LAB_00209bda:
        func_0x00e899f0();
LAB_00209bde:
        uVar30 = func_0x00e899f0();
        pvVar6 = (void *)uVar30;
        *(undefined4 *)(puVar27 + -0x7c) = 0x209be3;
        *(undefined1 **)(puVar27 + -0x80) = puVar27 + -0x2c;
        *(NavigationMenuUI **)(puVar27 + -0x84) = pNVar23;
        *(NavigationMenuUI **)(puVar27 + -0x88) = pNVar21;
        *(NavigationMenuUI **)(puVar27 + -0x8c) = pNVar19;
        if (cRam0141e5f4 == '\0') {
          uVar5 = func_0x00e8e7f8(0x83);
          *(undefined4 *)PTR_DAT_0127c75c = uVar5;
          uVar5 = func_0x00e8e7f8(0x388);
          *(undefined4 *)PTR_DAT_0127ee28 = uVar5;
          uVar5 = func_0x00e8e864(0x800001d9);
          *(undefined4 *)PTR_DAT_0127ee08 = uVar5;
          cRam0141e5f4 = '\x01';
        }
        *(undefined2 *)((int)pvVar6 + 0x51) = 0x505;
        uVar5 = *(undefined4 *)PTR_DAT_0127c75c;
        func_0x00e87108(uVar5);
        uVar5 = func_0x00e860a0(uVar5,6);
        *(undefined4 *)((int)pvVar6 + 0x54) = uVar5;
        __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
        System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127ee08);
        *(void **)((int)pvVar6 + 0x84) = __this_03;
        *(undefined1 *)((int)pvVar6 + 0xa4) = 1;
        System.Object::_ctor(pvVar6,(void *)0x0);
        *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar30 >> 0x20);
        *(undefined1 *)((int)pvVar6 + 0x50) = 0;
        return (bool)extraout_r0_00;
      }
      pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
      AudioManager::PlaySound
                ((AudioManager *)pNVar19,(System_String *)**(undefined4 **)(*(int *)pNVar21 + 0x50),
                 (void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0))
      goto LAB_00209bda;
      UserState::SetStage(pUVar14,__this_02->stageIdx,(void *)0x0);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0))
      goto LAB_00209bda;
      UserState::SetSubStage(pUVar14,__this_02->subStageIdx,(void *)0x0);
LAB_0020999a:
      uVar29 = (ulonglong)CONCAT14(__this_02->stageIdx,__this_02);
      unaff_d8 = *(undefined8 *)(puVar27 + -0x48);
      unaff_r8 = *(uint *)(puVar27 + -0x40);
      unaff_r10 = *(undefined4 *)(puVar27 + -0x3c);
      uVar18 = *(uint *)(puVar27 + -0x38);
      unaff_r5 = *(void **)(puVar27 + -0x34);
      __this = *(StageChoiseUI **)(puVar27 + -0x30);
      puVar25 = *(undefined1 **)(puVar27 + -0x2c);
      uVar5 = *(undefined4 *)(puVar27 + -0x28);
      puVar27 = puVar27 + -0x24;
      goto code_r0x00209144;
    }
    if (extraout_r2 == (NavigationMenuUI *)0x0) {
      pNVar19 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar22;
      }
      if ((int)pNVar19 < *(int *)(*(int *)(iVar13 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar21 = (NavigationMenuUI *)puVar22;
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 == (UserState *)0x0)) ||
           (piVar15 = UserState::GetStageState(pUVar14,(void *)0x0), piVar15 == (int *)0x0))
        goto LAB_00209bda;
        pNVar23 = (NavigationMenuUI *)(uint)__this_02->subStageIdx;
        pNVar12 = (NavigationMenuUI *)
                  (uint)*(byte *)((int)piVar15 +
                                 (int)((int)&pNVar23->klass +
                                      *(int *)(piVar15[2] + 8) * (uint)__this_02->stageIdx) *
                                 *(int *)(*piVar15 + 0x80) + 0x10);
        if (pNVar12 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
      }
      pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pNVar19 != (NavigationMenuUI *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pNVar19,
                   (System_String *)**(undefined4 **)(*(int *)pNVar21 + 0x50),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)) {
          UserState::SetStage(pUVar14,__this_02->stageIdx,(void *)0x0);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar14 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar14 != (UserState *)0x0)) {
            UserState::SetSubStage(pUVar14,__this_02->subStageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 != (GameApp *)0x0) {
LAB_00209848:
              GameApp::Save(pGVar11,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    if (extraout_r2 != (NavigationMenuUI *)0x1) goto LAB_00209bce;
    pNVar19 = (NavigationMenuUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar21 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pNVar19,*(System_String **)(*(int *)(*(int *)pNVar21 + 0x50) + 0x14),
               (void *)0x0);
    uVar30 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
    __this_02->stageIdx = (byte)uVar30;
    ResetUISubstage(__this_02,method_00);
    pNVar21 = __this_02->pageNavImg;
    if (pNVar21 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
    pNVar19 = (NavigationMenuUI *)__this_02->selectStagePageImg;
    pNVar23 = (NavigationMenuUI *)(uint)__this_02->stageIdx;
    if ((NavigationMenuUI *)pNVar21->m_Id <= pNVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (void *)(&(pNVar21->m_Rect).m_XMin)[(int)pNVar23];
    if (pvVar6 == (void *)0x0) goto LAB_00209bda;
    UVar28 = UIImage::get_Rect((UIImage *)(puVar27 + -0x60),pvVar6);
    pNVar21 = (NavigationMenuUI *)0x0;
    if (pNVar19 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
    *(undefined4 *)(puVar27 + -0x78) = *(undefined4 *)(puVar27 + -0x54);
    *(undefined4 *)(puVar27 + -0x74) = 0;
    UIImage::set_Rect((UIImage *)pNVar19,UVar28,*(void **)(puVar27 + -0x60));
    ResetBGStage(__this_02,method_01);
    pNVar12 = extraout_r0_02;
  }
LAB_00209bce:
  return SUB41(pNVar12,0);
}



// void StageChoiseUI__StartGame (StageChoiseUI_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x205144

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::StartGame(StageChoiseUI *__this,int mapId,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  void *pvVar6;
  System_String *name;
  UserState *pUVar7;
  int *piVar8;
  Res2DManager *pRVar9;
  UIManager *pUVar10;
  UIStateManager *pUVar11;
  void *__this_01;
  int iVar12;
  uint uVar13;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  UIImage *pUVar14;
  undefined4 unaff_r5;
  StageChoiseUI *pSVar15;
  NavigationMenuUI *pNVar16;
  undefined4 unaff_r6;
  undefined *puVar17;
  UIImage *pUVar18;
  UIImage *pUVar19;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  UnitUI *ui;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    puVar17 = (undefined *)0x141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd);
      unaff_r4 = 1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
      uVar3 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar3;
    }
    pSVar15 = __this;
    if (__this->stateMgr != (UIStateManager *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x20),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                (*(undefined4 *)((int)register0x00000054 + -0x20));
      puVar17 = PTR_DAT_0127cb44;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      iVar12 = *(int *)(iVar4 + 0x50);
      if (mapId < *(int *)(iVar12 + 0x50)) {
        pSVar15 = (StageChoiseUI *)(uint)__this->subStageIdx;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)(*(int *)puVar17 + 0x50);
        }
        iVar4 = *(int *)PTR_DAT_0127cb14;
        if (pSVar15 == (StageChoiseUI *)(*(int *)(iVar12 + 0x54) + -1)) {
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar4 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar4,(void *)0x0);
            iVar4 = *(int *)puVar17;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar17;
            }
            uVar13 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
            if (uVar13 == mapId) {
              iVar4 = 3;
            }
            else {
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar17;
                uVar13 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
              }
              if (uVar13 + 1 == mapId) {
                iVar4 = 5;
              }
              else {
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar17;
                  uVar13 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                }
                if (uVar13 + 2 == mapId) {
                  iVar4 = 4;
                }
                else {
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar13 = *(uint *)(*(int *)(*(int *)puVar17 + 0x50) + 0x50);
                  }
                  iVar4 = mapId + 1;
                  if (uVar13 + 3 == mapId) {
                    iVar4 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)((int)register0x00000054 + -0x24) = iVar4;
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                             (undefined1 *)((int)register0x00000054 + -0x24));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar6,(void *)0x0);
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar4 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar4 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar21 = func_0x00e899f0();
    pNVar16 = (NavigationMenuUI *)((ulonglong)uVar21 >> 0x20);
    __this = (StageChoiseUI *)uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x209425;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x30) = puVar17;
    *(StageChoiseUI **)((int)register0x00000054 + -0x34) = pSVar15;
    *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x40) = mapId;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d8;
    pUVar18 = (UIImage *)0x141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar3 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar3;
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar17 = PTR_DAT_0127cb44;
    if (pNVar16 == (NavigationMenuUI *)__this->navigationBar) {
      pUVar14 = (UIImage *)__this->stateMgr;
      iVar4 = func_0x001ce94c(pUVar14,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar16 = (NavigationMenuUI *)puVar1;
      if (iVar4 != 0) {
        uVar3 = func_0x001ce94c(pUVar14,*(undefined4 *)puVar1);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x50),7,uVar3);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x4c))
                  (*(undefined4 *)((int)register0x00000054 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar16 == __this->navigationMenu) {
      pUVar14 = extraout_r2;
      switch(extraout_r2) {
      case (UIImage *)0x0:
        pUVar11 = __this->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar2 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar11 = __this->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar2 = true;
code_r0x00209ab4:
          pUVar10->m_Enable = bVar2;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 4;
        break;
      case (UIImage *)0x3:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 3;
        break;
      case (UIImage *)0x4:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 8;
        break;
      case (UIImage *)0x5:
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        iVar4 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar11,iVar4,false,false,*(bool *)((int)register0x00000054 + -0x78),
                 *(void **)((int)register0x00000054 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar16 != (NavigationMenuUI *)__this->swapStage) {
      if (pNVar16 == (NavigationMenuUI *)__this->confirmBtn) {
        pUVar14 = (UIImage *)(uint)__this->stageIdx;
        iVar4 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar17;
        }
        if ((int)pUVar14 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar16 = (NavigationMenuUI *)puVar17;
          if (((pGVar5 == (GameApp *)0x0) ||
              (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
             (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
          goto LAB_00209bda;
          pUVar18 = (UIImage *)(uint)__this->subStageIdx;
          if (*(char *)((int)piVar8 +
                       (int)((int)&pUVar18->klass + *(int *)(piVar8[2] + 8) * (uint)__this->stageIdx
                            ) * *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar14 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar14,
                     (System_String *)**(undefined4 **)(*(int *)pNVar16 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
            UserState::SetStage(pUVar7,__this->stageIdx,(void *)0x0);
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar7,__this->subStageIdx,(void *)0x0);
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar5 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar6 = __this->subStageBtn;
      pUVar14 = (UIImage *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_00209bda;
      pUVar19 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar6 + 0xc) <= (int)pUVar19) {
          return;
        }
        if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar19) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar17 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar6 + (int)pUVar19 * 4 + 0x10) == pNVar16) break;
        pvVar6 = __this->subStageBtn;
        pUVar19 = (UIImage *)((int)&pUVar19->klass + 1);
        if (pvVar6 == (void *)0x0) {
          pUVar14 = (UIImage *)0x0;
          pUVar18 = pUVar19;
          goto LAB_00209bda;
        }
      }
      pUVar14 = (UIImage *)(uint)__this->stageIdx;
      iVar4 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      pNVar16 = (NavigationMenuUI *)puVar17;
      pUVar18 = pUVar19;
      if ((int)pUVar14 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar5 == (GameApp *)0x0) ||
            (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
           (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar8 +
                     (int)pUVar19 * *(int *)(*piVar8 + 0x80) +
                     *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) * (uint)__this->stageIdx +
                     0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)__this->subStageIdx == pUVar19) {
        pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar14 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar14,
                     (System_String *)**(undefined4 **)(*(int *)pNVar16 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
            UserState::SetStage(pUVar7,__this->stageIdx,(void *)0x0);
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar7,__this->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        pUVar14 = pRVar9->vUI;
      }
      if (pRVar9 == (Res2DManager *)0x0 || pUVar14 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar14->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar14->m_Rect).m_Height;
      __this->subStageIdx = (byte)pUVar19;
      iVar4 = *(int *)puVar17;
      if (((*(byte *)(iVar4 + 0xad) & 1) == 0) || (*(int *)(iVar4 + 0x60) != 0)) {
        pUVar14 = pUVar19;
      }
      else {
        func_0x00e97f1c();
        pUVar14 = (UIImage *)(uint)__this->subStageIdx;
        iVar4 = *(int *)puVar17;
      }
      pUVar18 = (UIImage *)PTR_DAT_0127eedc;
      pNVar16 = (NavigationMenuUI *)__this->selectSubStageImg;
      if (((uint)pUVar19 & 0xff) == *(int *)(*(int *)(iVar4 + 0x50) + 0x54) - 1U) {
        pUVar18 = pUVar19;
        if (pNVar16 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar16,ui,((uint)pUVar14 & 0xff) + 1,0,
                            *(void **)((int)register0x00000054 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar16 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar6 = *(void **)(*(int *)(*(int *)pUVar18 + 0x50) + 0xc);
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar16,ui,((uint)pUVar14 & 0xff) + 1,pvVar6,
                            *(void **)((int)register0x00000054 + -0x78));
      }
      pNVar16 = __this->subStageBtn;
      if (pNVar16 != (NavigationMenuUI *)0x0) {
        pUVar14 = __this->selectSubStageImg;
        pUVar18 = (UIImage *)(uint)__this->subStageIdx;
        if ((UIImage *)pNVar16->m_Id <= pUVar18) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar6 = (void *)(&(pNVar16->m_Rect).m_XMin)[(int)pUVar18];
        if (pvVar6 != (void *)0x0) {
          UVar20 = UIClickButton::get_Rect
                             ((UIClickButton *)((int)register0x00000054 + -0x70),pvVar6);
          pNVar16 = (NavigationMenuUI *)0x0;
          if (pUVar14 != (UIImage *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x78) =
                 *(undefined4 *)((int)register0x00000054 + -100);
            *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
            UIImage::set_Rect(pUVar14,UVar20,*(void **)((int)register0x00000054 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar21 = func_0x00e899f0();
      pvVar6 = (void *)uVar21;
      *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x209be3;
      *(undefined1 **)((int)register0x00000054 + -0x80) =
           (undefined1 *)((int)register0x00000054 + -0x2c);
      *(UIImage **)((int)register0x00000054 + -0x84) = pUVar18;
      *(NavigationMenuUI **)((int)register0x00000054 + -0x88) = pNVar16;
      *(UIImage **)((int)register0x00000054 + -0x8c) = pUVar14;
      if (cRam0141e5f4 == '\0') {
        uVar3 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar3;
        uVar3 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar3;
        uVar3 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar3;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar6 + 0x51) = 0x505;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,6);
      *(undefined4 *)((int)pvVar6 + 0x54) = uVar3;
      __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar6 + 0x84) = __this_01;
      *(undefined1 *)((int)pvVar6 + 0xa4) = 1;
      System.Object::_ctor(pvVar6,(void *)0x0);
      *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar21 >> 0x20);
      *(undefined1 *)((int)pvVar6 + 0x50) = 0;
      return;
    }
    if (extraout_r2 != (UIImage *)0x0) {
      if (extraout_r2 != (UIImage *)0x1) {
        return;
      }
      pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar14 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar14,
                   *(System_String **)(*(int *)(*(int *)pNVar16 + 0x50) + 0x14),(void *)0x0);
        uVar21 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        __this->stageIdx = (byte)uVar21;
        ResetUISubstage(__this,method_00);
        pNVar16 = __this->pageNavImg;
        if (pNVar16 != (NavigationMenuUI *)0x0) {
          pUVar14 = __this->selectStagePageImg;
          pUVar18 = (UIImage *)(uint)__this->stageIdx;
          if ((UIImage *)pNVar16->m_Id <= pUVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar6 = (void *)(&(pNVar16->m_Rect).m_XMin)[(int)pUVar18];
          if (pvVar6 != (void *)0x0) {
            UVar20 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x60),pvVar6);
            pNVar16 = (NavigationMenuUI *)0x0;
            if (pUVar14 != (UIImage *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x78) =
                   *(undefined4 *)((int)register0x00000054 + -0x54);
              *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
              UIImage::set_Rect(pUVar14,UVar20,*(void **)((int)register0x00000054 + -0x60));
              ResetBGStage(__this,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar14 = (UIImage *)(uint)__this->stageIdx;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar17;
    }
    if ((int)pUVar14 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar16 = (NavigationMenuUI *)puVar17;
      if (((pGVar5 == (GameApp *)0x0) ||
          (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
         (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
      goto LAB_00209bda;
      pUVar18 = (UIImage *)(uint)__this->subStageIdx;
      if (*(char *)((int)piVar8 +
                   (int)((int)&pUVar18->klass + *(int *)(piVar8[2] + 8) * (uint)__this->stageIdx) *
                   *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar14 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar16 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar14 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar14,(System_String *)**(undefined4 **)(*(int *)pNVar16 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar7,__this->stageIdx,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar7,__this->subStageIdx,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar5,(void *)0x0);
LAB_0020999a:
    mapId = (int)__this->stageIdx;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x48);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x28);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}



// void StageChoiseUI__HandleEvent (StageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x205424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::HandleEvent
               (StageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int *piVar8;
  Res2DManager *pRVar9;
  UIManager *pUVar10;
  UIStateManager *pUVar11;
  void *__this_01;
  int iVar12;
  uint uVar13;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  void *extraout_r3;
  undefined4 unaff_r4;
  void *pvVar14;
  StageChoiseUI *__this_02;
  StageChoiseUI *unaff_r5;
  NavigationMenuUI *pNVar15;
  undefined *unaff_r6;
  UIImage *pUVar16;
  UIImage *pUVar17;
  undefined1 *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r10;
  UnitUI *ui;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  
  uVar19 = CONCAT44(control,__this);
  do {
    pNVar15 = (NavigationMenuUI *)((ulonglong)uVar19 >> 0x20);
    __this_02 = (StageChoiseUI *)uVar19;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(StageChoiseUI **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d8;
    pUVar16 = (UIImage *)0x141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar4 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar4;
      uVar4 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar4;
      cRam0141e5f0 = '\x01';
    }
    puVar2 = PTR_DAT_0127eed8;
    puVar1 = PTR_DAT_0127cb44;
    if (pNVar15 == (NavigationMenuUI *)__this_02->navigationBar) {
      command = (int)__this_02->stateMgr;
      iVar5 = func_0x001ce94c(command,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar15 = (NavigationMenuUI *)puVar2;
      if (iVar5 != 0) {
        uVar4 = func_0x001ce94c(command,*(undefined4 *)puVar2);
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x2c),7,uVar4);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x28))
                  (*(undefined4 *)((int)register0x00000054 + -0x2c));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar19 = func_0x00e899f0();
      pvVar14 = (void *)uVar19;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0x209be3;
      *(undefined1 **)((int)register0x00000054 + -0x5c) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(UIImage **)((int)register0x00000054 + -0x60) = pUVar16;
      *(NavigationMenuUI **)((int)register0x00000054 + -100) = pNVar15;
      *(int *)((int)register0x00000054 + -0x68) = command;
      if (cRam0141e5f4 == '\0') {
        uVar4 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar4;
        uVar4 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar4;
        uVar4 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar4;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar14 + 0x51) = 0x505;
      uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar4);
      uVar4 = func_0x00e860a0(uVar4,6);
      *(undefined4 *)((int)pvVar14 + 0x54) = uVar4;
      __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar14 + 0x84) = __this_01;
      *(undefined1 *)((int)pvVar14 + 0xa4) = 1;
      System.Object::_ctor(pvVar14,(void *)0x0);
      *(int *)((int)pvVar14 + 8) = (int)((ulonglong)uVar19 >> 0x20);
      *(undefined1 *)((int)pvVar14 + 0x50) = 0;
      return;
    }
    if (pNVar15 == __this_02->navigationMenu) {
      switch(command) {
      case 0:
        pUVar11 = __this_02->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x00209ab4:
          pUVar10->m_Enable = bVar3;
          return;
        }
        break;
      case 1:
        pUVar11 = __this_02->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar11 != (UIStateManager *)0x0) {
          pUVar10 = pUVar11->m_UIManager;
        }
        if (pUVar11 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x00209ab4;
        }
        break;
      case 2:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 4;
code_r0x00209b14:
          UIStateManager::FrGoToPhase
                    (pUVar11,iVar5,false,false,*(bool *)((int)register0x00000054 + -0x54),
                     *(void **)((int)register0x00000054 + -0x50));
LAB_00209bce:
          return;
        }
        break;
      case 3:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 3;
          goto code_r0x00209b14;
        }
        break;
      case 4:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 8;
          goto code_r0x00209b14;
        }
        break;
      case 5:
        pUVar11 = __this_02->stateMgr;
        if (pUVar11 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          iVar5 = 0xb;
          goto code_r0x00209b14;
        }
        break;
      default:
        goto LAB_00209bce;
      }
      goto LAB_00209bda;
    }
    if (pNVar15 == (NavigationMenuUI *)__this_02->swapStage) {
      if ((UIImage *)command == (UIImage *)0x0) {
        command = (int)__this_02->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (command < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar15 = (NavigationMenuUI *)puVar1;
          if (((pGVar6 == (GameApp *)0x0) ||
              (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
             (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
          goto LAB_00209bda;
          pUVar16 = (UIImage *)(uint)__this_02->subStageIdx;
          if (*(char *)((int)piVar8 +
                       (int)((int)&pUVar16->klass +
                            *(int *)(piVar8[2] + 8) * (uint)__this_02->stageIdx) *
                       *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((UIImage *)command != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)command,
                     (System_String *)**(undefined4 **)(*(int *)pNVar15 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
            UserState::SetStage(pUVar7,__this_02->stageIdx,(void *)0x0);
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar7,__this_02->subStageIdx,(void *)0x0);
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 != (GameApp *)0x0) goto LAB_00209848;
            }
          }
        }
      }
      else {
        if ((UIImage *)command != (UIImage *)0x1) {
          return;
        }
        command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((UIImage *)command != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)command,
                     *(System_String **)(*(int *)(*(int *)pNVar15 + 0x50) + 0x14),(void *)0x0);
          uVar19 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
          __this_02->stageIdx = (byte)uVar19;
          ResetUISubstage(__this_02,method_00);
          pNVar15 = __this_02->pageNavImg;
          if (pNVar15 != (NavigationMenuUI *)0x0) {
            command = (int)__this_02->selectStagePageImg;
            pUVar16 = (UIImage *)(uint)__this_02->stageIdx;
            if ((UIImage *)pNVar15->m_Id <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar14 = (void *)(&(pNVar15->m_Rect).m_XMin)[(int)pUVar16];
            if (pvVar14 != (void *)0x0) {
              UVar18 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x3c),pvVar14);
              pNVar15 = (NavigationMenuUI *)0x0;
              if ((UIImage *)command != (UIImage *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x54) =
                     *(undefined4 *)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
                UIImage::set_Rect((UIImage *)command,UVar18,
                                  *(void **)((int)register0x00000054 + -0x3c));
                ResetBGStage(__this_02,method_01);
                return;
              }
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    if (pNVar15 != (NavigationMenuUI *)__this_02->confirmBtn) {
      pvVar14 = __this_02->subStageBtn;
      command = 0;
      if (pvVar14 != (void *)0x0) {
        pUVar17 = (UIImage *)0x0;
        while( true ) {
          if ((int)*(UIImage **)((int)pvVar14 + 0xc) <= (int)pUVar17) {
            return;
          }
          if (*(UIImage **)((int)pvVar14 + 0xc) <= pUVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127cb44;
          if (*(NavigationMenuUI **)((int)pvVar14 + (int)pUVar17 * 4 + 0x10) == pNVar15) break;
          pvVar14 = __this_02->subStageBtn;
          pUVar17 = (UIImage *)((int)&pUVar17->klass + 1);
          if (pvVar14 == (void *)0x0) {
            command = 0;
            pUVar16 = pUVar17;
            goto LAB_00209bda;
          }
        }
        command = (int)__this_02->stageIdx;
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        pNVar15 = (NavigationMenuUI *)puVar1;
        pUVar16 = pUVar17;
        if (command < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar6 == (GameApp *)0x0) ||
              (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
             (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
          goto LAB_00209bda;
          if (*(char *)((int)piVar8 +
                       (int)pUVar17 * *(int *)(*piVar8 + 0x80) +
                       *(int *)(*piVar8 + 0x80) * *(int *)(piVar8[2] + 8) *
                       (uint)__this_02->stageIdx + 0x10) != '\x01') {
            return;
          }
        }
        if ((UIImage *)(uint)__this_02->subStageIdx == pUVar17) {
          command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if ((UIImage *)command != (UIImage *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)command,
                       (System_String *)**(undefined4 **)(*(int *)pNVar15 + 0x50),(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
              UserState::SetStage(pUVar7,__this_02->stageIdx,(void *)0x0);
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar6 != (GameApp *)0x0) &&
                 (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
                UserState::SetSubStage(pUVar7,__this_02->subStageIdx,(void *)0x0);
                goto StageChoiseUI_StartGame;
              }
            }
          }
        }
        else {
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            command = (int)pRVar9->vUI;
          }
          if (pRVar9 != (Res2DManager *)0x0 && (UIImage *)command != (UIImage *)0x0) {
            if ((void *)((UIImage *)command)->m_Id < (void *)0x4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui = (UnitUI *)(((UIImage *)command)->m_Rect).m_Height;
            __this_02->subStageIdx = (byte)pUVar17;
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
              command = (int)pUVar17;
            }
            else {
              func_0x00e97f1c();
              command = (int)__this_02->subStageIdx;
              iVar5 = *(int *)puVar1;
            }
            pUVar16 = (UIImage *)PTR_DAT_0127eedc;
            pNVar15 = (NavigationMenuUI *)__this_02->selectSubStageImg;
            if (((uint)pUVar17 & 0xff) == *(int *)(*(int *)(iVar5 + 0x50) + 0x54) - 1U) {
              pUVar16 = pUVar17;
              if (pNVar15 != (NavigationMenuUI *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                UIImage::SetTexture((UIImage *)pNVar15,ui,(command & 0xffU) + 1,0,
                                    *(void **)((int)register0x00000054 + -0x54));
LAB_00209b8e:
                pNVar15 = __this_02->subStageBtn;
                if (pNVar15 != (NavigationMenuUI *)0x0) {
                  command = (int)__this_02->selectSubStageImg;
                  pUVar16 = (UIImage *)(uint)__this_02->subStageIdx;
                  if ((UIImage *)pNVar15->m_Id <= pUVar16) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  pvVar14 = (void *)(&(pNVar15->m_Rect).m_XMin)[(int)pUVar16];
                  if (pvVar14 != (void *)0x0) {
                    UVar18 = UIClickButton::get_Rect
                                       ((UIClickButton *)((int)register0x00000054 + -0x4c),pvVar14);
                    pNVar15 = (NavigationMenuUI *)0x0;
                    if ((UIImage *)command != (UIImage *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x54) =
                           *(undefined4 *)((int)register0x00000054 + -0x40);
                      *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
                      UIImage::set_Rect((UIImage *)command,UVar18,
                                        *(void **)((int)register0x00000054 + -0x4c));
                      return;
                    }
                  }
                }
              }
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pNVar15 != (NavigationMenuUI *)0x0) {
                pvVar14 = *(void **)(*(int *)(*(int *)pUVar16 + 0x50) + 0xc);
                *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
                UIImage::SetTexture((UIImage *)pNVar15,ui,(command & 0xffU) + 1,pvVar14,
                                    *(void **)((int)register0x00000054 + -0x54));
                goto LAB_00209b8e;
              }
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    command = (int)__this_02->stageIdx;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (command < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar15 = (NavigationMenuUI *)puVar1;
      if (((pGVar6 == (GameApp *)0x0) ||
          (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0)) ||
         (piVar8 = UserState::GetStageState(pUVar7,(void *)0x0), piVar8 == (int *)0x0))
      goto LAB_00209bda;
      pUVar16 = (UIImage *)(uint)__this_02->subStageIdx;
      if (*(char *)((int)piVar8 +
                   (int)((int)&pUVar16->klass + *(int *)(piVar8[2] + 8) * (uint)__this_02->stageIdx)
                   * *(int *)(*piVar8 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    command = (int)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar15 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((UIImage *)command == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)command,(System_String *)**(undefined4 **)(*(int *)pNVar15 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar7,__this_02->stageIdx,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar7,__this_02->subStageIdx,(void *)0x0);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_00209bde;
LAB_00209848:
    GameApp::Save(pGVar6,(void *)0x0);
StageChoiseUI_StartGame:
    unaff_r8 = (uint)__this_02->stageIdx;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x24);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r6 = (undefined *)0x141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0xd);
      unaff_r4 = 1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar4;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
      uVar4 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar4;
    }
    if (__this_02->stateMgr != (UIStateManager *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x20),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                (*(undefined4 *)((int)register0x00000054 + -0x20));
      unaff_r6 = PTR_DAT_0127cb44;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)unaff_r6;
      }
      iVar12 = *(int *)(iVar5 + 0x50);
      if ((int)unaff_r8 < *(int *)(iVar12 + 0x50)) {
        __this_02 = (StageChoiseUI *)(uint)__this_02->subStageIdx;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)(*(int *)unaff_r6 + 0x50);
        }
        iVar5 = *(int *)PTR_DAT_0127cb14;
        if (__this_02 == (StageChoiseUI *)(*(int *)(iVar12 + 0x54) + -1)) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar5 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar5,(void *)0x0);
            iVar5 = *(int *)unaff_r6;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)unaff_r6;
            }
            uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x50);
            if (uVar13 == unaff_r8) {
              iVar5 = 3;
            }
            else {
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)unaff_r6;
                uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x50);
              }
              if (uVar13 + 1 == unaff_r8) {
                iVar5 = 5;
              }
              else {
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)unaff_r6;
                  uVar13 = *(uint *)(*(int *)(iVar5 + 0x50) + 0x50);
                }
                if (uVar13 + 2 == unaff_r8) {
                  iVar5 = 4;
                }
                else {
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar13 = *(uint *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x50);
                  }
                  iVar5 = unaff_r8 + 1;
                  if (uVar13 + 3 == unaff_r8) {
                    iVar5 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar3) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)((int)register0x00000054 + -0x24) = iVar5;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (undefined1 *)((int)register0x00000054 + -0x24));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar14,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar5 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar5 = 2;
          goto LAB_002092fa;
        }
      }
    }
    unaff_lr = 0x209425;
    uVar19 = func_0x00e899f0();
    command = (int)extraout_r2;
    method = extraout_r3;
    unaff_r5 = __this_02;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}



