// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__RenameSymbol (UIFont_o* __this, System_String_o* before, System_String_o* after, const MethodInfo* method);
// RVA 0x4c04e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RenameSymbol(UIFont *__this,System_String *before,System_String *after,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  iVar1 = coprocessor_movefromRt(0,5,7,in_cr8,in_cr4);
  coprocessor_moveto(0,0,2,(int)after - iVar1,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
