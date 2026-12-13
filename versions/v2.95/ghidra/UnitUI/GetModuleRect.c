// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UnitUI__GetModuleRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UnitUI::GetModuleRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  MImage *__this_00;
  void *pvVar3;
  Anim *__this_01;
  Sprite2DAnimated *__this_02;
  Sprite2DAnimated_Animation *pSVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  undefined4 extraout_r2_02;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar10;
  uint extraout_r3;
  void *method_04;
  void *method_05;
  void *method_06;
  uint uVar11;
  uint extraout_r3_00;
  Anim *pAVar12;
  int iVar13;
  void *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float delta_time;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar15;
  undefined8 extraout_d1;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar19;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar20;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect UVar23;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar24;
  longlong lVar25;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_7c;
  int ***pppiStack_74;
  undefined4 *puStack_70;
  int ***pppiStack_6c;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  Anim *pAStack_50;
  undefined *puStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  UnitUI *pUStack_3c;
  Anim *pAStack_38;
  int iStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  Anim *pAStack_24;
  int iStack_20;
  
  puVar8 = (undefined *)aIndex;
  if (cRam0141cf14 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    puVar8 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf14 = '\x01';
    fIndex = (int)extraout_r2;
  }
  pAVar12 = (Anim *)0x141cf14;
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar2 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar8,(void *)fIndex);
    pAVar12 = *(Anim **)(aIndex + 8);
    if (pAVar12 != (Anim *)0x0) {
      iVar2 = ___modsi3(mIndex,iVar2);
      UVar14.m_YMin = (float)extraout_var._0_4_;
      UVar14.m_Width = (float)extraout_var._4_4_;
      UVar14.m_Height = (float)extraout_var._8_4_;
      UVar14.m_XMin = extraout_s0;
      mIndex = Anim::GetIndex(pAVar12,iVar2,iVar2,method_01);
      if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
        unaff_r8 = (void *)Frame::GetIndex(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_02);
        pAVar12 = method;
        if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
          iVar2 = Frame::GetType(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_03);
          if (iVar2 != 0) {
            pAStack_24 = (Anim *)0x0;
            iStack_20 = 0;
            __this->klass = (void *)0x0;
            __this->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            __this->vAnim = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            __this->vFrame = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(UVar14,left,top,width,height,__this);
            return UVar14;
          }
          pAVar12 = *(Anim **)(aIndex + 0x10);
          if (pAVar12 != (Anim *)0x0) {
            if (pAVar12->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = pAVar12[1].klass;
            if (piVar6 != (int *)0x0) {
              mIndex = (int)*(byte *)(*piVar6 + 0xa8);
              uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar10 <= (uint)mIndex) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                UVar14 = MImage::GetRect((MImage *)__this,(int)piVar6,unaff_r8);
                return UVar14;
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar24 >> 0x20);
  __this_00 = (MImage *)uVar24;
  uStack_28 = 0xf7bf9;
  puVar8 = puVar7;
  pvVar3 = extraout_r2_00;
  pvStack_40 = unaff_r8;
  pUStack_3c = __this;
  pAStack_38 = pAVar12;
  iStack_34 = aIndex;
  uStack_30 = mIndex;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf18 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    puVar8 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf18 = '\x01';
    pvVar3 = extraout_r2_01;
  }
  pAVar12 = (Anim *)0x141cf18;
  uVar10 = extraout_r3;
  if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
    iVar2 = Anim::GetLength(*(Anim **)(puVar7 + 8),(int)puVar8,pvVar3);
    pAVar12 = *(Anim **)(puVar7 + 8);
    if (pAVar12 != (Anim *)0x0) {
      iVar2 = ___modsi3(extraout_r3,iVar2);
      UVar15.m_YMin = (float)extraout_var_00._0_4_;
      UVar15.m_Width = (float)extraout_var_00._4_4_;
      UVar15.m_Height = (float)extraout_var_00._8_4_;
      UVar15.m_XMin = extraout_s0_00;
      uVar10 = Anim::GetIndex(pAVar12,iVar2,iVar2,method_04);
      if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
        pvVar3 = (void *)Frame::GetIndex(*(Frame **)(puVar7 + 0xc),uVar10,(int)pAStack_24,method_05)
        ;
        pAVar12 = pAStack_24;
        if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
          iVar2 = Frame::GetType(*(Frame **)(puVar7 + 0xc),uVar10,(int)pAStack_24,method_06);
          if (iVar2 != 0) {
            __this_00->klass = (void *)0x0;
            __this_00->monitor = (void *)0x0;
            UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,__this_00);
            return UVar15;
          }
          pAVar12 = *(Anim **)(puVar7 + 0x10);
          if (pAVar12 != (Anim *)0x0) {
            if (pAVar12->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = pAVar12[1].klass;
            if (piVar6 != (int *)0x0) {
              uVar10 = (uint)*(byte *)(*piVar6 + 0xa8);
              uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar11 <= uVar10) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                UVar16._0_8_ = MImage::GetSize(__this_00,(int)piVar6,pvVar3);
                UVar16.m_Width = (float)(int)extraout_d1;
                UVar16.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
                return UVar16;
              }
            }
          }
        }
      }
    }
  }
  lVar25 = func_0x00e899f0();
  uStack_44 = 0xf7ce5;
  __this_01 = *(Anim **)((int)lVar25 + 8);
  uVar11 = 0;
  pAStack_50 = pAVar12;
  puStack_4c = puVar7;
  ppiStack_48 = &piStack_2c;
  uStack_5c = uVar10;
  if (__this_01 != (Anim *)0x0) {
    uVar11 = Anim::GetLength(__this_01,(int)((ulonglong)lVar25 >> 0x20),method_00);
    iVar2 = *(int *)((int)lVar25 + 8);
    lVar25 = (ulonglong)uVar11 << 0x20;
    if (iVar2 != 0) {
      uVar10 = ___modsi3(method_00);
      UVar17.m_YMin = (float)extraout_var_01._0_4_;
      UVar17.m_Width = (float)extraout_var_01._4_4_;
      UVar17.m_Height = (float)extraout_var_01._8_4_;
      UVar17.m_XMin = extraout_s0_01;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          UVar17.m_XMin = (float)func_0x00e89944();
          UVar17.m_YMin = (float)extraout_var_06._0_4_;
          UVar17.m_Width = (float)extraout_var_06._4_4_;
          UVar17.m_Height = (float)extraout_var_06._8_4_;
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          if (*(uint *)(*(int *)(iVar2 + 0x10) + 0xc) <= uVar10) {
            func_0x00e89b48();
            UVar17.m_XMin = (float)func_0x00e89944();
            UVar17.m_YMin = (float)extraout_var_07._0_4_;
            UVar17.m_Width = (float)extraout_var_07._4_4_;
            UVar17.m_Height = (float)extraout_var_07._8_4_;
          }
          return UVar17;
        }
      }
      puVar5 = (undefined4 *)func_0x00e899f0();
      UVar21.m_YMin = (float)extraout_var_08._0_4_;
      UVar21.m_Width = (float)extraout_var_08._4_4_;
      UVar21.m_Height = (float)extraout_var_08._8_4_;
      UVar21.m_XMin = extraout_s0_04;
      uStack_54 = 0x103467;
      iVar13 = *(int *)(extraout_r1 + 0xc);
      uStack_64 = uVar10;
      iStack_60 = iVar2;
      pppiStack_58 = &ppiStack_48;
      if (iVar13 != 0) {
        if (*(int *)(iVar13 + 0xc) == 0) {
          func_0x00e89b48();
          UVar21.m_XMin = (float)func_0x00e89944();
          UVar21.m_YMin = (float)extraout_var_09._0_4_;
          UVar21.m_Width = (float)extraout_var_09._4_4_;
          UVar21.m_Height = (float)extraout_var_09._8_4_;
        }
        iVar2 = *(int *)(iVar13 + 0x10);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= extraout_r3_00) {
            func_0x00e89b48();
            UVar21.m_XMin = (float)func_0x00e89944();
            UVar21.m_YMin = (float)extraout_var_10._0_4_;
            UVar21.m_Width = (float)extraout_var_10._4_4_;
            UVar21.m_Height = (float)extraout_var_10._8_4_;
            iVar2 = *(int *)(iVar13 + 0x10);
          }
          iVar2 = iVar2 + extraout_r3_00 * 8;
          uVar1 = *(undefined4 *)(iVar2 + 0x14);
          *puVar5 = *(undefined4 *)(iVar2 + 0x10);
          puVar5[1] = uVar1;
          return UVar21;
        }
      }
      iVar2 = func_0x00e899f0();
      UVar22.m_YMin = (float)extraout_var_11._0_4_;
      UVar22.m_Width = (float)extraout_var_11._4_4_;
      UVar22.m_Height = (float)extraout_var_11._8_4_;
      UVar22.m_XMin = extraout_s0_05;
      puStack_68 = (undefined4 *)0x1034a7;
      iVar13 = *(int *)(iVar2 + 8);
      puStack_70 = puVar5;
      pppiStack_6c = (int ***)&pppiStack_58;
      if (iVar13 != 0) {
        if (*(int *)(iVar13 + 0xc) == 0) {
          func_0x00e89b48();
          UVar22.m_XMin = (float)func_0x00e89944();
          UVar22.m_YMin = (float)extraout_var_12._0_4_;
          UVar22.m_Width = (float)extraout_var_12._4_4_;
          UVar22.m_Height = (float)extraout_var_12._8_4_;
        }
        iVar2 = 0;
        if (*(int *)(iVar13 + 0x10) != 0) {
          return UVar22;
        }
      }
      UVar23.m_XMin = (float)func_0x00e899f0(iVar2);
      UVar23.m_YMin = (float)extraout_var_13._0_4_;
      UVar23.m_Width = (float)extraout_var_13._4_4_;
      UVar23.m_Height = (float)extraout_var_13._8_4_;
      return UVar23;
    }
  }
  uVar24 = func_0x00e899f0(uVar11,(int)((ulonglong)lVar25 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uStack_54 = 0xf7d13;
  iStack_60 = (int)lVar25;
  pppiStack_58 = &ppiStack_48;
  if (*(int *)((int)uVar24 + 0xa4) != 0) {
    func_0x00e97d5c(&pppiStack_6c,0x1f);
    UVar18.m_XMin = (float)(*(code *)*puStack_68)(pppiStack_6c,uVar1,extraout_r2_02);
    UVar18.m_YMin = (float)extraout_var_02._0_4_;
    UVar18.m_Width = (float)extraout_var_02._4_4_;
    UVar18.m_Height = (float)extraout_var_02._8_4_;
    return UVar18;
  }
  uVar24 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  __this_02 = (Sprite2DAnimated *)uVar24;
  puStack_70 = (undefined4 *)0xf7d41;
  uStack_7c = uVar1;
  pppiStack_74 = (int ***)&pppiStack_58;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (__this_02->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    UVar20.m_YMin = (float)extraout_var_05._0_4_;
    UVar20.m_Width = (float)extraout_var_05._4_4_;
    UVar20.m_Height = (float)extraout_var_05._8_4_;
    UVar20.m_XMin = extraout_s0_03;
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return UVar20;
  }
  func_0x00e97d5c(&uStack_88,0x23);
  iVar2 = (*(code *)*puStack_84)(uStack_88,uVar9);
  UVar19.m_YMin = (float)extraout_var_03._0_4_;
  UVar19.m_Width = (float)extraout_var_03._4_4_;
  UVar19.m_Height = (float)extraout_var_03._8_4_;
  UVar19.m_XMin = extraout_s0_02;
  if (iVar2 == 1) {
    if (__this_02->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_88,0x1e);
    uVar1 = (*(code *)*puStack_84)(uStack_88,uVar9);
    pSVar4 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    UVar19.m_YMin = (float)extraout_var_04._0_4_;
    UVar19.m_Width = (float)extraout_var_04._4_4_;
    UVar19.m_Height = (float)extraout_var_04._8_4_;
    UVar19.m_XMin = delta_time;
    __this_02->m_CurrentAnimation = pSVar4;
    __this_02->m_AnimationTime = 0.0;
    __this_02->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_02,delta_time,(void *)0x0);
  }
  return UVar19;
}
