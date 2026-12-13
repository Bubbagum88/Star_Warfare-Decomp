// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__LateUpdate (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b4c08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::LateUpdate(UIDragObject *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  software_interrupt(0x18);
  *(undefined4 *)((int)method + -0xe2fe800) = 0xe3a03000;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
