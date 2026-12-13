// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetModulePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfe5fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UnitUI::GetModulePosition(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *method_00;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 *puVar7;
  undefined *puVar8;
  int aIndex_00;
  int *index;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  void *extraout_r2;
  int fIndex_00;
  void *method_02;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  void *method_03;
  void *method_04;
  void *method_05;
  Anim *pAVar9;
  void *method_06;
  uint extraout_r3;
  char *method_07;
  int **unaff_r10;
  float fVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar11;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float b;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float b_00;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  float extraout_s1_20;
  UnityEngine_Vector2 UVar12;
  float extraout_s0_08;
  float extraout_s1_21;
  UnityEngine_Vector2 UVar13;
  float extraout_s0_09;
  float extraout_s1_22;
  UnityEngine_Vector2 UVar14;
  float extraout_s0_10;
  float extraout_s1_23;
  UnityEngine_Vector2 UVar15;
  float extraout_s0_11;
  float extraout_s1_24;
  UnityEngine_Vector2 UVar16;
  undefined4 uVar17;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar18;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  Anim *pAStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  UnitUI *pUStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int **ppiStack_ac;
  int iStack_a8;
  uint uStack_a4;
  Anim *pAStack_a0;
  Anim *pAStack_9c;
  int *piStack_98;
  char *pcStack_94;
  char *pcStack_90;
  Anim *pAStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  MImage MStack_70;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  
  method_07 = &cRam0141cf20;
  puVar8 = (undefined *)aIndex;
  if (cRam0141cf20 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    puVar8 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141cf20 = '\x01';
    fIndex = (int)extraout_r2;
  }
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar4 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar8,(void *)fIndex);
    method_07 = (char *)___modsi3(mIndex,iVar4);
    if (*(int *)(aIndex + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStack_58,*(int *)(aIndex + 8),fIndex_00,method_07);
      if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_54);
        method_07 = (char *)Anim::GetIndex(*(Anim **)(aIndex + 8),aIndex_00,(int)method_07,method_03
                                          );
        if (*(int *)(aIndex + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStack_60,*(int *)(aIndex + 0xc),(int)method_07,method);
          mIndex = (int)method;
          if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_5c);
            unaff_r10 = (int **)Frame::GetIndex(*(Frame **)(aIndex + 0xc),(int)method_07,(int)method
                                                ,method_04);
            if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
              iVar4 = Frame::GetType(*(Frame **)(aIndex + 0xc),(int)method_07,(int)method,method_05)
              ;
              UVar2 = UnityEngine.Vector2::get_zero(&MStack_70.sData,(void *)0x0);
              fVar10 = UVar2.x;
              fVar11 = UVar2.y;
              if (iVar4 != 0) {
                uVar3 = extraout_s3;
LAB_00102746:
                puVar8 = PTR_DAT_0127ccd8;
                iVar4 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c(fVar10);
                  iVar4 = *(int *)puVar8;
                  fVar11 = extraout_s1;
                  uVar3 = extraout_s3_01;
                }
                uVar20 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_58),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_60),2);
                uVar22 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                  MStack_70.sData),0x3f0000003f000000,2,0x20);
                uVar17 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
                uVar21 = FloatVectorMult(CONCAT44(fVar11,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8)
                                                 ),0x3f0000003f000000,2,0x20);
                __this->klass = (void *)0x0;
                uVar23 = FloatVectorMult(CONCAT44(uVar3,uVar17),0x3f0000003f000000,2,0x20);
                __this->monitor = (void *)0x0;
                uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),MStack_70.rect
                                                 ),0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorAdd(uVar20,uVar21,2);
                uVar21 = FloatVectorSub(uVar23,uVar22,2,0x20);
                UVar2 = (UnityEngine_Vector2)FloatVectorAdd(uVar24,uVar20,2);
                uVar19 = FloatVectorAdd(uVar19,uVar21,2);
                UnityEngine.Vector2::_ctor
                          (UVar2,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),__this);
                UVar2.y = extraout_s1_00;
                UVar2.x = extraout_s0;
                return UVar2;
              }
              method_07 = *(char **)(aIndex + 0x10);
              if (method_07 != (char *)0x0) {
                if (*(int *)(method_07 + 0xc) == 0) {
                  func_0x00e89b48(fVar10);
                  func_0x00e89944();
                }
                index = *(int **)(method_07 + 0x10);
                if (index != (int *)0x0) {
                  mIndex = (int)*(byte *)(*index + 0xa8);
                  pAVar9 = (Anim *)(uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((pAVar9 <= (uint)mIndex) &&
                      (*(int *)(*(int *)(*index + 0x58) + (int)pAVar9 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (index != (int *)0x0)) {
                    UVar2 = MImage::GetSize(&MStack_70,(int)index,unaff_r10);
                    fVar10 = UVar2.x;
                    fVar11 = UVar2.y;
                    uVar3 = extraout_s3_00;
                    MStack_70.rect = MStack_70.monitor;
                    MStack_70.sData = MStack_70.klass;
                    goto LAB_00102746;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar4 = (int)uVar19;
  uStack_84 = 0x1027d3;
  pcStack_94 = method_07;
  pcStack_90 = (char *)aIndex;
  pAStack_8c = (Anim *)mIndex;
  iStack_88 = (int)register0x00000054 + -8;
  if (*(Anim **)(iVar4 + 8) != (Anim *)0x0) {
    iVar5 = Anim::GetLength(*(Anim **)(iVar4 + 8),(int)((ulonglong)uVar19 >> 0x20),method_02);
    mIndex = *(undefined4 *)(iVar4 + 8);
    if ((Anim *)mIndex != (Anim *)0x0) {
      iVar5 = ___modsi3(method_02,iVar5);
      uVar6 = Anim::GetIndex((Anim *)mIndex,iVar5,iVar5,method_06);
      pAVar9 = pAStack_8c;
      UVar12.y = extraout_s1_01;
      UVar12.x = extraout_s0_00;
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 != 0) {
        pAStack_8c = (Anim *)pcStack_90;
        pcStack_90 = pcStack_94;
        iVar4 = *(int *)(iVar5 + 8);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= uVar6) {
            func_0x00e89b48();
            UVar12 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar5 = 0;
          if (*(int *)(iVar4 + uVar6 * 4 + 0x10) != 0) {
            return UVar12;
          }
        }
        iVar5 = func_0x00e899f0(iVar5);
        UVar13.y = extraout_s1_21;
        UVar13.x = extraout_s0_08;
        pcStack_94 = (char *)0x103c67;
        pAStack_9c = pAVar9;
        iVar5 = *(int *)(iVar5 + 8);
        uStack_a4 = uVar6;
        pAStack_a0 = (Anim *)iVar4;
        piStack_98 = &iStack_88;
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= extraout_r1) {
            func_0x00e89b48();
            UVar13 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + 0x10 + extraout_r1 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              UVar13 = (UnityEngine_Vector2)func_0x00e89944();
            }
            return UVar13;
          }
        }
        iVar4 = func_0x00e899f0();
        UVar14.y = extraout_s1_22;
        UVar14.x = extraout_s0_09;
        iStack_a8 = 0x103cad;
        iVar4 = *(int *)(iVar4 + 8);
        ppiStack_ac = &piStack_98;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r1_00) {
            func_0x00e89b48();
            UVar14 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar4 = iVar4 + 0x10;
          iVar5 = *(int *)(iVar4 + extraout_r1_00 * 4);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= extraout_r2_01) {
              func_0x00e89b48();
              UVar14 = (UnityEngine_Vector2)func_0x00e89944();
            }
            return UVar14;
          }
        }
        puVar7 = (undefined4 *)func_0x00e899f0();
        UVar15.y = extraout_s1_23;
        UVar15.x = extraout_s0_10;
        uStack_c0 = CONCAT44(0x103cef,&ppiStack_ac);
        uStack_c8 = CONCAT44(iVar4,extraout_r1_00);
        iVar4 = *(int *)(extraout_r1_01 + 0xc);
        pUStack_d0 = __this;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            UVar15 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar4 = iVar4 + 0x10;
          iVar5 = *(int *)(iVar4 + extraout_r2_02 * 4);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= extraout_r3) {
              func_0x00e89b48();
              UVar15 = (UnityEngine_Vector2)func_0x00e89944();
              iVar5 = *(int *)(iVar4 + extraout_r2_02 * 4);
            }
            iVar5 = iVar5 + extraout_r3 * 8;
            uVar3 = *(undefined4 *)(iVar5 + 0x14);
            *puVar7 = *(undefined4 *)(iVar5 + 0x10);
            puVar7[1] = uVar3;
            return UVar15;
          }
        }
        puVar7 = (undefined4 *)func_0x00e899f0();
        UVar16.y = extraout_s1_24;
        UVar16.x = extraout_s0_11;
        uStack_d4 = 0x103d41;
        iVar5 = *(int *)(extraout_r1_02 + 0x10);
        iStack_e0 = iVar4;
        puStack_d8 = &uStack_c0;
        if (iVar5 == 0) {
          UVar2 = (UnityEngine_Vector2)func_0x00e899f0();
          return UVar2;
        }
        if (*(uint *)(iVar5 + 0xc) <= extraout_r2_03) {
          func_0x00e89b48();
          UVar16 = (UnityEngine_Vector2)func_0x00e89944();
        }
        iVar5 = iVar5 + extraout_r2_03 * 8;
        uVar3 = *(undefined4 *)(iVar5 + 0x14);
        *puVar7 = *(undefined4 *)(iVar5 + 0x10);
        puVar7[1] = uVar3;
        return UVar16;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  piStack_98 = (int *)0x10280f;
  pUStack_d0 = (UnitUI *)pcStack_94;
  pAStack_e8 = pAStack_8c;
  iStack_e4 = iStack_88;
  iStack_e0 = uStack_84;
  iStack_cc = (int)pcStack_90;
  uStack_dc = uStack_80;
  uStack_c8 = unaff_d8;
  uStack_c0 = unaff_d10;
  ppiStack_ac = unaff_r10;
  iStack_a8 = iVar4;
  pAStack_a0 = (Anim *)mIndex;
  pAStack_9c = (Anim *)&iStack_88;
  if (cRam0141cecc == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cc74;
    uVar3 = extraout_s0_01;
    uVar17 = extraout_s1_02;
    uVar18 = extraout_s2;
    fVar11 = extraout_s3_02;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar4;
    cRam0141cecc = '\x01';
    uVar3 = extraout_s0_02;
    uVar17 = extraout_s1_03;
    uVar18 = extraout_s2_00;
    fVar11 = extraout_s3_03;
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if ((*(byte *)(iVar4 + 0xac) & 1) == 0) {
    uStack_f8 = 0;
  }
  else {
    _memset(&uStack_f8,0,*(int *)(iVar4 + 0x78) + -8);
    uVar3 = extraout_s0_03;
    uVar17 = extraout_s1_04;
    uVar18 = extraout_s2_01;
    fVar11 = extraout_s3_04;
  }
  __this_00.m_YMin = (float)uVar17;
  __this_00.m_XMin = (float)uVar3;
  __this_00.m_Width = (float)uVar18;
  __this_00.m_Height = fVar11;
  fVar11 = UnityEngine.Rect::get_x(__this_00,&puStack_d8);
  __this_01.m_YMin = (float)extraout_s1_05;
  __this_01.m_XMin = fVar11;
  __this_01.m_Width = (float)extraout_s2_02;
  __this_01.m_Height = extraout_s3_05;
  fVar11 = UnityEngine.Rect::get_x(__this_01,&pAStack_e8);
  fVar11 = UnityEngine.Mathf::Min((void *)0x0,fVar11,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_06;
  __this_02.m_XMin = fVar11;
  __this_02.m_Width = (float)extraout_s2_03;
  __this_02.m_Height = extraout_s3_06;
  UnityEngine.Rect::set_x(__this_02,value,&uStack_f8);
  __this_03.m_YMin = (float)extraout_s1_07;
  __this_03.m_XMin = (float)extraout_s0_04;
  __this_03.m_Width = (float)extraout_s2_04;
  __this_03.m_Height = extraout_s3_07;
  fVar11 = UnityEngine.Rect::get_y(__this_03,&puStack_d8);
  __this_04.m_YMin = (float)extraout_s1_08;
  __this_04.m_XMin = fVar11;
  __this_04.m_Width = (float)extraout_s2_05;
  __this_04.m_Height = extraout_s3_08;
  fVar11 = UnityEngine.Rect::get_y(__this_04,&pAStack_e8);
  fVar11 = UnityEngine.Mathf::Min((void *)0x0,fVar11,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_09;
  __this_05.m_XMin = fVar11;
  __this_05.m_Width = (float)extraout_s2_06;
  __this_05.m_Height = extraout_s3_09;
  UnityEngine.Rect::set_y(__this_05,value_00,&uStack_f8);
  __this_06.m_YMin = (float)extraout_s1_10;
  __this_06.m_XMin = (float)extraout_s0_05;
  __this_06.m_Width = (float)extraout_s2_07;
  __this_06.m_Height = extraout_s3_10;
  fVar11 = UnityEngine.Rect::get_x(__this_06,&puStack_d8);
  __this_07.m_YMin = (float)extraout_s1_11;
  __this_07.m_XMin = fVar11;
  __this_07.m_Width = (float)extraout_s2_08;
  __this_07.m_Height = extraout_s3_11;
  fVar11 = UnityEngine.Rect::get_width(__this_07,&puStack_d8);
  __this_08.m_YMin = (float)extraout_s1_12;
  __this_08.m_XMin = fVar11;
  __this_08.m_Width = (float)extraout_s2_09;
  __this_08.m_Height = extraout_s3_12;
  fVar11 = UnityEngine.Rect::get_x(__this_08,&pAStack_e8);
  __this_09.m_YMin = (float)extraout_s1_13;
  __this_09.m_XMin = fVar11;
  __this_09.m_Width = (float)extraout_s2_10;
  __this_09.m_Height = extraout_s3_13;
  UnityEngine.Rect::get_width(__this_09,&pAStack_e8);
  uVar19 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar11 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),
                      (void *)(float)uVar19);
  __this_10.m_YMin = (float)extraout_s1_14;
  __this_10.m_XMin = fVar11;
  __this_10.m_Width = (float)extraout_s2_11;
  __this_10.m_Height = extraout_s3_14;
  UnityEngine.Rect::get_x(__this_10,&uStack_f8);
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_12;
  __this_11.m_XMin = (float)(int)uVar19;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  __this_11.m_Height = extraout_s3_15;
  UnityEngine.Rect::set_width(__this_11,value_01,&uStack_f8);
  __this_12.m_YMin = (float)extraout_s1_15;
  __this_12.m_XMin = (float)extraout_s0_06;
  __this_12.m_Width = (float)extraout_s2_13;
  __this_12.m_Height = extraout_s3_16;
  fVar11 = UnityEngine.Rect::get_y(__this_12,&puStack_d8);
  __this_13.m_YMin = (float)extraout_s1_16;
  __this_13.m_XMin = fVar11;
  __this_13.m_Width = (float)extraout_s2_14;
  __this_13.m_Height = extraout_s3_17;
  fVar11 = UnityEngine.Rect::get_height(__this_13,&puStack_d8);
  __this_14.m_YMin = (float)extraout_s1_17;
  __this_14.m_XMin = fVar11;
  __this_14.m_Width = (float)extraout_s2_15;
  __this_14.m_Height = extraout_s3_18;
  fVar11 = UnityEngine.Rect::get_y(__this_14,&pAStack_e8);
  __this_15.m_YMin = (float)extraout_s1_18;
  __this_15.m_XMin = fVar11;
  __this_15.m_Width = (float)extraout_s2_16;
  __this_15.m_Height = extraout_s3_19;
  UnityEngine.Rect::get_height(__this_15,&pAStack_e8);
  uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar11 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),
                      (void *)(float)uVar19);
  __this_16.m_YMin = (float)extraout_s1_19;
  __this_16.m_XMin = fVar11;
  __this_16.m_Width = (float)extraout_s2_17;
  __this_16.m_Height = extraout_s3_20;
  UnityEngine.Rect::get_y(__this_16,&uStack_f8);
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                          CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_18;
  __this_17.m_XMin = (float)(int)uVar19;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  __this_17.m_Height = extraout_s3_21;
  UnityEngine.Rect::set_height(__this_17,value_02,&uStack_f8);
  *puVar7 = uStack_f8;
  puVar7[1] = uStack_f4;
  puVar7[2] = uStack_f0;
  puVar7[3] = uStack_ec;
  UVar1.y = extraout_s1_20;
  UVar1.x = extraout_s0_07;
  return UVar1;
}
