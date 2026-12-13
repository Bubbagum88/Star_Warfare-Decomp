// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spin__Update (Spin_o* __this, const MethodInfo* method);
// RVA 0x108080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::Update(Spin *__this,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_function(0,0,0,in_cr8,in_cr9,in_cr12);
  *unaff_r6 = method;
  unaff_r6[1] = 0;
  unaff_r6[2] = (int)unaff_r6 << 6;
  unaff_r6[3] = 0;
  unaff_r6[4] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
