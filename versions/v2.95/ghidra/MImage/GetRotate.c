// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t MImage__GetRotate (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x100134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetRotate(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined8 *puVar1;
  undefined4 *method_00;
  int extraout_r0;
  int extraout_r1;
  uint extraout_r2;
  uint extraout_r2_00;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar4;
  float fVar5;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar6;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar7;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar8;
  float y;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pvVar2 = __this->sData;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(ushort *)((int)pvVar2 + index * 2 + 0x10) & 0xf;
  }
  uVar10 = func_0x00e899f0();
  iVar3 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = iVar3 + extraout_r2 * 0x10;
    puVar1 = (undefined8 *)(iVar3 + 0x10);
    uVar9 = *(undefined8 *)(iVar3 + 0x18);
    *(undefined8 *)uVar10 = *puVar1;
    ((undefined8 *)uVar10)[1] = uVar9;
    return (int)puVar1;
  }
  method_00 = (undefined4 *)func_0x00e899f0();
  iVar3 = *(int *)(extraout_r1 + 0xc);
  if (iVar3 != 0) {
    uVar4 = extraout_s0;
    uVar6 = extraout_s1;
    uVar7 = extraout_s2;
    fVar5 = extraout_s3;
    if (*(uint *)(iVar3 + 0xc) <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = extraout_s0_00;
      uVar6 = extraout_s1_00;
      uVar7 = extraout_s2_00;
      fVar5 = extraout_s3_00;
    }
    __this_01.m_YMin = (float)uVar6;
    __this_01.m_XMin = (float)uVar4;
    __this_01.m_Width = (float)uVar7;
    __this_01.m_Height = fVar5;
    fVar5 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar3 + (extraout_r2_00 + 1) * 0x10));
    iVar3 = *(int *)(extraout_r1 + 0xc);
    if (iVar3 != 0) {
      uVar4 = extraout_s1_01;
      uVar6 = extraout_s2_01;
      fVar8 = extraout_s3_01;
      if (*(uint *)(iVar3 + 0xc) <= extraout_r2_00) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar5 = extraout_s0_01;
        uVar4 = extraout_s1_02;
        uVar6 = extraout_s2_02;
        fVar8 = extraout_s3_02;
      }
      __this_02.m_YMin = (float)uVar4;
      __this_02.m_XMin = fVar5;
      __this_02.m_Width = (float)uVar6;
      __this_02.m_Height = fVar8;
      fVar5 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar3 + (extraout_r2_00 + 1) * 0x10));
      *method_00 = 0;
      method_00[1] = 0;
      __this_00.y = extraout_s1_03;
      __this_00.x = fVar5;
      UnityEngine.Vector2::_ctor(__this_00,x,y,method_00);
      return extraout_r0;
    }
  }
  iVar3 = func_0x00e899f0();
  return iVar3;
}
