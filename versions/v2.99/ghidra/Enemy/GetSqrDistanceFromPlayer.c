// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Enemy__GetSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x222468

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetSqrDistanceFromPlayer(Enemy *__this,void *method)

{
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x23246e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0x1a000000;
    coprocessor_store(0,in_cr0,(undefined1 *)((int)register0x00000054 + -0x10));
    if (in_OV == '\0') break;
    in_OV = '\0';
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
