// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Update (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x5003a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Update(UISliderItem *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  puVar1 = (undefined4 *)((int)__this * 0x10000000 + 0xeef1fa10U >> 8);
  pvRameef1fa18 = method;
  *puVar1 = unaff_r5;
  *(undefined4 *)method = unaff_r5;
  *(undefined4 *)((int)method + 4) = 0xeef1fa10;
  *(char *)puVar1 = (char)unaff_r5;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
