// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__MasterStartGame (RobotUIScript_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b4920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::MasterStartGame(RobotUIScript *__this,Robot *robot,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  bool bVar3;
  StartGameRequest *__this_00;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  GameApp *pGVar7;
  System_String *message;
  int *piVar8;
  NetworkManager *pNVar9;
  Lobby *__this_01;
  SendPacketCache *__this_02;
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
  
  if (cRam00e723df == '\0') {
    func_0x00b9583c(0x2316);
    cRam00e723df = '\x01';
  }
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = robot->lobby;
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar3) {
    return;
  }
  __this_00 = (StartGameRequest *)func_0x00bcd2dc(_DAT_00e658b0);
  StartGameRequest::_ctor(__this_00,(void *)0x0);
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  pNVar9 = robot->network;
  if (pNVar9 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = pNVar9->sendPacketCache;
  if (__this_02 == (SendPacketCache *)0x0) {
    func_0x00bbf674(pNVar9,__this_00,0);
  }
  SendPacketCache::AddPacket(__this_02,__this_00,(void *)0x0);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  pNVar9->packetNum = pNVar9->packetNum + 1;
  iVar10 = pNVar9->byteNum;
  if (__this_00 == (StartGameRequest *)0x0) {
    func_0x00bbf674();
    __this_00 = (StartGameRequest *)0x0;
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
      func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar5 = func_0x00bc0478(uStack_34);
      __this_00 = (StartGameRequest *)0x0;
      func_0x00bbf534(uVar5,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  iVar6 = (**(code **)((int)__this_00->klass + 0xd4))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd8));
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pNVar9->byteNum = iVar10 + (uint)*(byte *)(iVar6 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  piVar8 = &(pNVar9->lastTime).kind;
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = (int)(pNVar9->lastTime).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)&(pNVar9->lastTime).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar8);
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
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar10 = pNVar9->packetNum;
    dVar13 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(uVar11 >> 0x16) & 3);
    pGVar7->AverageSendPacket = fVar12 / (float)dVar13;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar10 = pNVar9->byteNum;
    dVar13 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(uVar11 >> 0x16) & 3);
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
      SStack_50.ticks._ticks._0_4_ = pGVar7->AverageSendPacket;
      pvVar4 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,pvVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    pNVar9->packetNum = 0;
    pNVar9->byteNum = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    *(float *)&(pNVar9->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
    *(undefined4 *)((int)&(pNVar9->lastTime).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
    *piVar8 = SStack_50.kind;
    *(undefined4 *)&pNVar9->field_0x34 = uStack_44;
  }
  return;
}
