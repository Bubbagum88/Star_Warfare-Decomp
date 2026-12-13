// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript___ctor (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0x31c52c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::_ctor(ProjectileScript *__this,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,4,in_cr1,in_cr2);
  *(int *)(unaff_r4 + in_r2) = unaff_r4;
  *in_r3 = *(undefined4 *)(in_r2 + 8);
  in_r3[1] = in_r3;
  in_r3[2] = unaff_r4;
  in_r3[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
