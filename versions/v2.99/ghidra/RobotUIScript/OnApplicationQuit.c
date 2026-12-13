// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__OnApplicationQuit (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b5ac8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnApplicationQuit(RobotUIScript *__this,void *method)

{
  uint uVar1;
  char *in_r2;
  int in_r3;
  int *piVar2;
  uint unaff_r4;
  int unaff_r5;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1c5ace;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(char **)((int)register0x00000054 + -0x18) = in_r2;
    *(undefined2 *)&__this->klass = 0xc780;
    *(RobotUIScript **)((int)register0x00000054 + -0x18) = __this;
    *(RobotUIScript **)((int)register0x00000054 + -0x18) = __this;
    in_r2 = (char *)((int)method * 8);
    if ((int)in_r2 < 0 == (bool)in_OV) break;
    uVar1 = (uint)uRam2fff1e1a;
    coprocessor_load(0,in_cr0,uVar1);
    *(uint *)(uVar1 * 8 + (int)method) = uVar1;
    piVar2 = (int *)(in_r3 + 2);
    *(int **)((int)register0x00000054 + 0x388) = piVar2;
    *(int **)((int)register0x00000054 + 0x348) = piVar2;
    *piVar2 = in_r3;
    *(uint *)(in_r3 + 6) = uVar1 << 3;
    in_OV = SCARRY4(in_r3 + 10,in_r3 + 10);
    __this = (RobotUIScript *)(uint)*(byte *)(*in_r2 + 0x1f);
    unaff_r4 = (uint)*(byte *)(*(ushort *)(unaff_r5 + 0xba) + 0x14);
    unaff_r5 = unaff_r5 + 0x7c;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  *(char **)((int)register0x00000054 + 0x188) = in_r2;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x1c46da;
  *(undefined1 **)((int)register0x00000054 + -0x20) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_r12;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + 0xd8)
  ;
  *(int *)((int)register0x00000054 + -0x2c) = in_r3;
  *(char **)((int)register0x00000054 + -0x30) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
