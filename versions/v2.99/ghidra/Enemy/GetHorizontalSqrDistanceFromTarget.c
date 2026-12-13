// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Enemy__GetHorizontalSqrDistanceFromTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2226cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetHorizontalSqrDistanceFromTarget(Enemy *__this,void *method)

{
  uint in_r3;
  int unaff_r5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr13;
  undefined4 in_s0;
  
  if ((int)((uint)__this & in_r3) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorSignedToFloat(in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,1,0,in_cr1,in_cr0,in_cr7);
  coprocessor_store(0,in_cr0,unaff_r5 + 0xc);
  coprocessor_storelong(0,in_cr0,0xe1a00d06);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
