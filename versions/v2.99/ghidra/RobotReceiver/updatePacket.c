// RobotReceiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotReceiver__updatePacket (RobotReceiver_o* __this, uint8_t length, const MethodInfo* method);
// RVA 0x39f3b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::updatePacket(RobotReceiver *__this,byte length,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  GameApp *pGVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  double dVar8;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72be3 == '\0') {
    func_0x00b9583c(0x2308);
    cRam00e72be3 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  __this->packetNum = __this->packetNum + 1;
  __this->byteNum = (uint)length + __this->byteNum + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
  piVar5 = &(__this->lastTime).kind;
  d1.ticks._ticks._4_4_ = SStack_48.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (undefined4)SStack_48.ticks._ticks;
  d1.kind = SStack_48.kind;
  d2.ticks._ticks._4_4_ = (int)(__this->lastTime).ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_3c;
  d2.kind = *(int *)((int)&(__this->lastTime).ticks._ticks + 4);
  System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,(void *)*piVar5);
  uStack_34 = SStack_50._ticks._4_4_;
  uStack_38 = (undefined4)SStack_50._ticks;
  dVar8 = (double)func_0x00946ae8(&uStack_38,0);
  fVar7 = (float)dVar8;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 1.0) << 0x1f | (uint)(fVar7 == 1.0) << 0x1e;
  uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar4 = __this->packetNum;
    dVar8 = (double)func_0x00946ae8(&uStack_38,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
    pGVar3->AverageReceivePacket = fVar7 / (float)dVar8;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    iVar4 = __this->byteNum;
    dVar8 = (double)func_0x00946ae8(&uStack_38,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
    pGVar3->AverageReceiveByte = fVar7 / (float)dVar8;
    __this->packetNum = 0;
    __this->byteNum = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
    *(undefined4 *)&(__this->lastTime).ticks._ticks = (undefined4)SStack_48.ticks._ticks;
    *(undefined4 *)((int)&(__this->lastTime).ticks._ticks + 4) = SStack_48.ticks._ticks._4_4_;
    *piVar5 = SStack_48.kind;
    *(undefined4 *)&__this->field_0x24 = uStack_3c;
  }
  return;
}
