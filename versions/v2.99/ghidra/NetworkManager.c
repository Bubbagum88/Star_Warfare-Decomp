// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// bool NetworkManager__IsConnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2de404

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::IsConnected(NetworkManager *__this,void *method)

{
  GameApp *pGVar1;
  void *arg1;
  System_String *message;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  float *unaff_r9;
  int unaff_r11;
  undefined4 in_cr6;
  int *in_stack_0000000c;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  
  coprocessor_load(0,in_cr6,unaff_r11 + 0xc);
  if (unaff_r4 == 0x6a) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r6 << 2 == 0) {
    return true;
  }
  if (unaff_r6 * 4 == 0) {
    func_0x00bbf674(0xa800000,0xeeb41ac0,*(undefined2 *)((in_r3 >> 0x20) + 0x10),unaff_r6 << 2,
                    unaff_r6 << 2);
  }
  if (50.0 < *(float *)(unaff_r6 * 4 + 0x28)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    SStack00000018.ticks._ticks._0_4_ = pGVar1->AverageSendPacket;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  *(undefined4 *)(unaff_r8 + 0x38) = 0;
  *(undefined4 *)(unaff_r8 + 0x3c) = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  *unaff_r9 = (float)SStack00000018.ticks._ticks;
  unaff_r9[1] = SStack00000018.ticks._ticks._4_4_;
  *in_stack_0000000c = SStack00000018.kind;
  in_stack_0000000c[1] = in_stack_00000024;
  return SUB41(in_stack_0000000c,0);
}



// void NetworkManager___ctor (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2de944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,void *method)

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
  int *unaff_r5;
  int iVar6;
  int unaff_r8;
  int unaff_r11;
  bool in_ZR;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  double dVar9;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  *(int *)(unaff_r8 + 0x38) = *(int *)(unaff_r8 + 0x38) + 1;
  iVar6 = *(int *)(unaff_r8 + 0x3c);
  if (in_ZR) {
    func_0x00bbf674();
    unaff_r5 = (int *)0x0;
  }
  else {
    iVar3 = *unaff_r5;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(unaff_r11 + -0x30,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x30));
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(unaff_r11 + -0x30);
      func_0x00bbf674();
    }
    iVar3 = *unaff_r5;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(unaff_r11 + -0x2c,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x2c));
      unaff_r5 = (int *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(unaff_r11 + -0x2c);
    }
  }
  iVar3 = (**(code **)(*unaff_r5 + 0xd4))(unaff_r5,*(undefined4 *)(*unaff_r5 + 0xd8));
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(uint *)(unaff_r8 + 0x3c) = iVar6 + (uint)*(byte *)(iVar3 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x34);
  piStack0000000c = (int *)(unaff_r8 + 0x30);
  d1.ticks._ticks._4_4_ = SStack00000018.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack00000018.ticks._ticks;
  uStack00000008 = 0;
  d1.kind = SStack00000018.kind;
  d2.ticks._ticks._4_4_ = *(float *)(unaff_r8 + 0x28);
  d2.ticks._ticks._0_4_ = in_stack_00000024;
  d2.kind = *(int *)(unaff_r8 + 0x2c);
  System.DateTime::op_Subtraction(&SStack00000010,(void *)0x0,d1,d2,(void *)*piStack0000000c);
  uStack0000002c = SStack00000010._ticks._4_4_;
  _uStack00000028 = (undefined4)SStack00000010._ticks;
  dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar8 = (float)dVar9;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendPacket = fVar8 / (float)dVar9;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendByte = fVar8 / (float)dVar9;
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
      SStack00000018.ticks._ticks._0_4_ = pGVar5->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    *(undefined4 *)(unaff_r8 + 0x38) = 0;
    *(undefined4 *)(unaff_r8 + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
    *(float *)(unaff_r8 + 0x28) = (float)SStack00000018.ticks._ticks;
    *(undefined4 *)(unaff_r8 + 0x2c) = SStack00000018.ticks._ticks._4_4_;
    *piStack0000000c = SStack00000018.kind;
    piStack0000000c[1] = in_stack_00000024;
  }
  return;
}



// void NetworkManager___ctor (NetworkManager_o* __this, bool robot, const MethodInfo* method);
// RVA 0x2dea7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,bool robot,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  GameApp *pGVar3;
  void *arg1;
  System_String *message;
  undefined4 uVar4;
  int unaff_r8;
  bool in_ZR;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  double dVar7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  if ((!in_ZR) && (iRame58400a8 == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x34);
  piStack0000000c = (int *)(unaff_r8 + 0x30);
  d1.ticks._ticks._4_4_ = SStack00000018.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack00000018.ticks._ticks;
  uStack00000008 = 0;
  d1.kind = SStack00000018.kind;
  d2.ticks._ticks._4_4_ = *(float *)(unaff_r8 + 0x28);
  d2.ticks._ticks._0_4_ = in_stack_00000024;
  d2.kind = *(int *)(unaff_r8 + 0x2c);
  System.DateTime::op_Subtraction(&SStack00000010,(void *)0x0,d1,d2,(void *)*piStack0000000c);
  uStack0000002c = SStack00000010._ticks._4_4_;
  _uStack00000028 = (undefined4)SStack00000010._ticks;
  dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar6 = (float)dVar7;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 1.0) << 0x1f | (uint)(fVar6 == 1.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(fVar6) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    pGVar3->AverageSendPacket = fVar6 / (float)dVar7;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    pGVar3->AverageSendByte = fVar6 / (float)dVar7;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar3->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      SStack00000018.ticks._ticks._0_4_ = pGVar3->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    *(undefined4 *)(unaff_r8 + 0x38) = 0;
    *(undefined4 *)(unaff_r8 + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
    *(float *)(unaff_r8 + 0x28) = (float)SStack00000018.ticks._ticks;
    *(undefined4 *)(unaff_r8 + 0x2c) = SStack00000018.ticks._ticks._4_4_;
    *piStack0000000c = SStack00000018.kind;
    piStack0000000c[1] = in_stack_00000024;
  }
  return;
}



// bool NetworkManager__get_IsDisconnected (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dec58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::get_IsDisconnected(NetworkManager *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  int iVar3;
  GameApp *pGVar4;
  void *arg1;
  System_String *message;
  int *piVar5;
  void *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar6;
  int unaff_r8;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  double dVar9;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  __this->klass = method;
  __this->monitor = unaff_r5;
  iVar3 = (unaff_r7 + -0xb0) * 4;
  if (SBORROW4((int)unaff_r5,0x60)) {
    *(int *)(unaff_r6 * 4 + iVar3) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((unaff_r6 & 0x3fffffff) != 0) && (iRame58400a8 == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x34);
  piStack0000000c = (int *)(unaff_r8 + 0x30);
  d1.ticks._ticks._4_4_ = SStack00000018.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack00000018.ticks._ticks;
  uStack00000008 = 0;
  d1.kind = SStack00000018.kind;
  d2.ticks._ticks._4_4_ = *(float *)(unaff_r8 + 0x28);
  d2.ticks._ticks._0_4_ = in_stack_00000024;
  d2.kind = *(int *)(unaff_r8 + 0x2c);
  System.DateTime::op_Subtraction(&SStack00000010,(void *)0x0,d1,d2,(void *)*piStack0000000c);
  uStack0000002c = SStack00000010._ticks._4_4_;
  _uStack00000028 = (undefined4)SStack00000010._ticks;
  dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar8 = (float)dVar9;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  piVar5 = SUB84(dVar9,0);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar6 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
    pGVar4->AverageSendPacket = fVar8 / (float)dVar9;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar6 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
    pGVar4->AverageSendByte = fVar8 / (float)dVar9;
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
      SStack00000018.ticks._ticks._0_4_ = pGVar4->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    *(undefined4 *)(unaff_r8 + 0x38) = 0;
    *(undefined4 *)(unaff_r8 + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
    *(float *)(unaff_r8 + 0x28) = (float)SStack00000018.ticks._ticks;
    *(undefined4 *)(unaff_r8 + 0x2c) = SStack00000018.ticks._ticks._4_4_;
    *piStack0000000c = SStack00000018.kind;
    piStack0000000c[1] = in_stack_00000024;
    piVar5 = piStack0000000c;
  }
  return SUB41(piVar5,0);
}



// void NetworkManager__set_IsDisconnected (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x2dec60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::set_IsDisconnected(NetworkManager *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetworkManager__get_IsDisplayErrorBox (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dec68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::get_IsDisplayErrorBox(NetworkManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetworkManager__set_IsDisplayErrorBox (NetworkManager_o* __this, bool value, const MethodInfo* method);
// RVA 0x2dec70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ee056) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::set_IsDisplayErrorBox(NetworkManager *__this,bool value,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  GameApp *pGVar3;
  void *arg1;
  System_String *message;
  undefined4 unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  int unaff_r8;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  double dVar7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  *(undefined4 *)(unaff_r7 * 4) = unaff_r4;
  ((undefined4 *)(unaff_r7 * 4))[1] = 0;
  if (((unaff_r6 & 0x3fffffff) != 0) && (iRame58400a8 == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x34);
  piStack0000000c = (int *)(unaff_r8 + 0x30);
  d1.ticks._ticks._4_4_ = SStack00000018.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack00000018.ticks._ticks;
  uStack00000008 = 0;
  d1.kind = SStack00000018.kind;
  d2.ticks._ticks._4_4_ = *(float *)(unaff_r8 + 0x28);
  d2.ticks._ticks._0_4_ = in_stack_00000024;
  d2.kind = *(int *)(unaff_r8 + 0x2c);
  System.DateTime::op_Subtraction(&SStack00000010,(void *)0x0,d1,d2,(void *)*piStack0000000c);
  uStack0000002c = SStack00000010._ticks._4_4_;
  _uStack00000028 = (undefined4)SStack00000010._ticks;
  dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar6 = (float)dVar7;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 1.0) << 0x1f | (uint)(fVar6 == 1.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(fVar6) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    pGVar3->AverageSendPacket = fVar6 / (float)dVar7;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar7 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    pGVar3->AverageSendByte = fVar6 / (float)dVar7;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    if (50.0 < pGVar3->AverageSendPacket) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      SStack00000018.ticks._ticks._0_4_ = pGVar3->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    *(undefined4 *)(unaff_r8 + 0x38) = 0;
    *(undefined4 *)(unaff_r8 + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
    *(float *)(unaff_r8 + 0x28) = (float)SStack00000018.ticks._ticks;
    *(undefined4 *)(unaff_r8 + 0x2c) = SStack00000018.ticks._ticks._4_4_;
    *piStack0000000c = SStack00000018.kind;
    piStack0000000c[1] = in_stack_00000024;
  }
  return;
}



// ReceivedPacketCache_o* NetworkManager__getReceivedPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dec78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReceivedPacketCache * NetworkManager::getReceivedPacketCache(NetworkManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// SendPacketCache_o* NetworkManager__getSendPacketCache (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dec80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SendPacketCache * NetworkManager::getSendPacketCache(NetworkManager *__this,void *method)

{
  undefined4 in_cr2;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,0,7,in_cr2,in_cr13);
  return (SendPacketCache *)0xe12fff1e;
}



// void NetworkManager__StartNetwork (NetworkManager_o* __this, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x2dec88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::StartNetwork(NetworkManager *__this,System_String *ip,int port,void *method)

{
  System_String *message;
  int unaff_r8;
  undefined4 *unaff_r9;
  int *in_stack_0000000c;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  
  message = System.String::Concat((void *)0x0,(void *)*puRam0a2ef1bb,(void *)port,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  *(undefined4 *)(unaff_r8 + 0x38) = 0;
  *(undefined4 *)(unaff_r8 + 0x3c) = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  *unaff_r9 = (undefined4)SStack00000018.ticks._ticks;
  unaff_r9[1] = SStack00000018.ticks._ticks._4_4_;
  *in_stack_0000000c = SStack00000018.kind;
  in_stack_0000000c[1] = in_stack_00000024;
  return;
}



// void NetworkManager__StartNetworkRobot (NetworkManager_o* __this, Robot_o* robot, System_String_o* ip, int32_t port, const MethodInfo* method);
// RVA 0x2ded48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::StartNetworkRobot
               (NetworkManager *__this,Robot *robot,System_String *ip,int port,void *method)

{
  GameApp *pGVar1;
  void *arg1;
  System_String *message;
  int unaff_r5;
  int unaff_r8;
  float *unaff_r9;
  int *in_stack_0000000c;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  
  if (unaff_r5 == 0) {
    func_0x00bbf674(0xa800000,0xeeb41ac0);
  }
  if (50.0 < *(float *)(unaff_r5 + 0x28)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    SStack00000018.ticks._ticks._0_4_ = pGVar1->AverageSendPacket;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  }
  *(undefined4 *)(unaff_r8 + 0x38) = 0;
  *(undefined4 *)(unaff_r8 + 0x3c) = 0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  *unaff_r9 = (float)SStack00000018.ticks._ticks;
  unaff_r9[1] = SStack00000018.ticks._ticks._4_4_;
  *in_stack_0000000c = SStack00000018.kind;
  in_stack_0000000c[1] = in_stack_00000024;
  return;
}



// void NetworkManager__RobotThreadProc (Il2CppObject* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x2dee08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::RobotThreadProc(void *__this,void *obj,void *method)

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
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  double dVar9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  System_TimeSpan SStack_58;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (cRam00e7293e == '\0') {
    func_0x00b9583c(0x1cfb);
    cRam00e7293e = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  *(int *)((int)__this + 0x38) = *(int *)((int)__this + 0x38) + 1;
  iVar6 = *(int *)((int)__this + 0x3c);
  if (obj == (void *)0x0) {
    func_0x00bbf674();
    obj = (int *)0x0;
  }
  else {
    iVar3 = *(int *)obj;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_38,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(uStack_38);
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_38);
      func_0x00bbf674();
    }
    iVar3 = *(int *)obj;
    if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
        _DAT_00e657dc)) {
      func_0x00bec858(&uStack_34,*(undefined4 *)(iVar3 + 0x18));
      uVar4 = func_0x00bc0478(uStack_34);
      obj = (int *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  iVar3 = (**(code **)(*(int *)obj + 0xd4))(obj,*(undefined4 *)(*(int *)obj + 0xd8));
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(uint *)((int)__this + 0x3c) = iVar6 + (uint)*(byte *)(iVar3 + 0x11) + 2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_50.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack_50.ticks._ticks;
  d1.kind = SStack_50.kind;
  d2.ticks._ticks._4_4_ = *(float *)((int)__this + 0x28);
  d2.ticks._ticks._0_4_ = uStack_44;
  d2.kind = *(int *)((int)__this + 0x2c);
  System.DateTime::op_Subtraction(&SStack_58,(void *)0x0,d1,d2,*(void **)((int)__this + 0x30));
  uStack_3c = SStack_58._ticks._4_4_;
  uStack_40 = (undefined4)SStack_58._ticks;
  dVar9 = (double)func_0x00946ae8(&uStack_40,0);
  fVar8 = (float)dVar9;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)((int)__this + 0x38);
    dVar9 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendPacket = fVar8 / (float)dVar9;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)((int)__this + 0x3c);
    dVar9 = (double)func_0x00946ae8(&uStack_40,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar4,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendByte = fVar8 / (float)dVar9;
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
    *(undefined4 *)((int)__this + 0x38) = 0;
    *(undefined4 *)((int)__this + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    *(float *)((int)__this + 0x28) = (float)SStack_50.ticks._ticks;
    *(undefined4 *)((int)__this + 0x2c) = SStack_50.ticks._ticks._4_4_;
    *(int *)((int)__this + 0x30) = SStack_50.kind;
    *(undefined4 *)((int)__this + 0x34) = uStack_44;
  }
  return;
}



// void NetworkManager__updatePacket (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x2dee0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::updatePacket(NetworkManager *__this,void *request,void *method)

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



// void NetworkManager__SendData (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2df2c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendData(NetworkManager *__this,void *method)

{
  uint uVar1;
  System_DateTime d1;
  byte bVar2;
  System_DateTime d2;
  int *piVar3;
  int iVar4;
  GameApp *pGVar5;
  void *arg1;
  System_String *message;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar6;
  int unaff_r8;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  double dVar9;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int *piStack0000000c;
  System_TimeSpan SStack00000010;
  System_DateTime SStack00000018;
  int in_stack_00000024;
  undefined1 uStack00000028;
  undefined4 uStack0000002c;
  
  piVar3 = *(int **)(unaff_r5 * 0x4000000 + 0x2eef8c);
  *(uint *)(unaff_r8 + 0x3c) = unaff_r6 + (uint)*(byte *)(unaff_r5 + 0x11) + 2;
  iVar4 = *piVar3;
  if (((*(byte *)(iVar4 + 0xb2) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x34);
  piStack0000000c = (int *)(unaff_r8 + 0x30);
  d1.ticks._ticks._4_4_ = SStack00000018.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (float)SStack00000018.ticks._ticks;
  uStack00000008 = 0;
  d1.kind = SStack00000018.kind;
  d2.ticks._ticks._4_4_ = *(float *)(unaff_r8 + 0x28);
  d2.ticks._ticks._0_4_ = in_stack_00000024;
  d2.kind = *(int *)(unaff_r8 + 0x2c);
  System.DateTime::op_Subtraction(&SStack00000010,(void *)0x0,d1,d2,(void *)*piStack0000000c);
  uStack0000002c = SStack00000010._ticks._4_4_;
  _uStack00000028 = (undefined4)SStack00000010._ticks;
  dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
  fVar8 = (float)dVar9;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar6 = *(undefined4 *)(unaff_r8 + 0x38);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendPacket = fVar8 / (float)dVar9;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar6 = *(undefined4 *)(unaff_r8 + 0x3c);
    dVar9 = (double)func_0x00946ae8(&uStack00000028,0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
    pGVar5->AverageSendByte = fVar8 / (float)dVar9;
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
      SStack00000018.ticks._ticks._0_4_ = pGVar5->AverageSendPacket;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e637f0,&SStack00000018);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e717d8,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    *(undefined4 *)(unaff_r8 + 0x38) = 0;
    *(undefined4 *)(unaff_r8 + 0x3c) = 0;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack00000018,(void *)0x0,(void *)0x0);
    *(float *)(unaff_r8 + 0x28) = (float)SStack00000018.ticks._ticks;
    *(undefined4 *)(unaff_r8 + 0x2c) = SStack00000018.ticks._ticks._4_4_;
    *piStack0000000c = SStack00000018.kind;
    piStack0000000c[1] = in_stack_00000024;
  }
  return;
}



// bool NetworkManager__needSend (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x2df41c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::needSend(NetworkManager *__this,void *request,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetworkManager__ProcessReceivedPackets (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dfb74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::ProcessReceivedPackets(NetworkManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetworkManager__ProcessRobotReceivedPackets (NetworkManager_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x2dfd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::ProcessRobotReceivedPackets(NetworkManager *__this,Robot *robot,void *method)

{
  code *pcVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r4 + -0x1cb00000) = unaff_r6;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x9a,0x2f034c);
  (*pcVar1)();
}



// void NetworkManager__CloseRobotConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dfebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::CloseRobotConnection(NetworkManager *__this,void *method)

{
  *(undefined4 *)((int)__this * 2) = _set_TimeStamp;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetworkManager__CloseConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dff78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::CloseConnection(NetworkManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



