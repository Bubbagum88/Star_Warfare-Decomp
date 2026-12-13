// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__Create (UIListPlayer_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x409e98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Create(UIListPlayer *__this,UnitUI *ui,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar8;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000010;
  undefined1 uStack000001c4;
  
  *(undefined4 *)(unaff_r6 + 4) = in_r3;
  if (unaff_r4 == (int *)0x0) {
    *(char *)((int)ui * 8 + 0x21) = (char)ui;
    return;
  }
  puVar7 = *(undefined4 **)(unaff_r5 + 0x24);
  coprocessor_store(8,in_cr3,&uStack000001c4);
  iVar5 = 0;
  puVar8 = (undefined4 *)&uStack00000010;
  iVar4 = (int)unaff_lr + in_r12;
  while( true ) {
    *(char *)(iVar4 + 1) = (char)iVar5;
    uRam00000000 = in_r12;
    puVar8[-1] = unaff_r5;
    puVar8[-2] = unaff_r4;
    puVar8 = puVar8 + -3;
    *puVar8 = 0;
    uVar3 = uRam00000004;
    if (unaff_r4 != (int *)0x0) break;
    unaff_r4 = unaff_lr + (int)puVar7 * 4;
    *(undefined2 *)((int)puVar7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar6;
      unaff_r4 = (int *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(puVar7 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    iVar5 = *unaff_lr;
    puVar7 = (undefined4 *)unaff_lr[2];
    *puVar7 = 0;
    iVar4 = iVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
