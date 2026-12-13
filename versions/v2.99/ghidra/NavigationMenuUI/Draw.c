// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__Draw (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437a4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Draw(NavigationMenuUI *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,0,0,in_cr0,in_cr4);
  coprocessor_store(6,in_cr2,unaff_r4 + 0x184);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
