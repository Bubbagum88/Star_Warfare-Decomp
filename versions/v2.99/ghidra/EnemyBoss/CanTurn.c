// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__CanTurn (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::CanTurn(EnemyBoss *__this,void *method)

{
  uint uVar1;
  int unaff_r6;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  uVar1 = (uint)*(ushort *)((uint)*(ushort *)((int)&__this->rigidbody + (unaff_r8 >> 0x18) + 2) * 2)
  ;
  *(int *)((int)&__this->klass + uVar1) = unaff_r6 << 6;
  *(uint *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
