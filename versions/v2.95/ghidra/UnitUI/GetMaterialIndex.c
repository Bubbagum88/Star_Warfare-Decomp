// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UnitUI__GetMaterialIndex (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3a30

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetMaterialIndex(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  int *piVar5;
  MImage *__this_00;
  int extraout_r0;
  int extraout_r0_00;
  MImage *__this_01;
  void *pvVar6;
  int extraout_r0_01;
  int extraout_r0_02;
  Anim *__this_02;
  Sprite2DAnimated *__this_03;
  Sprite2DAnimated_Animation *pSVar7;
  int extraout_r0_03;
  int iVar8;
  undefined4 *method_01;
  int extraout_r0_04;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_02;
  undefined4 extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  void *method_03;
  void *method_04;
  void *method_05;
  uint uVar12;
  undefined4 extraout_r3;
  void *method_06;
  void *method_07;
  void *method_08;
  uint extraout_r3_00;
  void *method_09;
  void *method_10;
  void *method_11;
  uint uVar13;
  uint extraout_r3_01;
  Anim *pAVar14;
  void *unaff_r8;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float delta_time;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  float left;
  float top;
  float width;
  float height;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_98;
  undefined4 ****ppppuStack_90;
  int *piStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 *puStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  Anim *pAStack_6c;
  undefined *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  MImage *pMStack_58;
  int *piStack_48;
  undefined4 uStack_44;
  Anim *pAStack_40;
  uint *puStack_3c;
  void *pvStack_38;
  uint uStack_34;
  UnitUI *pUStack_30;
  Anim *pAStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  pAVar14 = (Anim *)&cRam0141cf1c;
  pvVar6 = (void *)fIndex;
  if (cRam0141cf1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    aIndex = (int)PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf1c = '\x01';
    pvVar6 = extraout_r2;
  }
  method_00 = unaff_r8;
  if (__this->vAnim != (Anim *)0x0) {
    iVar4 = Anim::GetLength(__this->vAnim,aIndex,pvVar6);
    pAVar14 = __this->vAnim;
    if (pAVar14 != (Anim *)0x0) {
      iVar4 = ___modsi3(fIndex,iVar4);
      fIndex = Anim::GetIndex(pAVar14,iVar4,iVar4,method_03);
      if (__this->vFrame != (Frame *)0x0) {
        method_00 = (void *)Frame::GetIndex(__this->vFrame,fIndex,mIndex,method_04);
        if (__this->vFrame != (Frame *)0x0) {
          iVar4 = Frame::GetType(__this->vFrame,fIndex,mIndex,method_05);
          if (iVar4 != 0) {
            return 0;
          }
          __this = __this->vModule;
          if (__this != (UnitUI *)0x0) {
            if (__this->vFrame == (Frame *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = __this->vModule;
            if (piVar5 != (int *)0x0) {
              fIndex = (int)*(byte *)(*piVar5 + 0xa8);
              uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar12 <= (uint)fIndex) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar12 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                iVar4 = piVar5[2];
                if (iVar4 != 0) {
                  if (*(void **)(iVar4 + 0xc) <= method_00) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return (int)*(short *)(iVar4 + (int)method_00 * 2 + 0x10) >> 4;
                }
                uVar18 = func_0x00e899f0();
                uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                iVar4 = *(int *)((int)uVar18 + 8);
                uStack_20 = method_00;
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) <= uVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return *(ushort *)(iVar4 + uVar12 * 2 + 0x10) & 0xf;
                }
                uVar18 = func_0x00e899f0();
                piVar5 = (int *)uVar18;
                iStack_24 = 0x10415d;
                pUStack_30 = (UnitUI *)0x0;
                iVar4 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0xc);
                uStack_34 = uVar12;
                uStack_28 = (int)register0x00000054 - 0x18;
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_05) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar4 = iVar4 + extraout_r2_05 * 0x10;
                  iVar8 = *(int *)(iVar4 + 0x14);
                  iVar1 = *(int *)(iVar4 + 0x18);
                  iVar2 = *(int *)(iVar4 + 0x1c);
                  *piVar5 = *(int *)(iVar4 + 0x10);
                  piVar5[1] = iVar8;
                  piVar5[2] = iVar1;
                  piVar5[3] = iVar2;
                  return (int)(int *)(iVar4 + 0x10);
                }
                method_01 = (undefined4 *)func_0x00e899f0();
                __this_05.m_YMin = (float)extraout_var_01._0_4_;
                __this_05.m_Width = (float)extraout_var_01._4_4_;
                __this_05.m_Height = (float)extraout_var_01._8_4_;
                __this_05.m_XMin = extraout_s0_01;
                pvStack_38 = (void *)0x10418b;
                pAStack_40 = (Anim *)0x0;
                iVar4 = *(int *)(extraout_r1 + 0xc);
                piStack_48 = piVar5;
                puStack_3c = &uStack_28;
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_06) {
                    func_0x00e89b48();
                    __this_05.m_XMin = (float)func_0x00e89944();
                    __this_05.m_YMin = (float)extraout_var_02._0_4_;
                    __this_05.m_Width = (float)extraout_var_02._4_4_;
                    __this_05.m_Height = (float)extraout_var_02._8_4_;
                  }
                  __this_06.m_XMin =
                       UnityEngine.Rect::get_width
                                 (__this_05,(void *)(iVar4 + (extraout_r2_06 + 1) * 0x10));
                  __this_06.m_YMin = (float)extraout_var_03._0_4_;
                  __this_06.m_Width = (float)extraout_var_03._4_4_;
                  __this_06.m_Height = (float)extraout_var_03._8_4_;
                  iVar4 = *(int *)(extraout_r1 + 0xc);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= extraout_r2_06) {
                      func_0x00e89b48();
                      __this_06.m_XMin = (float)func_0x00e89944();
                      __this_06.m_YMin = (float)extraout_var_04._0_4_;
                      __this_06.m_Width = (float)extraout_var_04._4_4_;
                      __this_06.m_Height = (float)extraout_var_04._8_4_;
                    }
                    auVar16._0_4_ =
                         UnityEngine.Rect::get_height
                                   (__this_06,(void *)(iVar4 + (extraout_r2_06 + 1) * 0x10));
                    auVar16._4_12_ = extraout_var_05;
                    *method_01 = 0;
                    method_01[1] = 0;
                    UnityEngine.Vector2::_ctor
                              (auVar16._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
                    return extraout_r0_04;
                  }
                }
                iVar4 = func_0x00e899f0();
                return iVar4;
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar18 >> 0x20);
  __this_00 = (MImage *)uVar18;
  uStack_20 = (void *)0xf7b07;
  puVar10 = puVar9;
  pvVar6 = extraout_r2_00;
  pvStack_38 = method_00;
  uStack_34 = mIndex;
  pUStack_30 = __this;
  pAStack_2c = pAVar14;
  uStack_28 = fIndex;
  iStack_24 = (int)register0x00000054 + -8;
  if (cRam0141cf14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    puVar10 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf14 = '\x01';
    pvVar6 = extraout_r2_01;
  }
  if (*(Anim **)(puVar9 + 8) != (Anim *)0x0) {
    iVar4 = Anim::GetLength(*(Anim **)(puVar9 + 8),(int)puVar10,pvVar6);
    pAVar14 = *(Anim **)(puVar9 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar4 = ___modsi3(extraout_r3,iVar4);
      __this_04.m_YMin = (float)extraout_var._0_4_;
      __this_04.m_Width = (float)extraout_var._4_4_;
      __this_04.m_Height = (float)extraout_var._8_4_;
      __this_04.m_XMin = extraout_s0;
      iVar4 = Anim::GetIndex(pAVar14,iVar4,iVar4,method_06);
      if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
        method_00 = (void *)Frame::GetIndex(*(Frame **)(puVar9 + 0xc),iVar4,(int)unaff_r8,method_07)
        ;
        if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
          iVar4 = Frame::GetType(*(Frame **)(puVar9 + 0xc),iVar4,(int)unaff_r8,method_08);
          if (iVar4 != 0) {
            pAStack_40 = (Anim *)0x0;
            puStack_3c = (uint *)0x0;
            __this_00->klass = (void *)0x0;
            __this_00->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            __this_00->sData = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            __this_00->rect = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(__this_04,left,top,width,height,__this_00);
            return extraout_r0;
          }
          iVar4 = *(int *)(puVar9 + 0x10);
          if (iVar4 != 0) {
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = *(int **)(iVar4 + 0x10);
            if (piVar5 != (int *)0x0) {
              uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar12 <= *(byte *)(*piVar5 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar12 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                MImage::GetRect(__this_00,(int)piVar5,method_00);
                return extraout_r0_00;
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar18 >> 0x20);
  __this_01 = (MImage *)uVar18;
  uStack_44 = 0xf7bf9;
  puVar10 = puVar9;
  pvVar6 = extraout_r2_02;
  pvStack_5c = method_00;
  pMStack_58 = __this_00;
  piStack_48 = &iStack_24;
  if (cRam0141cf18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    puVar10 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf18 = '\x01';
    pvVar6 = extraout_r2_03;
  }
  pAVar14 = (Anim *)&cRam0141cf18;
  uVar12 = extraout_r3_00;
  if (*(Anim **)(puVar9 + 8) != (Anim *)0x0) {
    iVar4 = Anim::GetLength(*(Anim **)(puVar9 + 8),(int)puVar10,pvVar6);
    pAVar14 = *(Anim **)(puVar9 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar4 = ___modsi3(extraout_r3_00,iVar4);
      auVar15._4_12_ = extraout_var_00;
      auVar15._0_4_ = extraout_s0_00;
      uVar12 = Anim::GetIndex(pAVar14,iVar4,iVar4,method_09);
      if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
        pvVar6 = (void *)Frame::GetIndex(*(Frame **)(puVar9 + 0xc),uVar12,(int)pAStack_40,method_10)
        ;
        pAVar14 = pAStack_40;
        if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
          iVar4 = Frame::GetType(*(Frame **)(puVar9 + 0xc),uVar12,(int)pAStack_40,method_11);
          if (iVar4 != 0) {
            __this_01->klass = (void *)0x0;
            __this_01->monitor = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar15._0_8_,auVar15._8_4_,auVar15._12_4_,__this_01);
            return extraout_r0_01;
          }
          pAVar14 = *(Anim **)(puVar9 + 0x10);
          if (pAVar14 != (Anim *)0x0) {
            if (pAVar14->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = pAVar14[1].klass;
            if (piVar5 != (int *)0x0) {
              uVar12 = (uint)*(byte *)(*piVar5 + 0xa8);
              uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar13 <= uVar12) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar13 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                MImage::GetSize(__this_01,(int)piVar5,pvVar6);
                return extraout_r0_02;
              }
            }
          }
        }
      }
    }
  }
  lVar17 = func_0x00e899f0();
  uStack_60 = 0xf7ce5;
  __this_02 = *(Anim **)((int)lVar17 + 8);
  uVar13 = 0;
  pAStack_6c = pAVar14;
  puStack_68 = puVar9;
  ppiStack_64 = &piStack_48;
  uStack_78 = uVar12;
  if (__this_02 != (Anim *)0x0) {
    uVar13 = Anim::GetLength(__this_02,(int)((ulonglong)lVar17 >> 0x20),method_02);
    iVar4 = *(int *)((int)lVar17 + 8);
    lVar17 = (ulonglong)uVar13 << 0x20;
    if (iVar4 != 0) {
      uVar12 = ___modsi3(method_02);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar4 + 0x10);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar8 = *(int *)(iVar4 + 0x10);
          }
          return *(ushort *)(iVar8 + uVar12 * 2 + 0x10) & 0xf;
        }
      }
      uVar18 = func_0x00e899f0();
      piVar5 = (int *)uVar18;
      uStack_70 = 0x103467;
      iVar8 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0xc);
      uStack_80 = uVar12;
      iStack_7c = iVar4;
      pppiStack_74 = &ppiStack_64;
      if (iVar8 != 0) {
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar8 + 0x10);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r3_01) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar4 = *(int *)(iVar8 + 0x10);
          }
          iVar4 = iVar4 + extraout_r3_01 * 8;
          iVar8 = *(int *)(iVar4 + 0x10);
          iVar4 = *(int *)(iVar4 + 0x14);
          *piVar5 = iVar8;
          piVar5[1] = iVar4;
          return iVar8;
        }
      }
      iVar4 = func_0x00e899f0();
      puStack_84 = (undefined4 *)0x1034a7;
      iVar4 = *(int *)(iVar4 + 8);
      piStack_8c = piVar5;
      ppppuStack_88 = &pppiStack_74;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + 0x10) != 0) {
          return *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
        }
      }
      iVar4 = func_0x00e899f0();
      return iVar4;
    }
  }
  uVar18 = func_0x00e899f0(uVar13,(int)((ulonglong)lVar17 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_70 = 0xf7d13;
  iStack_7c = (int)lVar17;
  pppiStack_74 = &ppiStack_64;
  if (*(int *)((int)uVar18 + 0xa4) != 0) {
    func_0x00e97d5c(&ppppuStack_88,0x1f);
    iVar4 = (*(code *)*puStack_84)(ppppuStack_88,uVar3,extraout_r2_04);
    return iVar4;
  }
  uVar18 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
  __this_03 = (Sprite2DAnimated *)uVar18;
  piStack_8c = (int *)0xf7d41;
  uStack_98 = uVar3;
  ppppuStack_90 = &pppiStack_74;
  if (cRam0141cdb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar3;
    cRam0141cdb4 = '\x01';
  }
  if (__this_03->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar4 = func_0x00e899f0();
    *(undefined8 *)(iVar4 + 0xa8) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    return iVar4;
  }
  func_0x00e97d5c(&uStack_a4,0x23);
  iVar4 = (*(code *)*puStack_a0)(uStack_a4,uVar11);
  if (iVar4 == 1) {
    if (__this_03->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_a4,0x1e);
    uVar3 = (*(code *)*puStack_a0)(uStack_a4,uVar11);
    pSVar7 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d644);
    __this_03->m_CurrentAnimation = pSVar7;
    __this_03->m_AnimationTime = 0.0;
    __this_03->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_03,delta_time,(void *)0x0);
    iVar4 = extraout_r0_03;
  }
  return iVar4;
}
