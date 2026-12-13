// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__SetScroller (UISliderItem_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4ffd90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetScroller
               (UISliderItem *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int *piVar1;
  int *piVar2;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_movefromRt(10,3,0,in_cr1,in_cr8);
  coprocessor_function(0,0xb,2,in_cr0,in_cr8,in_cr8);
  coprocessor_storelong(0,in_cr0,unaff_r4);
  *(int *)unaff_r5 = unaff_r5;
  *(undefined4 *)(unaff_r5 + 4) = unaff_r6;
  iRam1a000006 = in_r2 << 4;
  uVar3 = *(undefined4 *)(unaff_r11 + 0x18);
  iRam1a00000a = in_r2 << 6;
  piVar2 = (int *)(in_r2 * 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  piVar1 = (int *)(unaff_r11 * 0x10000000 + 0xeef1fa10U >> 8);
  iRam1a00000e = unaff_r5;
  piRameef1fa18 = piVar2;
  *piVar1 = unaff_r5;
  *piVar2 = unaff_r5;
  piVar2[1] = -0x110e05f0;
  *(char *)piVar1 = (char)unaff_r5;
  if (piVar1 == (int *)0x0) {
    uRam00000000 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
