// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__Add (UITextList_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x523918

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  *(undefined4 *)((int)method + 1) = unaff_r4;
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar1 = unaff_r6 + (unaff_r8 >> 3);
  *(undefined4 *)(*(int *)(unaff_r7 + 4) * 2) = uVar2;
  *(int *)((int)method + iVar1) = iVar1;
  *(undefined4 *)(iVar1 + (int)method) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
