// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UnitUI__GetModuleSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UnitUI::GetModuleSize(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *method_00;
  Anim *__this_00;
  Sprite2DAnimated *__this_01;
  Sprite2DAnimated_Animation *pSVar3;
  undefined4 *puVar4;
  undefined *aIndex_00;
  int *index;
  undefined4 uVar5;
  int extraout_r1;
  void *extraout_r2;
  void *method_01;
  undefined4 extraout_r2_00;
  void *method_02;
  void *method_03;
  void *method_04;
  uint uVar6;
  uint extraout_r3;
  Anim *__this_02;
  int iVar7;
  float extraout_s0;
  float extraout_s0_00;
  float delta_time;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 extraout_d0;
  UnityEngine_Vector2 UVar8;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar9;
  float extraout_s1_01;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_02;
  UnityEngine_Vector2 UVar11;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  UnityEngine_Vector2 UVar12;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  UnityEngine_Vector2 UVar13;
  float extraout_s1_09;
  float extraout_s1_10;
  UnityEngine_Vector2 UVar14;
  float x;
  float y;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_58;
  int ***pppiStack_50;
  undefined4 *puStack_4c;
  int ***pppiStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  Anim *pAStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  
  aIndex_00 = (undefined *)aIndex;
  if (cRam0141cf18 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    aIndex_00 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf18 = '\x01';
    fIndex = (int)extraout_r2;
  }
  __this_02 = (Anim *)0x141cf18;
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar2 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)aIndex_00,(void *)fIndex);
    __this_02 = *(Anim **)(aIndex + 8);
    if (__this_02 != (Anim *)0x0) {
      iVar2 = ___modsi3(mIndex,iVar2);
      mIndex = Anim::GetIndex(__this_02,iVar2,iVar2,method_02);
      if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
        method_00 = (void *)Frame::GetIndex(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_03);
        __this_02 = method;
        if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
          iVar2 = Frame::GetType(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_04);
          if (iVar2 != 0) {
            __this->klass = (void *)0x0;
            __this->monitor = (void *)0x0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,__this);
            return extraout_d0;
          }
          __this_02 = *(Anim **)(aIndex + 0x10);
          if (__this_02 != (Anim *)0x0) {
            if (__this_02->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            index = __this_02[1].klass;
            if (index != (int *)0x0) {
              mIndex = (int)*(byte *)(*index + 0xa8);
              uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar6 <= (uint)mIndex) &&
                  (*(int *)(*(int *)(*index + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d7d8))
                 && (index != (int *)0x0)) {
                UVar8 = MImage::GetSize((MImage *)__this,(int)index,method_00);
                return UVar8;
              }
            }
          }
        }
      }
    }
  }
  lVar15 = func_0x00e899f0();
  iStack_20 = 0xf7ce5;
  __this_00 = *(Anim **)((int)lVar15 + 8);
  uVar6 = 0;
  pAStack_2c = __this_02;
  iStack_28 = aIndex;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  uStack_38 = mIndex;
  if (__this_00 != (Anim *)0x0) {
    uVar6 = Anim::GetLength(__this_00,(int)((ulonglong)lVar15 >> 0x20),method_01);
    iVar2 = *(int *)((int)lVar15 + 8);
    lVar15 = (ulonglong)uVar6 << 0x20;
    if (iVar2 != 0) {
      uVar6 = ___modsi3(method_01);
      UVar8.y = extraout_s1;
      UVar8.x = extraout_s0;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          UVar8.x = (float)func_0x00e89944();
          UVar8.y = extraout_s1_03;
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          if (*(uint *)(*(int *)(iVar2 + 0x10) + 0xc) <= uVar6) {
            func_0x00e89b48();
            UVar8.x = (float)func_0x00e89944();
            UVar8.y = extraout_s1_04;
          }
          return UVar8;
        }
      }
      puVar4 = (undefined4 *)func_0x00e899f0();
      UVar12.y = extraout_s1_05;
      UVar12.x = extraout_s0_02;
      uStack_30 = 0x103467;
      iVar7 = *(int *)(extraout_r1 + 0xc);
      uStack_40 = uVar6;
      iStack_3c = iVar2;
      ppiStack_34 = &piStack_24;
      if (iVar7 != 0) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          func_0x00e89b48();
          UVar12.x = (float)func_0x00e89944();
          UVar12.y = extraout_s1_06;
        }
        iVar2 = *(int *)(iVar7 + 0x10);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
            func_0x00e89b48();
            UVar12.x = (float)func_0x00e89944();
            UVar12.y = extraout_s1_07;
            iVar2 = *(int *)(iVar7 + 0x10);
          }
          iVar2 = iVar2 + extraout_r3 * 8;
          uVar1 = *(undefined4 *)(iVar2 + 0x14);
          *puVar4 = *(undefined4 *)(iVar2 + 0x10);
          puVar4[1] = uVar1;
          return UVar12;
        }
      }
      iVar2 = func_0x00e899f0();
      UVar13.y = extraout_s1_08;
      UVar13.x = extraout_s0_03;
      puStack_44 = (undefined4 *)0x1034a7;
      iVar7 = *(int *)(iVar2 + 8);
      puStack_4c = puVar4;
      pppiStack_48 = &ppiStack_34;
      if (iVar7 != 0) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          func_0x00e89b48();
          UVar13.x = (float)func_0x00e89944();
          UVar13.y = extraout_s1_09;
        }
        iVar2 = 0;
        if (*(int *)(iVar7 + 0x10) != 0) {
          return UVar13;
        }
      }
      UVar14.x = (float)func_0x00e899f0(iVar2);
      UVar14.y = extraout_s1_10;
      return UVar14;
    }
  }
  uVar16 = func_0x00e899f0(uVar6,(int)((ulonglong)lVar15 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_30 = 0xf7d13;
  iStack_3c = (int)lVar15;
  ppiStack_34 = &piStack_24;
  if (*(int *)((int)uVar16 + 0xa4) != 0) {
    func_0x00e97d5c(&pppiStack_48,0x1f);
    UVar9.x = (float)(*(code *)*puStack_44)(pppiStack_48,uVar1,extraout_r2_00);
    UVar9.y = extraout_s1_00;
    return UVar9;
  }
  uVar16 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  __this_01 = (Sprite2DAnimated *)uVar16;
  puStack_4c = (undefined4 *)0xf7d41;
  uStack_58 = uVar1;
  pppiStack_50 = &ppiStack_34;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (__this_01->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    UVar11.y = extraout_s1_02;
    UVar11.x = extraout_s0_01;
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return UVar11;
  }
  func_0x00e97d5c(&uStack_64,0x23);
  iVar2 = (*(code *)*puStack_60)(uStack_64,uVar5);
  UVar10.y = extraout_s1_01;
  UVar10.x = extraout_s0_00;
  if (iVar2 == 1) {
    if (__this_01->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_64,0x1e);
    uVar1 = (*(code *)*puStack_60)(uStack_64,uVar5);
    pSVar3 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    __this_01->m_CurrentAnimation = pSVar3;
    __this_01->m_AnimationTime = 0.0;
    __this_01->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_01,delta_time,(void *)0x0);
    UVar10 = extraout_d0_00;
  }
  return UVar10;
}
