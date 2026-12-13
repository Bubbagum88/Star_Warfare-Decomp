// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__ResetUIWeapon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24df94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ResetUIWeapon(BattleHUD *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 *in_r3;
  int unaff_r4;
  int iVar2;
  uint unaff_r6;
  int iVar3;
  int iVar4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x25df9a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 **)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    iVar4 = -0x14e32ddc;
    while( true ) {
      iVar1 = unaff_r6 * 8;
      in_r2 = *in_r3;
      iVar2 = in_r3[1];
      if ((unaff_r6 & 0x4000000) != 0) break;
      *(int *)(unaff_r6 * 0x10) = iVar1;
      iVar3 = iVar4 + 0x30;
      *(int *)(iVar3 * 4 + 4) = iVar1;
      *(int *)(iVar2 + 4) = iVar2;
      *(short *)(in_r3 + 0xc) = (short)iVar2;
      *(int *)(iVar1 + 4) = iVar1;
      unaff_r6 = iVar3 * 4;
      *(undefined4 *)(iVar4 + -4) = 0x25e8da;
      *(int *)(iVar4 + -8) = iVar4;
      *(undefined4 *)(iVar4 + -0xc) = in_r12;
      *(undefined4 *)(iVar4 + -0x10) = 0xe3a05001;
      register0x00000054 = (BADSPACEBASE *)(iVar4 + -0x10);
      iVar4 = iVar3;
    }
    unaff_r4 = iVar4 << 2;
    *(int *)((int)register0x00000054 + 0x80) = iVar4;
    *(int *)(unaff_r6 * 0x40 + 0x74) = unaff_r4;
    *(int *)(iVar1 + 0x74) = iVar1;
    unaff_r6 = iVar4 << 2;
  } while( true );
}
