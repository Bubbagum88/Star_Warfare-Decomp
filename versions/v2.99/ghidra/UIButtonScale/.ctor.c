// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonScale___ctor (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::_ctor(UIButtonScale *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int in_r2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  bVar1 = *(byte *)(in_r2 + 0xb);
  piVar4 = (int *)((int)method * 8);
  *piVar4 = in_r2;
  piVar4[1] = (int)piVar4;
  piVar4[2] = (uint)bVar1;
  uVar3 = *unaff_r4;
  iVar2 = coprocessor_movefromRt(0xb,5,7,in_cr11,in_cr15);
  *(undefined4 *)((int)method + iVar2) = 0xdb29140a;
  uRam6ca4502c = (char)uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
