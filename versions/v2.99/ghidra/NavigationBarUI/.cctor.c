// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x433524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_cctor(void *__this,void *method)

{
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr14;
  int in_s0;
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,in_s0,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,in_s0 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
