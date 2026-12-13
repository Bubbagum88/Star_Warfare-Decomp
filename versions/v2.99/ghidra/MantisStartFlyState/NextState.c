// MantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisStartFlyState__NextState (MantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2976e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisStartFlyState::NextState
               (MantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method
               )

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  char in_CY;
  undefined4 *puVar1;
  undefined4 in_cr0;
  
  uRam0000000e = 0xe;
  if (in_CY == '\0') {
    _UNK_002aa6c4 = (undefined *)0xe28a0010;
    _UNK_002aa6c8 = (Player *)0xe88000b0;
    uRam002b96a7 = 0xa01001e5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x002aa6c4) is written */
                    /* WARNING: Read-only address (ram,0x002aa6c8) is written */
  _UNK_002aa6c4 = &UNK_002aa6c4;
  _UNK_002aa6c8 = player;
  *(short *)(unaff_r5 + -0x1e5f7000) = (short)unaff_r4;
  *unaff_r4 = player;
  unaff_r4[1] = unaff_r6;
  puVar1 = unaff_r4 + 2;
  *(undefined4 **)((int)method + -0x1e5f7000) = puVar1;
  coprocessor_loadlong(0,in_cr0,0x86824000);
  *(undefined4 **)(unaff_r6 + -0x797dc2dc) = puVar1;
  *unaff_r5 = player;
  unaff_r5[1] = method;
  unaff_r5[2] = puVar1;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = 0xe1a09000;
                    /* WARNING: Read-only address (ram,0x002b96a7) is written */
  uRam002b96a7 = 0x86824000;
  iRam86824000 = (int)method << 0x19;
  *(short *)((int)method * 2) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
