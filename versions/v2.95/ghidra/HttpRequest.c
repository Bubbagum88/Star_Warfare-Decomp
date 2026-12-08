// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void HttpRequest___ctor (HttpRequest_o* __this, const MethodInfo* method);
// RVA 0x19b580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HttpRequest::_ctor(HttpRequest *__this,void *method)

{
  return;
}



// System_String_o* HttpRequest__GetWebRequest (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t trytimes, const MethodInfo* method);
// RVA 0x19b588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetWebRequest
          (void *__this,System_String *url,System_String *msg,int trytimes,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,url,msg,trytimes,in_stack_fffffff4);
  return pSVar1;
}



// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x19b598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_String *url,System_String *msg,int tryTimes,void *method)

{
  undefined4 uVar1;
  System_Uri *__this_00;
  void *__this_01;
  System_String *pSVar2;
  void *in_stack_ffffffe4;
  
  if (cRam0141dcf8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e8b8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2e9);
    *(undefined4 *)PTR_DAT_0127e8b8 = uVar1;
    cRam0141dcf8 = '\x01';
  }
  __this_00 = (System_Uri *)func_0x00e919f4(uVar1);
  System.Uri::_ctor(__this_00,url,(void *)0x0);
  pSVar2 = Request(__this_01,__this_00,msg,tryTimes,in_stack_ffffffe4);
  return pSVar2;
}



// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_Uri_o* uri, const MethodInfo* method);
// RVA 0x19b604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Get(void *__this,System_Uri *uri,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,uri,(System_String *)0x0,2,in_stack_fffffff4);
  return pSVar1;
}



// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x19b618

/* WARNING: Removing unreachable block (ram,0x001a00b4) */
/* WARNING: Removing unreachable block (ram,0x001a0110) */
/* WARNING: Removing unreachable block (ram,0x001a00be) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::Request(void *__this,System_Uri *uri,System_String *msg,int tryTimes,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *arg1;
  int iVar4;
  System_Text_Encoding *pSVar5;
  int iVar6;
  undefined4 *puVar7;
  int extraout_r2;
  System_String *extraout_r2_00;
  System_Net_Sockets_NetworkStream *pSVar8;
  int extraout_r3;
  int extraout_r3_00;
  System_IO_MemoryStream *pSVar9;
  int *piVar10;
  System_String *pSVar11;
  int unaff_r9;
  undefined8 uVar12;
  void *in_stack_fffffeb4;
  undefined1 auStack_148 [8];
  void *in_stack_fffffec0;
  System_String *pSStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  System_Uri *pSStack_d8;
  void *pvStack_d4;
  System_String *pSStack_d0;
  System_Net_Sockets_TcpClient *pSStack_cc;
  System_Net_Sockets_NetworkStream *pSStack_c8;
  System_IO_MemoryStream *pSStack_c4;
  System_IO_StreamReader *pSStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  System_String *pSStack_b4;
  System_IO_MemoryStream *pSStack_b0;
  System_Net_Sockets_NetworkStream *pSStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  System_String *pSStack_a0;
  System_IO_MemoryStream *pSStack_9c;
  System_Net_Sockets_NetworkStream *pSStack_98;
  undefined1 auStack_94 [4];
  System_IO_MemoryStream *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_148 + 8;
  piVar10 = (int *)0x141dcfc;
  pSVar9 = (System_IO_MemoryStream *)(uint)bRam0141dcfc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a7f4;
  puStack_70 = &UNK_0019ff67;
  pSStack_d8 = uri;
  pvStack_d4 = (void *)tryTimes;
  __Unwind_SjLj_Register(auStack_94);
  if (pSVar9 == (System_IO_MemoryStream *)0x0) {
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2eb);
    *(undefined4 *)PTR_DAT_0127e880 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x412);
    *(undefined4 *)PTR_DAT_0127e9b8 = uVar3;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x413);
    bRam0141dcfc = 1;
    *(undefined4 *)PTR_DAT_0127e9bc = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar11 = (System_String *)0xffffffff;
  pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,msg,(void *)0x0);
  if (bVar2) {
    if (pSStack_d8 != (System_Uri *)0x0) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      pSVar11 = System.Uri::get_PathAndQuery(pSStack_d8,(void *)0x0);
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      arg1 = System.Uri::get_Host(pSStack_d8,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        func_0x00e97f1c();
      }
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      pSStack_d0 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127e9b8,pSVar11,arg1,
                              (void *)0x0);
LAB_0019fa0c:
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      pSStack_cc = (System_Net_Sockets_TcpClient *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      System.Net.Sockets.TcpClient::_ctor(pSStack_cc,(void *)0x0);
      if (pSStack_d8 == (System_Uri *)0x0) {
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x1;
        func_0x00e899f0();
      }
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x2;
      pSVar11 = System.Uri::get_Host(pSStack_d8,(void *)0x0);
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x3;
      iVar4 = System.Uri::get_Port(pSStack_d8,(void *)0x0);
      if (pSStack_cc == (System_Net_Sockets_TcpClient *)0x0) {
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x5;
      System.Net.Sockets.TcpClient::Connect(pSStack_cc,pSVar11,iVar4,(void *)0x0);
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x6;
      pSStack_c8 = System.Net.Sockets.TcpClient::GetStream(pSStack_cc,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x7;
        pSStack_98 = pSStack_c8;
        func_0x00e97f1c();
      }
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x8;
      pSVar5 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
      if (pSVar5 == (System_Text_Encoding *)0x0) {
        pSStack_98 = pSStack_c8;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x9;
        func_0x00e899f0();
      }
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0xa;
      func_0x00e97d5c(&uStack_128,10);
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0xb;
      iVar4 = (*(code *)*puStack_124)(uStack_128,pSStack_d0);
      if (iVar4 == 0) {
        pSStack_98 = pSStack_c8;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0xc;
        func_0x00e899f0();
        iVar4 = extraout_r3;
      }
      if (pSStack_c8 == (System_Net_Sockets_NetworkStream *)0x0) {
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_98 = (System_Net_Sockets_NetworkStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0xd;
        func_0x00e899f0();
        iVar4 = extraout_r3_00;
      }
      uVar3 = *(undefined4 *)(iVar4 + 0xc);
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0xe;
      func_0x00e97d5c(&uStack_120,0x14,pSStack_c8);
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0xf;
      (*(code *)*puStack_11c)(uStack_120,iVar4,0,uVar3);
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x10;
      func_0x00e97d5c(&uStack_118,0xf,pSStack_c8);
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x11;
      (*(code *)*puStack_114)(uStack_118);
      pSStack_98 = pSStack_c8;
      uStack_a8 = 0;
      uStack_a4 = 0;
      pSStack_a0 = (System_String *)0x0;
      pSStack_9c = (System_IO_MemoryStream *)0x0;
      pSStack_90 = (System_IO_MemoryStream *)0x12;
      iVar4 = GetStateCode((void *)0x12,pSStack_c8,(void *)0x0);
      if (iVar4 == 200) {
        pSStack_98 = pSStack_c8;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x14;
        ParseHttpHeader((void *)0x14,pSStack_c8,(void *)0x0);
        pSStack_98 = pSStack_c8;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x15;
        pSStack_c4 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
        pSStack_98 = pSStack_c8;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_9c = (System_IO_MemoryStream *)0x0;
        pSStack_90 = (System_IO_MemoryStream *)0x16;
        System.IO.MemoryStream::_ctor(pSStack_c4,(void *)0x0);
        uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
        pSStack_9c = pSStack_c4;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_98 = pSStack_c8;
        pSStack_90 = (System_IO_MemoryStream *)0x17;
        func_0x00e87108();
        pSStack_9c = pSStack_c4;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_98 = pSStack_c8;
        pSStack_90 = (System_IO_MemoryStream *)0x18;
        iVar4 = func_0x00e860a0(uVar3,"oreTelephony.framework/CoreTelephony");
        while( true ) {
          pSStack_90 = (System_IO_MemoryStream *)0x1b;
          func_0x00e97d5c(&uStack_108,0x1a,pSStack_c8);
          pSStack_90 = (System_IO_MemoryStream *)0x1c;
          iVar6 = (*(code *)*puStack_104)(uStack_108);
          if (iVar6 != 1) break;
          iVar6 = iVar4;
          if (iVar4 == 0) {
            pSStack_9c = pSStack_c4;
            uStack_a8 = 0;
            uStack_a4 = 0;
            pSStack_a0 = (System_String *)0x0;
            pSStack_98 = pSStack_c8;
            pSStack_90 = (System_IO_MemoryStream *)0x1d;
            iVar6 = func_0x00e899f0();
          }
          uVar3 = *(undefined4 *)(iVar6 + 0xc);
          pSStack_90 = (System_IO_MemoryStream *)0x1e;
          func_0x00e97d5c(&uStack_100,0x10,pSStack_c8);
          pSStack_90 = (System_IO_MemoryStream *)0x1f;
          iVar6 = (*(code *)*puStack_fc)(uStack_100,iVar4,0,uVar3);
          if (iVar6 < 1) break;
          if (pSStack_c4 == (System_IO_MemoryStream *)0x0) {
            pSStack_9c = pSStack_c4;
            uStack_a8 = 0;
            uStack_a4 = 0;
            pSStack_a0 = (System_String *)0x0;
            pSStack_98 = pSStack_c8;
            pSStack_90 = (System_IO_MemoryStream *)0x20;
            func_0x00e899f0();
            break;
          }
          pSStack_90 = (System_IO_MemoryStream *)0x19;
          func_0x00e97d5c(&uStack_110,0x14,pSStack_c4);
          pSStack_90 = (System_IO_MemoryStream *)0x1a;
          (*(code *)*puStack_10c)(uStack_110,iVar4,0,iVar6);
        }
        if (pSStack_c4 == (System_IO_MemoryStream *)0x0) {
          pSStack_9c = pSStack_c4;
          uStack_a8 = 0;
          uStack_a4 = 0;
          pSStack_a0 = (System_String *)0x0;
          pSStack_98 = pSStack_c8;
          pSStack_90 = (System_IO_MemoryStream *)0x21;
          func_0x00e899f0();
        }
        pSStack_9c = pSStack_c4;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_98 = pSStack_c8;
        pSStack_90 = (System_IO_MemoryStream *)0x22;
        func_0x00e97d5c(&uStack_f8,10,pSStack_c4);
        pSStack_9c = pSStack_c4;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_98 = pSStack_c8;
        pSStack_90 = (System_IO_MemoryStream *)0x23;
        (*(code *)*puStack_f4)(uStack_f8,0,0);
        pSStack_9c = pSStack_c4;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_98 = pSStack_c8;
        pSStack_90 = (System_IO_MemoryStream *)0x24;
        pSStack_c0 = (System_IO_StreamReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e880);
        pSStack_9c = pSStack_c4;
        uStack_a8 = 0;
        uStack_a4 = 0;
        pSStack_a0 = (System_String *)0x0;
        pSStack_98 = pSStack_c8;
        pSStack_90 = (System_IO_MemoryStream *)0x25;
        System.IO.StreamReader::_ctor(pSStack_c0,(System_IO_Stream *)pSStack_c4,(void *)0x0);
        if (pSStack_c0 == (System_IO_StreamReader *)0x0) {
          pSStack_90 = (System_IO_MemoryStream *)0x26;
          func_0x00e899f0();
        }
        pSStack_90 = (System_IO_MemoryStream *)0x27;
        func_0x00e97d5c(&uStack_f0,0xb,pSStack_c0);
        pSStack_90 = (System_IO_MemoryStream *)0x28;
        pSStack_134 = (System_String *)(*(code *)*puStack_ec)(uStack_f0);
        if (pSStack_c0 != (System_IO_StreamReader *)0x0) {
          uStack_a4 = 0;
          uStack_a8 = 0x198;
          pSStack_9c = pSStack_c4;
          pSStack_98 = pSStack_c8;
          pSStack_90 = (System_IO_MemoryStream *)0x2c;
          pSStack_a0 = pSStack_134;
          func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_c0);
          uStack_a8 = 0x198;
          pSStack_9c = pSStack_c4;
          pSStack_98 = pSStack_c8;
          pSStack_90 = (System_IO_MemoryStream *)0x2d;
          uStack_a4 = 0;
          pSStack_a0 = pSStack_134;
          (*(code *)*puStack_e4)(uStack_e8);
        }
        unaff_r9 = 0;
        pSVar8 = pSStack_c8;
        pSVar9 = pSStack_c4;
        piVar10 = (int *)0x198;
      }
      else {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          pSStack_98 = pSStack_c8;
          uStack_a8 = 0;
          uStack_a4 = 0;
          pSStack_a0 = (System_String *)0x0;
          pSStack_9c = (System_IO_MemoryStream *)0x0;
          pSStack_90 = (System_IO_MemoryStream *)0x13;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        piVar10 = (int *)0x198;
        pSVar9 = (System_IO_MemoryStream *)0x0;
        pSStack_134 = (System_String *)**(undefined4 **)(iVar4 + 0x50);
        unaff_r9 = 0;
        pSVar8 = pSStack_c8;
      }
      goto LAB_001a0118;
    }
LAB_0019fe9e:
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    func_0x00e899f0();
LAB_0019fea8:
    pSStack_90 = pSVar9;
    func_0x00e899f0();
  }
  else {
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    func_0x00e87108(uVar3);
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    piVar10 = (int *)func_0x00e860a0(uVar3,4);
    if (pSStack_d8 == (System_Uri *)0x0) goto LAB_0019fe9e;
    pSVar9 = (System_IO_MemoryStream *)0xffffffff;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    pSVar11 = System.Uri::get_PathAndQuery(pSStack_d8,(void *)0x0);
    if (piVar10 == (int *)0x0) goto LAB_0019fea8;
    if (piVar10[3] == 0) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e89b48();
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e89944();
    }
    if (pSVar11 != (System_String *)0x0) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),pSVar11->klass);
      if (iVar4 != 0) goto LAB_0019f8c0;
LAB_0019fe92:
      pSVar9 = (System_IO_MemoryStream *)0xffffffff;
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e89c8c();
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00199dc4();
      goto LAB_0019fe9e;
    }
LAB_0019f8c0:
    piVar10[4] = (int)pSVar11;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    pSVar11 = System.Uri::get_Host(pSStack_d8,(void *)0x0);
    if ((uint)piVar10[3] < 2) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e89b48();
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e89944();
    }
    if (pSVar11 != (System_String *)0x0) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),pSVar11->klass);
      if (iVar4 == 0) goto LAB_0019fe92;
    }
    pSVar9 = (System_IO_MemoryStream *)0xffffffff;
    piVar10[5] = (int)pSVar11;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e97f1c();
    }
    pSVar11 = (System_String *)0xffffffff;
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    pSVar5 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar5 != (System_Text_Encoding *)0x0) {
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      func_0x00e97d5c(&uStack_e0,6);
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      uStack_12c = (*(code *)*puStack_dc)(uStack_e0,msg);
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      pSVar11 = (System_String *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_12c);
      if ((uint)piVar10[3] < 3) {
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        func_0x00e89b48();
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        func_0x00e89944();
      }
      if (pSVar11 != (System_String *)0x0) {
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),pSVar11->klass);
        if (iVar4 == 0) goto LAB_0019fe92;
      }
      piVar10[6] = (int)pSVar11;
      if ((uint)piVar10[3] < 4) {
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        func_0x00e89b48();
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        func_0x00e89944();
      }
      if (msg != (System_String *)0x0) {
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),msg->klass);
        if (iVar4 == 0) goto LAB_0019fe92;
      }
      piVar10[7] = (int)msg;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
        func_0x00e97f1c();
      }
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      pSStack_d0 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127e9bc,piVar10,(void *)0x0);
      goto LAB_0019fa0c;
    }
  }
  pSStack_90 = (System_IO_MemoryStream *)pSVar11;
  func_0x00e899f0();
  do {
    puVar7 = (undefined4 *)___cxa_allocate_exception(4);
    *puVar7 = pSStack_134->klass;
    pSStack_90 = (System_IO_MemoryStream *)0x30;
    uVar12 = ___cxa_throw(puVar7,&DAT_01368d78,0);
    pSStack_ac = (System_Net_Sockets_NetworkStream *)((ulonglong)uVar12 >> 0x20);
    uStack_bc = 1;
    piStack_b8 = piVar10;
    pSStack_b0 = pSVar9;
    if (pSVar11 != (System_String *)0x1) {
      uStack_bc = 1;
      if (pSVar11 != (System_String *)0x1) goto LAB_001a0198;
      pSStack_b4 = extraout_r2_00;
      piVar10 = (int *)___cxa_begin_catch((int)uVar12);
      unaff_r9 = *piVar10;
      pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
      ___cxa_end_catch();
      pSStack_134 = pSStack_b4;
      pSVar8 = pSStack_ac;
      pSVar9 = pSStack_b0;
      piVar10 = piStack_b8;
      goto LAB_001a0118;
    }
    pSStack_134 = (System_String *)___cxa_begin_catch();
    puVar7 = *(undefined4 **)pSStack_134;
    pSStack_90 = (System_IO_MemoryStream *)0x29;
    iVar4 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puVar7);
  } while (iVar4 != 1);
  pSStack_90 = (System_IO_MemoryStream *)0x2a;
  ___cxa_end_catch();
  if ((int)pvStack_d4 < 1) {
    pSStack_90 = (System_IO_MemoryStream *)0x31;
    func_0x00199dc4(puVar7);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
    pSStack_90 = (System_IO_MemoryStream *)0x32;
    func_0x00e97f1c();
  }
  pSStack_90 = (System_IO_MemoryStream *)0x33;
  System.Threading.Thread::Sleep((void *)0x0,2000,(void *)0x0);
  pSVar8 = pSStack_ac;
  pSVar9 = pSStack_b0;
  pSStack_90 = (System_IO_MemoryStream *)0x34;
  pSStack_134 = Request(pvStack_d4,pSStack_d8,pSStack_d0,(int)pvStack_d4 + -1,in_stack_fffffec0);
  piVar10 = (int *)0x198;
LAB_001a0118:
  if (pSVar8 != (System_Net_Sockets_NetworkStream *)0x0) {
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,4);
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if (pSStack_cc != (System_Net_Sockets_TcpClient *)0x0) {
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    System.Net.Sockets.TcpClient::Close(pSStack_cc,(void *)0x0);
  }
  if (pSVar9 != (System_IO_MemoryStream *)0x0) {
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,4,pSVar9);
    pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if (piVar10 == (int *)0x198 || unaff_r9 == 0) {
    __Unwind_SjLj_Unregister(auStack_94);
    return pSStack_134;
  }
  pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
  func_0x00199dc4(unaff_r9);
LAB_001a0198:
  pSStack_90 = (System_IO_MemoryStream *)0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  if ((void *)uVar12 == (void *)0x0) {
    return (System_String *)0x0;
  }
  pSVar11 = Request((void *)uVar12,(System_String *)((ulonglong)uVar12 >> 0x20),(System_String *)0x0
                    ,2,in_stack_fffffeb4);
  return pSVar11;
}



// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x19c1ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Get(void *__this,System_String *url,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,url,(System_String *)0x0,2,in_stack_fffffff4);
  return pSVar1;
}



// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, const MethodInfo* method);
// RVA 0x19c1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_Uri *uri,System_String *msg,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,uri,msg,2,in_stack_fffffff4);
  return pSVar1;
}



// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_String_o* url, System_String_o* msg, const MethodInfo* method);
// RVA 0x19c1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * HttpRequest::Post(void *__this,System_String *url,System_String *msg,void *method)

{
  System_String *pSVar1;
  void *in_stack_fffffff4;
  
  pSVar1 = Request(__this,url,msg,2,in_stack_fffffff4);
  return pSVar1;
}



// int32_t HttpRequest__GetStateCode (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x19c1e0

/* WARNING: Removing unreachable block (ram,0x001a06d2) */
/* WARNING: Removing unreachable block (ram,0x001a074e) */
/* WARNING: Removing unreachable block (ram,0x001a07cc) */
/* WARNING: Removing unreachable block (ram,0x001a0818) */
/* WARNING: Removing unreachable block (ram,0x001a084c) */
/* WARNING: Removing unreachable block (ram,0x001a085a) */
/* WARNING: Removing unreachable block (ram,0x001a08cc) */
/* WARNING: Removing unreachable block (ram,0x001a090a) */
/* WARNING: Removing unreachable block (ram,0x001a0916) */
/* WARNING: Removing unreachable block (ram,0x001a0924) */
/* WARNING: Removing unreachable block (ram,0x001a090e) */
/* WARNING: Removing unreachable block (ram,0x001a09f0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int HttpRequest::GetStateCode(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  char cVar1;
  System_Net_WebHeaderCollection *pSVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  void *pvVar6;
  void *extraout_r0;
  int iVar7;
  void *extraout_r0_00;
  uint uVar8;
  System_Net_Sockets_NetworkStream *extraout_r1;
  System_Text_Encoding *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  longlong lVar9;
  uint uStack_190;
  System_Text_Encoding *pSStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  System_IO_MemoryStream *pSStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  int ***pppiStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  int **ppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  System_Net_Sockets_NetworkStream *pSStack_bc;
  System_Net_WebHeaderCollection *pSStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141dd00 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    cRam0141dd00 = '\x01';
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    method = extraout_r2;
  }
  iStack_18 = 0;
  pSVar5 = GetNextHeaderLine((void *)0x0,stream,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar3) {
    return 0;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar4);
  pvVar6 = (void *)func_0x00e860a0(uVar4,1);
  if (pvVar6 != (void *)0x0) {
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar6 + 0x10) = 0x20;
    if ((pSVar5 != (System_String *)0x0) &&
       (pvVar6 = System.String::Split(pSVar5,pvVar6,(void *)0x0), pvVar6 != (void *)0x0)) {
      if (*(int *)((int)pvVar6 + 0xc) != 3) {
        return 0;
      }
      iStack_18 = 0;
      if (*(uint *)((int)pvVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar3 = System.Int32::TryParse
                        ((void *)0x0,*(System_String **)((int)pvVar6 + 0x14),&iStack_18,(void *)0x0)
      ;
      if (!bVar3) {
        iStack_18 = 0;
      }
      return iStack_18;
    }
  }
  func_0x00e899f0();
  cVar1 = cRam0141dd04;
  uStack_1c = 0x1a02dd;
  puStack_8c = (undefined1 *)&uStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a874;
  puStack_90 = &UNK_001a0431;
  pSStack_bc = extraout_r1;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2ec);
    *(undefined4 *)PTR_DAT_0127e8c4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar4;
    cRam0141dd04 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  pSStack_b8 = (System_Net_WebHeaderCollection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8c4);
  uStack_b0 = 0xffffffff;
  System.Net.WebHeaderCollection::_ctor(pSStack_b8,(void *)0x0);
  pvVar6 = extraout_r0;
  method_00 = extraout_r2_00;
  while( true ) {
    uStack_b0 = 0xffffffff;
    pSVar5 = GetNextHeaderLine(pvVar6,pSStack_bc,method_00);
    if (pSVar5 == (System_String *)0x0) {
      uStack_b0 = 0xffffffff;
      uStack_c0 = func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      __Unwind_SjLj_Resume(uStack_c0);
      cVar1 = cRam0141dd0c;
      uStack_c4 = 0x1a0491;
      pppiStack_134 = &ppiStack_c8;
      puStack_12c = (undefined1 *)&uStack_190;
      puStack_13c = PTR____gxx_personality_sj0_0127c070;
      puStack_138 = &UNK_0125a890;
      puStack_130 = &UNK_001a0665;
      pSStack_18c = extraout_r1_00;
      ppiStack_c8 = &piStack_20;
      __Unwind_SjLj_Register
                (auStack_154,&UNK_001a0665,(int)extraout_r1_00 << 4,(int)extraout_r1_00 << 4);
      if (cVar1 == '\0') {
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x155);
        *(undefined4 *)PTR_DAT_0127d7f0 = uVar4;
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x6c);
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar4;
        uStack_150 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        cRam0141dd0c = '\x01';
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      }
      uStack_150 = 0xffffffff;
      pSStack_158 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      uStack_150 = 0xffffffff;
      System.IO.MemoryStream::_ctor(pSStack_158,(void *)0x0);
      if (pSStack_18c == (System_Text_Encoding *)0x0) {
        uStack_150 = 4;
        func_0x00e899f0();
      }
      while( true ) {
        do {
          uStack_150 = 5;
          func_0x00e97d5c(&uStack_180,0x11,pSStack_18c);
          uStack_150 = 6;
          uVar8 = (*(code *)*puStack_17c)(uStack_180);
        } while (uVar8 == 0xd);
        if (uVar8 == 0xffffffff || uVar8 == 10) break;
        uStack_190 = uVar8;
        if (pSStack_158 == (System_IO_MemoryStream *)0x0) {
          uStack_150 = 1;
          func_0x00e899f0();
        }
        uStack_150 = 2;
        func_0x00e97d5c(&uStack_188,0x15,pSStack_158);
        uStack_150 = 3;
        (*(code *)*puStack_184)(uStack_188,uStack_190 & 0xff);
      }
      if (pSStack_158 == (System_IO_MemoryStream *)0x0) {
        uStack_150 = 7;
        func_0x00e899f0();
      }
      uStack_150 = 8;
      func_0x00e97d5c(&uStack_178,8,pSStack_158);
      uStack_150 = 9;
      lVar9 = (*(code *)*puStack_174)(uStack_178);
      if (lVar9 == 0) {
        pvVar6 = *(void **)PTR_DAT_0127c380;
        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
           (pSStack_18c = (System_Text_Encoding *)PTR_DAT_0127c380,
           *(int *)((int)pvVar6 + 0x60) == 0)) {
          uStack_150 = 10;
          func_0x00e97f1c();
          pvVar6 = pSStack_18c->klass;
        }
        iVar7 = **(int **)((int)pvVar6 + 0x50);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          uStack_150 = 0xb;
          func_0x00e97f1c();
        }
        uStack_150 = 0xc;
        pSStack_18c = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
        uStack_150 = 0xd;
        func_0x00e97d5c(&uStack_170,0x1c,pSStack_158);
        uStack_150 = 0xe;
        uStack_190 = (*(code *)*puStack_16c)(uStack_170);
        if (pSStack_18c == (System_Text_Encoding *)0x0) {
          uStack_150 = 0xf;
          func_0x00e899f0();
        }
        uStack_150 = 0x10;
        func_0x00e97d5c(&uStack_168,0x16);
        uStack_150 = 0x11;
        iVar7 = (*(code *)*puStack_164)(uStack_168,uStack_190);
      }
      if (pSStack_158 != (System_IO_MemoryStream *)0x0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_160,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_158);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_15c)(uStack_160);
      }
      __Unwind_SjLj_Unregister(auStack_154);
      return iVar7;
    }
    uStack_b0 = 0xffffffff;
    iVar7 = System.String::get_Length(pSVar5,(void *)0x0);
    if (iVar7 == 0) break;
    if (pSStack_b8 == (System_Net_WebHeaderCollection *)0x0) {
      uStack_b0 = 5;
      func_0x00e899f0();
      break;
    }
    uStack_b0 = 1;
    System.Net.WebHeaderCollection::Add(pSStack_b8,pSVar5,(void *)0x0);
    pvVar6 = extraout_r0_00;
    method_00 = extraout_r2_01;
  }
  pSVar2 = pSStack_b8;
  __Unwind_SjLj_Unregister(auStack_b4);
  return (int)pSVar2;
}



// System_Net_WebHeaderCollection_o* HttpRequest__ParseHttpHeader (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x19c2dc

/* WARNING: Removing unreachable block (ram,0x001a06d2) */
/* WARNING: Removing unreachable block (ram,0x001a074e) */
/* WARNING: Removing unreachable block (ram,0x001a07cc) */
/* WARNING: Removing unreachable block (ram,0x001a0818) */
/* WARNING: Removing unreachable block (ram,0x001a084c) */
/* WARNING: Removing unreachable block (ram,0x001a085a) */
/* WARNING: Removing unreachable block (ram,0x001a08cc) */
/* WARNING: Removing unreachable block (ram,0x001a090a) */
/* WARNING: Removing unreachable block (ram,0x001a0916) */
/* WARNING: Removing unreachable block (ram,0x001a0924) */
/* WARNING: Removing unreachable block (ram,0x001a090e) */
/* WARNING: Removing unreachable block (ram,0x001a09f0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Net_WebHeaderCollection *
HttpRequest::ParseHttpHeader(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  char cVar1;
  undefined4 uVar2;
  void *extraout_r0;
  System_String *__this_00;
  int iVar3;
  void *extraout_r0_00;
  uint uVar4;
  System_Net_WebHeaderCollection *pSVar5;
  void *pvVar6;
  System_Text_Encoding *extraout_r1;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  longlong lVar7;
  uint uStack_170;
  System_Text_Encoding *pSStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  System_IO_MemoryStream *pSStack_138;
  undefined1 auStack_134 [4];
  undefined4 uStack_130;
  undefined *puStack_11c;
  undefined *puStack_118;
  undefined1 **ppuStack_114;
  undefined *puStack_110;
  undefined1 *puStack_10c;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  System_Net_Sockets_NetworkStream *pSStack_9c;
  System_Net_WebHeaderCollection *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd04;
  piStack_6c = &iStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a874;
  puStack_70 = &UNK_001a0431;
  pSStack_9c = stream;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ec);
    *(undefined4 *)PTR_DAT_0127e8c4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141dd04 = '\x01';
  }
  uStack_90 = 0xffffffff;
  pSStack_98 = (System_Net_WebHeaderCollection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8c4);
  uStack_90 = 0xffffffff;
  System.Net.WebHeaderCollection::_ctor(pSStack_98,(void *)0x0);
  pvVar6 = extraout_r0;
  method_00 = extraout_r2;
  while( true ) {
    uStack_90 = 0xffffffff;
    __this_00 = GetNextHeaderLine(pvVar6,pSStack_9c,method_00);
    if (__this_00 == (System_String *)0x0) {
      uStack_90 = 0xffffffff;
      iStack_a0 = func_0x00e899f0();
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(iStack_a0);
      cVar1 = cRam0141dd0c;
      uStack_a4 = 0x1a0491;
      ppuStack_114 = &puStack_a8;
      puStack_10c = (undefined1 *)&uStack_170;
      puStack_11c = PTR____gxx_personality_sj0_0127c070;
      puStack_118 = &UNK_0125a890;
      puStack_110 = &UNK_001a0665;
      pSStack_16c = extraout_r1;
      puStack_a8 = auStack_68 + 0x60;
      __Unwind_SjLj_Register(auStack_134,&UNK_001a0665,(int)extraout_r1 << 4,(int)extraout_r1 << 4);
      if (cVar1 == '\0') {
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x155);
        *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x6c);
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
        uStack_130 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(7);
        cRam0141dd0c = '\x01';
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      }
      uStack_130 = 0xffffffff;
      pSStack_138 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      uStack_130 = 0xffffffff;
      System.IO.MemoryStream::_ctor(pSStack_138,(void *)0x0);
      if (pSStack_16c == (System_Text_Encoding *)0x0) {
        uStack_130 = 4;
        func_0x00e899f0();
      }
      while( true ) {
        do {
          uStack_130 = 5;
          func_0x00e97d5c(&uStack_160,0x11,pSStack_16c);
          uStack_130 = 6;
          uVar4 = (*(code *)*puStack_15c)(uStack_160);
        } while (uVar4 == 0xd);
        if (uVar4 == 0xffffffff || uVar4 == 10) break;
        uStack_170 = uVar4;
        if (pSStack_138 == (System_IO_MemoryStream *)0x0) {
          uStack_130 = 1;
          func_0x00e899f0();
        }
        uStack_130 = 2;
        func_0x00e97d5c(&uStack_168,0x15,pSStack_138);
        uStack_130 = 3;
        (*(code *)*puStack_164)(uStack_168,uStack_170 & 0xff);
      }
      if (pSStack_138 == (System_IO_MemoryStream *)0x0) {
        uStack_130 = 7;
        func_0x00e899f0();
      }
      uStack_130 = 8;
      func_0x00e97d5c(&uStack_158,8,pSStack_138);
      uStack_130 = 9;
      lVar7 = (*(code *)*puStack_154)(uStack_158);
      if (lVar7 == 0) {
        pvVar6 = *(void **)PTR_DAT_0127c380;
        if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
           (pSStack_16c = (System_Text_Encoding *)PTR_DAT_0127c380,
           *(int *)((int)pvVar6 + 0x60) == 0)) {
          uStack_130 = 10;
          func_0x00e97f1c();
          pvVar6 = pSStack_16c->klass;
        }
        pSVar5 = (System_Net_WebHeaderCollection *)**(undefined4 **)((int)pvVar6 + 0x50);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          uStack_130 = 0xb;
          func_0x00e97f1c();
        }
        uStack_130 = 0xc;
        pSStack_16c = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
        uStack_130 = 0xd;
        func_0x00e97d5c(&uStack_150,0x1c,pSStack_138);
        uStack_130 = 0xe;
        uStack_170 = (*(code *)*puStack_14c)(uStack_150);
        if (pSStack_16c == (System_Text_Encoding *)0x0) {
          uStack_130 = 0xf;
          func_0x00e899f0();
        }
        uStack_130 = 0x10;
        func_0x00e97d5c(&uStack_148,0x16);
        uStack_130 = 0x11;
        pSVar5 = (System_Net_WebHeaderCollection *)(*(code *)*puStack_144)(uStack_148,uStack_170);
      }
      if (pSStack_138 != (System_IO_MemoryStream *)0x0) {
        uStack_130 = 0xffffffff;
        func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_138);
        uStack_130 = 0xffffffff;
        (*(code *)*puStack_13c)(uStack_140);
      }
      __Unwind_SjLj_Unregister(auStack_134);
      return pSVar5;
    }
    uStack_90 = 0xffffffff;
    iVar3 = System.String::get_Length(__this_00,(void *)0x0);
    if (iVar3 == 0) break;
    if (pSStack_98 == (System_Net_WebHeaderCollection *)0x0) {
      uStack_90 = 5;
      func_0x00e899f0();
      break;
    }
    uStack_90 = 1;
    System.Net.WebHeaderCollection::Add(pSStack_98,__this_00,(void *)0x0);
    pvVar6 = extraout_r0_00;
    method_00 = extraout_r2_00;
  }
  pSVar5 = pSStack_98;
  __Unwind_SjLj_Unregister(auStack_94);
  return pSVar5;
}



// System_String_o* HttpRequest__GetNextHeaderLine (Il2CppObject* __this, System_Net_Sockets_NetworkStream_o* stream, const MethodInfo* method);
// RVA 0x19c498

/* WARNING: Removing unreachable block (ram,0x001a06d2) */
/* WARNING: Removing unreachable block (ram,0x001a074e) */
/* WARNING: Removing unreachable block (ram,0x001a07cc) */
/* WARNING: Removing unreachable block (ram,0x001a0818) */
/* WARNING: Removing unreachable block (ram,0x001a084c) */
/* WARNING: Removing unreachable block (ram,0x001a085a) */
/* WARNING: Removing unreachable block (ram,0x001a08cc) */
/* WARNING: Removing unreachable block (ram,0x001a090a) */
/* WARNING: Removing unreachable block (ram,0x001a0916) */
/* WARNING: Removing unreachable block (ram,0x001a0924) */
/* WARNING: Removing unreachable block (ram,0x001a090e) */
/* WARNING: Removing unreachable block (ram,0x001a09f0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
HttpRequest::GetNextHeaderLine(void *__this,System_Net_Sockets_NetworkStream *stream,void *method)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  System_String *pSVar4;
  void *pvVar5;
  longlong lVar6;
  uint uStack_d0;
  System_Text_Encoding *pSStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_IO_MemoryStream *pSStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd0c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a890;
  puStack_70 = &UNK_001a0665;
  pSStack_cc = (System_Text_Encoding *)stream;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    cRam0141dd0c = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
  }
  uStack_90 = 0xffffffff;
  pSStack_98 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(pSStack_98,(void *)0x0);
  if (pSStack_cc == (System_Text_Encoding *)0x0) {
    uStack_90 = 4;
    func_0x00e899f0();
  }
  while( true ) {
    do {
      uStack_90 = 5;
      func_0x00e97d5c(&uStack_c0,0x11,pSStack_cc);
      uStack_90 = 6;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
    } while (uVar3 == 0xd);
    if (uVar3 == 0xffffffff || uVar3 == 10) break;
    uStack_d0 = uVar3;
    if (pSStack_98 == (System_IO_MemoryStream *)0x0) {
      uStack_90 = 1;
      func_0x00e899f0();
    }
    uStack_90 = 2;
    func_0x00e97d5c(&uStack_c8,0x15,pSStack_98);
    uStack_90 = 3;
    (*(code *)*puStack_c4)(uStack_c8,uStack_d0 & 0xff);
  }
  if (pSStack_98 == (System_IO_MemoryStream *)0x0) {
    uStack_90 = 7;
    func_0x00e899f0();
  }
  uStack_90 = 8;
  func_0x00e97d5c(&uStack_b8,8,pSStack_98);
  uStack_90 = 9;
  lVar6 = (*(code *)*puStack_b4)(uStack_b8);
  if (lVar6 == 0) {
    pvVar5 = *(void **)PTR_DAT_0127c380;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) &&
       (pSStack_cc = (System_Text_Encoding *)PTR_DAT_0127c380, *(int *)((int)pvVar5 + 0x60) == 0)) {
      uStack_90 = 10;
      func_0x00e97f1c();
      pvVar5 = pSStack_cc->klass;
    }
    pSVar4 = (System_String *)**(undefined4 **)((int)pvVar5 + 0x50);
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      uStack_90 = 0xb;
      func_0x00e97f1c();
    }
    uStack_90 = 0xc;
    pSStack_cc = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    uStack_90 = 0xd;
    func_0x00e97d5c(&uStack_b0,0x1c,pSStack_98);
    uStack_90 = 0xe;
    uStack_d0 = (*(code *)*puStack_ac)(uStack_b0);
    if (pSStack_cc == (System_Text_Encoding *)0x0) {
      uStack_90 = 0xf;
      func_0x00e899f0();
    }
    uStack_90 = 0x10;
    func_0x00e97d5c(&uStack_a8,0x16);
    uStack_90 = 0x11;
    pSVar4 = (System_String *)(*(code *)*puStack_a4)(uStack_a8,uStack_d0);
  }
  if (pSStack_98 != (System_IO_MemoryStream *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return pSVar4;
}



// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, const MethodInfo* method);
// RVA 0x19c76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HttpRequest::CanConnect(void *__this,System_String *host,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_c0 [8];
  int iStack_b8;
  uint uStack_b4;
  System_String *pSStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  System_Net_Sockets_TcpClient *pSStack_a0;
  byte bStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141dd08;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  uStack_ac = 0x50;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a8c0;
  puStack_70 = &UNK_001a09af;
  pSStack_b0 = host;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    cVar4 = -1;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141dd08 = '\x01';
  }
  bStack_9c = 0;
  uStack_90 = 1;
  pSStack_a0 = (System_Net_Sockets_TcpClient *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
  bStack_9c = 0;
  uStack_90 = 2;
  System.Net.Sockets.TcpClient::_ctor(pSStack_a0,(void *)0x0);
  if (pSStack_a0 == (System_Net_Sockets_TcpClient *)0x0) {
    uStack_98 = 0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_98 = 0;
  uStack_90 = 4;
  System.Net.Sockets.TcpClient::set_ReceiveTimeout(pSStack_a0,2000,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 5;
  System.Net.Sockets.TcpClient::set_SendTimeout(pSStack_a0,2000,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 6;
  System.Net.Sockets.TcpClient::Connect(pSStack_a0,pSStack_b0,uStack_ac,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 7;
  uStack_98 = System.Net.Sockets.TcpClient::get_Connected(pSStack_a0,(void *)0x0);
  uStack_ac = (uint)(byte)uStack_98;
  uStack_90 = 8;
  pSStack_b0 = (System_String *)0x0;
  System.Net.Sockets.TcpClient::Close(pSStack_a0,(void *)0x0);
  iVar3 = 0x43;
  if (pSStack_a0 != (System_Net_Sockets_TcpClient *)0x0) {
    iStack_b8 = 0x43;
    uStack_b4 = uStack_ac & 1;
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xb;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_a0);
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xc;
    (*(code *)*puStack_a4)(uStack_a8);
    iVar3 = iStack_b8;
  }
  bVar1 = (byte)uStack_ac;
  if ((iVar3 == 0x43) || (pSStack_b0 == (System_String *)0x0)) {
    __Unwind_SjLj_Unregister(auStack_94);
    return (bool)(bVar1 & 1);
  }
  uStack_90 = 0xd;
  bStack_9c = bVar1 & 1;
  func_0x00199dc4();
  uStack_ac = uStack_8c;
  uStack_90 = 0xe;
  ___cxa_end_catch();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume(uStack_ac);
  return (bool)(cVar4 << 7);
}



// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, int32_t port, const MethodInfo* method);
// RVA 0x19c774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HttpRequest::CanConnect(void *__this,System_String *host,int port,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_c0 [8];
  int iStack_b8;
  uint uStack_b4;
  System_String *pSStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  System_Net_Sockets_TcpClient *pSStack_a0;
  byte bStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141dd08;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a8c0;
  puStack_70 = &UNK_001a09af;
  pSStack_b0 = host;
  uStack_ac = port;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    cVar4 = -1;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141dd08 = '\x01';
  }
  bStack_9c = 0;
  uStack_90 = 1;
  pSStack_a0 = (System_Net_Sockets_TcpClient *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
  bStack_9c = 0;
  uStack_90 = 2;
  System.Net.Sockets.TcpClient::_ctor(pSStack_a0,(void *)0x0);
  if (pSStack_a0 == (System_Net_Sockets_TcpClient *)0x0) {
    uStack_98 = 0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_98 = 0;
  uStack_90 = 4;
  System.Net.Sockets.TcpClient::set_ReceiveTimeout(pSStack_a0,2000,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 5;
  System.Net.Sockets.TcpClient::set_SendTimeout(pSStack_a0,2000,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 6;
  System.Net.Sockets.TcpClient::Connect(pSStack_a0,pSStack_b0,uStack_ac,(void *)0x0);
  uStack_98 = 0;
  uStack_90 = 7;
  uStack_98 = System.Net.Sockets.TcpClient::get_Connected(pSStack_a0,(void *)0x0);
  uStack_ac = (uint)(byte)uStack_98;
  uStack_90 = 8;
  pSStack_b0 = (System_String *)0x0;
  System.Net.Sockets.TcpClient::Close(pSStack_a0,(void *)0x0);
  iVar3 = 0x43;
  if (pSStack_a0 != (System_Net_Sockets_TcpClient *)0x0) {
    iStack_b8 = 0x43;
    uStack_b4 = uStack_ac & 1;
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xb;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314,pSStack_a0);
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xc;
    (*(code *)*puStack_a4)(uStack_a8);
    iVar3 = iStack_b8;
  }
  bVar1 = (byte)uStack_ac;
  if ((iVar3 == 0x43) || (pSStack_b0 == (System_String *)0x0)) {
    __Unwind_SjLj_Unregister(auStack_94);
    return (bool)(bVar1 & 1);
  }
  uStack_90 = 0xd;
  bStack_9c = bVar1 & 1;
  func_0x00199dc4();
  uStack_ac = uStack_8c;
  uStack_90 = 0xe;
  ___cxa_end_catch();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume(uStack_ac);
  return (bool)(cVar4 << 7);
}



