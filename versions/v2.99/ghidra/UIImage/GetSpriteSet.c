// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UISpriteSet_o* UIImage__GetSpriteSet (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4008c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISpriteSet * UIImage::GetSpriteSet(UIImage *__this,void *method)

{
  int iVar1;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 uStack00000008;
  undefined1 auStack_20 [24];
  
  iVar1 = (unaff_lr >> 8) * 2;
  *(short *)(&uStack00000008 + iVar1) = (short)auStack_20 + (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
