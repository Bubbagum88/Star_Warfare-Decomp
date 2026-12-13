// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__Close (Connection_o* __this, const MethodInfo* method);
// RVA 0x19b258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::Close(Connection *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d2;
  System_DateTime d2_00;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  Receiver *pRVar5;
  Sender *pSVar6;
  undefined4 extraout_r0;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  uint in_fpscr;
  double dVar7;
  System_TimeSpan __this_00;
  undefined1 auStackY_180 [128];
  System_TimeSpan SStack_dc;
  System_DateTime SStack_d4;
  System_TimeSpan SStack_c8;
  System_DateTime SStack_c0;
  System_DateTime SStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  Connection *pCStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141dcf4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_180 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a7bc;
  puStack_70 = &UNK_0019f4c9;
  pCStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar4;
    cRam0141dcf4 = '\x01';
  }
  uStack_a4 = 0;
  uStack_a8 = 0;
  if (pCStack_98->running != false) {
    if (pCStack_98->receiver != (Receiver *)0x0) {
      uStack_90 = 1;
      Receiver::Close(pCStack_98->receiver,(void *)0x1);
    }
    if (pCStack_98->sender != (Sender *)0x0) {
      uStack_90 = 2;
      Sender::Close(pCStack_98->sender,(void *)0x2);
    }
    uStack_90 = 3;
    CloseSocket(pCStack_98,(void *)0x3);
    pRVar5 = pCStack_98->receiver;
    if (pRVar5 != (Receiver *)0x0) {
      pRVar5->isRunning = false;
      if (pRVar5->t != (System_Threading_Thread *)0x0) {
        uStack_90 = 4;
        System.Threading.Thread::Interrupt(pRVar5->t,(void *)0x0);
      }
    }
    if (pCStack_98->sender != (Sender *)0x0) {
      pCStack_98->sender->isRunning = false;
    }
    puVar2 = PTR_DAT_0127c1ec;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 5;
      func_0x00e97f1c();
    }
    uStack_90 = 7;
    System.DateTime::get_Now(&SStack_b4,(void *)0x0,(void *)0x0);
    uStack_90 = 8;
    System.DateTime::get_Now(&SStack_c0,(void *)0x0,(void *)0x0);
    uStack_90 = 9;
    d1.kind = SStack_c0.kind;
    d1.ticks._ticks = SStack_c0.ticks._ticks;
    d2.ticks._ticks._4_4_ = SStack_b4.ticks._ticks._4_4_;
    d2.ticks._ticks._0_4_ = (undefined4)SStack_b4.ticks._ticks;
    d2.kind = SStack_b4.kind;
    System.DateTime::op_Subtraction(&SStack_c8,(void *)0x0,d1,d2,(void *)0x0);
    uStack_a4 = SStack_c8._ticks._4_4_;
    uStack_a8 = (undefined4)SStack_c8._ticks;
    uStack_90 = 10;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    method_00 = extraout_r2;
    do {
      pSVar6 = pCStack_98->sender;
      if (pSVar6 == (Sender *)0x0) {
        uStack_90 = 0xe;
        pSVar6 = (Sender *)func_0x00e899f0();
        method_00 = extraout_r2_00;
      }
      if (pSVar6->isExit != false) {
        pRVar5 = pCStack_98->receiver;
        if (pRVar5 == (Receiver *)0x0) {
          uStack_90 = 0xf;
          pRVar5 = (Receiver *)func_0x00e899f0();
          method_00 = extraout_r2_02;
        }
        if (pRVar5->isExit != false) goto LAB_0019f46a;
      }
      uStack_90 = 0x10;
      __this_00._ticks._4_4_ = 0;
      __this_00._ticks._0_4_ = &uStack_a8;
      System.TimeSpan::get_TotalSeconds(__this_00,method_00);
      dVar7 = (double)VectorSignedToFloat(pCStack_98->CLOSE_THREAD_TIMEOUT,
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff |
              (uint)((double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) == dVar7) << 0x1e;
      in_fpscr = uVar1 | (uint)(dVar7 <= (double)CONCAT44(__this_00._ticks._4_4_,extraout_r0)) <<
                         0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) goto LAB_0019f46a;
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uStack_90 = 0xb;
        func_0x00e97f1c();
      }
      uStack_90 = 0xc;
      System.DateTime::get_Now(&SStack_d4,(void *)0x0,(void *)0x0);
      uStack_90 = 0xd;
      d1_00.kind = SStack_d4.kind;
      d1_00.ticks._ticks = SStack_d4.ticks._ticks;
      d2_00.ticks._ticks._4_4_ = SStack_b4.ticks._ticks._4_4_;
      d2_00.ticks._ticks._0_4_ = (undefined4)SStack_b4.ticks._ticks;
      d2_00.kind = SStack_b4.kind;
      System.DateTime::op_Subtraction(&SStack_dc,(void *)0x0,d1_00,d2_00,(void *)0x0);
      uStack_a4 = SStack_dc._ticks._4_4_;
      uStack_a8 = (undefined4)SStack_dc._ticks;
      method_00 = extraout_r2_01;
    } while( true );
  }
LAB_0019f538:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
LAB_0019f46a:
  pCStack_98->sender = (Sender *)0x0;
  pCStack_98->receiver = (Receiver *)0x0;
  pCStack_98->running = false;
  goto LAB_0019f538;
}
