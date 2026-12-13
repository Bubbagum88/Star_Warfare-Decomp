// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpritePosition (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a6240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpritePosition(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  void *method_00;
  int iVar2;
  UnityEngine_Vector2 UVar3;
  
  iVar2 = *(int *)(index + 0x34);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar2 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  method_00 = *(void **)(iVar2 + (int)method * 4 + 0x10);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UISpriteSet::GetCenter((UISpriteSet *)__this,method_00);
  return UVar3;
}
