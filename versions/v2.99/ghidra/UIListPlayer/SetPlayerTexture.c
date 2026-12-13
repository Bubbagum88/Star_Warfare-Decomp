// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__SetPlayerTexture (UIListPlayer_o* __this, int32_t listID, UnitUI_o* ui, RoomPlayer_o* player, const MethodInfo* method);
// RVA 0x40a10c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetPlayerTexture
               (UIListPlayer *__this,int listID,UnitUI *ui,RoomPlayer *player,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  UnitUI *pUVar5;
  undefined4 *puVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar9;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000008;
  undefined1 uStack000001bc;
  
  puVar8 = (undefined4 *)0xe1a01000;
  puVar6 = (undefined4 *)(unaff_r5 << 4);
  coprocessor_store(8,in_cr3,&uStack000001bc);
  pUVar5 = (UnitUI *)0x0;
  puVar9 = (undefined4 *)&uStack00000008;
  while( true ) {
    *(char *)((int)&ui->klass + 1) = (char)pUVar5;
    uRam00000000 = in_r12;
    puVar9[-1] = unaff_r5;
    puVar9[-2] = puVar6;
    puVar9 = puVar9 + -3;
    *puVar9 = 0;
    uVar3 = uRam00000004;
    if (puVar6 != (undefined4 *)0x0) break;
    puVar6 = unaff_lr + (int)puVar8 * 4;
    *(undefined2 *)((int)puVar8 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(puVar6,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar7;
      puVar6 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar8 + 0xd) = uVar3;
    *(undefined2 *)(unaff_r5 + 0x3e) = uVar2;
    pUVar5 = (UnitUI *)*unaff_lr;
    puVar8 = (undefined4 *)unaff_lr[2];
    *puVar8 = 0;
    ui = pUVar5;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
