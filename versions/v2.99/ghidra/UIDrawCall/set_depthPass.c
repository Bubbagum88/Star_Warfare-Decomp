// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__set_depthPass (UIDrawCall_o* __this, bool value, const MethodInfo* method);
// RVA 0x4b58ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_depthPass(UIDrawCall *__this,bool value,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(int *)((uint)value + (unaff_r4 >> 1)) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
