// RobotReceiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotReceiver__updatePacket (RobotReceiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x1a2024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::updatePacket(RobotReceiver *__this,byte length,void *method)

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
  undefined1 auStackY_100 [8];
  undefined4 uStackY_f8;
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  int **ppiStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  int *piStackY_60;
  undefined4 uStackY_5c;
  System_DateTime SStack_44;
  System_TimeSpan SStack_38;
  System_DateTime SStack_30;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141dd94 == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141dd94 = '\x01';
  }
  iStack_20 = 0;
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
  iStack_20 = SStack_38._ticks._4_4_;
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
  iVar3 = func_0x00e899f0();
  *(undefined1 *)(iVar3 + 8) = 0;
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  uStackY_5c = 0x1a61c9;
  uStackY_f8 = *(undefined4 *)(iVar3 + 0x6c);
  piStackY_60 = (int *)((int)register0x00000054 + -8);
  func_0x00e7d4b8(uStackY_f8,0);
  *(undefined4 *)(iVar3 + 0x5c) = 1;
  iVar3 = *(int *)(iVar3 + 0xc);
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_01277810;
  puStackY_d0 = &UNK_00e99913;
  ppiStackY_d4 = &piStackY_60;
  puStackY_cc = auStackY_100;
  __Unwind_SjLj_Register(auStackY_f4);
  if (iVar3 != 0) {
    uStackY_f0 = 1;
    func_0x00e7e080(iVar3,&DAT_00e99d7d,0);
  }
  uStackY_f0 = 0xffffffff;
  func_0x00e7d4c0(uStackY_f8);
  __Unwind_SjLj_Unregister(auStackY_f4);
  return;
}
