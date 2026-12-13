// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__set_Rect (FrUIText_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x14bac8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_Rect(FrUIText *__this,UnityEngine_Rect value,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_moveto(10,0,0,method,in_cr0,in_cr10);
  coprocessor_load(0,in_cr10,unaff_r7 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
