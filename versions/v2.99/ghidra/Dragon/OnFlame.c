// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__OnFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f2f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnFlame(Dragon *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,5,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,4,0,in_cr6,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
