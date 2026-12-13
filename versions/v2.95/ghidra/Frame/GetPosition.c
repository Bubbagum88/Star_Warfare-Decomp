// Frame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o Frame__GetPosition (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xffcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Frame::GetPosition(Frame *__this,int fIndex,int mIndex,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_r1;
  undefined4 uVar4;
  uint extraout_r2;
  int iVar5;
  float extraout_s0;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 UVar6;
  float extraout_s1_02;
  float extraout_s1_03;
  UnityEngine_Vector2 UVar7;
  
  iVar5 = *(int *)(fIndex + 0xc);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= (uint)mIndex) {
      func_0x00e89b48();
      in_d0.x = (float)func_0x00e89944();
      in_d0.y = extraout_s1;
    }
    iVar1 = *(int *)(iVar5 + 0x10 + mIndex * 4);
    if (iVar1 != 0) {
      if (*(void **)(iVar1 + 0xc) <= method) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_00;
        iVar1 = *(int *)(iVar5 + 0x10 + mIndex * 4);
      }
      iVar1 = iVar1 + (int)method * 8;
      pvVar3 = *(void **)(iVar1 + 0x14);
      __this->klass = *(void **)(iVar1 + 0x10);
      __this->monitor = pvVar3;
      return in_d0;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  UVar6.y = extraout_s1_01;
  UVar6.x = extraout_s0;
  iVar5 = *(int *)(extraout_r1 + 0x10);
  if (iVar5 == 0) {
    UVar7.x = (float)func_0x00e899f0();
    UVar7.y = extraout_s1_03;
    return UVar7;
  }
  if (*(uint *)(iVar5 + 0xc) <= extraout_r2) {
    func_0x00e89b48();
    UVar6.x = (float)func_0x00e89944();
    UVar6.y = extraout_s1_02;
  }
  iVar5 = iVar5 + extraout_r2 * 8;
  uVar4 = *(undefined4 *)(iVar5 + 0x14);
  *puVar2 = *(undefined4 *)(iVar5 + 0x10);
  puVar2[1] = uVar4;
  return UVar6;
}
