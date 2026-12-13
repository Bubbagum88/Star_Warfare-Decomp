// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__UploadStatistaic (Player_o* __this, const MethodInfo* method);
// RVA 0x30af10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UploadStatistaic(Player *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  void *pvVar4;
  undefined4 uVar5;
  System_String *message;
  GameApp *pGVar6;
  GameMode *__this_00;
  VSUploadStatisticsRequest *__this_01;
  NetworkManager *pNVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  PlayerVSStatistics *pPVar14;
  SendPacketCache *__this_02;
  int iVar15;
  int iVar16;
  float c;
  int iVar17;
  uint uVar18;
  uint in_fpscr;
  float fVar19;
  double dVar20;
  System_TimeSpan SStack_60;
  short f;
  short sVar21;
  int in_stack_ffffffb8;
  int in_stack_ffffffbc;
  undefined4 uStack_38;
  int iStack_34;
  
  if (cRam00e729f6 == '\0') {
    func_0x00b9583c(0x1f32);
    cRam00e729f6 = '\x01';
  }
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
  if (!bVar3) {
    return;
  }
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsCoopMode(__this_00,(void *)0x0);
  if (bVar3) {
    iVar13 = __this->bonusCash;
    iVar17 = __this->pickupCash;
    iVar16 = __this->bossCash;
    c = (float)__this->bossMithril;
    iVar15 = __this->monsterCash;
    iVar12 = __this->pickupEnegy;
    __this_01 = (VSUploadStatisticsRequest *)func_0x00bcd2dc(_DAT_00e65834);
    f = 0;
    sVar21 = 0;
    PlayerUploadStatisticsRequest::_ctor
              ((PlayerUploadStatisticsRequest *)__this_01,iVar15,iVar17,iVar12,iVar13,iVar16,(int)c,
               (void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar7 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    if (__this_00 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar12 = PlayerVSStatistics::get_Kills(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = PlayerVSStatistics::get_Death(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar15 = PlayerVSStatistics::get_Assist(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iStack_34 = PlayerVSStatistics::get_Score(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar16 = PlayerVSStatistics::get_Bonus(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    c = (float)PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = PlayerVSStatistics::get_SecureFlags(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = PlayerVSStatistics::get_AssistFlags(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = PlayerVSStatistics::get_VIPAssist(pPVar14,(void *)0x0);
    pPVar14 = __this-><VSStatistics>k__BackingField;
    if (pPVar14 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = PlayerVSStatistics::get_CMIGiftHit(pPVar14,(void *)0x0);
    __this_01 = (VSUploadStatisticsRequest *)func_0x00bcd2dc(_DAT_00e65838);
    in_stack_ffffffbc = (int)(short)iVar9;
    in_stack_ffffffb8 = (int)(short)iVar8;
    f = (short)iVar17;
    sVar21 = f >> 0xf;
    VSUploadStatisticsRequest::_ctor
              (__this_01,(short)iVar12,(short)iVar13,(short)iVar15,iStack_34,iVar16,(int)c,f,
               (short)iVar8,(short)iVar9,(short)iVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar7 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
  }
  __this_02 = pNVar7->sendPacketCache;
  if (__this_02 == (SendPacketCache *)0x0) {
    func_0x00bbf674();
  }
  SendPacketCache::AddPacket(__this_02,__this_01,(void *)0x0);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  pNVar7->packetNum = pNVar7->packetNum + 1;
  iVar12 = pNVar7->byteNum;
  if (__this_01 == (VSUploadStatisticsRequest *)0x0) {
    func_0x00bbf674();
    __this_01 = (VSUploadStatisticsRequest *)0x0;
  }
  else {
    pvVar4 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar5 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    pvVar4 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&iStack_34,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar5 = func_0x00bc0478(iStack_34);
      __this_01 = (VSUploadStatisticsRequest *)0x0;
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&iStack_34);
    }
  }
  iVar13 = (**(code **)((int)__this_01->klass + 0xd4))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
  if (iVar13 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar13 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pNVar7->byteNum = iVar12 + (uint)*(byte *)(iVar13 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now
            ((System_DateTime *)((int)register0x00000054 + -0x50),(void *)0x0,(void *)0x0);
  piVar11 = &(pNVar7->lastTime).kind;
  d1.ticks._ticks._4_2_ = f;
  d1.ticks._ticks._0_4_ = c;
  d1.ticks._ticks._6_2_ = sVar21;
  d1.kind = in_stack_ffffffb8;
  d2.ticks._ticks._4_4_ = (int)(pNVar7->lastTime).ticks._ticks;
  d2.ticks._ticks._0_4_ = in_stack_ffffffbc;
  d2.kind = *(int *)((int)&(pNVar7->lastTime).ticks._ticks + 4);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)((int)register0x00000054 + -0x58),(void *)0x0,d1,d2,(void *)*piVar11
            );
  dVar20 = (double)func_0x00946ae8((int)register0x00000054 + -0x40,0);
  fVar19 = (float)dVar20;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar19 < 1.0) << 0x1f | (uint)(fVar19 == 1.0) << 0x1e;
  uVar18 = uVar1 | (uint)NAN(fVar19) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar18 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar12 = pNVar7->packetNum;
    dVar20 = (double)func_0x00946ae8((int)register0x00000054 + -0x40,0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar19 = (float)VectorSignedToFloat(iVar12,(byte)(uVar18 >> 0x16) & 3);
    pGVar6->AverageSendPacket = fVar19 / (float)dVar20;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar12 = pNVar7->byteNum;
    dVar20 = (double)func_0x00946ae8((int)register0x00000054 + -0x40,0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar19 = (float)VectorSignedToFloat(iVar12,(byte)(uVar18 >> 0x16) & 3);
    pGVar6->AverageSendByte = fVar19 / (float)dVar20;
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
      c = pGVar6->AverageSendPacket;
      pvVar4 = (void *)func_0x00bcd24c(_DAT_00e637f0,(int)register0x00000054 + -0x50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    pNVar7->packetNum = 0;
    pNVar7->byteNum = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now
              ((System_DateTime *)((int)register0x00000054 + -0x50),(void *)0x0,(void *)0x0);
    *(float *)&(pNVar7->lastTime).ticks._ticks = c;
    *(uint *)((int)&(pNVar7->lastTime).ticks._ticks + 4) = CONCAT22(sVar21,f);
    *piVar11 = in_stack_ffffffb8;
    *(int *)&pNVar7->field_0x34 = in_stack_ffffffbc;
  }
  return;
}
