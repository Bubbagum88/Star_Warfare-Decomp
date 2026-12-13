// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SendInput (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20e76c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendInput(LocalPlayer *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  InputController *pIVar3;
  int iVar4;
  SnowGun *__this_00;
  undefined4 uVar5;
  SendPlayerInputRequest *__this_01;
  GameApp *__this_02;
  NetworkManager *__this_03;
  void *pvVar6;
  Weapon *pWVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  InputInfo *pIVar11;
  InputInfo *pIVar12;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e725a7 == '\0') {
    func_0x00b9583c(0x19bf);
    cRam00e725a7 = '\x01';
  }
  pIVar3 = Player::get_inputController((Player *)__this,(void *)0x0);
  if (pIVar3 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar12 = pIVar3->inputInfo;
  pIVar3 = Player::get_inputController((Player *)__this,(void *)0x0);
  if (pIVar3 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar11 = pIVar3->previousInputInfo;
  if (pIVar12 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = __this->weapon;
  bVar2 = pIVar12->fire;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Weapon::CheckBullets(pWVar7,(void *)0x0);
  pWVar7 = __this->weapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = bVar2 != false && bVar1;
  iVar4 = (**(code **)((int)pWVar7->klass + 0xe4))
                    (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  if (iVar4 == 8) {
    pWVar7 = __this->weapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = Weapon::get_GunID(pWVar7,(void *)0x0);
    __this_00 = (SnowGun *)__this->weapon;
    if (iVar4 == 0x26) {
      if (__this_00 != (SnowGun *)0x0) {
        pvVar6 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e6566c + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e6566c + 0xac) * 4 + -4)
            != _DAT_00e6566c)) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar6 + 0x18));
          uVar5 = func_0x00bc0478(uStack_28);
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_28);
        }
        else {
          bVar2 = SnowGun::get_IsOverHeat(__this_00,(void *)0x0);
          bVar1 = bVar1 && !bVar2;
        }
      }
    }
    else if (__this_00 != (SnowGun *)0x0) {
      pvVar6 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e65330 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e65330 + 0xac) * 4 + -4) !=
          _DAT_00e65330)) {
        func_0x00bec858(&uStack_24,*(undefined4 *)((int)pvVar6 + 0x18));
        uVar5 = func_0x00bc0478(uStack_24);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_24);
      }
      else {
        bVar1 = bVar1 && __this_00->overHeat == false;
      }
    }
  }
  if (pIVar12 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = true;
  if (((pIVar12->moveDirection).x == 0.0) && (bVar2 = false, (pIVar12->moveDirection).z != 0.0)) {
    bVar2 = true;
  }
  if (pIVar11 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  if ((pIVar11->moveDirection).x == 0.0) {
    if (bVar2 != ((pIVar11->moveDirection).z != 0.0)) goto LAB_0021e9fc;
  }
  else if (bVar2 == false) goto LAB_0021e9fc;
  if (bVar1 == (pIVar11->fire != false)) {
    return;
  }
LAB_0021e9fc:
  if (pIVar12 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = true;
  if (((pIVar12->moveDirection).x == 0.0) && (bVar2 = false, (pIVar12->moveDirection).z != 0.0)) {
    bVar2 = true;
  }
  __this_01 = (SendPlayerInputRequest *)func_0x00bcd2dc(_DAT_00e65670);
  SendPlayerInputRequest::_ctor(__this_01,bVar1,bVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetNetworkManager(__this_02,(void *)0x0);
  if (__this_03 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_03,__this_01,(void *)0x0);
  if (pIVar12 == (InputInfo *)0x0) {
    func_0x00bbf674();
  }
  fVar10 = (pIVar12->moveDirection).x;
  fVar9 = (pIVar12->moveDirection).y;
  fVar8 = (pIVar12->moveDirection).z;
  if (pIVar11 == (InputInfo *)0x0) {
    func_0x00bbf674();
    fRam0000000c = fVar10;
    fRam00000010 = fVar9;
    fRam00000014 = fVar8;
    func_0x00bbf674();
  }
  else {
    (pIVar11->moveDirection).x = fVar10;
    (pIVar11->moveDirection).y = fVar9;
    (pIVar11->moveDirection).z = fVar8;
  }
  pIVar11->fire = bVar1;
  return;
}
