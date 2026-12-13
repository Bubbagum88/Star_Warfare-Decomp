// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__Create (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x433634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Create(NavigationMenuUI *__this,void *method)

{
  undefined4 *unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_function(0,0,2,in_cr0,in_cr8,in_cr8);
  *(undefined4 *)method = *unaff_r5;
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
