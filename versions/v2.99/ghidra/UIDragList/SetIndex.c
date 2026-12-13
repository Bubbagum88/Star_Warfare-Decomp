// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetIndex (UIDragList_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4b3c80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetIndex(UIDragList *__this,int index,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  if (((uint)method & 0x3fffffff) == 0) {
    *(int *)(((index >> 1) + 0x38e80400) * 2) = index;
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
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
