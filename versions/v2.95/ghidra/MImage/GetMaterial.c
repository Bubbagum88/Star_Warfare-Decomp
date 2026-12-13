// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MImage__GetMaterial (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10010c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetMaterial(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined8 *puVar1;
  undefined4 *method_00;
  int extraout_r0;
  uint uVar2;
  int extraout_r1;
  uint extraout_r2;
  uint extraout_r2_00;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar5;
  float fVar6;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar9;
  float y;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = __this->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (int)*(short *)((int)pvVar3 + index * 2 + 0x10) >> 4;
  }
  uVar11 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar4 = *(int *)((int)uVar11 + 8);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(ushort *)(iVar4 + uVar2 * 2 + 0x10) & 0xf;
  }
  uVar11 = func_0x00e899f0();
  iVar4 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0xc);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = iVar4 + extraout_r2 * 0x10;
    puVar1 = (undefined8 *)(iVar4 + 0x10);
    uVar10 = *(undefined8 *)(iVar4 + 0x18);
    *(undefined8 *)uVar11 = *puVar1;
    ((undefined8 *)uVar11)[1] = uVar10;
    return (int)puVar1;
  }
  method_00 = (undefined4 *)func_0x00e899f0();
  iVar4 = *(int *)(extraout_r1 + 0xc);
  if (iVar4 != 0) {
    uVar5 = extraout_s0;
    uVar7 = extraout_s1;
    uVar8 = extraout_s2;
    fVar6 = extraout_s3;
    if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_00;
      uVar7 = extraout_s1_00;
      uVar8 = extraout_s2_00;
      fVar6 = extraout_s3_00;
    }
    __this_01.m_YMin = (float)uVar7;
    __this_01.m_XMin = (float)uVar5;
    __this_01.m_Width = (float)uVar8;
    __this_01.m_Height = fVar6;
    fVar6 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar4 + (extraout_r2_00 + 1) * 0x10));
    iVar4 = *(int *)(extraout_r1 + 0xc);
    if (iVar4 != 0) {
      uVar5 = extraout_s1_01;
      uVar7 = extraout_s2_01;
      fVar9 = extraout_s3_01;
      if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar6 = extraout_s0_01;
        uVar5 = extraout_s1_02;
        uVar7 = extraout_s2_02;
        fVar9 = extraout_s3_02;
      }
      __this_02.m_YMin = (float)uVar5;
      __this_02.m_XMin = fVar6;
      __this_02.m_Width = (float)uVar7;
      __this_02.m_Height = fVar9;
      fVar6 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar4 + (extraout_r2_00 + 1) * 0x10));
      *method_00 = 0;
      method_00[1] = 0;
      __this_00.y = extraout_s1_03;
      __this_00.x = fVar6;
      UnityEngine.Vector2::_ctor(__this_00,x,y,method_00);
      return extraout_r0;
    }
  }
  iVar4 = func_0x00e899f0();
  return iVar4;
}
