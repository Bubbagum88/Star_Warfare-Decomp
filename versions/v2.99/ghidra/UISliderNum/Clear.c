// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__Clear (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503a68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Clear(UISliderNum *__this,void *method)

{
  undefined8 in_d2;
  undefined8 in_d31;
  
  *(UISliderNum **)((int)__this * 2) = __this;
  VectorRoundHalvingAdd(in_d2,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
