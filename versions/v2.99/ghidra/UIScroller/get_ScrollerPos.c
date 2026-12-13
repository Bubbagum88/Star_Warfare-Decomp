// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIScroller__get_ScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_ScrollerPos(UIScroller *__this,void *method)

{
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  __this->klass = __this;
  coprocessor_load(0,in_cr0,0xe59f0060);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
