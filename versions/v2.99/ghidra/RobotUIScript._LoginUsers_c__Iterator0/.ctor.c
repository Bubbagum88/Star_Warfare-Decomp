// RobotUIScript.<LoginUsers>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__LoginUsers_c__Iterator0___ctor (RobotUIScript__LoginUsers_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x1b4c6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript.<LoginUsers>c__Iterator0::_ctor(void *__this,void *method)

{
  byte bVar1;
  undefined2 *puVar2;
  int in_r2;
  int in_r3;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_r12;
  undefined4 in_cr0;
  
  while( true ) {
    puVar2 = (undefined2 *)(uint)*(byte *)(*(char *)(((int)__this >> 0x20) + in_r2) + 0x1f);
    bVar1 = *(byte *)(*(ushort *)(unaff_r5 + 0x3e) + 0x14);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1c5ace;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar1;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    *puVar2 = 0xc780;
    *(undefined2 **)((int)register0x00000054 + -0x18) = puVar2;
    *(undefined2 **)((int)register0x00000054 + -0x18) = puVar2;
    in_r2 = (int)method << 3;
    if (in_r2 < 0 == SCARRY4(unaff_r4,unaff_r4)) break;
    __this = (void *)(uint)uRam2fff1e1a;
    unaff_r5 = unaff_r5 + 0x7c;
    coprocessor_load(0,in_cr0,__this);
    *(void **)((int)__this * 8 + (int)method) = __this;
    piVar3 = (int *)(in_r3 + 2);
    *(int **)((int)register0x00000054 + 0x388) = piVar3;
    *(int **)((int)register0x00000054 + 0x348) = piVar3;
    *piVar3 = in_r3;
    *(int *)(in_r3 + 6) = (int)__this << 3;
    unaff_r4 = in_r3 + 10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  *(int *)((int)register0x00000054 + 0x188) = in_r2;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x1c46da;
  *(undefined1 **)((int)register0x00000054 + -0x20) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_r12;
  *(undefined1 **)((int)register0x00000054 + -0x28) = (undefined1 *)((int)register0x00000054 + 0xd8)
  ;
  *(int *)((int)register0x00000054 + -0x2c) = in_r3;
  *(int *)((int)register0x00000054 + -0x30) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
