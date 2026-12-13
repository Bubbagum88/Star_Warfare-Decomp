// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__DoMove (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x222274

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoMove(Enemy *__this,float deltaTime,void *method)

{
  int unaff_r5;
  int unaff_r6;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  if (unaff_r6 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorSignedToFloat(deltaTime,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,1,0,in_cr1,in_cr0,in_cr7);
  coprocessor_store(0,in_cr0,*(int *)(unaff_r5 + 0xc) + 0xc);
  coprocessor_storelong(0,in_cr0,*(int *)(unaff_r5 + 8) + -0x300);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
