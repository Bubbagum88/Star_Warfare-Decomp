// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o MImage__GetRect (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10015c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect MImage::GetRect(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect UVar1;
  UnityEngine_Rect UVar2;
  UnityEngine_Rect UVar3;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined4 *method_00;
  int extraout_r1;
  uint extraout_r2;
  int iVar4;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar5;
  float fVar6;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar7;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar8;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float x;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar9;
  float y;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar4 = *(int *)(index + 0xc);
  if (iVar4 != 0) {
    if (*(void **)(iVar4 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0;
      in_s1 = extraout_s1;
      in_s2 = extraout_s2;
      in_s3 = extraout_s3;
    }
    iVar4 = iVar4 + (int)method * 0x10;
    uVar10 = *(undefined8 *)(iVar4 + 0x10);
    uVar11 = *(undefined8 *)(iVar4 + 0x18);
    __this->klass = (void *)(int)uVar10;
    __this->monitor = (void *)(int)((ulonglong)uVar10 >> 0x20);
    __this->sData = (void *)(int)uVar11;
    __this->rect = (void *)(int)((ulonglong)uVar11 >> 0x20);
    UVar1.m_YMin = (float)in_s1;
    UVar1.m_XMin = (float)in_s0;
    UVar1.m_Width = (float)in_s2;
    UVar1.m_Height = in_s3;
    return UVar1;
  }
  method_00 = (undefined4 *)func_0x00e899f0();
  iVar4 = *(int *)(extraout_r1 + 0xc);
  if (iVar4 != 0) {
    uVar5 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    uVar8 = extraout_s2_00;
    fVar6 = extraout_s3_00;
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_01;
      uVar7 = extraout_s1_01;
      uVar8 = extraout_s2_01;
      fVar6 = extraout_s3_01;
    }
    __this_01.m_YMin = (float)uVar7;
    __this_01.m_XMin = (float)uVar5;
    __this_01.m_Width = (float)uVar8;
    __this_01.m_Height = fVar6;
    fVar6 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar4 + (extraout_r2 + 1) * 0x10));
    iVar4 = *(int *)(extraout_r1 + 0xc);
    if (iVar4 != 0) {
      uVar5 = extraout_s1_02;
      uVar7 = extraout_s2_02;
      fVar9 = extraout_s3_02;
      if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar6 = extraout_s0_02;
        uVar5 = extraout_s1_03;
        uVar7 = extraout_s2_03;
        fVar9 = extraout_s3_03;
      }
      __this_02.m_YMin = (float)uVar5;
      __this_02.m_XMin = fVar6;
      __this_02.m_Width = (float)uVar7;
      __this_02.m_Height = fVar9;
      fVar6 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar4 + (extraout_r2 + 1) * 0x10));
      *method_00 = 0;
      method_00[1] = 0;
      __this_00.y = extraout_s1_04;
      __this_00.x = fVar6;
      UnityEngine.Vector2::_ctor(__this_00,x,y,method_00);
      UVar2.m_YMin = (float)extraout_s1_05;
      UVar2.m_XMin = (float)extraout_s0_03;
      UVar2.m_Width = (float)extraout_s2_04;
      UVar2.m_Height = extraout_s3_04;
      return UVar2;
    }
  }
  func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_s1_06;
  UVar3.m_XMin = (float)extraout_s0_04;
  UVar3.m_Width = (float)extraout_s2_05;
  UVar3.m_Height = extraout_s3_05;
  return UVar3;
}
