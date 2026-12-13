// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UISpriteSet_o* UIImage__GetSpriteSet (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4008c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISpriteSet * UIImage::GetSpriteSet(UIImage *__this,void *method)

{
  undefined4 uVar1;
  void *extraout_r1;
  void *pvVar2;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,method);
    func_0x00bbf534(uVar1,0);
  }
  return *(UISpriteSet **)((int)pvVar2 + 0x10);
}
