// UITextList.Paragraph - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextList_Paragraph___ctor (UITextList_Paragraph_o* __this, const MethodInfo* method);
// RVA 0x523d2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList.Paragraph::_ctor(UITextList_Paragraph *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  
  *(undefined4 *)(in_r2 + unaff_r10 + unaff_r5) = unaff_r4;
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar1 = unaff_r6 + (unaff_r8 >> 3);
  *(undefined4 *)(*(int *)(unaff_r7 + 4) * 2) = uVar2;
  *(int *)(in_r2 + iVar1) = iVar1;
  *(undefined4 *)(iVar1 + in_r2) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



