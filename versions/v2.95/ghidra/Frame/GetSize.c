// Frame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o Frame__GetSize (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0xffd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Frame::GetSize(Frame *__this,int fIndex,void *method)

{
  void *pvVar1;
  int iVar2;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar3;
  
  iVar2 = *(int *)(fIndex + 0x10);
  if (iVar2 == 0) {
    UVar3.x = (float)func_0x00e899f0();
    UVar3.y = extraout_s1_00;
    return UVar3;
  }
  if (*(void **)(iVar2 + 0xc) <= method) {
    func_0x00e89b48();
    in_d0.x = (float)func_0x00e89944();
    in_d0.y = extraout_s1;
  }
  iVar2 = iVar2 + (int)method * 8;
  pvVar1 = *(void **)(iVar2 + 0x14);
  __this->klass = *(void **)(iVar2 + 0x10);
  __this->monitor = pvVar1;
  return in_d0;
}
