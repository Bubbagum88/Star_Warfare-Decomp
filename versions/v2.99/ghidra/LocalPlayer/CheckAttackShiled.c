// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__CheckAttackShiled (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20daac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckAttackShiled(LocalPlayer *__this,void *method)

{
  undefined4 in_r2;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x21dab2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(LocalPlayer **)((int)&__this->klass + in_r3) = __this;
    software_interrupt(0xf0);
    unaff_r4 = 0xe5900000;
    __this = (LocalPlayer *)0xe1a00005;
  } while( true );
}
