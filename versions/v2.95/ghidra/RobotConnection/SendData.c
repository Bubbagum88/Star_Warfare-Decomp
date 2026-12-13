// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__SendData (RobotConnection_o* __this, Request_o* request, const MethodInfo* method);
// RVA 0x19eb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::SendData(RobotConnection *__this,Request *request,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  Session *pSVar4;
  System_Net_Sockets_Socket *pSVar5;
  void *pvVar6;
  System_AsyncCallback *__this_00;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  Session *extraout_r2_01;
  Session *extraout_r2_02;
  undefined8 uVar7;
  undefined1 auStackY_150 [128];
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd74;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_150 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aa84;
  puStack_70 = &UNK_001a2d6d;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x305);
    *(undefined4 *)PTR_DAT_0127e778 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x1b9);
    *(undefined4 *)PTR_DAT_0127e82c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x42c);
    cRam0141dd74 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea20 = uVar2;
  }
  if (request == (Request *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  func_0x00e97d5c(&uStack_a4,4,request);
  uStack_90 = 3;
  iVar3 = (*(code *)*puStack_a0)(uStack_a4);
  pSVar4 = __this->session;
  if (pSVar4 == (Session *)0x0) {
    uStack_90 = 4;
    pSVar4 = (Session *)func_0x00e899f0();
    iVar3 = extraout_r2;
  }
  if (iVar3 == 0) {
    uStack_90 = 5;
    pSVar4 = (Session *)func_0x00e899f0();
    iVar3 = extraout_r2_00;
  }
  pSVar5 = pSVar4->_cliSock;
  pvVar6 = *(void **)PTR_DAT_0127e82c;
  uStack_90 = 6;
  __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
  uStack_90 = 7;
  System.AsyncCallback::_ctor(__this_00,__this,pvVar6,(void *)0x0);
  pSVar4 = __this->session;
  if (pSVar4 == (Session *)0x0) {
    uStack_90 = 8;
    func_0x00e899f0();
    iVar3 = extraout_r1;
    pSVar4 = extraout_r2_01;
  }
  uVar7 = CONCAT44(iVar3,pSVar5);
  if (pSVar5 == (System_Net_Sockets_Socket *)0x0) {
    uStack_90 = 9;
    uVar7 = func_0x00e899f0();
    pSVar4 = extraout_r2_02;
  }
  pvVar6 = (void *)((ulonglong)uVar7 >> 0x20);
  uStack_90 = 10;
  System.Net.Sockets.Socket::BeginSend
            ((System_Net_Sockets_Socket *)uVar7,pvVar6,0,*(int *)((int)pvVar6 + 0xc),0,__this_00,
             pSVar4->_cliSock,(void *)0x0);
  uStack_90 = 0xb;
  UnityEngine.Debug::Log((void *)0x0,request,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
