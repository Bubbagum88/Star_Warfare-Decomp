// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Session__Equals (Session_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1a291c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Session::Equals(Session *__this,void *obj,void *method)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  void *pvVar4;
  System_Net_Sockets_Socket *pSVar5;
  System_Net_EndPoint *pSVar6;
  void *arg1;
  System_String *pSVar7;
  undefined4 uVar8;
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  void *pvStackY_44;
  void *pvStackY_40;
  int **ppiStackY_3c;
  undefined4 uStackY_38;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  System_Net_Sockets_Socket *pSStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ddb0 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127e86c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar8;
    cRam0141ddb0 = '\x01';
  }
  iVar3 = func_0x001a2a3c(obj,uVar8);
  if (__this->_cliSock != (System_Net_Sockets_Socket *)0x0) {
    pvVar4 = System.Net.Sockets.Socket::get_Handle(__this->_cliSock,(void *)0x0);
    __this = (Session *)System.IntPtr::op_Explicit((void *)0x0,pvVar4,(void *)0x0);
    pSVar5 = (System_Net_Sockets_Socket *)__this;
    if (iVar3 != 0) {
      pSVar5 = *(System_Net_Sockets_Socket **)(iVar3 + 0xc);
    }
    if (iVar3 != 0 && pSVar5 != (System_Net_Sockets_Socket *)0x0) {
      pvVar4 = System.Net.Sockets.Socket::get_Handle(pSVar5,(void *)0x0);
      pSVar5 = (System_Net_Sockets_Socket *)
               System.IntPtr::op_Explicit((void *)0x0,pvVar4,(void *)0x0);
      return (System_Net_Sockets_Socket *)__this == pSVar5;
    }
  }
  pvVar4 = (void *)func_0x00e899f0();
  iStack_18 = 0x1a69a9;
  uStack_20 = 0x141ddb0;
  pSStack_28 = (System_Net_Sockets_Socket *)__this;
  iStack_24 = iVar3;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ddb4 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x430);
    cRam0141ddb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea30 = uVar8;
  }
  puVar1 = (undefined4 *)((int)pvVar4 + 0xc);
  if ((System_Net_Sockets_Socket *)*puVar1 != (System_Net_Sockets_Socket *)0x0) {
    pvVar4 = *(void **)((int)pvVar4 + 8);
    pSVar6 = System.Net.Sockets.Socket::get_RemoteEndPoint
                       ((System_Net_Sockets_Socket *)*puVar1,(void *)0x0);
    if (pSVar6 != (System_Net_EndPoint *)0x0) {
      func_0x00e97d5c(&uStack_30,3);
      arg1 = (void *)(*(code *)*puStack_2c)(uStack_30);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.String::Format
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea30,pvVar4,arg1,(void *)0x0);
      return SUB41(pSVar7,0);
    }
  }
  iVar3 = func_0x00e899f0();
  uStackY_38 = 0x1a6a55;
  pvStackY_40 = pvVar4;
  ppiStackY_3c = &piStack_1c;
  if (*(System_Net_Sockets_Socket **)(iVar3 + 0xc) != (System_Net_Sockets_Socket *)0x0) {
    System.Net.Sockets.Socket::Shutdown(*(System_Net_Sockets_Socket **)(iVar3 + 0xc),2,(void *)0x0);
    pvStackY_44 = pvStackY_40;
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar3 != 0) {
      pvStackY_40 = (void *)0x141ddb4;
      if (cRam01422744 == '\x01') {
        uVar8 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar8 = func_0x00e8e7f8(7,0);
        *(undefined4 *)PTR_DAT_0127c314 = uVar8;
        cRam01422744 = '\x01';
      }
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      func_0x00e97d9c(&uStackY_4c,0,uVar8,iVar3);
      uVar2 = (*(code *)*puStackY_48)(uStackY_4c);
      return (bool)uVar2;
    }
  }
  iVar3 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar3 + 8),0);
}
