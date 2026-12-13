// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Destory (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42be5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Destory(UISliderAvatar *__this,void *method)

{
  uint in_r2;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  undefined1 auStack_90 [128];
  
  coprocessor_load(0xf,in_cr0,uRam00000010 + 0x9c);
  coprocessor_moveto(10,1,0,(uint)uRam00000010,in_cr0,in_cr6);
  coprocessor_store(0,in_cr4,unaff_r6 + 0x160);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  coprocessor_moveto(10,1,0,in_r2 >> 8,in_cr0,in_cr6);
  *(undefined8 *)(unaff_r5 + 8) = unaff_d8;
  coprocessor_load(8,in_cr8,auStack_90 + 0x80);
  return;
}
