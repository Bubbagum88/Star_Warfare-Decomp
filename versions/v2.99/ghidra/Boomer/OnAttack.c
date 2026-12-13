// Boomer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Boomer__OnAttack (Boomer_o* __this, const MethodInfo* method);
// RVA 0x252488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::OnAttack(Boomer *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  short enemyID;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *pGVar5;
  int iVar6;
  EnemyOnHitRequest *__this_01;
  NetworkManager *pNVar7;
  DamageProperty *__this_02;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  System_String *message;
  int *piVar11;
  SendPacketCache *__this_03;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  double dVar14;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e726bd == '\0') {
    func_0x00b9583c(0x717);
    cRam00e726bd = '\x01';
  }
  Enemy::OnAttack((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsSingle(pGVar5,(void *)0x0);
    if (!bVar3) {
      return;
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar5 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsMultiPlayer(pGVar5,(void *)0x0);
  if (!bVar3) {
    __this_02 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
    DamageProperty::_ctor(__this_02,(void *)0x0);
    iVar6 = Enemy::get_HP((Enemy *)__this,(void *)0x0);
    if (__this_02 == (DamageProperty *)0x0) {
      func_0x00bbf674();
      iRam00000014 = iVar6;
      func_0x00bbf674();
      uRam00000029 = 1;
      func_0x00bbf674();
      uRam00000028 = 1;
      func_0x00bbf674();
    }
    else {
      __this_02->damage = iVar6;
      __this_02->criticalAttack = true;
      __this_02->isLocal = true;
    }
    __this_02->wType = 0;
                    /* WARNING: Could not recover jumptable at 0x002627cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0x13c))
              (__this,__this_02,*(undefined4 *)((int)__this->klass + 0x140));
    return;
  }
  enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
  iVar6 = Enemy::get_HP((Enemy *)__this,(void *)0x0);
  __this_01 = (EnemyOnHitRequest *)func_0x00bcd2dc(_DAT_00e650f8);
  EnemyOnHitRequest::_ctor(__this_01,enemyID,(short)iVar6,0,true,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pNVar7 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
  if (pNVar7 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = pNVar7->sendPacketCache;
  if (__this_03 == (SendPacketCache *)0x0) {
    func_0x00bbf674(pNVar7,__this_01,0);
  }
  SendPacketCache::AddPacket(__this_03,__this_01,(void *)0x0);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  pNVar7->packetNum = pNVar7->packetNum + 1;
  iVar6 = pNVar7->byteNum;
  if (__this_01 == (EnemyOnHitRequest *)0x0) {
    func_0x00bbf674();
    __this_01 = (EnemyOnHitRequest *)0x0;
  }
  else {
    pvVar8 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)((int)pvVar8 + 0x18));
      uVar9 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar9,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    pvVar8 = __this_01->klass;
    if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar8 + 0x18));
      uVar9 = func_0x00bc0478(uStack_34);
      __this_01 = (EnemyOnHitRequest *)0x0;
      func_0x00bbf534(uVar9,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  iVar10 = (**(code **)((int)__this_01->klass + 0xd4))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0xd8));
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar10 + 0xc) < 2) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  pNVar7->byteNum = iVar6 + (uint)*(byte *)(iVar10 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  piVar11 = &(pNVar7->lastTime).kind;
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = (int)(pNVar7->lastTime).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)&(pNVar7->lastTime).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar11);
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  dVar14 = (double)func_0x00946ae8(&uStack_40,0);
  fVar13 = (float)dVar14;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < 1.0) << 0x1f | (uint)(fVar13 == 1.0) << 0x1e;
  uVar12 = uVar1 | (uint)NAN(fVar13) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar6 = pNVar7->packetNum;
    dVar14 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
    pGVar4->AverageSendPacket = fVar13 / (float)dVar14;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar6 = pNVar7->byteNum;
    dVar14 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
    pGVar4->AverageSendByte = fVar13 / (float)dVar14;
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
      pvVar8 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar8,(void *)0x0);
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
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    *(float *)&(pNVar7->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
    *(undefined4 *)((int)&(pNVar7->lastTime).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
    *piVar11 = SStack_50.kind;
    *(undefined4 *)&pNVar7->field_0x34 = uStack_44;
  }
  return;
}
