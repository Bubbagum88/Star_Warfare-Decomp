// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__OnGUI (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1ca828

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

void CreateRoomUI::OnGUI(CreateRoomUI *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Lobby *__this_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  undefined1 **ppuStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [20];
  
  if (cRam0141e304 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar2;
    uVar2 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar2;
    cRam0141e304 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    uVar2 = 0x1ce94b;
    uVar6 = func_0x00e899f0();
  }
  else {
    Lobby::GetUserName(__this_00,(void *)0x0);
    uVar6 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,__this->stateMgr);
    uVar2 = 0x1ce8cf;
  }
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  ppuStack_b4 = &puStack_3c;
  puStack_ac = auStack_e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b090;
  puStack_b0 = &UNK_001cea33;
  puStack_3c = auStack_34 + 0x2c;
  uStack_38 = uVar2;
  __Unwind_SjLj_Register(auStack_d4);
  if ((int *)uVar6 != (int *)0x0) {
    iVar3 = *(int *)uVar6;
    if (((uint)*(byte *)(iVar3 + 0xa8) < (uint)*(byte *)(iVar5 + 0xa8)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) != iVar5)) {
      uStack_d0 = 0xffffffff;
      func_0x00e89e94(&iStack_dc,*(undefined4 *)(iVar3 + 0x18),iVar5);
      uStack_d0 = 1;
      func_0x00e89b0c(iStack_dc);
      uStack_d0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar4 = (int *)(iStack_dc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_d4);
  return;
}
