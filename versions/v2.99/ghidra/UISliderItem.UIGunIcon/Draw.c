// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem_UIGunIcon__Draw (UISliderItem_UIGunIcon_o* __this, const MethodInfo* method);
// RVA 0x501760

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::Draw(UISliderItem_UIGunIcon *__this,void *method)

{
  undefined2 unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr12);
  *(undefined2 *)((int)method * 2 + 2) = unaff_r4;
  coprocessor_moveto(0xb,4,0,unaff_lr,in_cr14,in_cr10);
  *(int *)((int)method * 4) = (int)method * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
