// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t RocketLauncher__get_BulletCount (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b64a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::get_BulletCount(RocketLauncher *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int in_r3;
  int *piVar4;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  while( true ) {
    *(short *)&__this->klass = (short)(unaff_r7 << 6);
    *(RocketLauncher **)register0x00000054 = __this;
    *(RocketLauncher **)register0x00000054 = __this;
    pcVar3 = (char *)((int)method * 8);
    if ((int)pcVar3 < 0 == (bool)in_OV) break;
    uVar2 = (uint)*(ushort *)(((unaff_r7 << 6) >> 1) * 8 + 0x1a);
    coprocessor_load(0,in_cr0,uVar2);
    *(uint *)(uVar2 * 8 + (int)method) = uVar2;
    piVar4 = (int *)(in_r3 + 2);
    *(int **)((int)register0x00000054 + 0x3a0) = piVar4;
    *(int **)((int)register0x00000054 + 0x360) = piVar4;
    *piVar4 = in_r3;
    *(uint *)(in_r3 + 6) = uVar2 << 3;
    in_OV = SCARRY4(in_r3 + 10,in_r3 + 10);
    __this = (RocketLauncher *)(uint)*(byte *)(*pcVar3 + 0x1f);
    bVar1 = *(byte *)(*(ushort *)(unaff_r5 + 0xba) + 0x14);
    unaff_r7 = -0x1ed000e2;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1c5ace;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar1;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(char **)((int)register0x00000054 + -0x18) = pcVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r5 = unaff_r5 + 0x7c;
  }
  *(char **)((int)register0x00000054 + 0x1a0) = pcVar3;
  *(undefined4 *)((int)register0x00000054 + -4) = 0x1c46da;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
  *(undefined4 **)((int)register0x00000054 + -0x10) = (undefined4 *)((int)register0x00000054 + 0xf0)
  ;
  *(int *)((int)register0x00000054 + -0x14) = in_r3;
  *(char **)((int)register0x00000054 + -0x18) = pcVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
