// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BattleHUD__InGameFinishState (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24e8d4

/* WARNING: Instruction at (ram,0x0025edfc) overlaps instruction at (ram,0x0025edfa)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleHUD::InGameFinishState(BattleHUD *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int iVar3;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar4;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x25e8da;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xe3a05001;
    puVar4 = (undefined1 *)((int)register0x00000054 + -0x10);
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
    while( true ) {
      iVar1 = unaff_r6 * 8;
      uVar2 = *in_r3;
      iVar3 = in_r3[1];
      if ((unaff_r6 & 0x4000000) == 0) break;
      iVar3 = (int)register0x00000054 << 2;
      *(BADSPACEBASE **)(puVar4 + 0x80) = register0x00000054;
      *(int *)(unaff_r6 * 0x40 + 0x74) = iVar3;
      *(int *)(iVar1 + 0x74) = iVar1;
      unaff_r6 = (int)register0x00000054 << 2;
      register0x00000054 = (BADSPACEBASE *)0xeb1cd224;
      *(undefined4 *)(puVar4 + -4) = 0x25df9a;
      *(undefined1 **)(puVar4 + -8) = puVar4;
      *(undefined4 *)(puVar4 + -0xc) = in_r12;
      *(int *)(puVar4 + -0x10) = iVar3;
      *(undefined4 **)(puVar4 + -0x14) = in_r3;
      *(undefined4 *)(puVar4 + -0x18) = uVar2;
      puVar4 = puVar4 + -0x18;
    }
    *(int *)(unaff_r6 * 0x10) = iVar1;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + 0x30);
    *(int *)((int)unaff_r7 * 4 + 4) = iVar1;
    *(int *)(iVar3 + 4) = iVar3;
    *(short *)(in_r3 + 0xc) = (short)iVar3;
    *(int *)(iVar1 + 4) = iVar1;
    unaff_r6 = (int)unaff_r7 * 4;
  } while( true );
}
