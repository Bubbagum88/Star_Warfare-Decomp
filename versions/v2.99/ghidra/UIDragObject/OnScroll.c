// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__OnScroll (UIDragObject_o* __this, float delta, const MethodInfo* method);
// RVA 0x4b5140

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnScroll(UIDragObject *__this,float delta,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)((int)method + -0xe2fe800) = 0xe3a03000;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
