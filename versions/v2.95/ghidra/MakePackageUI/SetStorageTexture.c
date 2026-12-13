// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__SetStorageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x1e9814

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetStorageTexture(MakePackageUI *__this,int index,int val,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  MakePackageUI *pMVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *__this_00;
  Res2DManager *pRVar5;
  UISliderStorage *pUVar6;
  int iVar7;
  UIDragGrid *pUVar8;
  void *method_00;
  char *pcVar9;
  undefined4 uVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined4 uVar11;
  undefined8 *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar12;
  void *extraout_r2_02;
  int iVar13;
  undefined8 *puVar14;
  uint uVar15;
  void *unaff_r4;
  MakePackageUI *pMVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *****pppppuVar19;
  UnitUI *unaff_r8;
  undefined4 uVar20;
  void *unaff_r11;
  void **ppvVar21;
  code *pcVar22;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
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
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined8 uVar29;
  void *pvStack_3c;
  MakePackageUI *pMStack_38;
  undefined4 *****pppppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && unaff_r4 != (void *)0x0) {
    pvVar12 = extraout_r2_00;
    if (*(uint *)((int)unaff_r4 + 0xc) < 0x15) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar12 = extraout_r2_01;
    }
    if (val < 1) {
      pUVar6 = __this->swapStorage;
      if (pUVar6 != (UISliderStorage *)0x0) {
        pvVar12 = pUVar6->m_PropsPanels;
      }
      if (pUVar6 != (UISliderStorage *)0x0 && pvVar12 != (void *)0x0) {
        func_0x00e97d5c(&uStack_24,0x1f);
        __this = (MakePackageUI *)(index / 9 + (index >> 0x1f));
        val = (int)__this - (index >> 0x1f);
        iVar7 = (*(code *)*ppppuStack_20)(uStack_24,val);
        pUVar8 = (UIDragGrid *)0x0;
        if (iVar7 != 0) {
          pUVar8 = *(UIDragGrid **)(iVar7 + 0x3c);
        }
        if (iVar7 != 0 && pUVar8 != (UIDragGrid *)0x0) {
          UIDragGrid::ClearGridTexture(pUVar8,index + val * -9,(void *)0x0);
          return;
        }
      }
    }
    else {
      pUVar6 = __this->swapStorage;
      if (pUVar6 != (UISliderStorage *)0x0) {
        pvVar12 = pUVar6->m_PropsPanels;
      }
      if (pUVar6 != (UISliderStorage *)0x0 && pvVar12 != (void *)0x0) {
        unaff_r8 = *(UnitUI **)((int)unaff_r4 + 0x60);
        func_0x00e97d5c(&uStack_24,0x1f);
        __this = (MakePackageUI *)(index / 9);
        iVar7 = (*(code *)*ppppuStack_20)(uStack_24,__this);
        pUVar8 = (UIDragGrid *)0x0;
        if (iVar7 != 0) {
          pUVar8 = *(UIDragGrid **)(iVar7 + 0x3c);
        }
        if (iVar7 != 0 && pUVar8 != (UIDragGrid *)0x0) {
          if (val < 0x52) {
            UIDragGrid::SetGridTexture(pUVar8,index % 9,unaff_r8,0,val + -1,(void *)0x0);
          }
          else {
            UIDragGrid::SetGridTexture(pUVar8,index % 9,unaff_r8,1,val + -0x52,(void *)0x0);
          }
          return;
        }
      }
    }
  }
  lVar28 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)lVar28 >> 0x20);
  iVar7 = (int)lVar28;
  uStack_30 = SetCursorTexture + 1;
  pvStack_3c = (void *)val;
  pMStack_38 = __this;
  pppppuStack_34 = (undefined4 *****)((int)register0x00000054 + -8);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    __this = pRVar5->vUI;
  }
  if (pRVar5 == (Res2DManager *)0x0 || __this == (MakePackageUI *)0x0) {
LAB_001ed968:
    uVar29 = func_0x00e899f0();
    pvVar12 = extraout_r2_02;
  }
  else {
    if (__this->userState < (UserState *)0x15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar2 = pMStack_38;
    iVar13 = iVar18 + -1;
    uVar11 = *(undefined4 *)&__this->mNeedUpdateDescrition;
    *(int *)(iVar7 + 100) = iVar13;
    *(undefined1 *)(iVar7 + 0x60) = 1;
    iVar7 = *(int *)(iVar7 + 0x2c);
    uVar29 = CONCAT44(uVar11,iVar7);
    if (lVar28 < 0x100000000) {
      if (iVar7 != 0) {
        pMStack_38 = pvStack_3c;
        pvVar12 = (void *)0x0;
        ppvVar21 = &pvStack_3c;
        pppppuVar19 = &pppppuStack_34;
        pMVar16 = *(MakePackageUI **)(iVar7 + 0x34);
        pvStack_3c = unaff_r4;
        if (pMVar16 != (void *)0x0) {
          if (*(int *)((int)pMVar16 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)((int)pMVar16 + 0x10);
          if (iVar7 != 0) {
            pvVar12 = pvStack_3c;
            pMVar16 = pMStack_38;
            pppppuVar19 = pppppuStack_34;
            ppvVar21 = (void **)((int)register0x00000054 + -0x2c);
            pcVar22 = uStack_30;
            goto UISpriteSet_FreeSprites;
          }
        }
        pcVar22 = (code *)0xfd1cf;
        iVar7 = func_0x00e899f0();
UISpriteSet_FreeSprites:
        ppvVar21[-1] = pcVar22;
        ppvVar21[-2] = pppppuVar19;
        if (*(int *)(iVar7 + 8) != 0) {
          func_0x00e97d5c(ppvVar21 + -4,0x1f);
          (**(code **)ppvVar21[-3])(ppvVar21[-4]);
          return;
        }
        uVar29 = func_0x00e899f0();
        ppvVar21[-5] = (void *)0xfd1f3;
        ppvVar21[-6] = ppvVar21 + -2;
        ppvVar21[-7] = pMVar2;
        ppvVar21[-8] = pMVar16;
        ppvVar21[-9] = pvVar12;
        pvVar12 = *(void **)((int)((ulonglong)uVar29 >> 0x20) + 0x34);
        if (pvVar12 != (void *)0x0) {
          if (*(undefined8 **)((int)pvVar12 + 0xc) <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          method_00 = *(void **)((int)pvVar12 + (int)extraout_r2 * 4 + 0x10);
          if (method_00 != (void *)0x0) {
            UISpriteSet::GetCenter((UISpriteSet *)uVar29,method_00);
            return;
          }
        }
        uVar27 = func_0x00e899f0();
        pcVar9 = (char *)((ulonglong)uVar27 >> 0x20);
        puVar17 = (undefined4 *)uVar27;
        ppvVar21[-10] = (void *)0xfd223;
        ppvVar21[-0xb] = ppvVar21 + -6;
        ppvVar21[-0xc] = pvVar12;
        ppvVar21[-0xd] = extraout_r2;
        ppvVar21[-0xe] = (UISpriteSet *)uVar29;
        ppvVar21[-0xf] = unaff_r11;
        ppvVar21[-0x10] = (void *)index;
        ppvVar21[-0x11] = unaff_r8;
        puVar14 = (undefined8 *)((uint)(ppvVar21 + -0x1b) & 0xfffffff0);
        *puVar14 = unaff_d8;
        puVar14[1] = unaff_d9;
        puVar14[2] = unaff_d10;
        puVar14[3] = unaff_d11;
        puVar14[4] = unaff_d12;
        if (cRam0141ce9c == '\0') {
          uVar11 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar11;
          uVar11 = func_0x00e8e7f8(0x9a);
          *(undefined4 *)PTR_DAT_0127cc74 = uVar11;
          cRam0141ce9c = '\x01';
        }
        *(undefined4 *)(puVar14 + -3) = 0;
        *(undefined4 *)((int)puVar14 - 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar14 + -2) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar14 - 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar14 + -5) = 0;
        *(undefined4 *)((int)puVar14 - 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar14 + -4) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)((int)puVar14 - 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar3 = &cRam0141ce9c;
        puVar4 = extraout_r2;
        if (*(int *)(pcVar9 + 8) != 0) {
          func_0x00e97d5c(puVar14 + -1,0x17);
          iVar7 = (*(code *)**(undefined4 **)((int)puVar14 - 4))(*(undefined4 *)(puVar14 + -1));
          if (iVar7 < 1) {
            UnityEngine.Vector2::get_zero(puVar17,(void *)0x0);
            return;
          }
          puVar4 = extraout_r2;
          if (*(int *)(pcVar9 + 8) != 0) {
            func_0x00e97d5c(puVar14 + -1,0x15);
            pcVar3 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                       (*(undefined4 *)(puVar14 + -1),0);
            puVar4 = (undefined8 *)PTR_DAT_0127d8b4;
            iVar7 = func_0x000ee34c(pcVar3,*(undefined4 *)PTR_DAT_0127d8b4);
            if ((iVar7 != 0) &&
               (iVar7 = func_0x000ee34c(pcVar3,*(undefined4 *)puVar4), *(int *)(pcVar9 + 8) != 0)) {
              uVar29 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x14));
              uVar11 = *(undefined4 *)(iVar7 + 0x18);
              func_0x00e97d5c(puVar14 + -1,0x15);
              unaff_r8 = (UnitUI *)0x0;
              pcVar3 = (char *)(*(code *)**(undefined4 **)((int)puVar14 - 4))
                                         (*(undefined4 *)(puVar14 + -1),0);
              iVar7 = func_0x000ee34c(pcVar3,*(undefined4 *)puVar4);
              if (iVar7 != 0) {
                uVar10 = *(undefined4 *)puVar4;
                *(undefined8 **)((int)puVar14 - 0x3c) = puVar4;
                iVar7 = func_0x000ee34c(pcVar3,uVar10);
                auVar23._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
                auVar23._4_12_ = extraout_var;
                auVar24._12_4_ = extraout_var._8_4_;
                auVar24._0_8_ = auVar23._0_8_;
                auVar24._8_4_ = *(undefined4 *)(iVar7 + 0x20);
                *(undefined4 *)((int)puVar14 - 0x6c) = 0;
                uVar26 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                *(undefined4 *)(puVar14 + -0xe) = uVar11;
                uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar11),
                                         0x3f0000003f000000,2,0x20);
                __this_01._0_8_ = FloatVectorSub(auVar24._0_8_,uVar26,2,0x20);
                __this_01._8_8_ = FloatVectorSub(auVar24._8_8_,uVar27,2,0x20);
                UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar14 + -3);
                if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
                  *(undefined4 *)(puVar14 + -5) = 0;
                }
                else {
                  _memset(puVar14 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
                }
                iVar7 = *(int *)(pcVar9 + 8);
                *(undefined4 **)(puVar14 + -8) = puVar17;
                if (iVar7 != 0) {
                  puVar1 = puVar14 + -1;
                  unaff_r8 = (UnitUI *)0x1;
                  do {
                    func_0x00e97d5c(puVar1,0x17);
                    iVar7 = (*(code *)**(undefined4 **)((int)puVar14 - 4))
                                      (*(undefined4 *)(puVar14 + -1));
                    __this_02.m_YMin = (float)extraout_var_00._0_4_;
                    __this_02.m_Width = (float)extraout_var_00._4_4_;
                    __this_02.m_Height = (float)extraout_var_00._8_4_;
                    __this_02.m_XMin = extraout_s0;
                    if (iVar7 <= (int)unaff_r8) goto LAB_000fd4cc;
                    pcVar3 = pcVar9;
                    puVar4 = puVar1;
                    if (*(int *)(pcVar9 + 8) == 0) goto LAB_000fd538;
                    func_0x00e97d5c(puVar1,0x15);
                    uVar11 = (*(code *)**(undefined4 **)((int)puVar14 - 4))
                                       (*(undefined4 *)(puVar14 + -1),unaff_r8);
                    puVar17 = *(undefined4 **)((int)puVar14 - 0x3c);
                    iVar7 = func_0x000ee34c(uVar11,*puVar17);
                    if ((iVar7 == 0) ||
                       (iVar7 = func_0x000ee34c(uVar11,*puVar17), *(int *)(pcVar9 + 8) == 0))
                    goto LAB_000fd538;
                    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                         *(undefined4 *)(iVar7 + 0x14));
                    uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),*(undefined4 *)(iVar7 + 0x18)
                                     );
                    func_0x00e97d5c(puVar1,0x15);
                    puVar4 = (undefined8 *)
                             (*(code *)**(undefined4 **)((int)puVar14 - 4))
                                       (*(undefined4 *)(puVar14 + -1),unaff_r8);
                    iVar7 = func_0x000ee34c(puVar4,*puVar17);
                    if (iVar7 == 0) goto LAB_000fd538;
                    iVar7 = func_0x000ee34c(puVar4,*puVar17);
                    uVar27 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
                    auVar25._0_4_ = *(undefined4 *)(iVar7 + 0x1c);
                    auVar25._4_12_ = extraout_var_01;
                    puVar4 = puVar14 + -5;
                    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                         *(undefined4 *)(iVar7 + 0x20));
                    __this_03._8_8_ = extraout_var_01._4_8_;
                    __this_03._0_8_ = FloatVectorSub(auVar25._0_8_,uVar27,2,0x20);
                    UnityEngine.Rect::set_x(__this_03,value,puVar4);
                    uVar27 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                    __this_04._8_8_ = __this_03._8_8_;
                    __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar27,2,0x20);
                    UnityEngine.Rect::set_y(__this_04,value_00,puVar4);
                    UnityEngine.Rect::set_width(__this_04,value_01,puVar4);
                    UnityEngine.Rect::set_height(__this_04,value_02,puVar4);
                    uVar11 = *(undefined4 *)(puVar14 + -4);
                    pvVar12 = *(void **)((int)puVar14 - 0xc);
                    uVar10 = *(undefined4 *)(puVar14 + -5);
                    puVar17 = *(undefined4 **)((int)puVar14 - 0x24);
                    uVar20 = *(undefined4 *)((int)puVar14 - 0x1c);
                    *(undefined4 *)(puVar14 + -0xe) = *(undefined4 *)(puVar14 + -2);
                    *(void **)((int)puVar14 - 0x6c) = pvVar12;
                    *(undefined4 *)(puVar14 + -0xd) = uVar10;
                    *(undefined4 **)((int)puVar14 - 100) = puVar17;
                    *(undefined4 *)(puVar14 + -0xc) = uVar11;
                    *(undefined4 *)((int)puVar14 - 0x5c) = uVar20;
                    rct2.m_YMin = (float)extraout_s5;
                    rct2.m_XMin = (float)extraout_s4;
                    rct2.m_Width = (float)extraout_s6;
                    rct2.m_Height = extraout_s7;
                    UISpriteSet::UnionRect((UISpriteSet *)(puVar14 + -7),__this_04,rct2,pvVar12);
                    unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
                    puVar14[-3] = puVar14[-7];
                    puVar14[-2] = puVar14[-6];
                  } while (*(int *)(pcVar9 + 8) != 0);
                }
                __this_02.m_XMin = (float)func_0x00e899f0();
                __this_02.m_YMin = (float)extraout_var_02._0_4_;
                __this_02.m_Width = (float)extraout_var_02._4_4_;
                __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
                puVar4 = puVar14 + -3;
                __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar4);
                __this_05.m_YMin = (float)extraout_var_03._0_4_;
                __this_05.m_Width = (float)extraout_var_03._4_4_;
                __this_05.m_Height = (float)extraout_var_03._8_4_;
                __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar4);
                __this_06.m_YMin = (float)extraout_var_04._0_4_;
                __this_06.m_Width = (float)extraout_var_04._4_4_;
                __this_06.m_Height = (float)extraout_var_04._8_4_;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,
                                         2,0x20);
                __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar4);
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
                UnityEngine.Rect::get_height(__this_07,puVar4);
                puVar17 = *(undefined4 **)(puVar14 + -8);
                uVar27 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,
                                         2,0x20);
                uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar29,2);
                uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
                *puVar17 = (int)uVar29;
                puVar17[1] = (int)uVar27;
                return;
              }
            }
          }
        }
LAB_000fd538:
        uVar29 = func_0x00e899f0();
        pvVar12 = (void *)((ulonglong)uVar29 >> 0x20);
        iVar7 = (int)uVar29;
        *(undefined4 *)((int)puVar14 - 0x74) = 0xfd53d;
        *(void ***)(puVar14 + -0xf) = ppvVar21 + -0xb;
        *(undefined4 **)((int)puVar14 - 0x7c) = puVar17;
        *(undefined8 **)(puVar14 + -0x10) = puVar4;
        *(char **)((int)puVar14 - 0x84) = pcVar3;
        *(UnitUI **)(puVar14 + -0x11) = unaff_r8;
        iVar18 = *(int *)(iVar7 + 0x34);
        if (iVar18 != 0) {
          iVar13 = 4;
          do {
            uVar15 = iVar13 - 4;
            if ((int)*(uint *)(iVar18 + 0xc) <= (int)uVar15) {
              return;
            }
            if (*(uint *)(iVar18 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar12 = extraout_r1;
            }
            if (*(int *)(iVar18 + iVar13 * 4) != 0) {
              iVar18 = *(int *)(iVar7 + 0x34);
              if (iVar18 == 0) break;
              if (*(uint *)(iVar18 + 0xc) <= uVar15) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar12 = extraout_r1_00;
              }
              __this_00 = *(UISpriteSet **)(iVar18 + iVar13 * 4);
              if (__this_00 == (UISpriteSet *)0x0) break;
              UISpriteSet::Destory(__this_00,pvVar12);
              pvVar12 = extraout_r1_01;
            }
            iVar18 = *(int *)(iVar7 + 0x34);
            iVar13 = iVar13 + 1;
          } while (iVar18 != 0);
          func_0x00e899f0();
        }
        return;
      }
      goto LAB_001ed968;
    }
    if (iVar7 == 0) goto LAB_001ed968;
    pvVar12 = (void *)0x0;
    if (lVar28 < 0x5200000000) {
      pvVar12 = (void *)0x0;
      iVar7 = 0;
      goto LAB_001ed974;
    }
  }
  iVar13 = iVar18 + -0x52;
  iVar7 = 1;
LAB_001ed974:
  UIImage::SetTexture((UIImage *)uVar29,(UnitUI *)((ulonglong)uVar29 >> 0x20),iVar7,iVar13,pvVar12);
  return;
}
