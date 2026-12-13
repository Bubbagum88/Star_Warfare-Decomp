// Receiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Receiver__updatePacket (Receiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x1a01b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::updatePacket(Receiver *__this,byte length,void *method)

{
  System_DateTime d1;
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r0;
  GameApp *pGVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined8 uVar5;
  System_TimeSpan __this_00;
  System_TimeSpan __this_01;
  System_TimeSpan __this_02;
  System_DateTime SStack_44;
  System_TimeSpan SStack_38;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141dd4c == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141dd4c = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  __this->packetNum = __this->packetNum + 1;
  puVar1 = PTR_DAT_0127c1ec;
  __this->byteNum = __this->byteNum + (uint)length + 2;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_30,(void *)0x0,(void *)0x0);
  d1.kind = SStack_30.kind;
  d1.ticks._ticks = SStack_30.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_38,(void *)0x0,d1,__this->lastTime,(void *)0x0);
  uStack_20 = SStack_38._ticks._4_4_;
  uStack_24 = (undefined4)SStack_38._ticks;
  __this_00._ticks._4_4_ = 0;
  __this_00._ticks._0_4_ = &uStack_24;
  System.TimeSpan::get_TotalSeconds(__this_00,method_00);
  if ((float)(double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) <= 1.0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  iVar3 = __this->packetNum;
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_24;
  System.TimeSpan::get_TotalSeconds(__this_01,method_01);
  if (pGVar4 != (GameApp *)0x0) {
    uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    pGVar4->AverageReceivePacket =
         (float)uVar5 / (float)(double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar3 = __this->byteNum;
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = &uStack_24;
    System.TimeSpan::get_TotalSeconds(__this_02,method_02);
    if (pGVar4 != (GameApp *)0x0) {
      uVar5 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      pGVar4->AverageReceiveByte =
           (float)uVar5 / (float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0_01);
      __this->packetNum = 0;
      __this->byteNum = 0;
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_44,(void *)0x0,(void *)0x0);
      (__this->lastTime).kind = SStack_44.kind;
      (__this->lastTime).ticks._ticks = SStack_44.ticks._ticks;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
