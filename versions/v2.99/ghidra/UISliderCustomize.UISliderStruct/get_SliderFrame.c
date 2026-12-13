// UISliderCustomize.UISliderStruct - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UISliderCustomize_UISliderStruct__get_SliderFrame (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb180

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_SliderFrame
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  int unaff_r6;
  
  *(short *)((int)method + 0x32) = (short)(in_r2 >> 5);
  *(int *)(unaff_r5 + 0x28) = (int)method << 0x19;
  *(undefined2 *)(unaff_r6 + 0x20) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
