// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__Reposition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b2eb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Reposition(UIDragList *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r8;
  int in_r12;
  
  software_bkpt(0x44);
  *(short *)(in_r2 * 4 + 4) = (short)unaff_r4;
  iVar2 = (unaff_r4 >> 1) + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
