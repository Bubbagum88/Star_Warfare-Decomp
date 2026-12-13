// MImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o MImage__GetSize (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MImage::GetSize(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_s1;
  UnityEngine_Vector2 UVar4;
  
  iVar3 = *(int *)(index + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar3 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar1 = func_0x00ae9298(iVar3 + (int)method * 0x10 + 0x10,0);
  iVar3 = *(int *)(index + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar3 + 0xc) <= method) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8(iVar3 + (int)method * 0x10 + 0x10,0);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar4.x = (float)func_0x00ae916c(__this,uVar1,uVar2,0);
  UVar4.y = extraout_s1;
  return UVar4;
}
