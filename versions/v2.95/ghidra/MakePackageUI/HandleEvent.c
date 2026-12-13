// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__HandleEvent (MakePackageUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1eb430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::HandleEvent
               (MakePackageUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  UnityEngine_Vector2 point;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  System_Collections_ArrayList *__this_00;
  UIControl *pUVar6;
  int iVar7;
  UISliderStorage *pUVar8;
  float fVar9;
  UIDragGrid *pUVar10;
  undefined4 uVar11;
  UserState *pUVar12;
  int iVar13;
  UIStateManager *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UserState *extraout_r0_01;
  undefined4 extraout_r0_02;
  UserState *extraout_r0_03;
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UserState *extraout_r0_09;
  undefined4 extraout_r0_10;
  int *piVar14;
  void *pvVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  char cVar18;
  UIMarquee_UINumIcon *__this_02;
  UserState *pUVar19;
  int iVar20;
  int *extraout_r1;
  int extraout_r1_00;
  uint uVar21;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int extraout_r2_02;
  void *method_01;
  int val;
  int val_00;
  UserState *extraout_r2_03;
  void *method_02;
  void *pvVar22;
  int iVar23;
  int *extraout_r2_04;
  int extraout_r2_05;
  int *extraout_r2_06;
  UserState *extraout_r3;
  void *method_03;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_04;
  void *method_05;
  void *method_06;
  void *pvVar24;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  int *piVar25;
  int *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  int *piVar26;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  int unaff_r4;
  undefined8 *puVar27;
  UserState *pUVar28;
  UserState *__this_03;
  UIImage *unaff_r5;
  UserState *pUVar29;
  undefined4 unaff_r6;
  UserState *pUVar30;
  undefined4 *unaff_r7;
  int *piVar31;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  UserState *extraout_r12;
  void **ppvVar32;
  undefined4 unaff_lr;
  UnityEngine_Vector2 UVar33;
  UnityEngine_Rect UVar34;
  undefined1 extraout_var [12];
  undefined8 in_d1;
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  float extraout_s4;
  float left;
  float extraout_s4_00;
  float extraout_s5;
  float top;
  float extraout_s5_00;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar37;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar38;
  
  uVar37 = CONCAT44(control,__this);
  auVar36._4_8_ = in_d1;
  auVar36._0_4_ = lparam;
  do {
    __this_03 = (UserState *)((ulonglong)uVar37 >> 0x20);
    pUVar28 = (UserState *)uVar37;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIImage **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    piVar31 = (int *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar27 = (undefined8 *)((uint)((int)register0x00000054 + -0x48) & 0xfffffff0);
    *puVar27 = unaff_d8;
    puVar27[1] = unaff_d9;
    puVar27[2] = unaff_d10;
    puVar27[3] = unaff_d11;
    puVar27[4] = unaff_d12;
    pvVar15 = (void *)command;
    if (cRam0141e41c == '\0') {
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      uVar11 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
      cRam0141e41c = '\x01';
      pvVar15 = extraout_r2_00;
      auVar36 = extraout_var_00;
    }
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar27 - 0x1c) = 0;
    pUVar30 = (UserState *)(puVar27 + -3);
    *(undefined4 *)((int)puVar27 - 0x34) = 0;
    pUVar19 = (UserState *)(puVar27 + -6);
    *(undefined4 *)(puVar27 + -4) = 0;
    pUVar29 = (UserState *)(puVar27 + -0xb);
    *(undefined4 *)(puVar27 + -7) = 0;
    pUVar30->klass = (void *)0x0;
    *(undefined4 *)((int)puVar27 - 0x14) = uVar11;
    *(undefined4 *)(puVar27 + -2) = uVar2;
    *(undefined4 *)((int)puVar27 - 0xc) = uVar3;
    *(undefined4 *)(puVar27 + -9) = 0;
    *(undefined4 *)((int)puVar27 - 0x44) = uVar11;
    *(undefined4 *)(puVar27 + -8) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x3c) = uVar3;
    *(undefined4 *)(puVar27 + -0xd) = 0;
    *(undefined4 *)((int)puVar27 - 100) = uVar11;
    *(undefined4 *)(puVar27 + -0xc) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x5c) = uVar3;
    *(undefined4 *)(puVar27 + -0xf) = 0;
    *(undefined4 *)((int)puVar27 - 0x74) = uVar11;
    *(undefined4 *)(puVar27 + -0xe) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x6c) = uVar3;
    *(undefined4 *)(puVar27 + -0x11) = 0;
    *(undefined4 *)((int)puVar27 - 0x84) = uVar11;
    *(undefined4 *)(puVar27 + -0x10) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x7c) = uVar3;
    pUVar19->klass = (void *)0x0;
    *(undefined4 *)((int)puVar27 - 0x2c) = uVar11;
    *(undefined4 *)(puVar27 + -5) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x24) = uVar3;
    pUVar29->klass = (void *)0x0;
    *(undefined4 *)((int)puVar27 - 0x54) = uVar11;
    *(undefined4 *)(puVar27 + -10) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x4c) = uVar3;
    *(undefined4 *)(puVar27 + -0x13) = 0;
    *(undefined4 *)((int)puVar27 - 0x94) = uVar11;
    *(undefined4 *)(puVar27 + -0x12) = uVar2;
    *(undefined4 *)((int)puVar27 - 0x8c) = uVar3;
    puVar4 = PTR_DAT_0127e7f0;
    if (__this_03 == pUVar28->advertVersion) {
      __this_01 = pUVar28->version;
      if (__this_01 != (UIStateManager *)0x0) {
code_r0x001ef574:
        *(undefined4 *)(puVar27 + -0x34) = 1;
        *(undefined4 *)((int)puVar27 - 0x19c) = 0;
        iVar13 = 3;
        goto code_r0x001ef57e;
      }
      goto LAB_001f06aa;
    }
    pUVar12 = pUVar28->avatar;
    uVar37 = CONCAT44(method,method);
    auVar35._0_4_ = *(undefined4 *)register0x00000054;
    auVar35._4_12_ = auVar36;
    if (__this_03 != pUVar12) {
      pUVar12 = pUVar28->weaponList;
      if (__this_03 != pUVar12) {
        if (__this_03 == pUVar28->displayVersion) {
          switch(command) {
          case 0:
            pvVar15 = pUVar28->version;
            iVar13 = 0;
            if (pvVar15 != (void *)0x0) {
              iVar13 = *(int *)((int)pvVar15 + 0x24);
            }
            if (pvVar15 != (void *)0x0 && iVar13 != 0) {
              uVar17 = 0;
              goto code_r0x001f00aa;
            }
            break;
          case 1:
            pvVar15 = pUVar28->version;
            iVar13 = 0;
            if (pvVar15 != (void *)0x0) {
              iVar13 = *(int *)((int)pvVar15 + 0x24);
            }
            if (pvVar15 != (void *)0x0 && iVar13 != 0) {
              uVar17 = 1;
code_r0x001f00aa:
              *(undefined1 *)(iVar13 + 0x2c) = uVar17;
              return;
            }
            break;
          case 2:
            __this_01 = pUVar28->version;
            if (__this_01 != (UIStateManager *)0x0) {
              *(undefined4 *)(puVar27 + -0x34) = 1;
              *(undefined4 *)((int)puVar27 - 0x19c) = 0;
              iVar13 = 4;
              goto code_r0x001ef57e;
            }
            break;
          case 3:
            __this_01 = pUVar28->version;
            if (__this_01 != (UIStateManager *)0x0) goto code_r0x001ef574;
            func_0x00e899f0();
            pUVar28 = extraout_r12;
          case 4:
            __this_01 = pUVar28->version;
            if (__this_01 != (UIStateManager *)0x0) {
              *(undefined4 *)(puVar27 + -0x34) = 1;
              *(undefined4 *)((int)puVar27 - 0x19c) = 0;
              iVar13 = 8;
code_r0x001ef57e:
              UIStateManager::FrGoToPhase
                        (__this_01,iVar13,false,false,*(bool *)(puVar27 + -0x34),
                         *(void **)((int)puVar27 - 0x19c));
              return;
            }
            break;
          case 5:
            __this_01 = pUVar28->version;
            if (__this_01 != (UIStateManager *)0x0) {
              *(undefined4 *)(puVar27 + -0x34) = 1;
              *(undefined4 *)((int)puVar27 - 0x19c) = 0;
              iVar13 = 0xb;
              goto code_r0x001ef57e;
            }
            break;
          default:
            return;
          }
        }
        else {
          pUVar19 = *(UserState **)&pUVar28->timeSpan;
          if (__this_03 != pUVar19) {
            return;
          }
          if (pUVar19 != (UserState *)0x0) {
            bVar1 = *(byte *)&pUVar19->stageState;
            iVar13 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
              pUVar30 = pUVar28;
            }
            if ((UserState *)(uint)bVar1 !=
                (UserState *)(uint)*(byte *)(*(int *)(iVar13 + 0x50) + 10) ||
                (void *)command != (void *)0x9) {
              return;
            }
            iVar13._0_1_ = pUVar28->timeSpan;
            iVar13._1_1_ = pUVar28->field_0x71;
            iVar13._2_2_ = pUVar28->succBossStage;
            __this_03 = (UserState *)(uint)bVar1;
            pUVar29 = (UserState *)puVar4;
            if (iVar13 != 0) {
              func_0x00e97d5c(puVar27 + -1,0xd);
              (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
              return;
            }
          }
        }
        goto LAB_001f06aa;
      }
      switch(command) {
      case 1:
        pUVar29 = pUVar28->bagPosition;
        if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
        uVar37 = FPToFixed(uVar37,0,0,3,0x20);
        __this_03 = *(UserState **)&pUVar28->bagNum;
        pUVar30 = (UserState *)uVar37;
        if (pUVar29->serverVersion <= pUVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pUVar29->advertVersion)[(int)pUVar30] == (void *)0x0) goto LAB_001f06aa;
        UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x2b),
                                   (&pUVar29->advertVersion)[(int)pUVar30]);
        pUVar29 = (UserState *)0x0;
        if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar15 = *(void **)(puVar27 + -0x2b);
        uVar11 = *(undefined4 *)((int)puVar27 - 0x14c);
        goto code_r0x001f01fa;
      case 2:
        piVar14 = (int *)pUVar28->exp;
        if (piVar14 == (int *)0x0) goto LAB_001f06aa;
        uVar38 = FPToFixed(auVar35._0_8_,0,0,3,0x20);
        uVar37 = FPToFixed(uVar37,0,0,3,0x20);
        piVar26 = piVar14 + 4;
        iVar23 = *(int *)(*piVar14 + 0x80);
        __this_03 = (UserState *)uVar38;
        pUVar29 = (UserState *)uVar37;
        iVar13 = *(int *)(piVar14[2] + 8) * (int)pUVar29;
        uVar21 = iVar13 * iVar23;
        pUVar30 = (UserState *)(iVar23 * (iVar13 + 1));
        iVar13 = *(int *)((int)piVar26 + uVar21);
        iVar7 = *(int *)((int)piVar26 + (int)pUVar30);
        *(char *)((int)piVar26 + uVar21) =
             (char)*(int *)((int)piVar26 + iVar23 * (int)__this_03 * *(int *)(piVar14[2] + 8));
        piVar14 = (int *)pUVar28->exp;
        bVar5 = piVar14 == (int *)0x0;
        if (!bVar5) {
          pUVar30 = (UserState *)
                    (*(int *)(*piVar14 + 0x80) * (*(int *)(piVar14[2] + 8) * (int)__this_03 + 1));
          piVar26 = (int *)(((int)pUVar29 * *(int *)(piVar14[2] + 8) + 1) *
                           *(int *)(*piVar14 + 0x80));
          piVar14 = piVar14 + 4;
          uVar21 = (uint)*(byte *)((int)piVar14 + (int)pUVar30);
        }
        if (!bVar5) {
          *(char *)((int)piVar14 + (int)piVar26) = (char)uVar21;
          piVar14 = (int *)pUVar28->exp;
        }
        if (bVar5 || piVar14 == (int *)0x0) goto LAB_001f06aa;
        pvVar15 = *(void **)(piVar14[2] + 8);
        piVar14 = (int *)((int)__this_03 * *(int *)(*piVar14 + 0x80) * (int)pvVar15 + (int)piVar14);
        *(char *)(piVar14 + 4) = (char)iVar13;
        piVar26 = (int *)pUVar28->exp;
        if (piVar26 != (int *)0x0) {
          *(char *)((int)piVar26 +
                   ((int)__this_03 * *(int *)(piVar26[2] + 8) + 1) * *(int *)(*piVar26 + 0x80) +
                   0x10) = (char)iVar7;
          piVar14 = (int *)pUVar28->exp;
        }
        if (piVar26 == (int *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar28,(int)pUVar29,
                          (uint)*(byte *)((int)piVar14 +
                                         (int)pUVar29 * *(int *)(*piVar14 + 0x80) *
                                         *(int *)(piVar14[2] + 8) + 0x10),pvVar15);
        piVar14 = (int *)pUVar28->exp;
        pUVar30 = pUVar28;
        if (piVar14 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar28,(int)__this_03,
                          (uint)*(byte *)((int)piVar14 +
                                         (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                         *(int *)(piVar14[2] + 8) + 0x10),piVar14);
        if (pUVar28->exp == 0) goto LAB_001f06aa;
        SetStorageNum((MakePackageUI *)pUVar28,(int)pUVar29,val,method_04);
        pUVar29 = pUVar28;
        if (pUVar28->exp == 0) goto LAB_001f06aa;
        SetStorageNum((MakePackageUI *)pUVar28,(int)__this_03,val_00,method_05);
        break;
      case 3:
        if (pUVar12 != (UserState *)0x0) {
          *(UserState **)((int)puVar27 - 0x164) = pUVar28;
          pvVar15 = pUVar12->battleStates;
        }
        if (pUVar12 == (UserState *)0x0 || pvVar15 == (void *)0x0) goto LAB_001f06aa;
        uVar37 = FPToFixed(uVar37,0,0,3,0x20);
        iVar7 = (int)uVar37;
        func_0x00e97d5c(puVar27 + -1,0x1f);
        pUVar30 = (UserState *)(iVar7 / 9 + (iVar7 >> 0x1f));
        __this_03 = (UserState *)((int)pUVar30 - (iVar7 >> 0x1f));
        iVar13 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                           (*(undefined4 *)(puVar27 + -1),__this_03);
        pUVar10 = (UIDragGrid *)0x0;
        if (iVar13 != 0) {
          pUVar10 = *(UIDragGrid **)(iVar13 + 0x3c);
        }
        if (iVar13 == 0 || pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
        pvVar15 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
        if (pvVar15 == (void *)0x0) goto LAB_001f06aa;
        *(void **)(puVar27 + -0x2d) = pvVar15;
        func_0x00e97d5c(puVar27 + -1,0x1f);
        puVar16 = *(undefined4 **)((int)puVar27 - 4);
        uVar11 = *(undefined4 *)(puVar27 + -1);
        *(int *)((int)puVar27 - 0x16c) = iVar7 + (int)__this_03 * -9;
        uVar37 = (*(code *)*puVar16)(uVar11);
        pvVar15 = (void *)((ulonglong)uVar37 >> 0x20);
        iVar13 = (int)uVar37;
        if (iVar13 != 0) {
          pvVar15 = *(void **)(iVar13 + 0xc);
        }
        if (iVar13 == 0 || pvVar15 == (void *)0x0) goto LAB_001f06aa;
        UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x1d),pvVar15);
        uVar11 = *(undefined4 *)((int)puVar27 - 0xe4);
        uVar2 = *(undefined4 *)(puVar27 + -0x1c);
        uVar3 = *(undefined4 *)((int)puVar27 - 0xdc);
        pUVar19->klass = ((UIImage *)(puVar27 + -0x1d))->klass;
        *(undefined4 *)((int)puVar27 - 0x2c) = uVar11;
        *(undefined4 *)(puVar27 + -5) = uVar2;
        *(undefined4 *)((int)puVar27 - 0x24) = uVar3;
        UVar34.m_XMin = UnityEngine.Rect::get_x(UVar34,pUVar19);
        UVar34.m_YMin = (float)extraout_var_04._0_4_;
        UVar34.m_Width = (float)extraout_var_04._4_4_;
        UVar34.m_Height = (float)extraout_var_04._8_4_;
        __this_07.m_XMin = UnityEngine.Rect::get_width(UVar34,pUVar19);
        __this_07.m_YMin = (float)extraout_var_05._0_4_;
        __this_07.m_Width = (float)extraout_var_05._4_4_;
        __this_07.m_Height = (float)extraout_var_05._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,pUVar19);
        __this_08.m_YMin = (float)extraout_var_06._0_4_;
        __this_08.m_Width = (float)extraout_var_06._4_4_;
        __this_08.m_Height = (float)extraout_var_06._8_4_;
        UnityEngine.Rect::get_height(__this_08,pUVar19);
        uVar38 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f0000003f000000,2,0x20);
        uVar37 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f0000003f000000,2,0x20);
        UVar33 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar38,2);
        uVar37 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar37,2);
        UnityEngine.Vector2::_ctor
                  (UVar33,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),puVar27 + -7);
        pUVar10 = *(UIDragGrid **)(*(int *)((int)puVar27 - 0x164) + 0x24);
        __this_03 = extraout_r0_03;
        pUVar29 = extraout_r0_05;
        if (pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
        *(int *)(puVar27 + -0x2e) = iVar7;
        pUVar29 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
        __this_03 = extraout_r0_03;
        if (pUVar29 == (UserState *)0x0) goto code_r0x001f06b2;
        iVar13 = 4;
        goto code_r0x001efc44;
      case 4:
        if (pUVar12 != (UserState *)0x0) {
          pvVar15 = pUVar12->battleStates;
          method = pUVar28;
        }
        if (pUVar12 == (UserState *)0x0 || pvVar15 == (void *)0x0) goto LAB_001f06aa;
        uVar37 = FPToFixed(uVar37,0,0,3,0x20);
        pUVar30 = (UserState *)uVar37;
        func_0x00e97d5c(puVar27 + -1,0x1f);
        pUVar29 = (UserState *)((int)pUVar30 / 9);
        iVar13 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                           (*(undefined4 *)(puVar27 + -1),pUVar29);
        pUVar10 = (UIDragGrid *)0x0;
        if (iVar13 != 0) {
          pUVar10 = *(UIDragGrid **)(iVar13 + 0x3c);
        }
        if (iVar13 == 0 || pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
        pvVar15 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
        if (pvVar15 == (void *)0x0) goto LAB_001f06aa;
        __this_03 = ((UserState *)method)->itemList;
        func_0x00e97d5c(puVar27 + -1,0x1f);
        uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                           (*(undefined4 *)(puVar27 + -1),(int)pUVar30 % 9);
        pvVar15 = (void *)((ulonglong)uVar37 >> 0x20);
        iVar13 = (int)uVar37;
        if (iVar13 != 0) {
          pvVar15 = *(void **)(iVar13 + 0xc);
        }
        if (iVar13 == 0 || pvVar15 == (void *)0x0) goto LAB_001f06aa;
        pUVar29 = (UserState *)0x0;
        UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x29),pvVar15);
        if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
        pvVar15 = *(void **)(puVar27 + -0x29);
        *(undefined4 *)(puVar27 + -0x34) = *(undefined4 *)((int)puVar27 - 0x13c);
        *(undefined4 *)((int)puVar27 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)__this_03,UVar34,pvVar15);
        pUVar6 = ((UserState *)method)->itemList;
        if (pUVar6 != (UIControl *)0x0) goto code_r0x001eff16;
        goto code_r0x001f06b6;
      case 5:
        pvVar15 = pUVar28->itemList;
        if (pvVar15 != (void *)0x0) goto code_r0x001eff2a;
        goto code_r0x001f06ba;
      case 6:
        piVar14 = (int *)pUVar28->exp;
        if (piVar14 == (int *)0x0) goto LAB_001f06aa;
        uVar37 = FPToFixed(uVar37,0,0,3,0x20);
        __this_03 = (UserState *)uVar37;
        SetCursorTexture((MakePackageUI *)pUVar28,
                         (uint)*(byte *)((int)piVar14 +
                                        (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                        (int)*(void **)(piVar14[2] + 8) + 0x10),
                         *(void **)(piVar14[2] + 8));
        pUVar29 = pUVar28;
        if (pUVar28->itemList == (UIControl *)0x0) goto LAB_001f06aa;
        UIControl::set_Visible(pUVar28->itemList,false,(void *)0x0);
        break;
      default:
        goto LAB_001f0204;
      }
      unaff_d8 = *puVar27;
      unaff_d9 = puVar27[1];
      unaff_d10 = puVar27[2];
      unaff_d11 = puVar27[3];
      unaff_d12 = puVar27[4];
      unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
      unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
      unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
      unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *piVar31 = *piVar31;
      *(int *)((int)register0x00000054 + -0xc) = *(int *)((int)register0x00000054 + -0x10);
      puVar16 = (undefined4 *)((int)register0x00000054 + -0x10);
      *puVar16 = *(undefined4 *)((int)register0x00000054 + -0x14);
      pvVar15 = pUVar28->avatar;
      pUVar6 = (UIControl *)0x0;
      if (pvVar15 != (void *)0x0) {
        pUVar6 = *(UIControl **)((int)pvVar15 + 0x54);
      }
      if (pvVar15 != (void *)0x0 && pUVar6 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar6,false,(void *)0x0);
        pvVar15 = pUVar28->avatar;
        pUVar6 = (UIControl *)0x0;
        if (pvVar15 != (void *)0x0) {
          pUVar6 = *(UIControl **)((int)pvVar15 + 0x54);
        }
        if (pvVar15 != (void *)0x0 && pUVar6 != (UIControl *)0x0) {
          UIControl::set_Id(pUVar6,-1,(void *)0x0);
          pUVar8 = pUVar28->weaponList;
          if (pUVar8 != (UISliderStorage *)0x0) {
            uVar11 = *puVar16;
            iVar13 = *(int *)((int)register0x00000054 + -0xc);
            *(undefined4 *)((int)register0x00000054 + -4) =
                 *(undefined4 *)((int)register0x00000054 + -4);
            *(int *)((int)register0x00000054 + -8) = *piVar31;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
            *(int *)((int)register0x00000054 + -0x10) = iVar13;
            *(undefined4 *)((int)register0x00000054 + -0x14) = uVar11;
            UISliderStorage::ClearSelected(pUVar8,__this_03);
            if (pUVar8->m_PropsPanels != (void *)0x0) {
              func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
              iVar13 = (int)__this_03 / 9;
              iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                                (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar13);
              if (iVar7 != 0) {
                iVar7 = *(int *)(iVar7 + 0x3c);
                pUVar6 = (UIControl *)0x0;
                if (iVar7 != 0) {
                  pUVar6 = *(UIControl **)(iVar7 + 0x54);
                }
                if ((iVar7 != 0 && pUVar6 != (UIControl *)0x0) &&
                   (UIControl::set_Visible(pUVar6,true,(void *)0x0),
                   pUVar8->m_PropsPanels != (void *)0x0)) {
                  func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x1c),0x1f);
                  iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                                    (*(undefined4 *)((int)register0x00000054 + -0x1c),iVar13);
                  if (iVar7 != 0) {
                    iVar7 = *(int *)(iVar7 + 0x3c);
                    pUVar6 = (UIControl *)0x0;
                    if (iVar7 != 0) {
                      pUVar6 = *(UIControl **)(iVar7 + 0x54);
                    }
                    if (iVar7 != 0 && pUVar6 != (UIControl *)0x0) {
                      UIControl::set_Id(pUVar6,(int)__this_03 % 9,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
            pUVar6 = (UIControl *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x20) = 0x9c757;
            *(undefined4 **)((int)register0x00000054 + -0x24) =
                 (undefined4 *)((int)register0x00000054 + -8);
            piVar31 = (int *)((int)register0x00000054 + -0x28);
            *piVar31 = iVar13;
            *(undefined4 *)((int)register0x00000054 + -0x2c) = __this_03;
            if (cRam0141c7cc == '\x01') {
              uVar11 = *(undefined4 *)PTR_DAT_0127d3b0;
            }
            else {
              uVar11 = func_0x00e8e7f8(0x3c6);
              *(undefined4 *)PTR_DAT_0127d3b0 = uVar11;
              cRam0141c7cc = '\x01';
            }
            uVar37 = func_0x00e919f4(uVar11);
            UIScroller::_ctor((UIScroller *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
            pUVar6[1].m_Parent = (UIScroller *)uVar37;
            *(undefined4 *)((int)register0x00000054 + -0x20) =
                 *(undefined4 *)((int)register0x00000054 + -0x20);
            *(undefined4 *)((int)register0x00000054 + -0x24) =
                 *(undefined4 *)((int)register0x00000054 + -0x24);
            *piVar31 = *piVar31;
            *(undefined4 *)((int)register0x00000054 + -0x2c) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            if (cRam0141c68c == '\x01') {
              uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
            }
            else {
              uVar11 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar11;
              cRam0141c68c = '\x01';
            }
            __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar11);
            System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
            pUVar6[1].klass = __this_00;
            UIControl::_ctor(pUVar6,(void *)0x0);
            UIControl::set_Visible(pUVar6,false,(void *)0x0);
            bVar5 = false;
            goto UIControl_set_Enable;
          }
        }
      }
      uVar11 = 0x1ef395;
      uVar37 = func_0x00e899f0();
      register0x00000054 = (BADSPACEBASE *)puVar16;
      goto code_r0x001ef394;
    }
    switch(command) {
    case 0:
      pvVar24 = pUVar28->cash;
      pUVar29 = (UserState *)0x0;
      if (pvVar24 == (void *)0x0) goto LAB_001f06aa;
      uVar37 = FPToFixed(uVar37,0,0,3,0x20);
      __this_03 = (UserState *)uVar37;
      if (*(UserState **)((int)pvVar24 + 0xc) <= __this_03) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r2_01;
        pUVar30 = pUVar28;
      }
      SetCursorTexture((MakePackageUI *)pUVar28,*(int *)((int)pvVar24 + (int)__this_03 * 4 + 0x10),
                       pvVar15);
      pUVar29 = pUVar28;
      if (pUVar28->itemList == (UIControl *)0x0) goto LAB_001f06aa;
      UIControl::set_Visible(pUVar28->itemList,false,(void *)0x0);
      break;
    case 1:
      pUVar30 = pUVar28;
      if (pUVar12 != (UserState *)0x0) {
        pvVar15 = UIDragGrid::GetElements((UIDragGrid *)pUVar12,(void *)0x0);
        if (pvVar15 != (void *)0x0) {
          uVar37 = FPToFixed(uVar37,0,0,3,0x20);
          __this_03 = pUVar28->itemList;
          func_0x00e97d5c(puVar27 + -1,0x1f);
          uVar38 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                             (*(undefined4 *)(puVar27 + -1),(UserState *)uVar37);
          pvVar15 = (void *)((ulonglong)uVar38 >> 0x20);
          iVar13 = (int)uVar38;
          if (iVar13 != 0) {
            pvVar15 = *(void **)(iVar13 + 0xc);
          }
          pUVar29 = (UserState *)uVar37;
          if (iVar13 != 0 && pvVar15 != (void *)0x0) {
            pUVar29 = (UserState *)0x0;
            UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x1b),pvVar15);
            if (__this_03 != (UserState *)0x0) {
              pvVar15 = *(void **)(puVar27 + -0x1b);
              *(undefined4 *)(puVar27 + -0x34) = *(undefined4 *)((int)puVar27 - 0xcc);
              *(undefined4 *)((int)puVar27 - 0x19c) = 0;
              UIImage::set_Rect((UIImage *)__this_03,UVar34,pvVar15);
              pUVar6 = pUVar28->itemList;
              if (pUVar6 != (UIControl *)0x0) {
code_r0x001eff16:
                UIControl::set_Visible(pUVar6,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
      goto LAB_001f06aa;
    case 2:
      pvVar15 = pUVar28->itemList;
      if (pvVar15 != (void *)0x0) {
code_r0x001eff2a:
        *(undefined1 *)((int)pvVar15 + 0x20) = 0;
        return;
      }
      goto LAB_001f06aa;
    case 3:
      pUVar30 = pUVar28->cash;
      if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
      uVar38 = FPToFixed(auVar35._0_8_,0,0,3,0x20);
      uVar37 = FPToFixed(uVar37,0,0,3,0x20);
      __this_03 = (UserState *)uVar38;
      pUVar29 = (UserState *)uVar37;
      pUVar19 = pUVar30;
      if (pUVar30->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        if (pUVar28->cash == (UserState *)0x0) goto LAB_001f06aa;
        pUVar19 = pUVar28->cash;
      }
      pUVar12 = pUVar19->serverVersion;
      pvVar15 = (&pUVar30->advertVersion)[(int)pUVar29];
      if (pUVar12 <= __this_03) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar12 = pUVar19->serverVersion;
      }
      if (pUVar12 <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      (&pUVar19->advertVersion)[(int)pUVar29] = (&pUVar19->advertVersion)[(int)__this_03];
      pUVar30 = pUVar28->cash;
      if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
      if (pUVar30->serverVersion <= __this_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      (&pUVar30->advertVersion)[(int)__this_03] = (void *)((uint)pvVar15 & 0xff);
      if (pUVar28->avatar == (UIDragGrid *)0x0) goto LAB_001f06aa;
      UIDragGrid::GetElements(pUVar28->avatar,(void *)0x0);
      pUVar30 = pUVar28->cash;
      if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar15 = extraout_r3_02;
      if (pUVar30->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r3_03;
      }
      SetPackageTexture((MakePackageUI *)pUVar28,(int)pUVar29,
                        (int)(&pUVar30->advertVersion)[(int)pUVar29],pvVar15);
      pvVar15 = pUVar28->cash;
      pUVar29 = (UserState *)0x0;
      if (pvVar15 == (void *)0x0) goto LAB_001f06aa;
      pvVar24 = extraout_r3_04;
      if (*(UserState **)((int)pvVar15 + 0xc) <= __this_03) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r3_05;
      }
      SetPackageTexture((MakePackageUI *)pUVar28,(int)__this_03,
                        *(int *)((int)pvVar15 + (int)__this_03 * 4 + 0x10),pvVar24);
      break;
    case 4:
      if (pUVar12 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar15 = UIDragGrid::GetElements((UIDragGrid *)pUVar12,(void *)0x0);
      if (pvVar15 == (void *)0x0) goto LAB_001f06aa;
      uVar37 = FPToFixed(uVar37,0,0,3,0x20);
      __this_03 = (UserState *)uVar37;
      func_0x00e97d5c(puVar27 + -1,0x1f,pvVar15);
      uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                         (*(undefined4 *)(puVar27 + -1),__this_03);
      pvVar24 = (void *)((ulonglong)uVar37 >> 0x20);
      iVar13 = (int)uVar37;
      if (iVar13 != 0) {
        *(UserState **)((int)puVar27 - 0x15c) = __this_03;
        pvVar24 = *(void **)(iVar13 + 0xc);
      }
      if (iVar13 == 0 || pvVar24 == (void *)0x0) goto LAB_001f06aa;
      UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x15),pvVar24);
      uVar11 = *(undefined4 *)((int)puVar27 - 0xa4);
      uVar2 = *(undefined4 *)(puVar27 + -0x14);
      uVar3 = *(undefined4 *)((int)puVar27 - 0x9c);
      pUVar30->klass = ((UIImage *)(puVar27 + -0x15))->klass;
      *(undefined4 *)((int)puVar27 - 0x14) = uVar11;
      *(undefined4 *)(puVar27 + -2) = uVar2;
      *(undefined4 *)((int)puVar27 - 0xc) = uVar3;
      __this_04.m_XMin = UnityEngine.Rect::get_x(UVar34,pUVar30);
      __this_04.m_YMin = (float)extraout_var_01._0_4_;
      __this_04.m_Width = (float)extraout_var_01._4_4_;
      __this_04.m_Height = (float)extraout_var_01._8_4_;
      __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,pUVar30);
      __this_05.m_YMin = (float)extraout_var_02._0_4_;
      __this_05.m_Width = (float)extraout_var_02._4_4_;
      __this_05.m_Height = (float)extraout_var_02._8_4_;
      __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,pUVar30);
      __this_06.m_YMin = (float)extraout_var_03._0_4_;
      __this_06.m_Width = (float)extraout_var_03._4_4_;
      __this_06.m_Height = (float)extraout_var_03._8_4_;
      UnityEngine.Rect::get_height(__this_06,pUVar30);
      uVar38 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
      uVar37 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
      UVar33 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar38,2);
      uVar37 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar37,2);
      UnityEngine.Vector2::_ctor
                (UVar33,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),puVar27 + -4);
      pvVar24 = pUVar28->weaponList;
      iVar13 = extraout_r2_02;
      if (pvVar24 != (void *)0x0) {
        *(UserState **)((int)puVar27 - 0x164) = pUVar28;
        iVar13 = *(int *)((int)pvVar24 + 0x84);
      }
      __this_03 = extraout_r0_01;
      if (pvVar24 == (void *)0x0 || iVar13 == 0) goto LAB_001f06aa;
      __this_03 = *(UserState **)((int)pvVar24 + 0x90);
      func_0x00e97d5c(puVar27 + -1,0x1f);
      iVar13 = (*(code *)**(undefined4 **)((int)puVar27 - 4))
                         (*(undefined4 *)(puVar27 + -1),__this_03);
      pUVar10 = (UIDragGrid *)0x0;
      if (iVar13 != 0) {
        pUVar10 = *(UIDragGrid **)(iVar13 + 0x3c);
      }
      if (iVar13 == 0 || pUVar10 == (UIDragGrid *)0x0) goto LAB_001f06aa;
      __this_03 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
      if (__this_03 == (UserState *)0x0) goto code_r0x001f06ae;
      pUVar30 = (UserState *)(puVar27 + -1);
      iVar13 = 0;
      goto code_r0x001ef820;
    default:
      goto LAB_001f0204;
    }
    uVar37 = CONCAT44(__this_03,pUVar28);
    unaff_d8 = *puVar27;
    unaff_d9 = puVar27[1];
    unaff_d10 = puVar27[2];
    unaff_d11 = puVar27[3];
    unaff_d12 = puVar27[4];
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    __this_03 = *(UserState **)((int)register0x00000054 + -0x14);
    pUVar28 = *(UserState **)((int)register0x00000054 + -0x10);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
    piVar31 = (int *)*piVar31;
    uVar11 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x001ef394:
    unaff_r4 = (int)((ulonglong)uVar37 >> 0x20);
    unaff_r5 = (UIImage *)uVar37;
    *(undefined4 *)((int)register0x00000054 + -4) = uVar11;
    *(int **)((int)register0x00000054 + -8) = piVar31;
    *(UserState **)((int)register0x00000054 + -0xc) = pUVar28;
    *(UserState **)((int)register0x00000054 + -0x10) = __this_03;
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    pUVar8 = (UISliderStorage *)(unaff_r5->m_ClipRect).m_YMin;
    if (pUVar8 != (UISliderStorage *)0x0) {
      UISliderStorage::ClearSelected(pUVar8,(void *)0x0);
      fVar9 = (unaff_r5->m_ClipRect).m_XMin;
      pUVar6 = (UIControl *)0x0;
      if (fVar9 != 0.0) {
        pUVar6 = *(UIControl **)((int)fVar9 + 0x54);
      }
      if (fVar9 != 0.0 && pUVar6 != (UIControl *)0x0) {
        UIControl::set_Visible(pUVar6,true,(void *)0x0);
        fVar9 = (unaff_r5->m_ClipRect).m_XMin;
        pUVar6 = (UIControl *)0x0;
        if (fVar9 != 0.0) {
          pUVar6 = *(UIControl **)((int)fVar9 + 0x54);
        }
        if (fVar9 != 0.0 && pUVar6 != (UIControl *)0x0) {
          UIControl::set_Id(pUVar6,unaff_r4,(void *)0x0);
          pUVar10 = (UIDragGrid *)(unaff_r5->m_ClipRect).m_XMin;
          if (pUVar10 != (UIDragGrid *)0x0) {
            unaff_r5 = pUVar10->m_Selected;
            pvVar15 = UIDragGrid::GetElements(pUVar10,(void *)0x0);
            if (pvVar15 != (void *)0x0) {
              func_0x00e97d5c((undefined4 *)((int)register0x00000054 + -0x20),0x1f);
              uVar37 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x1c))
                                 (*(undefined4 *)((int)register0x00000054 + -0x20),unaff_r4);
              pvVar15 = (void *)((ulonglong)uVar37 >> 0x20);
              iVar13 = (int)uVar37;
              if (iVar13 != 0) {
                pvVar15 = *(void **)(iVar13 + 0x14);
              }
              if (iVar13 != 0 && pvVar15 != (void *)0x0) {
                unaff_r11 = 0;
                UVar34 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x30),pvVar15);
                if (unaff_r5 != (UIImage *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x38) =
                       *(undefined4 *)((int)register0x00000054 + -0x24);
                  *(undefined4 *)((int)register0x00000054 + -0x34) = 0;
                  UIImage::set_Rect(unaff_r5,UVar34,*(void **)((int)register0x00000054 + -0x30));
                  return;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x1ef42f;
    uVar37 = func_0x00e899f0();
    command = (int)extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
    auVar36 = extraout_var;
  } while( true );
code_r0x001efc44:
  pUVar30 = (UserState *)(puVar27 + -1);
  func_0x00e97d5c(pUVar30,0x14,pUVar29);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
  pUVar28 = (UserState *)(iVar13 + -4);
  if (iVar7 <= (int)pUVar28) goto code_r0x001f01a4;
  *(int *)((int)puVar27 - 0x15c) = iVar13;
  func_0x00e97d5c(pUVar30,0x1f,pUVar29);
  iVar13 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar28);
  if (iVar13 != 0) {
    *(UserState **)(puVar27 + -0x2c) = pUVar28;
    pUVar28 = *(UserState **)(iVar13 + 0x14);
    pUVar19 = pUVar29;
  }
  __this_03 = pUVar28;
  if (iVar13 == 0 || pUVar28 == (UserState *)0x0) goto LAB_001f06aa;
  UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x1f),pUVar28);
  uVar11 = *(undefined4 *)((int)puVar27 - 0xf4);
  uVar2 = *(undefined4 *)(puVar27 + -0x1e);
  uVar3 = *(undefined4 *)((int)puVar27 - 0xec);
  *(void **)(puVar27 + -0xd) = ((UIImage *)(puVar27 + -0x1f))->klass;
  *(undefined4 *)((int)puVar27 - 100) = uVar11;
  *(undefined4 *)(puVar27 + -0xc) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x5c) = uVar3;
  UnityEngine.Rect::get_x(UVar34,puVar27 + -0xd);
  UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x21),pUVar28);
  uVar11 = *(undefined4 *)((int)puVar27 - 0x104);
  uVar2 = *(undefined4 *)(puVar27 + -0x20);
  uVar3 = *(undefined4 *)((int)puVar27 - 0xfc);
  *(void **)(puVar27 + -0xf) = ((UIImage *)(puVar27 + -0x21))->klass;
  *(undefined4 *)((int)puVar27 - 0x74) = uVar11;
  *(undefined4 *)(puVar27 + -0xe) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x6c) = uVar3;
  UnityEngine.Rect::get_y(UVar34,puVar27 + -0xf);
  UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x23),pUVar28);
  uVar11 = *(undefined4 *)((int)puVar27 - 0x114);
  uVar2 = *(undefined4 *)(puVar27 + -0x22);
  uVar3 = *(undefined4 *)((int)puVar27 - 0x10c);
  *(void **)(puVar27 + -0x11) = ((UIImage *)(puVar27 + -0x23))->klass;
  *(undefined4 *)((int)puVar27 - 0x84) = uVar11;
  *(undefined4 *)(puVar27 + -0x10) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x7c) = uVar3;
  UnityEngine.Rect::get_width(UVar34,puVar27 + -0x11);
  UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x25),pUVar28);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),0xc1200000c1200000,2);
  puVar27[-0x13] = puVar27[-0x25];
  puVar27[-0x12] = puVar27[-0x24];
  FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0xc1200000c1200000,2);
  FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x41a0000041a00000,2);
  UnityEngine.Rect::get_height(UVar34,puVar27 + -0x13);
  __this_09._8_8_ = extraout_var_07._4_8_;
  __this_09._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0x41a0000041a00000,2);
  *(undefined4 *)((int)puVar27 - 0x19c) = 0;
  *(int *)(puVar27 + -0x34) = (int)__this_09._0_8_;
  UnityEngine.Rect::_ctor(__this_09,left,top,width,height,puVar27 + -9);
  UVar33.y = extraout_s5_00;
  UVar33.x = extraout_s4_00;
  bVar5 = UnityEngine.Rect::Contains(__this_09,UVar33,puVar27 + -9);
  if (bVar5) {
    pUVar28 = *(UserState **)((int)puVar27 - 0x164);
    pUVar19 = *(UserState **)(puVar27 + -0x2c);
    pUVar12 = *(UserState **)(puVar27 + -0x2e);
    bVar5 = Verify((MakePackageUI *)pUVar28,(int)pUVar19,(int)pUVar12,method_06);
    if (bVar5) {
      __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar29 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar30 = pUVar28;
      if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)__this_03,
                 *(System_String **)(*(int *)(*(int *)pUVar29 + 0x50) + 0x14),(void *)0x0);
      pUVar29 = pUVar28->cash;
      if (pUVar29 == (UserState *)0x0) goto LAB_001f06aa;
      __this_03 = pUVar29;
      if (pUVar29->serverVersion <= pUVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        __this_03 = pUVar28->cash;
      }
      piVar14 = (int *)pUVar28->exp;
      if (piVar14 == (int *)0x0 || __this_03 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar15 = (&pUVar29->klass)[*(int *)((int)puVar27 - 0x15c)];
      pUVar29 = __this_03->serverVersion;
      pUVar30 = (UserState *)
                (uint)*(byte *)((int)piVar14 +
                               *(int *)(*piVar14 + 0x80) * (int)pUVar12 * *(int *)(piVar14[2] + 8) +
                               0x10);
      if (pUVar29 <= pUVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar29 = extraout_r2_03;
      }
      iVar13 = *(int *)((int)puVar27 - 0x15c);
      *(UserState **)(puVar27 + -0x2c) = pUVar19;
      (&__this_03->klass)[iVar13] = pUVar30;
      SetSelectForPack((MakePackageUI *)pUVar28,(int)pUVar19,pUVar29);
      __this_03 = (UserState *)GetStorageIDExist((MakePackageUI *)pUVar28,(int)pvVar15,method_02);
      piVar14 = (int *)pUVar28->exp;
      pUVar29 = pUVar28;
      if (piVar14 == (int *)0x0) goto LAB_001f06aa;
      pvVar24 = *(void **)(piVar14[2] + 8);
      iVar7 = *(int *)(*piVar14 + 0x80);
      pvVar22 = (void *)((int)pvVar24 * (int)pUVar12);
      pUVar30 = (UserState *)(uint)*(byte *)((int)piVar14 + iVar7 * ((int)pvVar22 + 1) + 0x10);
      uVar17 = SUB41(pvVar15,0);
      if (pUVar30 < (UserState *)0x2) {
        if (__this_03 != (UserState *)0xffffffff) {
          *(undefined1 *)((int)piVar14 + iVar7 * (int)pvVar22 + 0x10) = 0;
          piVar14 = (int *)pUVar28->exp;
          bVar5 = piVar14 != (int *)0x0;
          if (bVar5) {
            pvVar24 = (void *)(*(int *)(piVar14[2] + 8) * (int)pUVar12 + 1);
            piVar14 = (int *)((int)pvVar24 * *(int *)(*piVar14 + 0x80) + (int)piVar14);
          }
          if (bVar5) {
            *(undefined1 *)(piVar14 + 4) = 0;
            piVar14 = (int *)pUVar28->exp;
          }
          if (bVar5 && piVar14 != (int *)0x0) {
            SetStorageTexture((MakePackageUI *)pUVar28,(int)pUVar12,
                              (uint)*(byte *)((int)piVar14 +
                                             *(int *)(*piVar14 + 0x80) * (int)pUVar12 *
                                             *(int *)(piVar14[2] + 8) + 0x10),pvVar24);
            piVar14 = (int *)pUVar28->exp;
            if (piVar14 != (int *)0x0) {
              piVar26 = *(int **)(piVar14[2] + 8);
              piVar14 = (int *)((int)__this_03 * *(int *)(*piVar14 + 0x80) * (int)piVar26 +
                               (int)piVar14);
              *(undefined1 *)(piVar14 + 4) = uVar17;
              piVar25 = (int *)pUVar28->exp;
              bVar5 = piVar25 != (int *)0x0;
              cVar18 = (char)piVar14;
              if (bVar5) {
                piVar26 = (int *)(((int)__this_03 * *(int *)(piVar25[2] + 8) + 1) *
                                  *(int *)(*piVar25 + 0x80) + (int)piVar25);
                cVar18 = (char)piVar26[4] + '\x01';
              }
              piVar14 = (int *)0x0;
              if (bVar5) {
                *(char *)(piVar26 + 4) = cVar18;
                piVar14 = (int *)pUVar28->exp;
              }
              if (bVar5 && piVar14 != (int *)0x0) {
                SetStorageTexture((MakePackageUI *)pUVar28,(int)__this_03,
                                  (uint)*(byte *)((int)piVar14 +
                                                 (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                                 *(int *)(piVar14[2] + 8) + 0x10),piVar14);
                if (pUVar28->exp != 0) {
                  piVar14 = extraout_r2_04;
                  piVar26 = extraout_r3_06;
                  goto code_r0x001f057c;
                }
              }
            }
          }
          goto LAB_001f06aa;
        }
        iVar7 = (int)pvVar22 * iVar7;
        *(undefined1 *)((int)piVar14 + iVar7 + 0x10) = uVar17;
        piVar14 = (int *)pUVar28->exp;
        bVar5 = piVar14 == (int *)0x0;
        if (!bVar5) {
          piVar14 = (int *)((*(int *)(piVar14[2] + 8) * (int)pUVar12 + 1) *
                            *(int *)(*piVar14 + 0x80) + (int)piVar14);
          iVar7 = 1;
        }
        if (!bVar5) {
          *(char *)(piVar14 + 4) = (char)iVar7;
          piVar14 = (int *)pUVar28->exp;
        }
        if (bVar5 || piVar14 == (int *)0x0) goto LAB_001f06aa;
        SetStorageTexture((MakePackageUI *)pUVar28,(int)pUVar12,
                          (uint)*(byte *)((int)piVar14 +
                                         *(int *)(*piVar14 + 0x80) * (int)pUVar12 *
                                         *(int *)(piVar14[2] + 8) + 0x10),pvVar24);
        pvVar15 = extraout_r3_11;
      }
      else {
        if (__this_03 == (UserState *)0xffffffff) {
          __this_03 = (UserState *)
                      GetStorageIDAvailable((MakePackageUI *)pUVar28,(int)pUVar12,pvVar22);
          piVar14 = (int *)pUVar28->exp;
          if (piVar14 == (int *)0x0) goto LAB_001f06aa;
          iVar7 = (int)__this_03 * *(int *)(*piVar14 + 0x80);
          *(undefined1 *)((int)piVar14 + iVar7 * *(int *)(piVar14[2] + 8) + 0x10) = uVar17;
          piVar14 = (int *)pUVar28->exp;
          bVar5 = piVar14 == (int *)0x0;
          if (!bVar5) {
            piVar14 = (int *)(((int)__this_03 * *(int *)(piVar14[2] + 8) + 1) *
                              *(int *)(*piVar14 + 0x80) + (int)piVar14);
            iVar7 = 1;
          }
          if (!bVar5) {
            *(char *)(piVar14 + 4) = (char)iVar7;
            piVar14 = (int *)pUVar28->exp;
          }
          if (bVar5 || piVar14 == (int *)0x0) goto LAB_001f06aa;
          SetStorageTexture((MakePackageUI *)pUVar28,(int)__this_03,
                            (uint)*(byte *)((int)piVar14 +
                                           (int)__this_03 * *(int *)(*piVar14 + 0x80) *
                                           *(int *)(piVar14[2] + 8) + 0x10),pUVar28);
          if (pUVar28->exp == 0) goto LAB_001f06aa;
          iVar23 = extraout_r2_05;
          pvVar24 = extraout_r3_09;
        }
        else {
          iVar7 = ((int)pvVar24 * (int)__this_03 + 1) * iVar7;
          iVar23 = *(byte *)((int)piVar14 + iVar7 + 0x10) + 1;
          *(char *)((int)piVar14 + iVar7 + 0x10) = (char)iVar23;
          if (pUVar28->exp == 0) goto LAB_001f06aa;
        }
        SetStorageNum((MakePackageUI *)pUVar28,(int)__this_03,iVar23,pvVar24);
        piVar26 = (int *)pUVar28->exp;
        bVar5 = piVar26 == (int *)0x0;
        iVar7 = extraout_r1_00;
        piVar14 = extraout_r2_06;
        if (!bVar5) {
          piVar14 = (int *)((*(int *)(piVar26[2] + 8) * (int)pUVar12 + 1) *
                            *(int *)(*piVar26 + 0x80) + (int)piVar26);
          iVar7 = *(byte *)(piVar14 + 4) + 0xff;
        }
        if (!bVar5) {
          *(char *)(piVar14 + 4) = (char)iVar7;
          iVar7 = pUVar28->exp;
        }
        __this_03 = pUVar28;
        if (bVar5 || iVar7 == 0) goto LAB_001f06aa;
        __this_03 = pUVar12;
code_r0x001f057c:
        SetStorageNum((MakePackageUI *)pUVar28,(int)__this_03,(int)piVar14,piVar26);
        pvVar15 = extraout_r3_10;
      }
      pvVar24 = pUVar28->cash;
      __this_03 = (UserState *)0x0;
      if (pvVar24 != (void *)0x0) {
        uVar21 = *(uint *)(puVar27 + -0x2c);
        if (*(uint *)((int)pvVar24 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar15 = extraout_r3_12;
        }
        SetPackageTexture((MakePackageUI *)pUVar28,uVar21,*(int *)((int)pvVar24 + iVar13 * 4),
                          pvVar15);
        return;
      }
      goto LAB_001f06aa;
    }
    iVar7._0_1_ = pUVar28->timeSpan;
    iVar7._1_1_ = pUVar28->field_0x71;
    iVar7._2_2_ = pUVar28->succBossStage;
    __this_03 = pUVar28;
    pUVar29 = pUVar19;
    pUVar30 = extraout_r0_09;
    if (iVar7 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar27 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
    goto code_r0x001f01a4;
  }
  iVar13 = *(int *)((int)puVar27 - 0x15c) + 1;
  pUVar29 = pUVar19;
  goto code_r0x001efc44;
code_r0x001f01a4:
  pUVar29 = *(UserState **)(puVar27 + -0x2d);
  func_0x00e97d5c(puVar27 + -1,0x1f,pUVar29);
  pUVar30 = *(UserState **)((int)puVar27 - 0x16c);
  iVar13 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar30);
  __this_03 = pUVar28;
  if (iVar13 != 0) {
    __this_03 = *(UserState **)(iVar13 + 0xc);
    func_0x00e97d5c(puVar27 + -1,0x1f,pUVar29);
    uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar30);
    pvVar15 = (void *)((ulonglong)uVar37 >> 0x20);
    iVar13 = (int)uVar37;
    if (iVar13 != 0) {
      pvVar15 = *(void **)(iVar13 + 0x14);
    }
    if (iVar13 != 0 && pvVar15 != (void *)0x0) {
      UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x27),pvVar15);
      pUVar29 = (UserState *)0x0;
      if (__this_03 != (UserState *)0x0) {
        pvVar15 = *(void **)(puVar27 + -0x27);
        uVar11 = *(undefined4 *)((int)puVar27 - 300);
        goto code_r0x001f01fa;
      }
    }
  }
  goto LAB_001f06aa;
code_r0x001ef820:
  func_0x00e97d5c(pUVar30,0x14,__this_03);
  iVar7 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
  pUVar28 = __this_03;
  if (iVar7 <= iVar13) goto code_r0x001f0136;
  func_0x00e97d5c(pUVar30,0x1f,__this_03);
  uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),iVar13);
  pvVar24 = (void *)((ulonglong)uVar37 >> 0x20);
  iVar7 = (int)uVar37;
  if (iVar7 != 0) {
    pvVar24 = *(void **)(iVar7 + 0x14);
  }
  if (iVar7 == 0 || pvVar24 == (void *)0x0) goto LAB_001f06aa;
  UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x17),pvVar24);
  uVar11 = *(undefined4 *)((int)puVar27 - 0xb4);
  uVar2 = *(undefined4 *)(puVar27 + -0x16);
  uVar3 = *(undefined4 *)((int)puVar27 - 0xac);
  pUVar29->klass = ((UIImage *)(puVar27 + -0x17))->klass;
  *(undefined4 *)((int)puVar27 - 0x54) = uVar11;
  *(undefined4 *)(puVar27 + -10) = uVar2;
  *(undefined4 *)((int)puVar27 - 0x4c) = uVar3;
  point.y = extraout_s5;
  point.x = extraout_s4;
  bVar5 = UnityEngine.Rect::Contains(UVar34,point,pUVar29);
  if (bVar5) {
    pUVar28 = *(UserState **)((int)puVar27 - 0x164);
    if (pUVar28->weaponList == (void *)0x0) goto LAB_001f06aa;
    pUVar29 = *(UserState **)((int)puVar27 - 0x15c);
    bVar5 = Verify((MakePackageUI *)pUVar28,(int)pUVar29,
                   *(int *)((int)pUVar28->weaponList + 0x90) * 9 + iVar13,method_03);
    if (bVar5) {
      __this_03 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pUVar30 = (UserState *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
      AudioManager::PlaySound
                ((AudioManager *)__this_03,
                 *(System_String **)(*(int *)(*(int *)pUVar30 + 0x50) + 0x14),(void *)0x0);
      if (pUVar28->weaponList == (void *)0x0) goto LAB_001f06aa;
      SetSelectForStorage((MakePackageUI *)pUVar28,
                          *(int *)((int)pUVar28->weaponList + 0x90) * 9 + iVar13,method_01);
      __this_03 = pUVar28->cash;
      if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
      pUVar19 = __this_03;
      if (__this_03->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar19 = pUVar28->cash;
      }
      pUVar30 = pUVar28->weaponList;
      if (pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
      piVar14 = (int *)pUVar28->exp;
      if (piVar14 == (int *)0x0 || pUVar19 == (UserState *)0x0) goto LAB_001f06aa;
      pvVar15 = (&__this_03->advertVersion)[(int)pUVar29];
      iVar7 = *(int *)(piVar14[2] + 8) * *(int *)(*piVar14 + 0x80);
      __this_03 = (UserState *)
                  (uint)*(byte *)((int)piVar14 +
                                 iVar13 * iVar7 + iVar7 * (int)pUVar30->succCoopBoss * 9 + 0x10);
      if (pUVar19->serverVersion <= pUVar29) {
        func_0x00e89b48();
        func_0x00e89944();
        pUVar30 = pUVar28->weaponList;
        piVar14 = (int *)pUVar28->exp;
      }
      (&pUVar19->advertVersion)[*(int *)((int)puVar27 - 0x15c)] = __this_03;
      if (pUVar30 == (UserState *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
      pUVar30 = pUVar30->succCoopBoss;
      pvVar22 = *(void **)(*piVar14 + 0x80);
      pvVar24 = *(void **)(piVar14[2] + 8);
      pUVar29 = (UserState *)(iVar13 * (int)pvVar24 * (int)pvVar22 + (int)piVar14);
      if (pvVar15 ==
          (void *)(uint)*(byte *)((int)&pUVar29->advertVersion +
                                 (int)pvVar24 * (int)pvVar22 * (int)pUVar30 * 9)) {
        iVar7 = (int)pvVar22 * ((int)pUVar30 * (int)pvVar24 * 9 + 1);
        *(char *)((int)&pUVar29->advertVersion + iVar7) =
             *(char *)((int)&pUVar29->advertVersion + iVar7) + '\x01';
        __this_03 = pUVar28->cash;
        if (__this_03 == (UserState *)0x0) goto LAB_001f06aa;
        pUVar30 = *(UserState **)((int)puVar27 - 0x15c);
        if (__this_03->serverVersion <= pUVar30) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar24 = extraout_r3_00;
          pUVar29 = pUVar28;
        }
        (&__this_03->advertVersion)[(int)pUVar30] = (NavigationBarUI *)0x0;
        pvVar15 = pUVar28->weaponList;
        if (pvVar15 == (void *)0x0) goto LAB_001f06aa;
        pUVar19 = pUVar28;
        if (pUVar28->exp == 0) goto code_r0x001f06be;
code_r0x001ef9f2:
        SetStorageNum((MakePackageUI *)pUVar19,*(int *)((int)pvVar15 + 0x90) * 9 + iVar13,
                      (int)pvVar15,pvVar24);
        pvVar22 = extraout_r3_01;
        pUVar28 = pUVar19;
      }
      else {
        iVar7 = GetStorageIDExist((MakePackageUI *)pUVar28,(int)pvVar15,pvVar22);
        pvVar24 = pUVar28->weaponList;
        if (pvVar24 != (void *)0x0) {
          pUVar30 = (UserState *)pUVar28->exp;
          pUVar19 = pUVar28;
        }
        __this_03 = pUVar28;
        if (pvVar24 == (void *)0x0 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
        ppvVar32 = &pUVar30->advertVersion;
        pUVar29 = *(UserState **)((int)pvVar24 + 0x90);
        iVar23 = *(int *)((int)pUVar30->klass + 0x80);
        pvVar22 = *(void **)((int)pUVar30->version + 8);
        iVar20 = (int)pvVar22 * iVar23;
        __this_03 = (UserState *)(iVar20 * (int)pUVar29 * 9);
        pvVar24 = (void *)((int)ppvVar32 + (int)__this_03);
        pUVar28 = pUVar19;
        if ((*(char *)((int)pvVar24 + iVar13 * iVar20) == '\0') ||
           (pvVar24 = (void *)((int)&pUVar30->klass +
                              iVar13 * iVar20 + iVar23 * ((int)pUVar29 * (int)pvVar22 * 9 + 1)),
           *(char *)((int)pvVar24 + 0x10) == '\x01')) {
          if (iVar7 == -1) {
            *(char *)((int)&pUVar30->advertVersion + (int)((int)&__this_03->klass + iVar13 * iVar20)
                     ) = (char)pvVar15;
            pvVar15 = pUVar19->weaponList;
            if (pvVar15 == (void *)0x0) goto LAB_001f06aa;
            piVar14 = (int *)pUVar19->exp;
            bVar5 = piVar14 == (int *)0x0;
            if (!bVar5) {
              pvVar24 = (void *)((int)piVar14 +
                                iVar13 * *(int *)(*piVar14 + 0x80) * *(int *)(piVar14[2] + 8) +
                                *(int *)(*piVar14 + 0x80) *
                                (*(int *)(piVar14[2] + 8) * *(int *)((int)pvVar15 + 0x90) * 9 + 1));
              pvVar15 = (void *)0x1;
            }
            pUVar30 = (UserState *)0x0;
            if (!bVar5) {
              *(char *)((int)pvVar24 + 0x10) = (char)pvVar15;
              pUVar30 = pUVar19->weaponList;
            }
            if (bVar5 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
            piVar14 = (int *)pUVar19->exp;
            if (piVar14 == (int *)0x0) goto code_r0x001f06c2;
          }
          else {
            iVar23 = ((int)pvVar22 * iVar7 + 1) * iVar23;
            *(char *)((int)ppvVar32 + iVar23) = *(char *)((int)ppvVar32 + iVar23) + '\x01';
            if (pUVar19->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar19,iVar7,(int)pvVar24,pvVar22);
            pvVar15 = pUVar19->weaponList;
            pUVar28 = pUVar30;
            piVar14 = extraout_r1;
            if (pvVar15 != (void *)0x0) {
              piVar14 = (int *)pUVar19->exp;
              pUVar28 = pUVar19;
            }
            __this_03 = pUVar19;
            pUVar30 = pUVar28;
            if (pvVar15 == (void *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
            pvVar22 = *(void **)(piVar14[2] + 8);
            iVar7 = (int)pvVar22 * *(int *)(*piVar14 + 0x80);
            iVar7 = iVar13 * iVar7 + iVar7 * *(int *)((int)pvVar15 + 0x90) * 9;
            if (*(char *)((int)piVar14 + iVar7 + 0x10) == '\0') goto code_r0x001f04a2;
            *(undefined1 *)((int)piVar14 + iVar7 + 0x10) = 0;
            pvVar15 = pUVar28->weaponList;
            if (pvVar15 != (void *)0x0) {
              pUVar30 = (UserState *)pUVar28->exp;
            }
            if (pvVar15 == (void *)0x0 || pUVar30 == (UserState *)0x0) goto LAB_001f06aa;
            iVar23 = *(int *)((int)pUVar30->version + 8);
            iVar7 = *(int *)((int)pUVar30->klass + 0x80);
            piVar14 = (int *)0x0;
            *(undefined1 *)
             ((int)&pUVar30->advertVersion +
             iVar13 * iVar7 * iVar23 + iVar7 * (iVar23 * *(int *)((int)pvVar15 + 0x90) * 9 + 1)) = 0
            ;
            pUVar30 = pUVar28->weaponList;
            if (pUVar30 != (UserState *)0x0) {
              piVar14 = (int *)pUVar28->exp;
            }
            if (pUVar30 == (UserState *)0x0 || piVar14 == (int *)0x0) goto LAB_001f06aa;
          }
          iVar7 = *(int *)(piVar14[2] + 8) * *(int *)(*piVar14 + 0x80);
          pvVar15 = (void *)((int)pUVar30->succCoopBoss * 9);
          SetStorageTexture((MakePackageUI *)pUVar28,(int)pvVar15 + iVar13,
                            (uint)*(byte *)((int)piVar14 +
                                           iVar13 * iVar7 + iVar7 * (int)pUVar30->succCoopBoss * 9 +
                                           0x10),pvVar15);
          pvVar22 = extraout_r3_07;
        }
        else if (1 < *(byte *)((int)pvVar24 + 0x10)) {
          pUVar30 = pUVar19;
          if (iVar7 == -1) {
            iVar7 = GetStorageIDAvailable
                              ((MakePackageUI *)pUVar19,(int)pUVar29 * 9 + iVar13,pvVar24);
            piVar14 = (int *)pUVar19->exp;
            __this_03 = pUVar19;
            if (piVar14 == (int *)0x0) goto LAB_001f06aa;
            iVar23 = iVar7 * *(int *)(*piVar14 + 0x80);
            *(char *)((int)piVar14 + iVar23 * *(int *)(piVar14[2] + 8) + 0x10) = (char)pvVar15;
            piVar14 = (int *)pUVar19->exp;
            bVar5 = piVar14 == (int *)0x0;
            if (!bVar5) {
              piVar14 = (int *)((iVar7 * *(int *)(piVar14[2] + 8) + 1) * *(int *)(*piVar14 + 0x80) +
                               (int)piVar14);
              iVar23 = 1;
            }
            if (!bVar5) {
              *(char *)(piVar14 + 4) = (char)iVar23;
              piVar14 = (int *)pUVar19->exp;
            }
            if (bVar5 || piVar14 == (int *)0x0) goto LAB_001f06aa;
            SetStorageTexture((MakePackageUI *)pUVar19,iVar7,
                              (uint)*(byte *)((int)piVar14 +
                                             iVar7 * *(int *)(*piVar14 + 0x80) *
                                             (int)*(void **)(piVar14[2] + 8) + 0x10),
                              *(void **)(piVar14[2] + 8));
          }
          else {
            iVar23 = ((int)pvVar22 * iVar7 + 1) * iVar23;
            *(char *)((int)ppvVar32 + iVar23) = *(char *)((int)ppvVar32 + iVar23) + '\x01';
            if (pUVar19->exp == 0) goto LAB_001f06aa;
            SetStorageNum((MakePackageUI *)pUVar19,iVar7,(int)pvVar24,pvVar22);
          }
          pvVar15 = pUVar19->weaponList;
          if (pvVar15 != (void *)0x0) {
            pUVar30 = (UserState *)pUVar19->exp;
          }
          __this_03 = pUVar19;
          if (pvVar15 != (void *)0x0 && pUVar30 != (UserState *)0x0) {
            iVar23 = *(int *)((int)pUVar30->version + 8);
            iVar7 = *(int *)((int)pUVar30->klass + 0x80);
            pvVar24 = (void *)(iVar7 * iVar23);
            iVar23 = iVar13 * (int)pvVar24 +
                     iVar7 * (iVar23 * *(int *)((int)pvVar15 + 0x90) * 9 + 1);
            iVar7 = *(byte *)((int)&pUVar30->advertVersion + iVar23) + 0xff;
            *(char *)((int)&pUVar30->advertVersion + iVar23) = (char)iVar7;
            pvVar15 = pUVar19->weaponList;
            if (pvVar15 != (void *)0x0) {
              iVar7 = pUVar19->exp;
            }
            if (pvVar15 != (void *)0x0 && iVar7 != 0) goto code_r0x001ef9f2;
          }
          goto LAB_001f06aa;
        }
      }
code_r0x001f04a2:
      pvVar15 = pUVar28->cash;
      __this_03 = (UserState *)0x0;
      pUVar30 = pUVar28;
      if (pvVar15 != (void *)0x0) {
        uVar21 = *(uint *)((int)puVar27 - 0x15c);
        if (*(uint *)((int)pvVar15 + 0xc) <= uVar21) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar22 = extraout_r3_08;
        }
        SetPackageTexture((MakePackageUI *)pUVar28,uVar21,*(int *)((int)pvVar15 + uVar21 * 4 + 0x10)
                          ,pvVar22);
        return;
      }
      goto LAB_001f06aa;
    }
    iVar23._0_1_ = pUVar28->timeSpan;
    iVar23._1_1_ = pUVar28->field_0x71;
    iVar23._2_2_ = pUVar28->succBossStage;
    __this_03 = pUVar28;
    if (iVar23 == 0) goto LAB_001f06aa;
    func_0x00e97d5c(puVar27 + -1,0xe);
    (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1));
    goto code_r0x001f0136;
  }
  iVar13 = iVar13 + 1;
  goto code_r0x001ef820;
code_r0x001f0136:
  func_0x00e97d5c(puVar27 + -1,0x1f,pvVar15);
  pUVar29 = *(UserState **)((int)puVar27 - 0x15c);
  iVar13 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar29);
  __this_03 = pUVar28;
  if (iVar13 != 0) {
    __this_03 = *(UserState **)(iVar13 + 0xc);
    func_0x00e97d5c(puVar27 + -1,0x1f,pvVar15);
    uVar37 = (*(code *)**(undefined4 **)((int)puVar27 - 4))(*(undefined4 *)(puVar27 + -1),pUVar29);
    pvVar15 = (void *)((ulonglong)uVar37 >> 0x20);
    iVar13 = (int)uVar37;
    if (iVar13 != 0) {
      pvVar15 = *(void **)(iVar13 + 0x14);
    }
    if (iVar13 != 0 && pvVar15 != (void *)0x0) {
      UVar34 = UIImage::get_Rect((UIImage *)(puVar27 + -0x19),pvVar15);
      pUVar29 = (UserState *)0x0;
      if (__this_03 != (UserState *)0x0) {
        pvVar15 = *(void **)(puVar27 + -0x19);
        uVar11 = *(undefined4 *)((int)puVar27 - 0xbc);
code_r0x001f01fa:
        *(undefined4 *)(puVar27 + -0x34) = uVar11;
        *(undefined4 *)((int)puVar27 - 0x19c) = 0;
        UIImage::set_Rect((UIImage *)__this_03,UVar34,pvVar15);
LAB_001f0204:
        return;
      }
    }
  }
LAB_001f06aa:
  func_0x00e899f0();
code_r0x001f06ae:
  func_0x00e899f0();
code_r0x001f06b2:
  func_0x00e899f0();
code_r0x001f06b6:
  func_0x00e899f0();
code_r0x001f06ba:
  func_0x00e899f0();
code_r0x001f06be:
  func_0x00e899f0();
code_r0x001f06c2:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar27 - 0x1a4) = 0x1f06c7;
  *(int **)(puVar27 + -0x35) = piVar31;
  *(UserState **)((int)puVar27 - 0x1ac) = pUVar30;
  *(UserState **)(puVar27 + -0x36) = pUVar29;
  *(UserState **)((int)puVar27 - 0x1b4) = __this_03;
  if (cRam0141e420 == '\x01') {
    uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar11 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    cRam0141e420 = '\x01';
  }
  puVar4 = PTR_DAT_0127e7f0;
  puVar16 = *(undefined4 **)(*(int *)PTR_DAT_0127e7f0 + 0x50);
  *puVar16 = 0x3020100;
  puVar16[1] = 0x7060504;
  puVar16[2] = 0xb0a0908;
  puVar16[3] = 0xf0e0d0c;
  puVar16[4] = 0x13121110;
  puVar16[5] = 0x17161514;
  puVar16[6] = 0x1b1a1918;
  puVar16[7] = 0x1f1e1d1c;
  *(undefined1 *)(puVar16 + 8) = 0x20;
  func_0x00e87108(uVar11);
  iVar13 = func_0x00e860a0(uVar11,1);
  if (iVar13 != 0) {
    if (*(int *)(iVar13 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar13 + 0x10) = 1;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = iVar13;
    iVar13 = *(int *)(*(int *)puVar4 + 0x50);
    *(undefined4 *)(iVar13 + 0x28) = 0x2010100;
    *(undefined4 *)(iVar13 + 0x2c) = 0x3020100;
    *(undefined2 *)(iVar13 + 0x30) = 0xa09;
    return;
  }
  iVar13 = func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x37) = 0x1f07c9;
  *(int *)((int)puVar27 - 0x1bcU) = (int)(puVar27 + -0x35);
  if (*(int *)(iVar13 + 0x34) != 0) {
    func_0x00e97d5c((int)puVar27 - 0x1c4,0x1f);
    (*(code *)**(undefined4 **)(puVar27 + -0x38))(*(undefined4 *)((int)puVar27 - 0x1c4));
    return;
  }
  uVar37 = func_0x00e899f0(iVar13,0);
  __this_02 = (UIMarquee_UINumIcon *)((ulonglong)uVar37 >> 0x20);
  *(undefined4 *)(puVar27 + -0x39) = 0x8927f;
  *(int **)((int)puVar27 - 0x1cc) = (int *)((int)puVar27 - 0x1bcU);
  *(undefined4 *)(puVar27 + -0x3a) = 0x3020100;
  *(undefined4 *)((int)puVar27 - 0x1d4) = 0;
  if ((__this_02 != (UIMarquee_UINumIcon *)0x0) &&
     (UIMarquee.UINumIcon::SetParentEx(__this_02,(void *)uVar37,method_00),
     *(int *)((int)(void *)uVar37 + 0x3c) != 0)) {
    func_0x00e97d5c((int)puVar27 - 0x1dc,0x16);
    (*(code *)**(undefined4 **)(puVar27 + -0x3b))(*(undefined4 *)((int)puVar27 - 0x1dc),__this_02);
    return;
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x3c) = 0x892b3;
  *(uint *)((int)puVar27 - 0x1e4) = (int)puVar27 - 0x1cc;
  *(UIMarquee_UINumIcon **)(puVar27 + -0x3d) = __this_02;
  UIControl::set_Visible(pUVar6,true,(void *)0x0);
  bVar5 = true;
UIControl_set_Enable:
  pUVar6->m_Enable = bVar5;
  return;
}
