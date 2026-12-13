// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__RecoveHP (LocalPlayer_o* __this, float recoveryRate, const MethodInfo* method);
// RVA 0x1ec9c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::RecoveHP(LocalPlayer *__this,float recoveryRate,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  int iVar4;
  int iVar5;
  GameApp *pGVar6;
  GameMode *__this_00;
  PlayerHpRecoveryRequest *__this_01;
  void *pvVar7;
  undefined4 uVar8;
  System_String *message;
  int *piVar9;
  NetworkManager *pNVar10;
  SendPacketCache *__this_02;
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
  undefined4 auStack_34 [3];
  
  if (cRam00e725a5 == '\0') {
    func_0x00b9583c(recoveryRate,0x19be);
    cRam00e725a5 = '\x01';
  }
  iVar4 = Player::get_Hp((Player *)__this,(void *)0x0);
  Player::set_Hp((Player *)__this,iVar4 + (int)(float)method,(void *)0x0);
  iVar4 = Player::get_Hp((Player *)__this,(void *)0x0);
  iVar5 = Player::get_MaxHp((Player *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = UnityEngine.Mathf::Clamp((void *)0x0,iVar4,0,iVar5,(void *)0x0);
  Player::set_Hp((Player *)__this,iVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar3) {
    __this_01 = (PlayerHpRecoveryRequest *)func_0x00bcd2dc(_DAT_00e65644);
    PlayerHpRecoveryRequest::_ctor(__this_01,0,(short)(int)(float)method,(void *)0x0);
    pNVar10 = __this->networkMgr;
    if (pNVar10 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = pNVar10->sendPacketCache;
    if (__this_02 == (SendPacketCache *)0x0) {
      func_0x00bbf674(pNVar10,__this_01,0);
    }
    SendPacketCache::AddPacket(__this_02,__this_01,(void *)0x0);
    if (cRam00e7293e == '\0') {
      func_0x00b9583c(0x1cfb);
      cRam00e7293e = '\x01';
    }
    uStack_3c = 0;
    uStack_40 = 0;
    pNVar10->packetNum = pNVar10->packetNum + 1;
    iVar4 = pNVar10->byteNum;
    if (__this_01 == (PlayerHpRecoveryRequest *)0x0) {
      func_0x00bbf674();
      __this_01 = (PlayerHpRecoveryRequest *)0x0;
    }
    else {
      pvVar7 = __this_01->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
          _DAT_00e657dc)) {
        func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_38);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_38);
        func_0x00bbf674();
      }
      pvVar7 = __this_01->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
          _DAT_00e657dc)) {
        func_0x00bec858(auStack_34,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(auStack_34[0]);
        __this_01 = (PlayerHpRecoveryRequest *)0x0;
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(auStack_34);
      }
    }
    iVar5 = (**(code **)((int)__this_01->klass + 0xd4))
                      (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pNVar10->byteNum = iVar4 + (uint)*(byte *)(iVar5 + 0x11) + 2;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    piVar9 = &(pNVar10->lastTime).kind;
    d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
    d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
    d1.kind = SStack_50.kind;
    d2.ticks._ticks._4_4_ = (int)(pNVar10->lastTime).ticks._ticks;
    d2.ticks._ticks._0_4_ = uStack_44;
    d2.kind = *(int *)((int)&(pNVar10->lastTime).ticks._ticks + 4);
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
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar4 = pNVar10->packetNum;
      dVar13 = (double)func_0x00946ae8(&uStack_40,0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(uVar11 >> 0x16) & 3);
      pGVar6->AverageSendPacket = fVar12 / (float)dVar13;
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar4 = pNVar10->byteNum;
      dVar13 = (double)func_0x00946ae8(&uStack_40,0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(uVar11 >> 0x16) & 3);
      pGVar6->AverageSendByte = fVar12 / (float)dVar13;
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      if (50.0 < pGVar6->AverageSendPacket) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        SStack_50.ticks._ticks._0_4_ = pGVar6->AverageSendPacket;
        pvVar7 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      pNVar10->packetNum = 0;
      pNVar10->byteNum = 0;
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
      *(float *)&(pNVar10->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
      *(undefined4 *)((int)&(pNVar10->lastTime).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
      *piVar9 = SStack_50.kind;
      *(undefined4 *)&pNVar10->field_0x34 = uStack_44;
    }
    return;
  }
  return;
}
