// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t CreateRoomUI__GetMaxPlayers (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1ca79c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::GetMaxPlayers(CreateRoomUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  GameApp *__this_00;
  GameMode *__this_01;
  undefined4 uVar4;
  Lobby *__this_02;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int ***pppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  int **ppiStack_4c;
  undefined4 uStack_48;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e300 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e300 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsCoopMode(__this_01,__this->gameMode,(void *)0x0);
    if (!bVar1) {
      return 8;
    }
    if (__this->playerNumCmb != (UIComboBox *)0x0) {
      bVar2 = UIComboBox::GetSelectIndex(__this->playerNumCmb,(void *)0x0);
      return bVar2 + 1;
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_14 = 0x1ce827;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e304 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    cRam0141e304 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
    uVar4 = 0x1ce94b;
    uVar7 = func_0x00e899f0();
  }
  else {
    Lobby::GetUserName(__this_02,(void *)0x0);
    uVar7 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(iVar3 + 0x3c));
    uVar4 = 0x1ce8cf;
  }
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  pppiStack_c4 = &ppiStack_4c;
  puStack_bc = auStack_f0;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_0125b090;
  puStack_c0 = &UNK_001cea33;
  ppiStack_4c = &piStack_18;
  uStack_48 = uVar4;
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar6 != (int *)0x0) {
    iVar5 = *piVar6;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_001ce9f0;
    uStack_e0 = 0xffffffff;
    func_0x00e89e94(&iStack_ec,*(undefined4 *)(iVar5 + 0x18),iVar3);
    uStack_e0 = 1;
    func_0x00e89b0c(iStack_ec);
    uStack_e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ec + -0xc),auStack_e8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister(auStack_e4);
  return (byte)piVar6;
}
