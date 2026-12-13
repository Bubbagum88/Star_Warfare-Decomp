// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UISpriteSet__GetSpriteInitialRect (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xfe9ec

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISpriteSet::GetSpriteInitialRect(UISpriteSet *__this,void *method)

{
  void **ppvVar1;
  UnityEngine_Rect rct2;
  UnitUI *pUVar2;
  UnitUI *pUVar3;
  UnitUI *pUVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *method_00;
  undefined *puVar7;
  undefined *puVar8;
  int aIndex;
  int *piVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  int fIndex;
  undefined4 extraout_r3;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar10;
  int iVar11;
  UnitUI *__this_00;
  int mIndex;
  Frame *unaff_r6;
  void *pvVar12;
  void *pvVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar15 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar16 [16];
  undefined8 extraout_d1_01;
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Rect __this_01;
  undefined8 extraout_d1_02;
  UnityEngine_Rect UVar20;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float left;
  float extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float top;
  float extraout_s5_03;
  undefined4 extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float width;
  float extraout_s6_03;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float height;
  float extraout_s7_03;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auStackY_108 [16];
  undefined1 auStackY_f8 [8];
  void *pvStackY_f0;
  void *pvStackY_ec;
  void *pvStackY_e8;
  void *pvStackY_e4;
  System_Collections_ArrayList *in_stack_ffffff64;
  System_Collections_ArrayList *pSStack_60;
  undefined1 auStack_58 [20];
  void *pvStack_44;
  UnitUI UStack_38;
  
  if (cRam0141ce98 == '\0') {
    uVar5 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar5;
    cRam0141ce98 = '\x01';
  }
  if (*(int *)((int)method + 8) != 0) {
    func_0x00e97d5c(&UStack_38.vModule,0x15);
    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,0);
    puVar8 = PTR_DAT_0127d8b4;
    iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar6 != 0) {
      iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
      if (*(int *)((int)method + 8) != 0) {
        pvVar12 = *(void **)(iVar6 + 8);
        func_0x00e97d5c(&UStack_38.vModule,0x15);
        uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,0);
        iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
        if (iVar6 != 0) {
          iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
          if (*(int *)((int)method + 8) != 0) {
            iVar11 = *(int *)(iVar6 + 0xc);
            func_0x00e97d5c(&UStack_38.vModule,0x15);
            uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,0);
            iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
            if (iVar6 != 0) {
              iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
              if (pvVar12 != (void *)0x0) {
                __this_00 = &UStack_38;
                in_stack_ffffff64 = *(System_Collections_ArrayList **)(iVar6 + 0x10);
                UnitUI::GetModulePositionRect(__this_00,(int)pvVar12,0,iVar11,in_stack_ffffff64);
                if (*(int *)((int)method + 8) != 0) {
                  ppvVar1 = &UStack_38.vModule;
                  pvVar12 = (void *)0x1;
                  pUVar2 = &UStack_38;
                  pUVar3 = &UStack_38;
                  pUVar4 = &UStack_38;
                  do {
                    pSStack_60 = (System_Collections_ArrayList *)pUVar3->vAnim;
                    unaff_r6 = pUVar2->vFrame;
                    __this_00 = __this_00->klass;
                    pvVar13 = pUVar4->monitor;
                    func_0x00e97d5c(ppvVar1,0x17);
                    iVar6 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule);
                    UVar14.m_YMin = (float)extraout_var._0_4_;
                    UVar14.m_Width = (float)extraout_var._4_4_;
                    UVar14.m_Height = (float)extraout_var._8_4_;
                    UVar14.m_XMin = extraout_s0;
                    if (iVar6 <= (int)pvVar12) goto LAB_00102c32;
                    if (*(int *)((int)method + 8) == 0) goto LAB_00102c46;
                    func_0x00e97d5c(ppvVar1,0x15);
                    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,pvVar12);
                    iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar6 == 0) goto LAB_00102c46;
                    iVar6 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (*(int *)((int)method + 8) == 0) goto LAB_00102c46;
                    iVar6 = *(int *)(iVar6 + 8);
                    func_0x00e97d5c(ppvVar1,0x15);
                    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,pvVar12);
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar11 == 0) goto LAB_00102c46;
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (*(int *)((int)method + 8) == 0) goto LAB_00102c46;
                    mIndex = *(int *)(iVar11 + 0xc);
                    func_0x00e97d5c(ppvVar1,0x15);
                    uVar5 = (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,pvVar12);
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar11 == 0) goto LAB_00102c46;
                    iVar11 = func_0x000ee34c(uVar5,*(undefined4 *)puVar8);
                    if (iVar6 == 0) goto LAB_00102c46;
                    UVar14 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)(auStack_58 + 0x10),iVar6,0,mIndex,
                                        *(void **)(iVar11 + 0x10));
                    __this_00 = (UnitUI *)auStack_58;
                    rct2.m_YMin = (float)extraout_s5;
                    rct2.m_XMin = (float)extraout_s4;
                    rct2.m_Width = (float)extraout_s6;
                    rct2.m_Height = extraout_s7;
                    in_stack_ffffff64 = pSStack_60;
                    UnionRect((UISpriteSet *)__this_00,UVar14,rct2,pvStack_44);
                    pvVar12 = (void *)((int)pvVar12 + 1);
                    pUVar2 = (UnitUI *)auStack_58;
                    pUVar3 = (UnitUI *)auStack_58;
                    pUVar4 = (UnitUI *)auStack_58;
                  } while (*(int *)((int)method + 8) != 0);
                }
                UVar14.m_XMin = (float)func_0x00e899f0();
                UVar14.m_YMin = (float)extraout_var_00._0_4_;
                UVar14.m_Width = (float)extraout_var_00._4_4_;
                UVar14.m_Height = (float)extraout_var_00._8_4_;
                pvVar13 = pvVar12;
LAB_00102c32:
                __this->klass = __this_00;
                __this->monitor = pvVar13;
                __this->m_Sprite = pSStack_60;
                __this[1].klass = unaff_r6;
                return UVar14;
              }
            }
          }
        }
      }
    }
  }
LAB_00102c46:
  uVar25 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar25 >> 0x20);
  method_00 = (undefined4 *)uVar25;
  puVar8 = puVar7;
  pvVar12 = extraout_r2;
  if (cRam0141cf24 == '\0') {
    uVar5 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    puVar8 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141cf24 = '\x01';
    pvVar12 = extraout_r2_00;
  }
  if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
    iVar6 = Anim::GetLength(*(Anim **)(puVar7 + 8),(int)puVar8,pvVar12);
    pvVar12 = (void *)___modsi3(extraout_r3,iVar6);
    if (*(int *)(puVar7 + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStackY_e8,*(int *)(puVar7 + 8),fIndex,pvVar12);
      if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
        iVar6 = Anim::GetIndex(*(Anim **)(puVar7 + 8),aIndex,(int)pvVar12,method_01);
        if (*(int *)(puVar7 + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStackY_f0,*(int *)(puVar7 + 0xc),iVar6,in_stack_ffffff64);
          if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
            pvVar12 = (void *)Frame::GetIndex(*(Frame **)(puVar7 + 0xc),iVar6,(int)in_stack_ffffff64
                                              ,method_02);
            if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
              iVar6 = Frame::GetType(*(Frame **)(puVar7 + 0xc),iVar6,(int)in_stack_ffffff64,
                                     method_03);
              auVar15._0_8_ = UnityEngine.Vector2::get_zero(auStackY_f8,(void *)0x0);
              auVar15._8_8_ = extraout_d1;
              auVar21 = auVar15._4_12_;
              if (iVar6 == 1) {
                iVar6 = *(int *)(puVar7 + 0x10);
                if (iVar6 != 0) {
                  if (*(uint *)(iVar6 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar9 = *(int **)(iVar6 + 0x14);
                  if (piVar9 != (int *)0x0) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e0 + 0xa8);
                    if (uVar10 <= *(byte *)(*piVar9 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7e0) {
                        if (piVar9 != (int *)0x0) {
                          auVar16._0_8_ = MRect::GetSize((MRect *)auStackY_108,(int)piVar9,pvVar12);
                          auVar16._8_8_ = extraout_d1_00;
                          auVar21 = auVar16._4_12_;
                          left = extraout_s4_01;
                          top = extraout_s5_01;
                          width = extraout_s6_01;
                          height = extraout_s7_01;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
              else {
                left = extraout_s4_00;
                top = extraout_s5_00;
                width = extraout_s6_00;
                height = extraout_s7_00;
                if (iVar6 != 0) {
LAB_00102dfe:
                  puVar8 = PTR_DAT_0127ccd8;
                  iVar6 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar8;
                    left = extraout_s4_03;
                    top = extraout_s5_03;
                    width = extraout_s6_03;
                    height = extraout_s7_03;
                    auVar21 = extraout_var_01;
                  }
                  uVar22 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStackY_e8),
                                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStackY_f0),
                                          2);
                  uVar24 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStackY_e4),
                                          CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStackY_ec),
                                          2);
                  auVar18._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 8);
                  auVar18._4_12_ = auVar21;
                  auVar19._12_4_ = auVar21._8_4_;
                  auVar19._0_8_ = auVar18._0_8_;
                  auVar19._8_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
                  uVar23 = FloatVectorMult(auVar19._0_8_,0x3f0000003f000000,2,0x20);
                  uVar25 = FloatVectorMult(auVar19._8_8_,0x3f0000003f000000,2,0x20);
                  __this_01._0_8_ = FloatVectorAdd(uVar22,uVar23,2);
                  __this_01._8_8_ = FloatVectorSub(uVar25,uVar24,2,0x20);
                  *method_00 = 0;
                  method_00[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  method_00[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  method_00[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,method_00);
                  return __this_01;
                }
                iVar6 = *(int *)(puVar7 + 0x10);
                if (iVar6 != 0) {
                  if (*(int *)(iVar6 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar9 = *(int **)(iVar6 + 0x10);
                  if (piVar9 != (int *)0x0) {
                    uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                    if (uVar10 <= *(byte *)(*piVar9 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar9 + 0x58) + uVar10 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7d8) {
                        if (piVar9 != (int *)0x0) {
                          auVar17._0_8_ =
                               MImage::GetSize((MImage *)(auStackY_108 + 8),(int)piVar9,pvVar12);
                          auVar17._8_8_ = extraout_d1_01;
                          auVar21 = auVar17._4_12_;
                          left = extraout_s4_02;
                          top = extraout_s5_02;
                          width = extraout_s6_02;
                          height = extraout_s7_02;
                          goto LAB_00102dfe;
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
  uVar25 = func_0x00e899f0();
  UVar20._0_8_ = GetCenter((UISpriteSet *)uVar25,(void *)((ulonglong)uVar25 >> 0x20));
  UVar20.m_Width = (float)(int)extraout_d1_02;
  UVar20.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
  return UVar20;
}
