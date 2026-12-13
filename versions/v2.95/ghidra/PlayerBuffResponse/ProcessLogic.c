// PlayerBuffResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerBuffResponse__ProcessLogic (PlayerBuffResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffResponse::ProcessLogic(PlayerBuffResponse *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e104 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e104 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (pRVar2 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->m_PlayerID,(void *)0x0),
     pRVar2 != (RemotePlayer *)0x0)) {
    switch(__this->m_buff) {
    case 0:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 0;
      pcVar4 = (code *)*puStack_14;
      break;
    case 1:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 1;
      pcVar4 = (code *)*puStack_14;
      break;
    case 2:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 2;
      pcVar4 = (code *)*puStack_14;
      break;
    case 3:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 3;
      pcVar4 = (code *)*puStack_14;
      break;
    case 4:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 4;
      pcVar4 = (code *)*puStack_14;
      break;
    case 5:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 5;
      pcVar4 = (code *)*puStack_14;
      break;
    case 6:
    case 9:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 6;
      pcVar4 = (code *)*puStack_14;
      break;
    default:
      goto LAB_001b9c46;
    case 8:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 8;
      pcVar4 = (code *)*puStack_14;
    }
    (*pcVar4)(uStack_18,1,uVar3);
  }
LAB_001b9c46:
  return;
}
