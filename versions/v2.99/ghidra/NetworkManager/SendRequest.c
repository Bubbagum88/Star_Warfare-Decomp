// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__SendRequest (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x2de3c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendRequest(NetworkManager *__this,void *request,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  void *arg1;
  System_String *message;
  int *piVar6;
  SendPacketCache *__this_00;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  double dVar10;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  __this_00 = __this->sendPacketCache;
  if (__this_00 == (SendPacketCache *)0x0) {
    func_0x00bbf674();
  }
  SendPacketCache::AddPacket(__this_00,request,(void *)0x0);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  __this->packetNum = __this->packetNum + 1;
  iVar7 = __this->byteNum;
  if (request == (void *)0x0) {
    func_0x00bbf674();
    request = (int *)0x0;
  }
  else {
    iVar3 = *(int *)request;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    iVar3 = *(int *)request;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_34,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(uStack_34);
      request = (int *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  iVar3 = (**(code **)(*(int *)request + 0xd4))(request,*(undefined4 *)(*(int *)request + 0xd8));
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  __this->byteNum = iVar7 + (uint)*(byte *)(iVar3 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  piVar6 = &(__this->lastTime).kind;
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = (int)(__this->lastTime).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)&(__this->lastTime).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)*piVar6);
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  dVar10 = (double)func_0x00946ae8(&uStack_40,0);
  fVar9 = (float)dVar10;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 1.0) << 0x1f | (uint)(fVar9 == 1.0) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar9) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar7 = __this->packetNum;
    dVar10 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
    pGVar5->AverageSendPacket = fVar9 / (float)dVar10;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar7 = __this->byteNum;
    dVar10 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(uVar8 >> 0x16) & 3);
    pGVar5->AverageSendByte = fVar9 / (float)dVar10;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar5->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      SStack_50.ticks._ticks._0_4_ = pGVar5->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    __this->packetNum = 0;
    __this->byteNum = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    *(float *)&(__this->lastTime).ticks._ticks = (float)SStack_50.ticks._ticks;
    *(undefined4 *)((int)&(__this->lastTime).ticks._ticks + 4) = SStack_50.ticks._ticks._4_4_;
    *piVar6 = SStack_50.kind;
    *(undefined4 *)&__this->field_0x34 = uStack_44;
  }
  return;
}
