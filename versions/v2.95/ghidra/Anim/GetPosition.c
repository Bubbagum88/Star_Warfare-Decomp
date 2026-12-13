// Anim - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o Anim__GetPosition (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xff468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Anim::GetPosition(Anim *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  float extraout_s0;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 UVar4;
  float extraout_s1_02;
  float extraout_s1_03;
  UnityEngine_Vector2 UVar5;
  
  iVar3 = *(int *)(aIndex + 0xc);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      in_d0.x = (float)func_0x00e89944();
      in_d0.y = extraout_s1;
    }
    iVar1 = *(int *)(iVar3 + 0x10);
    if (iVar1 != 0) {
      if (*(void **)(iVar1 + 0xc) <= method) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_00;
        iVar1 = *(int *)(iVar3 + 0x10);
      }
      iVar1 = iVar1 + (int)method * 8;
      pvVar2 = *(void **)(iVar1 + 0x14);
      __this->klass = *(void **)(iVar1 + 0x10);
      __this->monitor = pvVar2;
      return in_d0;
    }
  }
  iVar3 = func_0x00e899f0();
  UVar4.y = extraout_s1_01;
  UVar4.x = extraout_s0;
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      UVar4.x = (float)func_0x00e89944();
      UVar4.y = extraout_s1_02;
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      return UVar4;
    }
  }
  UVar5.x = (float)func_0x00e899f0(iVar3);
  UVar5.y = extraout_s1_03;
  return UVar5;
}
