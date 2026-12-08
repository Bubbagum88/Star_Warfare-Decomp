// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Session___ctor (Session_o* __this, System_Net_Sockets_Socket_o* cliSock, int32_t buffer, const MethodInfo* method);
// RVA 0x1a109c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::_ctor(Session *__this,System_Net_Sockets_Socket *cliSock,int buffer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  SessionId *__this_00;
  
  if (cRam0141dda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141dda8 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,buffer);
  __this->_cliSock = cliSock;
  __this->_datagramBuffer = pvVar2;
  __this->_datagramLength = 0;
  if (cliSock == (System_Net_Sockets_Socket *)0x0) {
    func_0x00e899f0();
    return;
  }
  pvVar2 = System.Net.Sockets.Socket::get_Handle(cliSock,(void *)0x0);
  iVar3 = System.IntPtr::op_Explicit((void *)0x0,pvVar2,(void *)0x0);
  __this_00 = (SessionId *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e868);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->_id = iVar3;
  __this->_id = __this_00;
  return;
}



// System_Net_Sockets_Socket_o* Session__get_ClientSocket (Session_o* __this, const MethodInfo* method);
// RVA 0x1a1158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Net_Sockets_Socket * Session::get_ClientSocket(Session *__this,void *method)

{
  return __this->_cliSock;
}



// System_Byte_array* Session__get_DatagramBuffer (Session_o* __this, const MethodInfo* method);
// RVA 0x1a115c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Session::get_DatagramBuffer(Session *__this,void *method)

{
  return __this->_datagramBuffer;
}



// int32_t Session__get_DatagramLength (Session_o* __this, const MethodInfo* method);
// RVA 0x1a1880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Session::get_DatagramLength(Session *__this,void *method)

{
  return __this->_datagramLength;
}



// void Session__set_DatagramLength (Session_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_DatagramLength(Session *__this,int value,void *method)

{
  __this->_datagramLength = value;
  return;
}



// void Session__set_TypeOfExit (Session_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_TypeOfExit(Session *__this,int value,void *method)

{
  __this->_exitType = value;
  return;
}



// Il2CppObject* Session__get_Datagram (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Session::get_Datagram(Session *__this,void *method)

{
  return __this->_datagram;
}



// void Session__set_Datagram (Session_o* __this, Il2CppObject* value, const MethodInfo* method);
// RVA 0x1a2864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_Datagram(Session *__this,void *value,void *method)

{
  __this->_datagram = value;
  return;
}



// SessionId_o* Session__get_ID (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SessionId * Session::get_ID(Session *__this,void *method)

{
  return __this->_id;
}



// System_IO_FileStream_o* Session__get_FsStream (Session_o* __this, const MethodInfo* method);
// RVA 0x1a286c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_FileStream * Session::get_FsStream(Session *__this,void *method)

{
  return __this->_fsStream;
}



// void Session__set_FsStream (Session_o* __this, System_IO_FileStream_o* value, const MethodInfo* method);
// RVA 0x1a2870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_FsStream(Session *__this,System_IO_FileStream *value,void *method)

{
  __this->_fsStream = value;
  return;
}



// System_IO_MemoryStream_o* Session__get_MStream (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_MemoryStream * Session::get_MStream(Session *__this,void *method)

{
  return __this->_mStream;
}



// void Session__set_MStream (Session_o* __this, System_IO_MemoryStream_o* value, const MethodInfo* method);
// RVA 0x1a2878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_MStream(Session *__this,System_IO_MemoryStream *value,void *method)

{
  __this->_mStream = value;
  return;
}



// int32_t Session__get_TypeOfExit (Session_o* __this, const MethodInfo* method);
// RVA 0x1a287c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Session::get_TypeOfExit(Session *__this,void *method)

{
  return __this->_exitType;
}



// void Session__set_DatagramBuffer (Session_o* __this, System_Byte_array* value, const MethodInfo* method);
// RVA 0x1a2880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_DatagramBuffer(Session *__this,void *value,void *method)

{
  __this->_datagramBuffer = value;
  return;
}



// Il2CppObject* Session__Clone (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Session::Clone(Session *__this,void *method)

{
  undefined4 uVar1;
  Session *__this_00;
  void *pvVar2;
  void *method_00;
  int iVar3;
  System_Net_Sockets_Socket *pSVar4;
  
  if (cRam0141ddac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e86c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar1;
    method = (void *)0x1;
    cRam0141ddac = '\x01';
  }
  pSVar4 = __this->_cliSock;
  iVar3 = __this->_datagramLength;
  __this_00 = (Session *)func_0x00e919f4(uVar1,method);
  _ctor(__this_00,pSVar4,iVar3,method_00);
  if (__this_00 != (Session *)0x0) {
    __this_00->_exitType = __this->_exitType;
    return __this_00;
  }
  iVar3 = func_0x00e899f0();
  pSVar4 = *(System_Net_Sockets_Socket **)(iVar3 + 0xc);
  if (pSVar4 == (System_Net_Sockets_Socket *)0x0) {
    pSVar4 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  pvVar2 = System.Net.Sockets.Socket::get_Handle(pSVar4,(void *)0x0);
  return pvVar2;
}



// int32_t Session__GetHashCode (Session_o* __this, const MethodInfo* method);
// RVA 0x1a28f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Session::GetHashCode(Session *__this,void *method)

{
  System_Net_Sockets_Socket *__this_00;
  void *pvVar1;
  
  __this_00 = __this->_cliSock;
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  pvVar1 = System.Net.Sockets.Socket::get_Handle(__this_00,(void *)0x0);
  return (int)pvVar1;
}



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



// System_String_o* Session__ToString (Session_o* __this, const MethodInfo* method);
// RVA 0x1a29a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Session::ToString(Session *__this,void *method)

{
  System_Net_Sockets_Socket **ppSVar1;
  undefined4 uVar2;
  System_Net_EndPoint *pSVar3;
  void *arg1;
  System_String *pSVar4;
  int iVar5;
  undefined4 uStackY_38;
  undefined4 *puStackY_34;
  Session *pSStackY_30;
  Session *pSStackY_2c;
  int iStackY_28;
  undefined4 uStackY_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ddb4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x430);
    cRam0141ddb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea30 = uVar2;
  }
  ppSVar1 = &__this->_cliSock;
  if (*ppSVar1 != (System_Net_Sockets_Socket *)0x0) {
    __this = (Session *)__this->_id;
    pSVar3 = System.Net.Sockets.Socket::get_RemoteEndPoint(*ppSVar1,(void *)0x0);
    if (pSVar3 != (System_Net_EndPoint *)0x0) {
      func_0x00e97d5c(&uStack_1c,3);
      arg1 = (void *)(*(code *)*uStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = System.String::Format
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea30,__this,arg1,(void *)0x0);
      return pSVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  uStackY_24 = 0x1a6a55;
  pSStackY_2c = __this;
  iStackY_28 = (int)register0x00000054 + -8;
  if (*(System_Net_Sockets_Socket **)(iVar5 + 0xc) != (System_Net_Sockets_Socket *)0x0) {
    System.Net.Sockets.Socket::Shutdown(*(System_Net_Sockets_Socket **)(iVar5 + 0xc),2,(void *)0x0);
    pSStackY_30 = pSStackY_2c;
    iVar5 = *(int *)(iVar5 + 0xc);
    if (iVar5 != 0) {
      pSStackY_2c = (Session *)0x141ddb4;
      if (cRam01422744 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar2 = func_0x00e8e7f8(7,0);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        cRam01422744 = '\x01';
      }
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      func_0x00e97d9c(&uStackY_38,0,uVar2,iVar5);
      pSVar4 = (System_String *)(*(code *)*puStackY_34)(uStackY_38);
      return pSVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  return *(System_String **)(iVar5 + 8);
}



// void Session__Close (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::Close(Session *__this,void *method)

{
  System_Net_Sockets_Socket *pSVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->_cliSock != (System_Net_Sockets_Socket *)0x0) {
    System.Net.Sockets.Socket::Shutdown(__this->_cliSock,2,(void *)0x0);
    pSVar1 = __this->_cliSock;
    if (pSVar1 != (System_Net_Sockets_Socket *)0x0) {
      if (cRam01422744 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar2 = func_0x00e8e7f8(7,0);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        cRam01422744 = '\x01';
      }
      pSVar1->linger_timeout = 0;
      func_0x00e97d9c(&uStack_18,0,uVar2,pSVar1);
      (*(code *)*puStack_14)(uStack_18);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



