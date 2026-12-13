// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o MImage__GetSize (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x10018c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MImage::GetSize(MImage *__this,int index,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  int iVar2;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float fVar3;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar4;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar5;
  float x;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar6;
  float y;
  
  iVar2 = *(int *)(index + 0xc);
  if (iVar2 != 0) {
    if (*(void **)(iVar2 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0;
      in_s1 = extraout_s1;
      in_s2 = extraout_s2;
      in_s3 = extraout_s3;
    }
    __this_01.m_YMin = (float)in_s1;
    __this_01.m_XMin = (float)in_s0;
    __this_01.m_Width = (float)in_s2;
    __this_01.m_Height = in_s3;
    fVar3 = UnityEngine.Rect::get_width(__this_01,(void *)(iVar2 + ((int)method + 1) * 0x10));
    iVar2 = *(int *)(index + 0xc);
    if (iVar2 != 0) {
      uVar4 = extraout_s1_00;
      uVar5 = extraout_s2_00;
      fVar6 = extraout_s3_00;
      if (*(void **)(iVar2 + 0xc) <= method) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar3 = extraout_s0_00;
        uVar4 = extraout_s1_01;
        uVar5 = extraout_s2_01;
        fVar6 = extraout_s3_01;
      }
      __this_02.m_YMin = (float)uVar4;
      __this_02.m_XMin = fVar3;
      __this_02.m_Width = (float)uVar5;
      __this_02.m_Height = fVar6;
      fVar3 = UnityEngine.Rect::get_height(__this_02,(void *)(iVar2 + ((int)method + 1) * 0x10));
      __this->klass = (void *)0x0;
      __this->monitor = (void *)0x0;
      __this_00.y = extraout_s1_02;
      __this_00.x = fVar3;
      UnityEngine.Vector2::_ctor(__this_00,x,y,__this);
      UVar1.y = extraout_s1_03;
      UVar1.x = extraout_s0_01;
      return UVar1;
    }
  }
  UVar1 = (UnityEngine_Vector2)func_0x00e899f0();
  return UVar1;
}
