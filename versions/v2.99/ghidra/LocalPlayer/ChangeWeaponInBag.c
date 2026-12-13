// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__ChangeWeaponInBag (LocalPlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x20d904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ChangeWeaponInBag(LocalPlayer *__this,int bagIndex,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  Weapon *w;
  GameApp *pGVar4;
  GameMode *__this_00;
  PlayerChangeWeaponRequest *__this_01;
  NetworkManager *pNVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  System_String *message;
  int *piVar9;
  UserState *__this_02;
  SendPacketCache *__this_03;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  double dVar13;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e725a1 == '\0') {
    func_0x00b9583c(0x19b5);
    cRam00e725a1 = '\x01';
  }
  __this_02 = __this->userState;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  w = UserState::GetWeaponInBag(__this_02,bagIndex,(void *)0x0);
  if (w == __this->weapon) {
    return;
  }
  if (w != (Weapon *)0x0) {
    Player::ChangeWeapon((Player *)__this,w,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    return;
  }
  __this_01 = (PlayerChangeWeaponRequest *)func_0x00bcd2dc(_DAT_00e65640);
  PlayerChangeWeaponRequest::_ctor(__this_01,(byte)bagIndex,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (pNVar5 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = pNVar5->sendPacketCache;
  if (__this_03 == (SendPacketCache *)0x0) {
    func_0x00bbf674(pNVar5,__this_01,0);
  }
  SendPacketCache::AddPacket(__this_03,__this_01,(void *)0x0);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  pNVar5->packetNum = pNVar5->packetNum + 1;
  iVar10 = pNVar5->byteNum;
  if (__this_01 == (PlayerChangeWeaponRequest *)0x0) {
    func_0x00bbf674();
    __this_01 = (PlayerChangeWeaponRequest *)0x0;
  }
  else {
    pvVar6 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar6 + 0x18));
      uVar7 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar7,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    pvVar6 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar6 + 0x18));
      uVar7 = func_0x00bc0478(uStack_34);
      __this_01 = (PlayerChangeWeaponRequest *)0x0;
      func_0x00bbf534(uVar7,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  iVar8 = (**(code **)((int)__this_01->klass + 0xd4))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar8 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  pNVar5->byteNum = iVar10 + (uint)*(byte *)(iVar8 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  piVar9 = &(pNVar5->lastTime).kind;
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = (int)(pNVar5->lastTime).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)&(pNVar5->lastTime).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar9);
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  dVar13 = (double)func_0x00946ae8(&uStack_40,0);
  fVar12 = (float)dVar13;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < 1.0) << 0x1f | (uint)(fVar12 == 1.0) << 0x1e;
  uVar11 = uVar1 | (uint)NAN(fVar12) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar10 = pNVar5->packetNum;
    dVar13 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(uVar11 >> 0x16) & 3);
    pGVar4->AverageSendPacket = fVar12 / (float)dVar13;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar10 = pNVar5->byteNum;
    dVar13 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(uVar11 >> 0x16) & 3);
    pGVar4->AverageSendByte = fVar12 / (float)dVar13;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar4->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      SStack_50.ticks._ticks._0_4_ = pGVar4->AverageSendPacket;
      pvVar6 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    pNVar5->packetNum = 0;
    pNVar5->byteNum = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    *(float *)&(pNVar5->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
    *(undefined4 *)((int)&(pNVar5->lastTime).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
    *piVar9 = SStack_50.kind;
    *(undefined4 *)&pNVar5->field_0x34 = uStack_44;
  }
  return;
}
