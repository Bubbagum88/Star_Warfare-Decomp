// UIDragPanelContents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragPanelContents__OnPress (UIDragPanelContents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b5530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnPress(UIDragPanelContents *__this,bool pressed,void *method)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  puVar2 = (undefined1 *)((int)&__this[-0xd].monitor + 1);
  iVar1 = in_r12 + ((int)puVar2 >> 0x17);
  *(short *)((int)puVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = (int)puVar2 * 8;
  iVar3 = *(int *)((int)puVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = (int)puVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
