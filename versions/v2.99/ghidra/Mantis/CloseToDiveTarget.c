// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mantis__CloseToDiveTarget (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2786c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CloseToDiveTarget(Mantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  *(Mantis **)((int)__this * 2) = __this;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr14);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if (SBORROW4((uint)*(ushort *)((int)__this * 2),(uint)*(ushort *)((int)__this * 2))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
