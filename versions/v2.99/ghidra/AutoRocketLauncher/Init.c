// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__Init (AutoRocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3ff124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Init(AutoRocketLauncher *__this,Player *player,void *method)

{
  short sVar1;
  UIControlVisible *__this_00;
  int in_r3;
  uint unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined8 in_d18;
  undefined8 in_d24;
  uint in_stack_0000000c;
  int in_stack_00000010;
  int iStack00000090;
  undefined1 *puStack00000098;
  undefined4 uStack0000009c;
  undefined1 uStack000000a0;
  int aiStack_20 [2];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  *unaff_r6 = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    sVar1 = *(short *)((int)method + (unaff_r4 - 0xd4) * 4);
    __this_00 = (UIControlVisible *)(int)sVar1;
    iStack00000090 = (unaff_r4 - 0xd4) * 4;
    uStack_14 = 0x40f09a;
    *(short *)&__this_00->klass = sVar1;
    uRame5900008 = CONCAT44(unaff_s17,unaff_s16);
    puStack00000098 = &uStack000000a0;
    coprocessor_load(8,in_cr8,aiStack_20);
    uStack0000009c = 0x40fd22;
    aiStack_20[0] = iStack00000090;
    UIControlVisible::GetSpritesRect(__this_00,(uint)__this_00 & (int)__this_00 << 2,(void *)0x0);
    return;
  }
  VectorAdd(in_d24,in_d18,4,0);
  software_hlt(6);
  iRam00000004 = in_r3;
  uRam00000008 = unaff_r4;
  iRam0000000c = unaff_r5 + -4;
  iRam00000010 = unaff_r4 << 2;
  pPRamc341601a = player;
  *(int *)((unaff_lr + in_r3) * 2) = unaff_lr + in_r3;
  if (((in_stack_0000000c & 0x40000000) == 0 || (in_stack_0000000c & 0x3fffffff) == 0) ||
     ((in_stack_0000000c & 0x40000000) != 0 && (in_stack_0000000c & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000010,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
