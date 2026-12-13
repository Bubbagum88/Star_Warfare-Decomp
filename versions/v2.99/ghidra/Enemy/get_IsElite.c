// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__get_IsElite (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::get_IsElite(Enemy *__this,void *method)

{
  undefined4 extraout_r1;
  undefined4 in_r2;
  int extraout_r2;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  float fVar2;
  undefined8 uVar1;
  int in_stack_00000008;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  uVar1 = func_0xfff3b5bc(0,method,in_r2,__this);
  fVar2 = (float)((ulonglong)uVar1 >> 0x20);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  puStack00000010 = &uStack00000018;
  uStack00000014 = 0x22aad2;
  func_0xfff1b63c((float)uVar1,fVar2,-(fVar2 * (float)uVar1),*(undefined2 *)(extraout_r2 + 0x20));
  coprocessor_function(0,0,6,in_cr1,in_cr0,in_cr12);
  *(undefined4 *)(in_stack_00000008 + unaff_r7) = extraout_r1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
