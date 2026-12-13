// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DoContinuousShot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x368b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DoContinuousShot(Earthworm *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined1 auStack_451f1504 [1159664892];
  
  *in_r3 = in_r2;
  in_r3[1] = (int)in_r3;
  in_r3[2] = in_r12;
  in_r3[3] = unaff_lr;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,5,in_cr0,in_cr1,in_cr1);
  *(undefined2 *)(in_r2 + (int)in_r3) = *(undefined2 *)((int)auStack_451f1504 * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
