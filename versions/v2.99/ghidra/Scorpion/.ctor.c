// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion___ctor (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca614

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::_ctor(Scorpion *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_moveto(10,0,5,in_r2,in_cr1,in_cr0);
  coprocessor_load(0,in_cr1,unaff_pc);
  *(undefined4 *)(in_r2 + 4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
