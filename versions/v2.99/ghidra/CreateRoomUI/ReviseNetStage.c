// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ReviseNetStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x26e170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ReviseNetStage(CreateRoomUI *__this,void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (cRam00e7274a == '\0') {
    func_0x00b9583c(0xabe);
    cRam00e7274a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetNetStage(pUVar3,(void *)0x0);
  uVar4 = (uint)bVar1;
  if (__this->gameMode == 1) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)uVar4 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100)) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = 0;
  }
  else if (__this->gameMode == 2) {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    iVar5 = *(int *)(_DAT_00e6504c + 0x50);
    if ((int)uVar4 < *(int *)(iVar5 + 0x60)) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar5 = *(int *)(_DAT_00e6504c + 0x50);
      }
      if (*(int *)(iVar5 + 100) <= (int)uVar4) {
        return;
      }
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = (byte)*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e6504c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60) +
        *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100) <= (int)uVar4) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
    uVar7 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    if (pUVar3 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = (char)uVar6 + (char)uVar7;
  }
  pUVar3->netStageIdx = bVar1;
  return;
}
