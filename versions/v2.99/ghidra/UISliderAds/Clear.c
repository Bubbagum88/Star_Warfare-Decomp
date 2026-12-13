// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__Clear (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a648

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Clear(UISliderAds *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  iVar1 = unaff_lr + (unaff_r8 >> 1);
  *(char *)(iVar1 + (int)method) = (char)iVar1;
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}
