// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__ShowIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437b38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00448002) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::ShowIAP(NavigationMenuUI *__this,void *method)

{
  undefined4 *puVar1;
  uint in_r3;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  
  puVar1 = (undefined4 *)(uint)*(ushort *)(unaff_r6 + 0x3e);
  if (in_OV == '\0') {
    *(undefined4 **)((int)(puVar1 + -0x60c3c00) * 2) = puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV != '\0') {
    *puVar1 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
