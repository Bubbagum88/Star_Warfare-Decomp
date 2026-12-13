// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__Loop (RemotePlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x395a78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Loop(RemotePlayer *__this,float deltaTime,void *method)

{
  int in_r2;
  int in_r3;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3a5a7e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    if ((unaff_r4 & 1) != 0) {
      *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4 >> 1;
      *(int *)(in_r3 + 0x2c) = ((int)method << 8) >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((unaff_r5 & 0x40000000) != 0) break;
    if ((int)(unaff_r5 << 2) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r4 = *(uint *)(in_r2 + unaff_r5 * 4);
    method = (void *)(unaff_r5 << 2);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
