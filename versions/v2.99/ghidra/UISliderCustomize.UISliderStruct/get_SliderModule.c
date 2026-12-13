// UISliderCustomize.UISliderStruct - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UISliderCustomize_UISliderStruct__get_SliderModule (UISliderCustomize_UISliderStruct_o* __this, const MethodInfo* method);
// RVA 0x4fb188

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderCustomize.UISliderStruct::get_SliderModule
               (UISliderCustomize_UISliderStruct *__this,void *method)

{
  int iVar1;
  int in_r2;
  int unaff_r4;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr5);
  coprocessor_store(7,in_cr7,unaff_r4 + 0x3ec);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(int *)(iVar1 + 4) = iVar1;
  uVar2 = in_r2 << 2 & (uint)method >> 0x1d;
  *(undefined4 *)(uVar2 - 4) = 0x50b412;
  *(uint *)(uVar2 - 8) = uVar2;
  *(int *)(uVar2 - 0xc) = in_r2 << 2;
  *(undefined4 *)(uVar2 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
