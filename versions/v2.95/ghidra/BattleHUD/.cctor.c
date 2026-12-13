// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x216bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::_cctor(void *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  UnityEngine_Mesh *__this_00;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  UIManager *pUVar8;
  float fVar9;
  int iVar10;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  InputController *__this_04;
  MessageBoxUI *__this_05;
  SkillUI *pSVar11;
  Res2DManager *pRVar12;
  undefined4 extraout_r0;
  UnitUI *extraout_r0_00;
  void *extraout_r0_01;
  PlayerSkill *pPVar13;
  float extraout_r0_02;
  SkillUI *extraout_r0_03;
  undefined4 extraout_r0_04;
  UnitUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  float extraout_r0_07;
  SkillUI *extraout_r0_08;
  undefined4 extraout_r0_09;
  UnitUI *extraout_r0_10;
  undefined4 extraout_r0_11;
  float extraout_r0_12;
  SkillUI *extraout_r0_13;
  undefined4 extraout_r0_14;
  UnitUI *extraout_r0_15;
  undefined4 extraout_r0_16;
  float extraout_r0_17;
  SkillUI *extraout_r0_18;
  undefined4 extraout_r0_19;
  UnitUI *extraout_r0_20;
  undefined4 extraout_r0_21;
  float extraout_r0_22;
  SkillUI *extraout_r0_23;
  undefined4 extraout_r0_24;
  UnitUI *extraout_r0_25;
  undefined4 extraout_r0_26;
  float extraout_r0_27;
  SkillUI *extraout_r0_28;
  undefined4 extraout_r0_29;
  UnitUI *extraout_r0_30;
  undefined4 extraout_r0_31;
  float extraout_r0_32;
  undefined4 extraout_r0_33;
  UnityEngine_GUILayoutEntry *pUVar14;
  void *pvVar15;
  void *method_00;
  undefined4 uVar16;
  SkillUI *__this_06;
  void *pvVar17;
  UnitUI *__this_07;
  undefined *unaff_r6;
  UIStateManager *pUVar18;
  SkillUI *method_01;
  SkillUI *pSVar19;
  SkillUI *unaff_r11;
  float *pfVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_54;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  void *pvVar21;
  void *pvVar22;
  void *pvVar23;
  undefined8 uVar24;
  undefined1 auStackY_240 [128];
  int iStack_1a8;
  void *pvStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  void *pvStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  UnitUI UStack_124;
  void *pvStack_10c;
  void *pvStack_108;
  undefined1 auStack_104 [72];
  undefined1 *puStack_bc;
  UIImage UStack_58;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e6b0 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    cRam0141e6b0 = '\x01';
  }
  puVar2 = PTR_DAT_0127ecf0;
  puVar5 = *(undefined4 **)(*(int *)PTR_DAT_0127ecf0 + 0x50);
  *puVar5 = 0xb0d0a0f;
  *(undefined2 *)(puVar5 + 1) = 0xc0a;
  func_0x00e87108(uVar16);
  iVar6 = func_0x00e860a0(uVar16,2);
  if (iVar6 != 0) {
    uVar7 = *(uint *)(iVar6 + 0xc);
    if (uVar7 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar7 = *(uint *)(iVar6 + 0xc);
    }
    *(undefined1 *)(iVar6 + 0x10) = 10;
    if (uVar7 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + 0x11) = 0xd;
    *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = iVar6;
    unaff_r6 = PTR_DAT_0127ca38;
    iVar6 = *(int *)(*(int *)puVar2 + 0x50);
    *(undefined2 *)(iVar6 + 0xc) = 0x1816;
    *(undefined1 *)(iVar6 + 0xe) = 0x17;
    uVar16 = *(undefined4 *)unaff_r6;
    func_0x00e87108(uVar16);
    iVar6 = func_0x00e860a0(uVar16,2);
    if (iVar6 != 0) {
      uVar7 = *(uint *)(iVar6 + 0xc);
      if (uVar7 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar7 = *(uint *)(iVar6 + 0xc);
      }
      *(undefined1 *)(iVar6 + 0x10) = 3;
      if (uVar7 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar6 + 0x11) = 4;
      *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = iVar6;
      uVar16 = *(undefined4 *)unaff_r6;
      func_0x00e87108(uVar16);
      iVar6 = func_0x00e860a0(uVar16,2);
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0xc);
        if (uVar7 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)(iVar6 + 0xc);
        }
        *(undefined1 *)(iVar6 + 0x10) = 3;
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar6 + 0x11) = 4;
        *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = iVar6;
        uVar16 = *(undefined4 *)unaff_r6;
        func_0x00e87108(uVar16);
        iVar6 = func_0x00e860a0(uVar16,2);
        if (iVar6 != 0) {
          uVar7 = *(uint *)(iVar6 + 0xc);
          if (uVar7 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = *(uint *)(iVar6 + 0xc);
          }
          *(undefined1 *)(iVar6 + 0x10) = 3;
          if (uVar7 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar6 + 0x11) = 0x23;
          *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = iVar6;
          uVar16 = *(undefined4 *)unaff_r6;
          func_0x00e87108(uVar16);
          iVar6 = func_0x00e860a0(uVar16,2);
          if (iVar6 != 0) {
            uVar7 = *(uint *)(iVar6 + 0xc);
            if (uVar7 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar7 = *(uint *)(iVar6 + 0xc);
            }
            *(undefined1 *)(iVar6 + 0x10) = 3;
            if (uVar7 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar6 + 0x11) = 0x22;
            *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = iVar6;
            return;
          }
        }
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x21ad8b;
  *(undefined1 *)(puVar5 + 0x19) = 0;
  iVar6 = puVar5[2];
  pUVar8 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar8 = *(UIManager **)(iVar6 + 0x24);
  }
  UStack_58.m_TouchFingerId = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0 && pUVar8 != (UIManager *)0x0) {
    fVar9 = extraout_s0;
    UIManager::SetEnable(pUVar8,true,(void *)0x0);
    iVar6 = puVar5[2];
    pUVar8 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar8 = *(UIManager **)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && pUVar8 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar8,puVar5,(void *)0x0);
      iVar6 = puVar5[2];
      pUVar8 = (UIManager *)0x0;
      if (iVar6 != 0) {
        pUVar8 = *(UIManager **)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && pUVar8 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar8,puVar5,(void *)0x0);
        if ((Timer *)puVar5[0x1a] != (Timer *)0x0) {
          Timer::SetTimer((Timer *)puVar5[0x1a],fVar9,true,(void *)0x1);
          func_0x00e97d5c(&UStack_58.m_ClipRect.m_Height,10,puVar5);
          (**(code **)UStack_58.m_SpriteSet)(UStack_58.m_ClipRect.m_Height);
          return;
        }
      }
    }
  }
  fVar9 = (float)func_0x00e899f0();
  UStack_58.m_ClipRect.m_Width = 3.092998e-39;
  pfVar20 = &UStack_58.m_ClipRect.m_YMin;
  iVar6 = *(int *)((int)fVar9 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar8 = *(UIManager **)(iVar6 + 0x24);
  }
  UStack_58.m_ClipRect.m_XMin = (float)puVar5;
  UStack_58.m_ClipRect.m_YMin = (float)&piStack_1c;
  if (iVar6 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    iVar10 = *(int *)((int)fVar9 + 8);
    iVar6 = 0;
    if (iVar10 != 0) {
      iVar6 = *(int *)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && iVar6 != 0) {
      puVar5 = (undefined4 *)UStack_58.m_ClipRect.m_XMin;
      if (*(int *)(iVar6 + 0x28) != 0) {
        func_0x00e97d5c(&UStack_58.m_Visible,0x1f);
        (**(code **)UStack_58.m_ClipRect.m_XMin)(UStack_58._32_4_);
        return;
      }
      iVar6 = func_0x00e899f0(iVar6,0);
      UStack_58.m_Rect.m_Height = 1.474501e-39;
      iVar6 = *(int *)(iVar6 + 0x1c);
      UStack_58.m_Rect.m_Width = (float)pfVar20;
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      UStack_58.m_Rect.m_YMin = (float)puVar5;
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c(&UStack_58.m_Id,0x1f);
        (**(code **)UStack_58.m_Rect.m_XMin)(UStack_58.m_Id);
        if ((*(UnityEngine_MeshFilter **)(iVar6 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar6 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  UStack_58.m_Visible = true;
  UStack_58.m_Enable = true;
  UStack_58.m_Clip = true;
  UStack_58._35_1_ = 0;
  UStack_58.m_Rect.m_YMin = (float)puVar2;
  UStack_58.m_Rect.m_XMin = fVar9;
  UStack_58.m_Rect.m_Width = (float)unaff_r6;
  UStack_58.m_Rect.m_Height = (float)pfVar20;
  if (cRam0141e6b4 == '\0') {
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar16;
    cRam0141e6b4 = '\x01';
  }
  iVar10 = *(int *)(iVar6 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar8 = *(UIManager **)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    iVar10 = *(int *)(iVar6 + 8);
    pUVar8 = (UIManager *)0x0;
    if (iVar10 != 0) {
      pUVar8 = *(UIManager **)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 != (GameApp *)0x0) {
        __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
        if (__this_02 != (GameWorld *)0x0) {
          __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
          *(LocalPlayer **)(iVar6 + 0xc) = __this_03;
          if (__this_03 != (LocalPlayer *)0x0) {
            __this_04 = Player::get_InputController((Player *)__this_03,(void *)0x0);
            if (__this_04 == (InputController *)0x0) goto LAB_0021af36;
            InputController::set_BlockCamera(__this_04,false,(void *)0x0);
          }
        }
        pUVar18 = *(UIStateManager **)(iVar6 + 8);
        __this_05 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
        __this_05->stateMgr = pUVar18;
        *(MessageBoxUI **)(iVar6 + 0x90) = __this_05;
        if ((__this_05 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::Create(__this_05,method_00), *(int *)(iVar6 + 0x90) != 0)) {
          func_0x00e97d5c(&UStack_58.m_Parent,0xd);
          (**(code **)UStack_58.m_Id)(UStack_58.m_Parent);
          return;
        }
      }
    }
  }
LAB_0021af36:
  pSVar11 = (SkillUI *)func_0x00e899f0();
  UStack_58.monitor = (void *)0x21af3b;
  auStack_104._64_4_ = &UStack_58;
  puStack_bc = auStackY_240 + 0x80;
  __this_07 = (UnitUI *)(uint)bRam0141e6b8;
  auStack_104._56_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_104._60_4_ = &UNK_0125b308;
  auStack_104._68_4_ = &UNK_0021b9cf;
  UStack_58.klass = &UStack_58.m_Rect.m_Height;
  __Unwind_SjLj_Register(auStack_104 + 0x20);
  if (__this_07 == (UnitUI *)0x0) {
    __this_07 = (UnitUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x3ce);
    *(undefined4 *)PTR_DAT_0127eed4 = uVar16;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar16;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar16;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar16;
    auStack_104._36_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar16;
    bRam0141e6b8 = 1;
  }
  pvVar15 = (void *)0x0;
  pvVar21 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar23 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSVar19 = (SkillUI *)auStack_104;
  __this_06 = (SkillUI *)0xffffffff;
  UStack_124.vModule = (void *)0x0;
  auStack_104._0_8_ = ZEXT48(pvVar21) << 0x20;
  auStack_104._12_4_ = pvVar23;
  auStack_104._8_4_ = pvVar22;
  auStack_104._36_4_ = -NAN;
  UStack_124.sDibInfo = pvVar21;
  pvStack_10c = pvVar22;
  pvStack_108 = pvVar23;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  method_01 = pSVar11;
  if (pRVar12 == (Res2DManager *)0x0) goto LAB_0021ba8a;
  pvVar17 = pRVar12->vUI;
  __this_06 = (SkillUI *)0x0;
  if (pvVar17 == (void *)0x0) {
LAB_0021ba80:
    auStack_104._36_4_ = -NAN;
    func_0x00e899f0();
LAB_0021ba8a:
    auStack_104._36_4_ = __this_06;
    func_0x00e899f0();
LAB_0021ba90:
    auStack_104._36_4_ = __this_07;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar17 + 0xc) == 0) {
      auStack_104._36_4_ = -NAN;
      func_0x00e89b48();
      auStack_104._36_4_ = -NAN;
      func_0x00e89944();
    }
    __this_07 = (UnitUI *)0xffffffff;
    __this_06 = *(SkillUI **)((int)pvVar17 + 0x10);
    auStack_104._36_4_ = -NAN;
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 == (Res2DManager *)0x0) goto LAB_0021ba90;
    if (pRVar12->vUI == (void *)0x0) goto LAB_0021ba80;
    if (*(uint *)((int)pRVar12->vUI + 0xc) < 0x12) {
      auStack_104._36_4_ = -NAN;
      func_0x00e89b48();
      auStack_104._36_4_ = -NAN;
      func_0x00e89944();
    }
    if (__this_06 == (SkillUI *)0x0) goto LAB_0021ba5a;
    auStack_104._36_4_ = -NAN;
    pvVar17 = (void *)0x27;
    __this_07 = &UStack_124;
    __this_08 = UnitUI::GetModulePositionRect
                          (__this_07,(int)__this_06,0,(uint)*(byte *)&pSVar11[1].m_Rect.m_Height,
                           (void *)0x27);
    auStack_104._0_4_ = UStack_124.klass;
    auStack_104._4_4_ = UStack_124.monitor;
    auStack_104._8_4_ = UStack_124.vAnim;
    auStack_104._12_4_ = UStack_124.vFrame;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      auStack_104._36_4_ = -NAN;
      __this_08.m_XMin = (float)func_0x00e97f1c();
      __this_08.m_YMin = (float)extraout_var._0_4_;
      __this_08.m_Width = (float)extraout_var._4_4_;
      __this_08.m_Height = (float)extraout_var._8_4_;
    }
    auStack_104._36_4_ = -NAN;
    bVar4 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
    if (bVar4) {
      __this_06 = (SkillUI *)0xffffffff;
      auStack_104._36_4_ = -NAN;
      iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      auStack_104._36_4_ = -NAN;
      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,auStack_104);
      __this_09.m_YMin = (float)extraout_var_00._0_4_;
      __this_09.m_Width = (float)extraout_var_00._4_4_;
      __this_09.m_Height = (float)extraout_var_00._8_4_;
      uVar24 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      auStack_104._36_4_ = -NAN;
      FloatVectorSub(uVar24,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,auStack_104);
      __this_10.m_YMin = (float)extraout_var_01._0_4_;
      __this_10.m_Width = (float)extraout_var_01._4_4_;
      __this_10.m_Height = (float)extraout_var_01._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,auStack_104);
      __this_11.m_YMin = (float)extraout_var_02._0_4_;
      __this_11.m_Width = (float)extraout_var_02._4_4_;
      __this_11.m_Height = (float)extraout_var_02._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,auStack_104);
      __this_12.m_YMin = (float)extraout_var_03._0_4_;
      __this_12.m_Width = (float)extraout_var_03._4_4_;
      __this_12.m_Height = (float)extraout_var_03._8_4_;
      auStack_104._36_4_ = -NAN;
      pvVar17 = extraout_r0_01;
      UnityEngine.Rect::_ctor(__this_12,left,top,width,height,auStack_104);
      __this_07 = extraout_r0_00;
    }
    pSVar19 = (SkillUI *)auStack_104;
    unaff_r11 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    iStack_1a8 = 0;
    PlayerSkill::GetSkill(pPVar13,0x18,(void *)0x0);
    if (extraout_r0_02 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_13.m_YMin = (float)extraout_var_04._0_4_;
      __this_13.m_Width = (float)extraout_var_04._4_4_;
      __this_13.m_Height = (float)extraout_var_04._8_4_;
      __this_13.m_XMin = extraout_s0_00;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,0,(uint)bVar1,0x29,pvVar17);
      auStack_104._36_4_ = -NAN;
      __this_14.m_XMin = UnityEngine.Rect::get_x(__this_13,(SkillUI *)auStack_104);
      __this_14.m_YMin = (float)extraout_var_05._0_4_;
      __this_14.m_Width = (float)extraout_var_05._4_4_;
      __this_14.m_Height = (float)extraout_var_05._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,(SkillUI *)auStack_104);
      __this_15.m_YMin = (float)extraout_var_06._0_4_;
      __this_15.m_Width = (float)extraout_var_06._4_4_;
      __this_15.m_Height = (float)extraout_var_06._8_4_;
      auStack_104._36_4_ = -NAN;
      FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0,2);
      __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,(SkillUI *)auStack_104);
      __this_16.m_YMin = (float)extraout_var_07._0_4_;
      __this_16.m_Width = (float)extraout_var_07._4_4_;
      __this_16.m_Height = (float)extraout_var_07._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_17.m_XMin = UnityEngine.Rect::get_height(__this_16,(SkillUI *)auStack_104);
      __this_17.m_YMin = (float)extraout_var_08._0_4_;
      __this_17.m_Width = (float)extraout_var_08._4_4_;
      __this_17.m_Height = (float)extraout_var_08._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_134 = pvVar15;
      pvStack_130 = pvVar21;
      pvStack_12c = pvVar22;
      pvStack_128 = pvVar23;
      UnityEngine.Rect::_ctor(__this_17,left_00,top_00,width_00,height_00,&pvStack_134);
      __this_07 = extraout_r0_05;
      method_01 = (SkillUI *)auStack_104;
      pSVar19 = extraout_r0_03;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_104._36_4_ = -NAN;
      pvVar17 = pvStack_128;
      SkillUI::set_Rect(unaff_r11,__this_17,pvStack_134);
      method_01 = pSVar11;
      if (pSVar11[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_18.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,unaff_r11);
      __this_18.m_YMin = (float)extraout_var_09._0_4_;
      __this_18.m_Width = (float)extraout_var_09._4_4_;
      __this_18.m_Height = (float)extraout_var_09._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_18,auStack_104);
      uVar24 = FPToFixed(CONCAT44(extraout_r0_06,extraout_r0_06),0,0,3,0x20);
      iStack_1a8 = (int)uVar24;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar13,0x19,(void *)0x0);
    if (extraout_r0_07 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_19.m_YMin = (float)extraout_var_10._0_4_;
      __this_19.m_Width = (float)extraout_var_10._4_4_;
      __this_19.m_Height = (float)extraout_var_10._8_4_;
      __this_19.m_XMin = extraout_s0_01;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,1,(uint)bVar1,0x2b,pvVar17);
      auStack_104._36_4_ = -NAN;
      __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,(SkillUI *)auStack_104);
      __this_20.m_YMin = (float)extraout_var_11._0_4_;
      __this_20.m_Width = (float)extraout_var_11._4_4_;
      __this_20.m_Height = (float)extraout_var_11._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,(SkillUI *)auStack_104);
      __this_21.m_YMin = (float)extraout_var_12._0_4_;
      __this_21.m_Width = (float)extraout_var_12._4_4_;
      __this_21.m_Height = (float)extraout_var_12._8_4_;
      auStack_104._36_4_ = -NAN;
      uVar24 = FixedToFP(CONCAT44(iStack_1a8,iStack_1a8),0,0,0,0x20);
      FloatVectorAdd(uVar24,CONCAT44(extraout_r0_09,extraout_r0_09),2);
      __this_22.m_XMin = UnityEngine.Rect::get_width(__this_21,(SkillUI *)auStack_104);
      __this_22.m_YMin = (float)extraout_var_13._0_4_;
      __this_22.m_Width = (float)extraout_var_13._4_4_;
      __this_22.m_Height = (float)extraout_var_13._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,(SkillUI *)auStack_104);
      __this_23.m_YMin = (float)extraout_var_14._0_4_;
      __this_23.m_Width = (float)extraout_var_14._4_4_;
      __this_23.m_Height = (float)extraout_var_14._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_144 = pvVar15;
      pvStack_140 = pvVar21;
      pvStack_13c = pvVar22;
      pvStack_138 = pvVar23;
      UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pvStack_144);
      __this_07 = extraout_r0_10;
      method_01 = (SkillUI *)auStack_104;
      pSVar19 = extraout_r0_08;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_104._36_4_ = -NAN;
      pvVar17 = pvStack_138;
      SkillUI::set_Rect(unaff_r11,__this_23,pvStack_144);
      method_01 = pSVar11;
      if (pSVar11[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_24.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,unaff_r11);
      __this_24.m_YMin = (float)extraout_var_15._0_4_;
      __this_24.m_Width = (float)extraout_var_15._4_4_;
      __this_24.m_Height = (float)extraout_var_15._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_24,auStack_104);
      uVar24 = FPToFixed(CONCAT44(extraout_r0_11,extraout_r0_11),0,0,3,0x20);
      iStack_1a8 = iStack_1a8 + (int)uVar24;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar13,0x1e,(void *)0x0);
    if (extraout_r0_12 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_25.m_YMin = (float)extraout_var_16._0_4_;
      __this_25.m_Width = (float)extraout_var_16._4_4_;
      __this_25.m_Height = (float)extraout_var_16._8_4_;
      __this_25.m_XMin = extraout_s0_02;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,2,(uint)bVar1,0x2d,pvVar17);
      auStack_104._36_4_ = -NAN;
      __this_26.m_XMin = UnityEngine.Rect::get_x(__this_25,(SkillUI *)auStack_104);
      __this_26.m_YMin = (float)extraout_var_17._0_4_;
      __this_26.m_Width = (float)extraout_var_17._4_4_;
      __this_26.m_Height = (float)extraout_var_17._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_27.m_XMin = UnityEngine.Rect::get_y(__this_26,(SkillUI *)auStack_104);
      __this_27.m_YMin = (float)extraout_var_18._0_4_;
      __this_27.m_Width = (float)extraout_var_18._4_4_;
      __this_27.m_Height = (float)extraout_var_18._8_4_;
      auStack_104._36_4_ = -NAN;
      uVar24 = FixedToFP(CONCAT44(iStack_1a8,iStack_1a8),0,0,0,0x20);
      FloatVectorAdd(uVar24,CONCAT44(extraout_r0_14,extraout_r0_14),2);
      __this_28.m_XMin = UnityEngine.Rect::get_width(__this_27,(SkillUI *)auStack_104);
      __this_28.m_YMin = (float)extraout_var_19._0_4_;
      __this_28.m_Width = (float)extraout_var_19._4_4_;
      __this_28.m_Height = (float)extraout_var_19._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_29.m_XMin = UnityEngine.Rect::get_height(__this_28,(SkillUI *)auStack_104);
      __this_29.m_YMin = (float)extraout_var_20._0_4_;
      __this_29.m_Width = (float)extraout_var_20._4_4_;
      __this_29.m_Height = (float)extraout_var_20._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_154 = pvVar15;
      pvStack_150 = pvVar21;
      pvStack_14c = pvVar22;
      pvStack_148 = pvVar23;
      UnityEngine.Rect::_ctor(__this_29,left_02,top_02,width_02,height_02,&pvStack_154);
      __this_07 = extraout_r0_15;
      method_01 = (SkillUI *)auStack_104;
      pSVar19 = extraout_r0_13;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_104._36_4_ = -NAN;
      pvVar17 = pvStack_148;
      SkillUI::set_Rect(unaff_r11,__this_29,pvStack_154);
      method_01 = pSVar11;
      if (pSVar11[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_30.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,unaff_r11);
      __this_30.m_YMin = (float)extraout_var_21._0_4_;
      __this_30.m_Width = (float)extraout_var_21._4_4_;
      __this_30.m_Height = (float)extraout_var_21._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_30,auStack_104);
      uVar24 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
      iStack_1a8 = iStack_1a8 + (int)uVar24;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar13,0x1f,(void *)0x0);
    if (extraout_r0_17 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_31.m_YMin = (float)extraout_var_22._0_4_;
      __this_31.m_Width = (float)extraout_var_22._4_4_;
      __this_31.m_Height = (float)extraout_var_22._8_4_;
      __this_31.m_XMin = extraout_s0_03;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,3,(uint)bVar1,0x2f,pvVar17);
      auStack_104._36_4_ = -NAN;
      __this_32.m_XMin = UnityEngine.Rect::get_x(__this_31,(SkillUI *)auStack_104);
      __this_32.m_YMin = (float)extraout_var_23._0_4_;
      __this_32.m_Width = (float)extraout_var_23._4_4_;
      __this_32.m_Height = (float)extraout_var_23._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_33.m_XMin = UnityEngine.Rect::get_y(__this_32,(SkillUI *)auStack_104);
      __this_33.m_YMin = (float)extraout_var_24._0_4_;
      __this_33.m_Width = (float)extraout_var_24._4_4_;
      __this_33.m_Height = (float)extraout_var_24._8_4_;
      auStack_104._36_4_ = -NAN;
      uVar24 = FixedToFP(CONCAT44(iStack_1a8,iStack_1a8),0,0,0,0x20);
      FloatVectorAdd(uVar24,CONCAT44(extraout_r0_19,extraout_r0_19),2);
      __this_34.m_XMin = UnityEngine.Rect::get_width(__this_33,(SkillUI *)auStack_104);
      __this_34.m_YMin = (float)extraout_var_25._0_4_;
      __this_34.m_Width = (float)extraout_var_25._4_4_;
      __this_34.m_Height = (float)extraout_var_25._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_35.m_XMin = UnityEngine.Rect::get_height(__this_34,(SkillUI *)auStack_104);
      __this_35.m_YMin = (float)extraout_var_26._0_4_;
      __this_35.m_Width = (float)extraout_var_26._4_4_;
      __this_35.m_Height = (float)extraout_var_26._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_164 = pvVar15;
      pvStack_160 = pvVar21;
      pvStack_15c = pvVar22;
      pvStack_158 = pvVar23;
      UnityEngine.Rect::_ctor(__this_35,left_03,top_03,width_03,height_03,&pvStack_164);
      __this_07 = extraout_r0_20;
      method_01 = (SkillUI *)auStack_104;
      pSVar19 = extraout_r0_18;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_104._36_4_ = -NAN;
      pvVar17 = pvStack_158;
      SkillUI::set_Rect(unaff_r11,__this_35,pvStack_164);
      method_01 = pSVar11;
      if (pSVar11[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_36.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,unaff_r11);
      __this_36.m_YMin = (float)extraout_var_27._0_4_;
      __this_36.m_Width = (float)extraout_var_27._4_4_;
      __this_36.m_Height = (float)extraout_var_27._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_36,auStack_104);
      uVar24 = FPToFixed(CONCAT44(extraout_r0_21,extraout_r0_21),0,0,3,0x20);
      iStack_1a8 = iStack_1a8 + (int)uVar24;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar13,0x2f,(void *)0x0);
    if (extraout_r0_22 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_37.m_YMin = (float)extraout_var_28._0_4_;
      __this_37.m_Width = (float)extraout_var_28._4_4_;
      __this_37.m_Height = (float)extraout_var_28._8_4_;
      __this_37.m_XMin = extraout_s0_04;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,4,(uint)bVar1,0x31,pvVar17);
      auStack_104._36_4_ = -NAN;
      __this_38.m_XMin = UnityEngine.Rect::get_x(__this_37,(SkillUI *)auStack_104);
      __this_38.m_YMin = (float)extraout_var_29._0_4_;
      __this_38.m_Width = (float)extraout_var_29._4_4_;
      __this_38.m_Height = (float)extraout_var_29._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_39.m_XMin = UnityEngine.Rect::get_y(__this_38,(SkillUI *)auStack_104);
      __this_39.m_YMin = (float)extraout_var_30._0_4_;
      __this_39.m_Width = (float)extraout_var_30._4_4_;
      __this_39.m_Height = (float)extraout_var_30._8_4_;
      auStack_104._36_4_ = -NAN;
      uVar24 = FixedToFP(CONCAT44(iStack_1a8,iStack_1a8),0,0,0,0x20);
      FloatVectorAdd(uVar24,CONCAT44(extraout_r0_24,extraout_r0_24),2);
      __this_40.m_XMin = UnityEngine.Rect::get_width(__this_39,(SkillUI *)auStack_104);
      __this_40.m_YMin = (float)extraout_var_31._0_4_;
      __this_40.m_Width = (float)extraout_var_31._4_4_;
      __this_40.m_Height = (float)extraout_var_31._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,(SkillUI *)auStack_104);
      __this_41.m_YMin = (float)extraout_var_32._0_4_;
      __this_41.m_Width = (float)extraout_var_32._4_4_;
      __this_41.m_Height = (float)extraout_var_32._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_174 = pvVar15;
      pvStack_170 = pvVar21;
      pvStack_16c = pvVar22;
      pvStack_168 = pvVar23;
      UnityEngine.Rect::_ctor(__this_41,left_04,top_04,width_04,height_04,&pvStack_174);
      __this_07 = extraout_r0_25;
      method_01 = (SkillUI *)auStack_104;
      pSVar19 = extraout_r0_23;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_104._36_4_ = -NAN;
      pvVar17 = pvStack_168;
      SkillUI::set_Rect(unaff_r11,__this_41,pvStack_174);
      method_01 = pSVar11;
      if (pSVar11[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_42.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,unaff_r11);
      __this_42.m_YMin = (float)extraout_var_33._0_4_;
      __this_42.m_Width = (float)extraout_var_33._4_4_;
      __this_42.m_Height = (float)extraout_var_33._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_42,auStack_104);
      uVar24 = FPToFixed(CONCAT44(extraout_r0_26,extraout_r0_26),0,0,3,0x20);
      iStack_1a8 = iStack_1a8 + (int)uVar24;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar13,0x30,(void *)0x0);
    if (extraout_r0_27 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_43.m_YMin = (float)extraout_var_34._0_4_;
      __this_43.m_Width = (float)extraout_var_34._4_4_;
      __this_43.m_Height = (float)extraout_var_34._8_4_;
      __this_43.m_XMin = extraout_s0_05;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,5,(uint)bVar1,0x33,pvVar17);
      auStack_104._36_4_ = -NAN;
      __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,(SkillUI *)auStack_104);
      __this_44.m_YMin = (float)extraout_var_35._0_4_;
      __this_44.m_Width = (float)extraout_var_35._4_4_;
      __this_44.m_Height = (float)extraout_var_35._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,(SkillUI *)auStack_104);
      __this_45.m_YMin = (float)extraout_var_36._0_4_;
      __this_45.m_Width = (float)extraout_var_36._4_4_;
      __this_45.m_Height = (float)extraout_var_36._8_4_;
      auStack_104._36_4_ = -NAN;
      uVar24 = FixedToFP(CONCAT44(iStack_1a8,iStack_1a8),0,0,0,0x20);
      FloatVectorAdd(uVar24,CONCAT44(extraout_r0_29,extraout_r0_29),2);
      __this_46.m_XMin = UnityEngine.Rect::get_width(__this_45,(SkillUI *)auStack_104);
      __this_46.m_YMin = (float)extraout_var_37._0_4_;
      __this_46.m_Width = (float)extraout_var_37._4_4_;
      __this_46.m_Height = (float)extraout_var_37._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,(SkillUI *)auStack_104);
      __this_47.m_YMin = (float)extraout_var_38._0_4_;
      __this_47.m_Width = (float)extraout_var_38._4_4_;
      __this_47.m_Height = (float)extraout_var_38._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_184 = pvVar15;
      pvStack_180 = pvVar21;
      pvStack_17c = pvVar22;
      pvStack_178 = pvVar23;
      UnityEngine.Rect::_ctor(__this_47,left_05,top_05,width_05,height_05,&pvStack_184);
      __this_07 = extraout_r0_30;
      method_01 = (SkillUI *)auStack_104;
      pSVar19 = extraout_r0_28;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_104._36_4_ = -NAN;
      pvVar17 = pvStack_178;
      SkillUI::set_Rect(unaff_r11,__this_47,pvStack_184);
      method_01 = pSVar11;
      if (pSVar11[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_48.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,unaff_r11);
      __this_48.m_YMin = (float)extraout_var_39._0_4_;
      __this_48.m_Width = (float)extraout_var_39._4_4_;
      __this_48.m_Height = (float)extraout_var_39._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_48,auStack_104);
      uVar24 = FPToFixed(CONCAT44(extraout_r0_31,extraout_r0_31),0,0,3,0x20);
      iStack_1a8 = iStack_1a8 + (int)uVar24;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar11;
    if ((Player *)pSVar11->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    pPVar13 = Player::GetSkills((Player *)pSVar11->m_Id,(void *)0x0);
    if (pPVar13 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_104._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar13,0x38,(void *)0x0);
    if (extraout_r0_32 != 0.0) {
      unaff_r11 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar11[1].m_Rect.m_Height;
      auStack_104._36_4_ = -NAN;
      __this_06 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_49.m_YMin = (float)extraout_var_40._0_4_;
      __this_49.m_Width = (float)extraout_var_40._4_4_;
      __this_49.m_Height = (float)extraout_var_40._8_4_;
      __this_49.m_XMin = extraout_s0_06;
      auStack_104._36_4_ = -NAN;
      SkillUI::_ctor(__this_06,8,(uint)bVar1,0x35,pvVar17);
      method_01 = (SkillUI *)auStack_104;
      auStack_104._36_4_ = -NAN;
      __this_50.m_XMin = UnityEngine.Rect::get_x(__this_49,method_01);
      __this_50.m_YMin = (float)extraout_var_41._0_4_;
      __this_50.m_Width = (float)extraout_var_41._4_4_;
      __this_50.m_Height = (float)extraout_var_41._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_51.m_XMin = UnityEngine.Rect::get_y(__this_50,method_01);
      __this_51.m_YMin = (float)extraout_var_42._0_4_;
      __this_51.m_Width = (float)extraout_var_42._4_4_;
      __this_51.m_Height = (float)extraout_var_42._8_4_;
      auStack_104._36_4_ = -NAN;
      uVar24 = FixedToFP(CONCAT44(iStack_1a8,iStack_1a8),0,0,0,0x20);
      FloatVectorAdd(uVar24,CONCAT44(extraout_r0_33,extraout_r0_33),2);
      __this_52.m_XMin = UnityEngine.Rect::get_width(__this_51,method_01);
      __this_52.m_YMin = (float)extraout_var_43._0_4_;
      __this_52.m_Width = (float)extraout_var_43._4_4_;
      __this_52.m_Height = (float)extraout_var_43._8_4_;
      auStack_104._36_4_ = -NAN;
      __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,method_01);
      __this_53.m_YMin = (float)extraout_var_44._0_4_;
      __this_53.m_Width = (float)extraout_var_44._4_4_;
      __this_53.m_Height = (float)extraout_var_44._8_4_;
      auStack_104._36_4_ = -NAN;
      pvStack_194 = pvVar15;
      pvStack_190 = pvVar21;
      pvStack_18c = pvVar22;
      pvStack_188 = pvVar23;
      UnityEngine.Rect::_ctor(__this_53,left_06,top_06,width_06,height_06,&pvStack_194);
      if (__this_06 == (SkillUI *)0x0) goto LAB_0021bab2;
      auStack_104._36_4_ = -NAN;
      SkillUI::set_Rect(__this_06,__this_53,pvStack_194);
      __this_07 = (UnitUI *)&pSVar11[1].monitor;
      pSVar19 = pSVar11;
      if (*(void **)__this_07 == (void *)0x0) goto LAB_0021ba80;
      auStack_104._36_4_ = -NAN;
      func_0x00e97d5c(auStack_104 + 0x18,0x16);
      auStack_104._36_4_ = -NAN;
      __this_54.m_XMin = (float)(**(code **)auStack_104._28_4_)(auStack_104._24_4_,__this_06);
      __this_54.m_YMin = (float)extraout_var_45._0_4_;
      __this_54.m_Width = (float)extraout_var_45._4_4_;
      __this_54.m_Height = (float)extraout_var_45._8_4_;
      auStack_104._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_54,auStack_104);
    }
    __this_07 = (UnitUI *)&pSVar11[1].monitor;
    method_01 = pSVar11;
    if (*(void **)__this_07 == (void *)0x0) goto LAB_0021ba80;
    auStack_104._36_4_ = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&UStack_124.vModule,*(void **)__this_07);
    puVar3 = PTR_DAT_0127ed50;
    puVar2 = PTR_DAT_0127ed30;
    while( true ) {
      auStack_104._36_4_ = 7.00649e-45;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_124.vModule,*(void **)puVar2);
      if (!bVar4) break;
      auStack_104._36_4_ = 8.40779e-45;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&UStack_124.vModule,*(void **)puVar3);
      uVar24 = CONCAT44(pSVar11->m_Parent,pUVar14);
      if (pSVar11->m_Parent == (void *)0x0) {
        auStack_104._36_4_ = 1.4013e-45;
        uVar24 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar24 >> 0x20) + 0x24) == 0) {
        auStack_104._36_4_ = 2.8026e-45;
        func_0x00e899f0();
      }
      auStack_104._36_4_ = 4.2039e-45;
      func_0x00e97d5c(auStack_104 + 0x10,6);
      auStack_104._36_4_ = 5.60519e-45;
      (**(code **)auStack_104._20_4_)(auStack_104._16_4_,(int)uVar24);
    }
    pSVar19 = (SkillUI *)0x0;
    method_01 = (SkillUI *)0xffffffff;
    auStack_104._36_4_ = -NAN;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar6 != 0) {
      auStack_104._36_4_ = -NAN;
      func_0x00e97d9c(auStack_104 + 0x18,0,*(undefined4 *)PTR_DAT_0127c314);
      auStack_104._36_4_ = -NAN;
      (**(code **)auStack_104._28_4_)(auStack_104._24_4_);
LAB_0021ba5a:
      __Unwind_SjLj_Unregister(auStack_104 + 0x20);
      return;
    }
  }
  auStack_104._36_4_ = method_01;
  func_0x00e899f0();
  auStack_104._36_4_ = -NAN;
  func_0x001c50f0(pSVar19);
  auStack_104._36_4_ = -NAN;
  __Unwind_SjLj_Resume();
LAB_0021bab2:
  auStack_104._36_4_ = unaff_r11;
  pvVar15 = (void *)func_0x00e899f0();
  *(undefined1 *)((int)pvVar15 + 100) = 2;
  iVar6 = *(int *)((int)pvVar15 + 8);
  pUVar8 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar8 = *(UIManager **)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && pUVar8 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar8,true,(void *)0x0);
    iVar6 = *(int *)((int)pvVar15 + 8);
    pUVar8 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar8 = *(UIManager **)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && pUVar8 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar8,pvVar15,(void *)0x0);
      iVar10 = *(int *)((int)pvVar15 + 8);
      iVar6 = 0;
      if (iVar10 != 0) {
        iVar6 = *(int *)(iVar10 + 0x28);
      }
      if (iVar10 != 0 && iVar6 != 0) {
        *(void **)(iVar6 + 0x24) = pvVar15;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
