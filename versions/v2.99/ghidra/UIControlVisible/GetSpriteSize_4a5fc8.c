// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, int32_t subIndex, const MethodInfo* method);
// RVA 0x4a5fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,int subIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UnityEngine_Vector2 UVar3;
  
  iVar2 = *(int *)(index + 0x34);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= (uint)subIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar2 + subIndex * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UVar3 = UISpriteSet::GetSpriteSize((UISpriteSet *)__this,iVar2,method);
  return UVar3;
}
