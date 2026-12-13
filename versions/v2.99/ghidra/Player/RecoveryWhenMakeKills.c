// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__RecoveryWhenMakeKills (Player_o* __this, const MethodInfo* method);
// RVA 0x303cec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::RecoveryWhenMakeKills(Player *__this,void *method)

{
  System_DateTime d1;
  byte bVar1;
  System_DateTime d2;
  bool bVar2;
  int iVar3;
  int max;
  PlayerHpRecoveryRequest *__this_00;
  void *pvVar4;
  undefined4 uVar5;
  System_String *message;
  uint uVar6;
  void *method_00;
  GameApp *pGVar7;
  GameMode *pGVar8;
  void *extraout_r0;
  Player *__this_01;
  UnityEngine_Transform *pUVar9;
  PlayerSkill *__this_02;
  SendPacketCache *__this_03;
  void *pvVar10;
  uint uVar11;
  uint in_fpscr;
  float extraout_s0;
  float fVar12;
  double dVar13;
  System_TimeSpan SStack_58;
  undefined1 auStack_50 [8];
  void *pvStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_34 [3];
  
  uVar6 = (uint)bRam00e729dd;
  if (uVar6 == 0) {
    func_0x00b9583c(0x1f24);
    uVar6 = 0xb5ecb1;
    method = (void *)0x1;
    bRam00e729dd = 1;
  }
  __this_02 = __this->playerSkill;
  if (__this_02 == (PlayerSkill *)0x0) {
    func_0x00bbf674(uVar6,method);
  }
  PlayerSkill::GetSkill(__this_02,9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(pGVar8,(void *)0x0);
  pvVar10 = method_00;
  if (bVar2) {
    fVar12 = extraout_s0;
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      fVar12 = (float)func_0x00ba83b8();
    }
    VSMath::GetKillRecoverInVS((void *)0x0,fVar12,method_00);
    pvVar10 = extraout_r0;
  }
  if (__this == (Player *)0x0) {
    func_0x00bbf674();
    __this_01 = (Player *)0x0;
  }
  else {
    if (((uint)*(byte *)((int)__this->klass + 0xac) < (uint)*(byte *)(_DAT_00e65418 + 0xac)) ||
       (*(int *)(*(int *)((int)__this->klass + 0x58) + (uint)*(byte *)(_DAT_00e65418 + 0xac) * 4 +
                -4) != _DAT_00e65418)) {
      func_0x00bbf674();
    }
    __this_01 = (Player *)0x0;
    if (((uint)*(byte *)(_DAT_00e65418 + 0xac) <= (uint)*(byte *)((int)__this->klass + 0xac)) &&
       (__this_01 = __this,
       *(int *)(*(int *)((int)__this->klass + 0x58) + (uint)*(byte *)(_DAT_00e65418 + 0xac) * 4 + -4
               ) != _DAT_00e65418)) {
      __this_01 = (Player *)0x0;
    }
  }
  if (cRam00e725a5 == '\0') {
    func_0x00b9583c(0x19be,pvVar10,0);
    cRam00e725a5 = '\x01';
  }
  iVar3 = get_Hp(__this_01,(void *)0x0);
  set_Hp(__this_01,iVar3 + (int)(float)pvVar10,(void *)0x0);
  iVar3 = get_Hp(__this_01,(void *)0x0);
  max = get_MaxHp(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar3,0,max,(void *)0x0);
  set_Hp(__this_01,iVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = (PlayerHpRecoveryRequest *)func_0x00bcd2dc(_DAT_00e65644);
  PlayerHpRecoveryRequest::_ctor(__this_00,0,(short)(int)(float)pvVar10,(void *)0x0);
  pUVar9 = __this_01[1].playerTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = pUVar9[5].m_CachedPtr;
  if (__this_03 == (SendPacketCache *)0x0) {
    func_0x00bbf674(pUVar9,__this_00,0);
  }
  SendPacketCache::AddPacket(__this_03,__this_00,(void *)0x0);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  pUVar9[4].m_CachedPtr = (void *)((int)pUVar9[4].m_CachedPtr + 1);
  pvVar10 = pUVar9[5].klass;
  if (__this_00 == (PlayerHpRecoveryRequest *)0x0) {
    func_0x00bbf674();
    __this_00 = (PlayerHpRecoveryRequest *)0x0;
  }
  else {
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar5 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(auStack_34,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar5 = func_0x00bc0478(auStack_34[0]);
      __this_00 = (PlayerHpRecoveryRequest *)0x0;
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(auStack_34);
    }
  }
  iVar3 = (**(code **)((int)__this_00->klass + 0xd4))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd8));
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar9[5].klass = (void *)((int)pvVar10 + *(byte *)(iVar3 + 0x11) + 2);
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = auStack_50._4_4_;
  d1.ticks._ticks._0_4_ = auStack_50._0_4_;
  d1.kind = (int)pvStack_48;
  d2.ticks._ticks._4_4_ = pUVar9[3].monitor;
  d2.ticks._ticks._0_4_ = pvStack_44;
  d2.kind = (int)pUVar9[3].m_CachedPtr;
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,pUVar9[4].klass);
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  dVar13 = (double)func_0x00946ae8(&uStack_40,0);
  fVar12 = (float)dVar13;
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar12 < 1.0) << 0x1f | (uint)(fVar12 == 1.0) << 0x1e;
  uVar11 = uVar6 | (uint)NAN(fVar12) << 0x1c;
  bVar1 = (byte)(uVar6 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pvVar10 = pUVar9[4].m_CachedPtr;
    dVar13 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = (float)VectorSignedToFloat(pvVar10,(byte)(uVar11 >> 0x16) & 3);
    pGVar7->AverageSendPacket = fVar12 / (float)dVar13;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pvVar10 = pUVar9[5].klass;
    dVar13 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = (float)VectorSignedToFloat(pvVar10,(byte)(uVar11 >> 0x16) & 3);
    pGVar7->AverageSendByte = fVar12 / (float)dVar13;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar7->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      auStack_50._0_4_ = pGVar7->AverageSendPacket;
      pvVar10 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    pUVar9[4].m_CachedPtr = (void *)0x0;
    pUVar9[5].klass = (void *)0x0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)auStack_50,(void *)0x0,(void *)0x0);
    pUVar9[3].monitor = (void *)auStack_50._0_4_;
    pUVar9[3].m_CachedPtr = (void *)auStack_50._4_4_;
    pUVar9[4].klass = pvStack_48;
    pUVar9[4].monitor = pvStack_44;
  }
  return;
}
