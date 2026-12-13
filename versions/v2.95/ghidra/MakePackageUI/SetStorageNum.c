// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__SetStorageNum (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x1e9604

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetStorageNum(MakePackageUI *__this,int index,int val,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  char *pcVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int *piVar5;
  int iVar6;
  UIDragGrid *pUVar7;
  UIControl *__this_01;
  System_String *numeric;
  int iVar8;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UISliderStorage *pUVar10;
  char *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar11;
  void *extraout_r2_02;
  char *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  void *extraout_r2_06;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  int unaff_r5;
  UINumeric *__this_02;
  char *pcVar17;
  undefined4 *puVar18;
  int unaff_r6;
  char *pcVar19;
  undefined4 *****pppppuVar20;
  UnitUI *unaff_r8;
  undefined4 uVar21;
  char **ppcVar22;
  code *pcVar23;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  longlong lVar30;
  char *pcStack_6c;
  char *pcStack_68;
  undefined4 *****pppppuStack_64;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  UnitUI *pUStack_4c;
  MakePackageUI *pMStack_48;
  char *pcStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 ****ppppuStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  
  pcVar15 = &cRam0141e410;
  if (cRam0141e410 == '\0') {
    uVar3 = func_0x00e8e7f8(0xeb);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4b4);
    cRam0141e410 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pcVar15 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pcVar15 != (char *)0x0) {
    pvVar11 = extraout_r2_00;
    if (*(uint *)(pcVar15 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar11 = extraout_r2_01;
    }
    piVar5 = (int *)__this->m_storagePosition;
    if (piVar5 != (int *)0x0) {
      pUVar10 = __this->swapStorage;
      if (pUVar10 != (UISliderStorage *)0x0) {
        pvVar11 = pUVar10->m_PropsPanels;
      }
      if (pUVar10 != (UISliderStorage *)0x0 && pvVar11 != (void *)0x0) {
        unaff_r8 = *(UnitUI **)(pcVar15 + 0x54);
        pcVar15 = (char *)(uint)*(byte *)((int)piVar5 +
                                         (*(int *)(piVar5[2] + 8) * index + 1) *
                                         *(int *)(*piVar5 + 0x80) + 0x10);
        func_0x00e97d5c(&uStack_28,0x1f);
        unaff_r6 = index / 9;
        iVar6 = (*(code *)*pppuStack_24)(uStack_28,unaff_r6);
        pUVar7 = (UIDragGrid *)0x0;
        if (iVar6 != 0) {
          pUVar7 = *(UIDragGrid **)(iVar6 + 0x3c);
        }
        if ((iVar6 != 0 && pUVar7 != (UIDragGrid *)0x0) &&
           (pvVar11 = UIDragGrid::GetElements(pUVar7,(void *)0x0), pvVar11 != (void *)0x0)) {
          func_0x00e97d5c(&uStack_28,0x1f);
          unaff_r5 = index % 9;
          iVar6 = (*(code *)*pppuStack_24)(uStack_28,unaff_r5);
          __this_01 = (UIControl *)0x0;
          if (iVar6 != 0) {
            __this_01 = *(UIControl **)(iVar6 + 0x2c);
          }
          if (iVar6 != 0 && __this_01 != (UIControl *)0x0) {
            if (pcVar15 < (char *)0x2) {
              UIControl::set_Visible(__this_01,false,(void *)0x0);
              return;
            }
            UIControl::set_Visible(__this_01,true,(void *)0x0);
            pUVar10 = __this->swapStorage;
            pvVar11 = extraout_r2_02;
            if (pUVar10 != (UISliderStorage *)0x0) {
              pvVar11 = pUVar10->m_PropsPanels;
            }
            if (pUVar10 != (UISliderStorage *)0x0 && pvVar11 != (void *)0x0) {
              func_0x00e97d5c(&uStack_28,0x1f);
              iVar6 = (*(code *)*pppuStack_24)(uStack_28,unaff_r6);
              pUVar7 = (UIDragGrid *)0x0;
              if (iVar6 != 0) {
                pUVar7 = *(UIDragGrid **)(iVar6 + 0x3c);
              }
              if ((iVar6 != 0 && pUVar7 != (UIDragGrid *)0x0) &&
                 (pvVar11 = UIDragGrid::GetElements(pUVar7,(void *)0x0), pvVar11 != (void *)0x0)) {
                func_0x00e97d5c(&uStack_28,0x1f);
                uVar29 = (*(code *)*pppuStack_24)(uStack_28,unaff_r5);
                piVar5 = (int *)((ulonglong)uVar29 >> 0x20);
                iVar6 = (int)uVar29;
                if (iVar6 != 0) {
                  piVar5 = (int *)__this->m_storagePosition;
                }
                if (iVar6 != 0 && piVar5 != (int *)0x0) {
                  __this_02 = *(UINumeric **)(iVar6 + 0x2c);
                  auStack_2c[0] =
                       *(undefined1 *)
                        ((int)piVar5 +
                        (*(int *)(piVar5[2] + 8) * index + 1) * *(int *)(*piVar5 + 0x80) + 0x10);
                  pcVar15 = (char *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_2c);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  unaff_r6 = 0;
                  numeric = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pcVar15,
                                       (void *)0x0);
                  unaff_r5 = 0;
                  if (__this_02 != (UINumeric *)0x0) {
                    UINumeric::SetNumeric(__this_02,unaff_r8,0,numeric,(void *)0x0);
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
  uVar29 = func_0x00e899f0();
  pcVar2 = (char *)((ulonglong)uVar29 >> 0x20);
  pcVar19 = (char *)uVar29;
  uStack_34 = 0x1ed815;
  pUStack_4c = unaff_r8;
  pMStack_48 = __this;
  pcStack_44 = pcVar15;
  iStack_40 = unaff_r5;
  iStack_3c = unaff_r6;
  ppppuStack_38 = (undefined4 ****)(auStack_2c + 0x24);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pcVar15 = pRVar4->vUI;
  }
  pcVar17 = extraout_r2_03;
  if (pRVar4 != (Res2DManager *)0x0 && pcVar15 != (char *)0x0) {
    iVar6 = extraout_r2_04;
    if (*(uint *)(pcVar15 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar6 = extraout_r2_05;
    }
    if ((int)extraout_r2_03 < 1) {
      iVar8 = *(int *)(pcVar19 + 0x28);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x84);
      }
      if (iVar8 != 0 && iVar6 != 0) {
        func_0x00e97d5c(&uStack_54,0x1f);
        pcVar19 = (char *)((int)pcVar2 / 9 + ((int)pcVar2 >> 0x1f));
        pcVar17 = pcVar19 + -((int)pcVar2 >> 0x1f);
        iVar6 = (*(code *)*puStack_50)(uStack_54,pcVar17);
        pUVar7 = (UIDragGrid *)0x0;
        if (iVar6 != 0) {
          pUVar7 = *(UIDragGrid **)(iVar6 + 0x3c);
        }
        if (iVar6 != 0 && pUVar7 != (UIDragGrid *)0x0) {
          UIDragGrid::ClearGridTexture(pUVar7,(int)(pcVar2 + (int)pcVar17 * -9),(void *)0x0);
          return;
        }
      }
    }
    else {
      iVar8 = *(int *)(pcVar19 + 0x28);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar8 + 0x84);
      }
      if (iVar8 != 0 && iVar6 != 0) {
        unaff_r8 = *(UnitUI **)(pcVar15 + 0x60);
        func_0x00e97d5c(&uStack_54,0x1f);
        pcVar19 = (char *)((int)pcVar2 / 9);
        iVar6 = (*(code *)*puStack_50)(uStack_54,pcVar19);
        pUVar7 = (UIDragGrid *)0x0;
        if (iVar6 != 0) {
          pUVar7 = *(UIDragGrid **)(iVar6 + 0x3c);
        }
        if (iVar6 != 0 && pUVar7 != (UIDragGrid *)0x0) {
          if ((int)extraout_r2_03 < 0x52) {
            UIDragGrid::SetGridTexture
                      (pUVar7,(int)pcVar2 % 9,unaff_r8,0,(int)(extraout_r2_03 + -1),(void *)0x0);
          }
          else {
            UIDragGrid::SetGridTexture
                      (pUVar7,(int)pcVar2 % 9,unaff_r8,1,(int)(extraout_r2_03 + -0x52),(void *)0x0);
          }
          return;
        }
      }
    }
  }
  lVar30 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)lVar30 >> 0x20);
  iVar6 = (int)lVar30;
  uStack_60 = SetCursorTexture + 1;
  pcStack_6c = pcVar17;
  pcStack_68 = pcVar19;
  pppppuStack_64 = &ppppuStack_38;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pcVar19 = pRVar4->vUI;
  }
  if (pRVar4 == (Res2DManager *)0x0 || pcVar19 == (char *)0x0) {
LAB_001ed968:
    uVar29 = func_0x00e899f0();
    pvVar11 = extraout_r2_06;
  }
  else {
    if (*(uint *)(pcVar19 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pcVar17 = pcStack_68;
    iVar12 = iVar8 + -1;
    uVar3 = *(undefined4 *)(pcVar19 + 0x60);
    *(int *)(iVar6 + 100) = iVar12;
    *(undefined1 *)(iVar6 + 0x60) = 1;
    iVar6 = *(int *)(iVar6 + 0x2c);
    uVar29 = CONCAT44(uVar3,iVar6);
    if (lVar30 < 0x100000000) {
      if (iVar6 != 0) {
        pcStack_68 = pcStack_6c;
        pcVar19 = (char *)0x0;
        ppcVar22 = &pcStack_6c;
        pppppuVar20 = &pppppuStack_64;
        pcVar16 = *(char **)(iVar6 + 0x34);
        pcStack_6c = pcVar15;
        if (pcVar16 != (char *)0x0) {
          if (*(int *)(pcVar16 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(pcVar16 + 0x10);
          if (iVar6 != 0) {
            pcVar19 = pcStack_6c;
            pcVar16 = pcStack_68;
            pppppuVar20 = pppppuStack_64;
            ppcVar22 = (char **)(auStack_2c + -0x30);
            pcVar23 = uStack_60;
            goto UISpriteSet_FreeSprites;
          }
        }
        pcVar23 = (code *)0xfd1cf;
        iVar6 = func_0x00e899f0();
UISpriteSet_FreeSprites:
        ppcVar22[-1] = (char *)pcVar23;
        ppcVar22[-2] = (char *)pppppuVar20;
        if (*(int *)(iVar6 + 8) != 0) {
          func_0x00e97d5c(ppcVar22 + -4,0x1f);
          (**(code **)ppcVar22[-3])(ppcVar22[-4]);
          return;
        }
        uVar29 = func_0x00e899f0();
        ppcVar22[-5] = (char *)0xfd1f3;
        ppcVar22[-6] = (char *)(ppcVar22 + -2);
        ppcVar22[-7] = pcVar17;
        ppcVar22[-8] = pcVar16;
        ppcVar22[-9] = pcVar19;
        pcVar15 = *(char **)((int)((ulonglong)uVar29 >> 0x20) + 0x34);
        if (pcVar15 != (char *)0x0) {
          if (*(char **)(pcVar15 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(void **)(pcVar15 + (int)extraout_r2 * 4 + 0x10) != (void *)0x0) {
            UISpriteSet::GetCenter
                      ((UISpriteSet *)uVar29,*(void **)(pcVar15 + (int)extraout_r2 * 4 + 0x10));
            return;
          }
        }
        uVar28 = func_0x00e899f0();
        pcVar19 = (char *)((ulonglong)uVar28 >> 0x20);
        puVar18 = (undefined4 *)uVar28;
        ppcVar22[-10] = (char *)0xfd223;
        ppcVar22[-0xb] = (char *)(ppcVar22 + -6);
        ppcVar22[-0xc] = pcVar15;
        ppcVar22[-0xd] = extraout_r2;
        ppcVar22[-0xe] = (char *)(UISpriteSet *)uVar29;
        ppcVar22[-0xf] = (char *)index;
        ppcVar22[-0x10] = pcVar2;
        ppcVar22[-0x11] = (char *)unaff_r8;
        puVar13 = (undefined8 *)((uint)(ppcVar22 + -0x1b) & 0xfffffff0);
        *puVar13 = unaff_d8;
        puVar13[1] = unaff_d9;
        puVar13[2] = unaff_d10;
        puVar13[3] = unaff_d11;
        puVar13[4] = unaff_d12;
        if (cRam0141ce9c == '\0') {
          uVar3 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
          uVar3 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar13 + -3) = 0;
        *(undefined4 *)((int)puVar13 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar13 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar13 + -5) = 0;
        *(undefined4 *)((int)puVar13 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar13 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar13 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar2 = &cRam0141ce9c;
        pcVar15 = extraout_r2;
        if (*(int *)(pcVar19 + 8) != 0) {
          func_0x00e97d5c(puVar13 + -1,0x17);
          iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))(*(undefined4 *)(puVar13 + -1));
          if (iVar6 < 1) {
            UnityEngine.Vector2::get_zero(puVar18,(void *)0x0);
            return;
          }
          pcVar15 = extraout_r2;
          if (*(int *)(pcVar19 + 8) != 0) {
            func_0x00e97d5c(puVar13 + -1,0x15);
            pcVar2 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                       (*(undefined4 *)(puVar13 + -1),0);
            pcVar15 = PTR_DAT_0127d8b4;
            iVar6 = func_0x000ee34c(pcVar2,*(undefined4 *)PTR_DAT_0127d8b4);
            if ((iVar6 != 0) &&
               (iVar6 = func_0x000ee34c(pcVar2,*(undefined4 *)pcVar15), *(int *)(pcVar19 + 8) != 0))
            {
              uVar29 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar6 + 0x14));
              uVar3 = *(undefined4 *)(iVar6 + 0x18);
              func_0x00e97d5c(puVar13 + -1,0x15);
              unaff_r8 = (UnitUI *)0x0;
              pcVar2 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                         (*(undefined4 *)(puVar13 + -1),0);
              iVar6 = func_0x000ee34c(pcVar2,*(undefined4 *)pcVar15);
              if (iVar6 != 0) {
                uVar9 = *(undefined4 *)pcVar15;
                *(char **)((int)puVar13 - 0x3c) = pcVar15;
                iVar6 = func_0x000ee34c(pcVar2,uVar9);
                auVar24._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
                auVar24._4_12_ = extraout_var;
                auVar25._12_4_ = extraout_var._8_4_;
                auVar25._0_8_ = auVar24._0_8_;
                auVar25._8_4_ = *(undefined4 *)(iVar6 + 0x20);
                *(undefined4 *)((int)puVar13 - 0x6c) = 0;
                uVar27 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                *(undefined4 *)(puVar13 + -0xe) = uVar3;
                uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                         0x3f0000003f000000,2,0x20);
                __this_03._0_8_ = FloatVectorSub(auVar25._0_8_,uVar27,2,0x20);
                __this_03._8_8_ = FloatVectorSub(auVar25._8_8_,uVar28,2,0x20);
                UnityEngine.Rect::_ctor(__this_03,left,top,width,height,puVar13 + -3);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
                  *(undefined4 *)(puVar13 + -5) = 0;
                }
                else {
                  _memset(puVar13 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
                }
                iVar6 = *(int *)(pcVar19 + 8);
                *(undefined4 **)(puVar13 + -8) = puVar18;
                if (iVar6 != 0) {
                  pcVar17 = (char *)(puVar13 + -1);
                  unaff_r8 = (UnitUI *)0x1;
                  do {
                    func_0x00e97d5c(pcVar17,0x17);
                    iVar6 = (*(code *)**(undefined4 **)((int)puVar13 - 4))
                                      (*(undefined4 *)(puVar13 + -1));
                    __this_04.m_YMin = (float)extraout_var_00._0_4_;
                    __this_04.m_Width = (float)extraout_var_00._4_4_;
                    __this_04.m_Height = (float)extraout_var_00._8_4_;
                    __this_04.m_XMin = extraout_s0;
                    if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
                    pcVar2 = pcVar19;
                    pcVar15 = pcVar17;
                    if (*(int *)(pcVar19 + 8) == 0) goto LAB_000fd538;
                    func_0x00e97d5c(pcVar17,0x15);
                    uVar3 = (*(code *)**(undefined4 **)((int)puVar13 - 4))
                                      (*(undefined4 *)(puVar13 + -1),unaff_r8);
                    puVar18 = *(undefined4 **)((int)puVar13 - 0x3c);
                    iVar6 = func_0x000ee34c(uVar3,*puVar18);
                    if ((iVar6 == 0) ||
                       (iVar6 = func_0x000ee34c(uVar3,*puVar18), *(int *)(pcVar19 + 8) == 0))
                    goto LAB_000fd538;
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                         *(undefined4 *)(iVar6 + 0x14));
                    uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),*(undefined4 *)(iVar6 + 0x18)
                                     );
                    func_0x00e97d5c(pcVar17,0x15);
                    pcVar15 = (char *)(*(code *)**(undefined4 **)((int)puVar13 - 4))
                                                (*(undefined4 *)(puVar13 + -1),unaff_r8);
                    iVar6 = func_0x000ee34c(pcVar15,*puVar18);
                    if (iVar6 == 0) goto LAB_000fd538;
                    iVar6 = func_0x000ee34c(pcVar15,*puVar18);
                    uVar28 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    auVar26._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
                    auVar26._4_12_ = extraout_var_01;
                    puVar1 = puVar13 + -5;
                    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                         *(undefined4 *)(iVar6 + 0x20));
                    __this_05._8_8_ = extraout_var_01._4_8_;
                    __this_05._0_8_ = FloatVectorSub(auVar26._0_8_,uVar28,2,0x20);
                    UnityEngine.Rect::set_x(__this_05,value,puVar1);
                    uVar28 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                    __this_06._8_8_ = __this_05._8_8_;
                    __this_06._0_8_ = FloatVectorSub(unaff_d11,uVar28,2,0x20);
                    UnityEngine.Rect::set_y(__this_06,value_00,puVar1);
                    UnityEngine.Rect::set_width(__this_06,value_01,puVar1);
                    UnityEngine.Rect::set_height(__this_06,value_02,puVar1);
                    uVar3 = *(undefined4 *)(puVar13 + -4);
                    pvVar11 = *(void **)((int)puVar13 - 0xc);
                    uVar9 = *(undefined4 *)(puVar13 + -5);
                    puVar18 = *(undefined4 **)((int)puVar13 - 0x24);
                    uVar21 = *(undefined4 *)((int)puVar13 - 0x1c);
                    *(undefined4 *)(puVar13 + -0xe) = *(undefined4 *)(puVar13 + -2);
                    *(void **)((int)puVar13 - 0x6c) = pvVar11;
                    *(undefined4 *)(puVar13 + -0xd) = uVar9;
                    *(undefined4 **)((int)puVar13 - 100) = puVar18;
                    *(undefined4 *)(puVar13 + -0xc) = uVar3;
                    *(undefined4 *)((int)puVar13 - 0x5c) = uVar21;
                    rct2.m_YMin = (float)extraout_s5;
                    rct2.m_XMin = (float)extraout_s4;
                    rct2.m_Width = (float)extraout_s6;
                    rct2.m_Height = extraout_s7;
                    UISpriteSet::UnionRect((UISpriteSet *)(puVar13 + -7),__this_06,rct2,pvVar11);
                    unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
                    puVar13[-3] = puVar13[-7];
                    puVar13[-2] = puVar13[-6];
                  } while (*(int *)(pcVar19 + 8) != 0);
                }
                __this_04.m_XMin = (float)func_0x00e899f0();
                __this_04.m_YMin = (float)extraout_var_02._0_4_;
                __this_04.m_Width = (float)extraout_var_02._4_4_;
                __this_04.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
                puVar1 = puVar13 + -3;
                __this_07.m_XMin = UnityEngine.Rect::get_x(__this_04,puVar1);
                __this_07.m_YMin = (float)extraout_var_03._0_4_;
                __this_07.m_Width = (float)extraout_var_03._4_4_;
                __this_07.m_Height = (float)extraout_var_03._8_4_;
                __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,puVar1);
                __this_08.m_YMin = (float)extraout_var_04._0_4_;
                __this_08.m_Width = (float)extraout_var_04._4_4_;
                __this_08.m_Height = (float)extraout_var_04._8_4_;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,
                                         2,0x20);
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,puVar1);
                __this_09.m_YMin = (float)extraout_var_05._0_4_;
                __this_09.m_Width = (float)extraout_var_05._4_4_;
                __this_09.m_Height = (float)extraout_var_05._8_4_;
                UnityEngine.Rect::get_height(__this_09,puVar1);
                puVar18 = *(undefined4 **)(puVar13 + -8);
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,
                                         2,0x20);
                uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar29,2);
                uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar28,2);
                *puVar18 = (int)uVar29;
                puVar18[1] = (int)uVar28;
                return;
              }
            }
          }
        }
LAB_000fd538:
        uVar29 = func_0x00e899f0();
        pvVar11 = (void *)((ulonglong)uVar29 >> 0x20);
        iVar6 = (int)uVar29;
        *(undefined4 *)((int)puVar13 - 0x74) = 0xfd53d;
        *(char ***)(puVar13 + -0xf) = ppcVar22 + -0xb;
        *(undefined4 **)((int)puVar13 - 0x7c) = puVar18;
        *(char **)(puVar13 + -0x10) = pcVar15;
        *(char **)((int)puVar13 - 0x84) = pcVar2;
        *(UnitUI **)(puVar13 + -0x11) = unaff_r8;
        iVar8 = *(int *)(iVar6 + 0x34);
        if (iVar8 != 0) {
          iVar12 = 4;
          do {
            uVar14 = iVar12 - 4;
            if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar14) {
              return;
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar14) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar11 = extraout_r1;
            }
            if (*(int *)(iVar8 + iVar12 * 4) != 0) {
              iVar8 = *(int *)(iVar6 + 0x34);
              if (iVar8 == 0) break;
              if (*(uint *)(iVar8 + 0xc) <= uVar14) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar11 = extraout_r1_00;
              }
              __this_00 = *(UISpriteSet **)(iVar8 + iVar12 * 4);
              if (__this_00 == (UISpriteSet *)0x0) break;
              UISpriteSet::Destory(__this_00,pvVar11);
              pvVar11 = extraout_r1_01;
            }
            iVar8 = *(int *)(iVar6 + 0x34);
            iVar12 = iVar12 + 1;
          } while (iVar8 != 0);
          func_0x00e899f0();
        }
        return;
      }
      goto LAB_001ed968;
    }
    if (iVar6 == 0) goto LAB_001ed968;
    pvVar11 = (void *)0x0;
    if (lVar30 < 0x5200000000) {
      pvVar11 = (void *)0x0;
      iVar6 = 0;
      goto LAB_001ed974;
    }
  }
  iVar12 = iVar8 + -0x52;
  iVar6 = 1;
LAB_001ed974:
  UIImage::SetTexture((UIImage *)uVar29,(UnitUI *)((ulonglong)uVar29 >> 0x20),iVar6,iVar12,pvVar11);
  return;
}
