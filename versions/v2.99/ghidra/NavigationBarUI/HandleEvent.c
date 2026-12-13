// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__HandleEvent (NavigationBarUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43335c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::HandleEvent
               (NavigationBarUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,&__this[-9].m_ClipRect.m_Height);
  coprocessor_load(0,in_cr0,unaff_r11);
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
