// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonScale__Start (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa808

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::Start(UIButtonScale *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r5;
  int in_stack_00000000;
  
  iVar2 = unaff_r5 * 4 + 0x24;
  *(int *)(iVar2 * 2) = iVar2;
  *(char *)(in_stack_00000000 + 0x1a) = (char)unaff_r5;
  uVar1 = (undefined2)*(undefined4 *)(in_stack_00000000 + 0x30);
  *(undefined2 *)((int)method * 8) = uVar1;
  *(undefined2 *)((int)method + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
