// StatePopulation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatePopulation___ctor (StatePopulation_o* __this, const MethodInfo* method);
// RVA 0x11efc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatePopulation::_ctor(StatePopulation *__this,void *method)

{
  undefined1 *puVar1;
  short in_r2;
  int unaff_r6;
  uint in_r12;
  int unaff_pc;
  
  puVar1 = (undefined1 *)(unaff_pc + (in_r12 >> 2));
  if ((int)__this >> 0x20 == 0) {
    *(short *)(unaff_r6 + 0x2c) = in_r2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
