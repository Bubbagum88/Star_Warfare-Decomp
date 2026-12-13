// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__Add (UINumericButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x416d18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0042710a) */
/* WARNING: Removing unreachable block (ram,0x00426bfc) */
/* WARNING: Removing unreachable block (ram,0x00426a68) */
/* WARNING: Removing unreachable block (ram,0x00426bfe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Add(UINumericButton *__this,UIControl *control,void *method)

{
  undefined1 *puVar1;
  int unaff_r11;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  puVar1 = (undefined1 *)(unaff_r11 + (int)__this * 0x100000);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
