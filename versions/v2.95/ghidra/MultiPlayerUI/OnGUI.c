// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__OnGUI (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1f187c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001f5a10: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x001f5a14) */
/* WARNING: Removing unreachable block (ram,0x001f5a1e) */
/* WARNING: Removing unreachable block (ram,0x001f5a42) */
/* WARNING: Removing unreachable block (ram,0x001f5a48) */
/* WARNING: Removing unreachable block (ram,0x001f5b26) */
/* WARNING: Removing unreachable block (ram,0x001f5b2c) */
/* WARNING: Removing unreachable block (ram,0x001f5b2e) */
/* WARNING: Removing unreachable block (ram,0x001f5b30) */
/* WARNING: Removing unreachable block (ram,0x001f5b32) */
/* WARNING: Removing unreachable block (ram,0x001f5b34) */
/* WARNING: Removing unreachable block (ram,0x001f5b38) */
/* WARNING: Removing unreachable block (ram,0x001f5b58) */
/* WARNING: Removing unreachable block (ram,0x001f5b5e) */
/* WARNING: Removing unreachable block (ram,0x001f5b62) */
/* WARNING: Removing unreachable block (ram,0x001f5b74) */
/* WARNING: Removing unreachable block (ram,0x001f5b86) */
/* WARNING: Removing unreachable block (ram,0x001f5ba4) */
/* WARNING: Removing unreachable block (ram,0x001f5bd2) */
/* WARNING: Removing unreachable block (ram,0x001f5bd6) */
/* WARNING: Removing unreachable block (ram,0x001f5bde) */
/* WARNING: Removing unreachable block (ram,0x001f5c0c) */
/* WARNING: Removing unreachable block (ram,0x001f5c10) */
/* WARNING: Removing unreachable block (ram,0x001f5c16) */
/* WARNING: Removing unreachable block (ram,0x001f5c32) */
/* WARNING: Removing unreachable block (ram,0x001f5c38) */
/* WARNING: Removing unreachable block (ram,0x001f5c3c) */
/* WARNING: Removing unreachable block (ram,0x001f5a5c) */
/* WARNING: Removing unreachable block (ram,0x001f5a64) */
/* WARNING: Removing unreachable block (ram,0x001f5a66) */
/* WARNING: Removing unreachable block (ram,0x001f5a68) */
/* WARNING: Removing unreachable block (ram,0x001f5a6a) */
/* WARNING: Removing unreachable block (ram,0x001f5a84) */
/* WARNING: Removing unreachable block (ram,0x001f5a94) */
/* WARNING: Removing unreachable block (ram,0x001f5a9a) */
/* WARNING: Removing unreachable block (ram,0x001f5a9e) */
/* WARNING: Removing unreachable block (ram,0x001f5aa4) */
/* WARNING: Removing unreachable block (ram,0x001f5ab6) */
/* WARNING: Removing unreachable block (ram,0x001f5abc) */
/* WARNING: Removing unreachable block (ram,0x001f5abe) */
/* WARNING: Removing unreachable block (ram,0x001f5ac0) */
/* WARNING: Removing unreachable block (ram,0x001f5ac2) */
/* WARNING: Removing unreachable block (ram,0x001f5ac6) */
/* WARNING: Removing unreachable block (ram,0x001f5aea) */
/* WARNING: Removing unreachable block (ram,0x001f5aee) */
/* WARNING: Removing unreachable block (ram,0x001f5b06) */
/* WARNING: Removing unreachable block (ram,0x001f5b18) */
/* WARNING: Removing unreachable block (ram,0x001f5b24) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::OnGUI(MultiPlayerUI *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  NavigationMenuUI *__this_01;
  CreateRoomUI *pCVar6;
  int *piVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  int iVar8;
  undefined8 *puVar9;
  CreateRoomUI *pCVar10;
  System_String *unaff_r5;
  undefined4 unaff_r6;
  MultiPlayerUI *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [20];
  
  pCVar10 = (CreateRoomUI *)&cRam0141e468;
  if (cRam0141e468 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    unaff_r5 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b0);
    *(undefined4 *)PTR_DAT_0127eebc = uVar4;
    uVar4 = func_0x00e8f1d0(0x4dd);
    cRam0141e468 = '\x01';
    *(undefined4 *)PTR_DAT_0127f150 = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pCVar10 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pCVar10 != (CreateRoomUI *)0x0) {
    method_00 = extraout_r1;
    if ((uint)pCVar10->m_Id < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    iVar8._0_1_ = pCVar10->m_Visible;
    iVar8._1_1_ = pCVar10->m_Enable;
    iVar8._2_1_ = pCVar10->m_Clip;
    iVar8._3_1_ = pCVar10->field_0x23;
    if (iVar8 == 0) {
      return;
    }
    if (__this->bHideGUI != false) {
      return;
    }
    __this_01 = __this->navigationMenu;
    if (__this_01 != (NavigationMenuUI *)0x0) {
      if ((void *)(uint)__this_01->m_state == (void *)0x1) {
        return;
      }
      bVar1 = NavigationMenuUI::IsWorkingIAP(__this_01,(void *)(uint)__this_01->m_state);
      method_00 = extraout_r1_01;
      if (bVar1) {
        return;
      }
    }
    if ((__this->netLoadingUI != (NetLoadingUI *)0x0) &&
       (bVar1 = NetLoadingUI::IsVisiableMessage(__this->netLoadingUI,method_00), bVar1)) {
      return;
    }
    if (__this->createRoom == (CreateRoomUI *)0x0) goto LAB_001f59a2;
    bVar1 = UIControl::get_Visible((UIControl *)__this->createRoom,(void *)0x0);
    if (!bVar1) goto LAB_001f59a2;
    pCVar6 = __this->createRoom;
    if (pCVar6 != (CreateRoomUI *)0x0) {
      puVar11 = auStack_34;
      unaff_r5 = (System_String *)&cRam0141e304;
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
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      pCVar10 = pCVar6;
      __this = unaff_r8;
      if (__this_00 == (Lobby *)0x0) {
        uVar4 = 0x1ce94b;
        uVar12 = func_0x00e899f0();
      }
      else {
        unaff_r5 = Lobby::GetUserName(__this_00,(void *)0x0);
        uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,pCVar6->stateMgr);
        uVar4 = 0x1ce8cf;
        puVar11 = auStack_34;
      }
      goto SUB_001ce94c;
    }
  }
  do {
    func_0x00e899f0();
LAB_001f59a2:
    puVar11 = auStack_54;
    if ((__this->inputPassword != (PasswordUI *)0x0) &&
       (bVar1 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0), bVar1)) {
      return;
    }
    if ((__this->roomSearch != (RoomSearchUI *)0x0) &&
       (bVar1 = UIControl::get_Visible((UIControl *)__this->roomSearch,(void *)0x0), bVar1)) {
      return;
    }
    if ((__this->msgUI != (MessageBoxUI *)0x0) &&
       (bVar1 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0), bVar1)) {
      return;
    }
    if (__this->listRoom == (UIListRoom *)0x0) {
      return;
    }
    bVar1 = UIControl::get_Visible((UIControl *)__this->listRoom,(void *)0x0);
    if (!bVar1) {
      return;
    }
  } while (__this->listRoom == (UIListRoom *)0x0);
  if (__this->listRoom->m_roomLst == (void *)0x0) {
    return;
  }
  uVar12 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,__this->stateMgr);
  uVar4 = 0x1f5a15;
SUB_001ce94c:
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined4 *)(puVar11 + -4) = uVar4;
  *(undefined1 **)(puVar11 + -8) = auStack_34 + 0x2c;
  *(undefined4 *)(puVar11 + -0xc) = unaff_r6;
  *(System_String **)(puVar11 + -0x10) = unaff_r5;
  *(CreateRoomUI **)(puVar11 + -0x14) = pCVar10;
  *(undefined4 *)(puVar11 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar11 + -0x1c) = unaff_r10;
  *(MultiPlayerUI **)(puVar11 + -0x20) = __this;
  puVar9 = (undefined8 *)((uint)(puVar11 + -0x60) & 0xfffffff0);
  *puVar9 = unaff_d8;
  puVar9[1] = unaff_d9;
  puVar9[2] = unaff_d10;
  puVar9[3] = unaff_d11;
  puVar9[4] = unaff_d12;
  puVar9[5] = unaff_d13;
  puVar9[6] = unaff_d14;
  puVar9[7] = unaff_d15;
  *(undefined **)((int)puVar9 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar9 + -3) = &UNK_0125b090;
  *(undefined1 **)((int)puVar9 - 0x14) = puVar11 + -8;
  *(undefined8 **)((int)puVar9 - 0xc) = puVar9 + -8;
  *(undefined **)(puVar9 + -2) = &UNK_001cea33;
  __Unwind_SjLj_Register((int)puVar9 - 0x34);
  if ((int *)uVar12 != (int *)0x0) {
    iVar2 = *(int *)uVar12;
    if (((uint)*(byte *)(iVar2 + 0xa8) < (uint)*(byte *)(iVar8 + 0xa8)) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(iVar8 + 0xa8) * 4 + -4) != iVar8)) {
      uVar4 = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(puVar9 + -6) = 0xffffffff;
      func_0x00e89e94((int)puVar9 - 0x3c,uVar4,iVar8);
      uVar4 = *(undefined4 *)((int)puVar9 - 0x3c);
      *(undefined4 *)(puVar9 + -6) = 1;
      func_0x00e89b0c(uVar4);
      *(undefined4 *)(puVar9 + -6) = 2;
      func_0x00e89944();
      puVar3 = (undefined *)(*(int *)((int)puVar9 - 0x3c) + -0xc);
      if (puVar3 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar7 = (int *)(*(int *)((int)puVar9 - 0x3c) + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar8 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE(puVar3,puVar9 + -7);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister((int)puVar9 - 0x34);
  return;
}
