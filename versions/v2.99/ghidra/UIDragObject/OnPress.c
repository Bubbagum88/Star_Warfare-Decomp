// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__OnPress (UIDragObject_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b3ef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnPress(UIDragObject *__this,bool pressed,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)((int)&__this[0x680ea8].target * 2) = (uint)pressed;
  iVar2 = (int)method + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
