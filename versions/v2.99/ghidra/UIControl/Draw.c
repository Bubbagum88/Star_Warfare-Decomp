// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControl__Draw (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5a14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControl::Draw(UIControl *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
