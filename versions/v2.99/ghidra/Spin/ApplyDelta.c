// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spin__ApplyDelta (Spin_o* __this, float delta, const MethodInfo* method);
// RVA 0x108130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::ApplyDelta(Spin *__this,float delta,void *method)

{
  undefined2 *in_r2;
  undefined2 unaff_r4;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  *in_r2 = unaff_r4;
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
