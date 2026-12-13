// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NavigationMenuUI__UpdateRoleName (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x43588c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NavigationMenuUI::UpdateRoleName(NavigationMenuUI *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  *(undefined1 *)(in_r3 + 1) = 0xb2;
  *(undefined1 *)(in_r3 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)__this << 0x10,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
