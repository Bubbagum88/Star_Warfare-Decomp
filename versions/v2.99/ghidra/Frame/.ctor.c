// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Frame___ctor (Frame_o* __this, const MethodInfo* method);
// RVA 0x24324c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Frame::_ctor(Frame *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  func_0x00bbf534((int)__this >> 0x20);
  iVar1 = unaff_r6 + unaff_r5 * 8;
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *unaff_r4 = *(undefined4 *)(iVar1 + 0x10);
  unaff_r4[1] = uVar2;
  return;
}
