// MRect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o MRect__GetSize (MRect_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x100cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MRect::GetSize(MRect *__this,int index,void *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  undefined8 uVar4;
  
  iVar1 = *(int *)(index + 8);
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0xc) <= method) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(index + 0xc);
    if (iVar2 != 0) {
      if (*(void **)(iVar2 + 0xc) <= method) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this->klass = (void *)0x0;
      __this->monitor = (void *)0x0;
      iVar2 = (int)*(short *)(iVar2 + (int)method * 2 + 0x10);
      iVar1 = (int)*(short *)(iVar1 + (int)method * 2 + 0x10);
      UVar3 = (UnityEngine_Vector2)FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      UnityEngine.Vector2::_ctor(UVar3,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),__this);
      return extraout_d0;
    }
  }
  UVar3.x = (float)func_0x00e899f0();
  UVar3.y = extraout_s1;
  return UVar3;
}
