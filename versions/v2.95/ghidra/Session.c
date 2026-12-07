// Session - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Session___ctor (Session_o* __this, System_Net_Sockets_Socket_o* cliSock, int32_t buffer, const MethodInfo* method);
// RVA 0x1a109c

undefined4 Session::_ctor(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141dda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141dda8 = '\x01';
  }
  System.Object::_ctor(param_1,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,param_3);
  *(int *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_2 == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined4 *)(iVar2 + 0xc);
  }
  uVar1 = System.Net.Sockets.Socket::get_Handle(param_2,0);
  uVar1 = System.IntPtr::op_Explicit(0,uVar1,0);
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e868);
  uVar3 = System.Object::_ctor(iVar2,0);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  *(int *)(param_1 + 8) = iVar2;
  return uVar3;
}



// System_Net_Sockets_Socket_o* Session__get_ClientSocket (Session_o* __this, const MethodInfo* method);
// RVA 0x1a1158

undefined4 Session::get_ClientSocket(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// System_Byte_array* Session__get_DatagramBuffer (Session_o* __this, const MethodInfo* method);
// RVA 0x1a115c

undefined4 Session::get_DatagramBuffer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// int32_t Session__get_DatagramLength (Session_o* __this, const MethodInfo* method);
// RVA 0x1a1880

undefined4 Session::get_DatagramLength(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void Session__set_DatagramLength (Session_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1884

void Session::set_DatagramLength(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void Session__set_TypeOfExit (Session_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a1888

void Session::set_TypeOfExit(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// Il2CppObject* Session__get_Datagram (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2860

undefined4 Session::get_Datagram(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// void Session__set_Datagram (Session_o* __this, Il2CppObject* value, const MethodInfo* method);
// RVA 0x1a2864

void Session::set_Datagram(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



// SessionId_o* Session__get_ID (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2868

undefined4 Session::get_ID(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// System_IO_FileStream_o* Session__get_FsStream (Session_o* __this, const MethodInfo* method);
// RVA 0x1a286c

undefined4 Session::get_FsStream(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// void Session__set_FsStream (Session_o* __this, System_IO_FileStream_o* value, const MethodInfo* method);
// RVA 0x1a2870

void Session::set_FsStream(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// System_IO_MemoryStream_o* Session__get_MStream (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2874

undefined4 Session::get_MStream(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void Session__set_MStream (Session_o* __this, System_IO_MemoryStream_o* value, const MethodInfo* method);
// RVA 0x1a2878

void Session::set_MStream(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// int32_t Session__get_TypeOfExit (Session_o* __this, const MethodInfo* method);
// RVA 0x1a287c

undefined4 Session::get_TypeOfExit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void Session__set_DatagramBuffer (Session_o* __this, System_Byte_array* value, const MethodInfo* method);
// RVA 0x1a2880

void Session::set_DatagramBuffer(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// Il2CppObject* Session__Clone (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2884

int Session::Clone(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (cRam0141ddac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e86c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar1;
    cRam0141ddac = '\x01';
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = _ctor(iVar2,uVar4,uVar3);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    return iVar2;
  }
  iVar2 = func_0x00e899f0(uVar1);
  iVar2 = *(int *)(iVar2 + 0xc);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  iVar2 = System.Net.Sockets.Socket::get_Handle(iVar2,0);
  return iVar2;
}



// int32_t Session__GetHashCode (Session_o* __this, const MethodInfo* method);
// RVA 0x1a28f8

undefined4 Session::GetHashCode(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  uVar2 = System.Net.Sockets.Socket::get_Handle(iVar1,0);
  return uVar2;
}



// bool Session__Equals (Session_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1a291c

uint Session::Equals(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined8 uVar6;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ddb0 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e86c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x304);
    *(undefined4 *)PTR_DAT_0127e86c = uVar5;
    cRam0141ddb0 = '\x01';
  }
  iVar2 = func_0x001a2a3c(param_2,uVar5);
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar5 = System.Net.Sockets.Socket::get_Handle(*(int *)(param_1 + 0xc),0);
    param_1 = System.IntPtr::op_Explicit(0,uVar5,0);
    iVar3 = param_1;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      uVar5 = System.Net.Sockets.Socket::get_Handle(iVar3,0);
      iVar2 = System.IntPtr::op_Explicit(0,uVar5,0);
      return (uint)(param_1 == iVar2);
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_18 = 0x1a69a9;
  uStack_20 = 0x141ddb0;
  iStack_28 = param_1;
  iStack_24 = iVar2;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ddb4 == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x430);
    cRam0141ddb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea30 = uVar5;
  }
  piVar1 = (int *)(iVar3 + 0xc);
  if (*piVar1 != 0) {
    iVar3 = *(int *)(iVar3 + 8);
    iVar2 = System.Net.Sockets.Socket::get_RemoteEndPoint(*piVar1,0);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_30,3);
      uVar5 = (*(code *)*puStack_2c)(uStack_30);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_34 = 0;
      uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127ea30,iVar3,uVar5);
      return uVar4;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uStack_38 = 0x1a6a55;
  iVar2 = *(int *)((int)uVar6 + 0xc);
  iStack_40 = iVar3;
  ppiStack_3c = &piStack_1c;
  if (iVar2 != 0) {
    System.Net.Sockets.Socket::Shutdown(iVar2,2,0);
    iStack_44 = iStack_40;
    iVar2 = *(int *)((int)uVar6 + 0xc);
    uVar5 = extraout_r1;
    if (iVar2 != 0) {
      iStack_40 = 0x141ddb4;
      if (cRam01422744 == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        cRam01422744 = '\x01';
      }
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      func_0x00e97d9c(&uStack_4c,0,uVar5,iVar2);
      uVar4 = (*(code *)*puStack_48)(uStack_4c);
      return uVar4;
    }
  }
  iVar2 = func_0x00e899f0(0,uVar5);
  return *(uint *)(iVar2 + 8);
}



// System_String_o* Session__ToString (Session_o* __this, const MethodInfo* method);
// RVA 0x1a29a8

undefined4 Session::ToString(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ddb4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x430);
    cRam0141ddb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea30 = uVar2;
  }
  piVar1 = (int *)(param_1 + 0xc);
  if (*piVar1 != 0) {
    param_1 = *(int *)(param_1 + 8);
    iVar3 = System.Net.Sockets.Socket::get_RemoteEndPoint(*piVar1,0);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_1c,3);
      uVar2 = (*(code *)*uStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_20 = 0;
      uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127ea30,param_1,uVar2);
      return uVar2;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_24 = 0x1a6a55;
  iVar3 = *(int *)((int)uVar4 + 0xc);
  iStack_2c = param_1;
  iStack_28 = (int)register0x00000054 + -8;
  if (iVar3 != 0) {
    System.Net.Sockets.Socket::Shutdown(iVar3,2,0);
    iStack_30 = iStack_2c;
    iVar3 = *(int *)((int)uVar4 + 0xc);
    uVar2 = extraout_r1;
    if (iVar3 != 0) {
      iStack_2c = 0x141ddb4;
      if (cRam01422744 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar2 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        cRam01422744 = '\x01';
      }
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      func_0x00e97d9c(&uStack_38,0,uVar2,iVar3);
      uVar2 = (*(code *)*puStack_34)(uStack_38);
      return uVar2;
    }
  }
  iVar3 = func_0x00e899f0(0,uVar2);
  return *(undefined4 *)(iVar3 + 8);
}



// void Session__Close (Session_o* __this, const MethodInfo* method);
// RVA 0x1a2a54

undefined4 Session::Close(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    System.Net.Sockets.Socket::Shutdown(*(int *)(param_1 + 0xc),2,0);
    iVar1 = *(int *)(param_1 + 0xc);
    param_2 = extraout_r1;
    if (iVar1 != 0) {
      if (cRam01422744 == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      }
      else {
        uVar2 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
        cRam01422744 = '\x01';
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      func_0x00e97d9c(&uStack_18,0,uVar2,iVar1);
      uVar2 = (*(code *)*puStack_14)(uStack_18);
      return uVar2;
    }
  }
  iVar1 = func_0x00e899f0(0,param_2);
  return *(undefined4 *)(iVar1 + 8);
}



