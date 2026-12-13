// MantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisStartFlyState__OnHit (MantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x297e78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisStartFlyState::OnHit(MantisStartFlyState *__this,Enemy *enemy,void *method)

{
  int in_r3;
  undefined4 *unaff_r4;
  int unaff_r6;
  uint unaff_r7;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined2 auStack_7ffffffe [1073741815];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if ((unaff_r7 & 0x40000000) == 0) {
    _UNK_002aa6c4 = (undefined *)0xe28a0010;
    _UNK_002aa6c8 = (void *)0xe88000b0;
    iRam002b96a7 = 0xa01001e5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x002aa6c4) is written */
                    /* WARNING: Read-only address (ram,0x002aa6c8) is written */
  _UNK_002aa6c4 = &UNK_002aa6c4;
  *(short *)((int)register0x00000054 + unaff_r7 * 4 + 0x2e0) = (short)unaff_r4;
  _UNK_002aa6c8 = method;
  *unaff_r4 = method;
  unaff_r4[1] = unaff_r6;
  *(undefined4 **)(in_r3 + unaff_r7) = unaff_r4 + 2;
  coprocessor_loadlong(0,in_cr0,unaff_r7 * 4);
  *(undefined4 **)(unaff_r7 * 4 + -0x2dc + unaff_r6) = unaff_r4 + 2;
  iRam002b96a7 = unaff_r7 << 2;
                    /* WARNING: Read-only address (ram,0x002b96a7) is written */
  *(int *)(unaff_r7 * 4) = in_r3 << 0x19;
  *(short *)(in_r3 * 2) = (short)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
