// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UnitUI__GetModuleCount (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xfe7d4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetModuleCount(UnitUI *__this,int aIndex,int fIndex,void *method)

{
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
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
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
  int extraout_r0_11;
  int iVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  void *method_02;
  uint extraout_r3;
  void *pvVar5;
  Anim *__this_18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar8;
  undefined4 extraout_s1_02;
  float b;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float b_00;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar9;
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
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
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
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined8 uVar10;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  int *piStack_58;
  undefined4 uStack_54;
  
  if (__this->vAnim != (Anim *)0x0) {
    iVar1 = Anim::GetLength(__this->vAnim,aIndex,(void *)fIndex);
    __this_18 = __this->vAnim;
    if (__this_18 != (Anim *)0x0) {
      iVar1 = ___modsi3(fIndex,iVar1);
      uVar2 = Anim::GetIndex(__this_18,iVar1,iVar1,method_02);
      if (__this->vFrame != (Frame *)0x0) {
        pvVar5 = __this->vFrame->sData;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + uVar2 * 4 + 0x10);
          if (iVar1 != 0) {
            return *(int *)(iVar1 + 0xc);
          }
        }
        uVar10 = func_0x00e899f0();
        uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar1 = *(int *)((int)uVar10 + 8);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
            }
            return *(ushort *)(iVar4 + extraout_r2 * 2 + 0x10) & 0xfff;
          }
        }
        uVar10 = func_0x00e899f0();
        uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar1 = *(int *)((int)uVar10 + 8);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
            }
            return (uint)(*(ushort *)(iVar4 + extraout_r2_00 * 2 + 0x10) >> 0xc);
          }
        }
        uVar10 = func_0x00e899f0();
        iVar1 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) <= extraout_r2_01) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = iVar1 + 0x10;
          iVar4 = *(int *)(iVar1 + extraout_r2_01 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar4 = *(int *)(iVar1 + extraout_r2_01 * 4);
            }
            iVar4 = iVar4 + extraout_r3 * 8;
            iVar1 = *(int *)(iVar4 + 0x10);
            iVar4 = *(int *)(iVar4 + 0x14);
            *(int *)uVar10 = iVar1;
            ((int *)uVar10)[1] = iVar4;
            return iVar1;
          }
        }
        uVar10 = func_0x00e899f0();
        uStack_54 = 0x103d41;
        iVar4 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x10);
        iStack_60 = iVar1;
        piStack_58 = (int *)(auStack_68 + 0x28);
        if (iVar4 == 0) {
          iVar1 = func_0x00e899f0();
          return iVar1;
        }
        if (*(uint *)(iVar4 + 0xc) <= extraout_r2_02) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = iVar4 + extraout_r2_02 * 8;
        iVar1 = *(int *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
        *(int *)uVar10 = iVar1;
        ((int *)uVar10)[1] = iVar4;
        return iVar1;
      }
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  if (cRam0141cecc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cc74;
    uVar6 = extraout_s0;
    uVar8 = extraout_s1;
    uVar9 = extraout_s2;
    fVar7 = extraout_s3;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar1;
    cRam0141cecc = '\x01';
    uVar6 = extraout_s0_00;
    uVar8 = extraout_s1_00;
    uVar9 = extraout_s2_00;
    fVar7 = extraout_s3_00;
  }
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  if ((*(byte *)(iVar1 + 0xac) & 1) == 0) {
    uStack_78 = 0;
  }
  else {
    _memset(&uStack_78,0,*(int *)(iVar1 + 0x78) + -8);
    uVar6 = extraout_s0_01;
    uVar8 = extraout_s1_01;
    uVar9 = extraout_s2_01;
    fVar7 = extraout_s3_01;
  }
  __this_00.m_YMin = (float)uVar8;
  __this_00.m_XMin = (float)uVar6;
  __this_00.m_Width = (float)uVar9;
  __this_00.m_Height = fVar7;
  fVar7 = UnityEngine.Rect::get_x(__this_00,&piStack_58);
  __this_01.m_YMin = (float)extraout_s1_02;
  __this_01.m_XMin = fVar7;
  __this_01.m_Width = (float)extraout_s2_02;
  __this_01.m_Height = extraout_s3_02;
  fVar7 = UnityEngine.Rect::get_x(__this_01,auStack_68);
  fVar7 = UnityEngine.Mathf::Min((void *)0x0,fVar7,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_03;
  __this_02.m_XMin = fVar7;
  __this_02.m_Width = (float)extraout_s2_03;
  __this_02.m_Height = extraout_s3_03;
  UnityEngine.Rect::set_x(__this_02,value,&uStack_78);
  __this_03.m_YMin = (float)extraout_s1_04;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_04;
  __this_03.m_Height = extraout_s3_04;
  fVar7 = UnityEngine.Rect::get_y(__this_03,&piStack_58);
  __this_04.m_YMin = (float)extraout_s1_05;
  __this_04.m_XMin = fVar7;
  __this_04.m_Width = (float)extraout_s2_05;
  __this_04.m_Height = extraout_s3_05;
  fVar7 = UnityEngine.Rect::get_y(__this_04,auStack_68);
  fVar7 = UnityEngine.Mathf::Min((void *)0x0,fVar7,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_06;
  __this_05.m_XMin = fVar7;
  __this_05.m_Width = (float)extraout_s2_06;
  __this_05.m_Height = extraout_s3_06;
  UnityEngine.Rect::set_y(__this_05,value_00,&uStack_78);
  __this_06.m_YMin = (float)extraout_s1_07;
  __this_06.m_XMin = (float)extraout_s0_03;
  __this_06.m_Width = (float)extraout_s2_07;
  __this_06.m_Height = extraout_s3_07;
  fVar7 = UnityEngine.Rect::get_x(__this_06,&piStack_58);
  __this_07.m_YMin = (float)extraout_s1_08;
  __this_07.m_XMin = fVar7;
  __this_07.m_Width = (float)extraout_s2_08;
  __this_07.m_Height = extraout_s3_08;
  fVar7 = UnityEngine.Rect::get_width(__this_07,&piStack_58);
  __this_08.m_YMin = (float)extraout_s1_09;
  __this_08.m_XMin = fVar7;
  __this_08.m_Width = (float)extraout_s2_09;
  __this_08.m_Height = extraout_s3_09;
  fVar7 = UnityEngine.Rect::get_x(__this_08,auStack_68);
  __this_09.m_YMin = (float)extraout_s1_10;
  __this_09.m_XMin = fVar7;
  __this_09.m_Width = (float)extraout_s2_10;
  __this_09.m_Height = extraout_s3_10;
  UnityEngine.Rect::get_width(__this_09,auStack_68);
  uVar10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar7 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20),
                     (void *)(float)uVar10);
  __this_10.m_YMin = (float)extraout_s1_11;
  __this_10.m_XMin = fVar7;
  __this_10.m_Width = (float)extraout_s2_11;
  __this_10.m_Height = extraout_s3_11;
  UnityEngine.Rect::get_x(__this_10,&uStack_78);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_12;
  __this_11.m_XMin = (float)(int)uVar10;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  __this_11.m_Height = extraout_s3_12;
  UnityEngine.Rect::set_width(__this_11,value_01,&uStack_78);
  __this_12.m_YMin = (float)extraout_s1_12;
  __this_12.m_XMin = (float)extraout_s0_04;
  __this_12.m_Width = (float)extraout_s2_13;
  __this_12.m_Height = extraout_s3_13;
  fVar7 = UnityEngine.Rect::get_y(__this_12,&piStack_58);
  __this_13.m_YMin = (float)extraout_s1_13;
  __this_13.m_XMin = fVar7;
  __this_13.m_Width = (float)extraout_s2_14;
  __this_13.m_Height = extraout_s3_14;
  fVar7 = UnityEngine.Rect::get_height(__this_13,&piStack_58);
  __this_14.m_YMin = (float)extraout_s1_14;
  __this_14.m_XMin = fVar7;
  __this_14.m_Width = (float)extraout_s2_15;
  __this_14.m_Height = extraout_s3_15;
  fVar7 = UnityEngine.Rect::get_y(__this_14,auStack_68);
  __this_15.m_YMin = (float)extraout_s1_15;
  __this_15.m_XMin = fVar7;
  __this_15.m_Width = (float)extraout_s2_16;
  __this_15.m_Height = extraout_s3_16;
  UnityEngine.Rect::get_height(__this_15,auStack_68);
  uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar7 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20),
                     (void *)(float)uVar10);
  __this_16.m_YMin = (float)extraout_s1_16;
  __this_16.m_XMin = fVar7;
  __this_16.m_Width = (float)extraout_s2_17;
  __this_16.m_Height = extraout_s3_17;
  UnityEngine.Rect::get_y(__this_16,&uStack_78);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                          CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_18;
  __this_17.m_XMin = (float)(int)uVar10;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  __this_17.m_Height = extraout_s3_18;
  UnityEngine.Rect::set_height(__this_17,value_02,&uStack_78);
  *puVar3 = uStack_78;
  puVar3[1] = uStack_74;
  puVar3[2] = uStack_70;
  puVar3[3] = uStack_6c;
  return extraout_r0_11;
}
