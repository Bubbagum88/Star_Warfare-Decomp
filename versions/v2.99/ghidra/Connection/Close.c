// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__Close (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::Close(Connection *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d2;
  System_DateTime d2_00;
  void *extraout_r1;
  void *extraout_r1_00;
  Sender *pSVar2;
  Receiver *pRVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  System_TimeSpan SStack_70;
  System_DateTime SStack_68;
  undefined4 uStack_5c;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  System_DateTime SStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e7270b == '\0') {
    func_0x00b9583c(0x959);
    method = (void *)0x1;
    cRam00e7270b = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  if (__this->running == false) {
    return;
  }
  if (__this->receiver != (Receiver *)0x0) {
    Receiver::Close(__this->receiver,(void *)0x0);
    method = extraout_r1;
  }
  if (__this->sender != (Sender *)0x0) {
    Sender::Close(__this->sender,(void *)0x0);
    method = extraout_r1_00;
  }
  CloseSocket(__this,method);
  if (__this->receiver != (Receiver *)0x0) {
    Receiver::StopThread(__this->receiver,(void *)0x0);
  }
  if (__this->sender != (Sender *)0x0) {
    Sender::StopThread(__this->sender,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  d1.kind = SStack_50.kind;
  d1.ticks._ticks = SStack_50.ticks._ticks;
  d2.ticks._ticks._4_4_ = (undefined4)SStack_40.ticks._ticks;
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = SStack_40.ticks._ticks._4_4_;
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,(void *)SStack_40.kind);
  uStack_2c = SStack_58._ticks._4_4_;
  uStack_30 = (undefined4)SStack_58._ticks;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  do {
    pSVar2 = __this->sender;
    if (pSVar2 == (Sender *)0x0) {
      func_0x00bbf674();
    }
    if (pSVar2->isExit != false) {
      pRVar3 = __this->receiver;
      if (pRVar3 == (Receiver *)0x0) {
        func_0x00bbf674();
      }
      if (pRVar3->isExit != false) {
LAB_0026e4c0:
        __this->receiver = (Receiver *)0x0;
        __this->sender = (Sender *)0x0;
        __this->running = false;
        return;
      }
    }
    dVar4 = (double)func_0x00946ae8(&uStack_30,0);
    dVar5 = (double)VectorSignedToFloat(__this->CLOSE_THREAD_TIMEOUT,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar4 == dVar5) << 0x1e;
    in_fpscr = uVar1 | (uint)(dVar5 <= dVar4) << 0x1d;
    if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) goto LAB_0026e4c0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
    d1_00.kind = SStack_68.kind;
    d1_00.ticks._ticks = SStack_68.ticks._ticks;
    d2_00.ticks._ticks._4_4_ = (undefined4)SStack_40.ticks._ticks;
    d2_00.ticks._ticks._0_4_ = uStack_5c;
    d2_00.kind = SStack_40.ticks._ticks._4_4_;
    System.DateTime::op_Subtraction(&SStack_70,(void *)0x0,d1_00,d2_00,(void *)SStack_40.kind);
    uStack_2c = SStack_70._ticks._4_4_;
    uStack_30 = (undefined4)SStack_70._ticks;
  } while( true );
}
