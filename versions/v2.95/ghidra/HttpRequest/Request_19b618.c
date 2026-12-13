// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
