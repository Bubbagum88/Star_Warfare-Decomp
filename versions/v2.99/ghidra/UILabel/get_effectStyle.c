// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UILabel__get_effectStyle (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabel::get_effectStyle(UILabel *__this,void *method)

{
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000004;
  undefined1 auStack_20 [32];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_store(0,in_cr13,auStack_20);
  *(undefined4 *)(&uStack00000004 + (int)__this * 8) = 0x34;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
