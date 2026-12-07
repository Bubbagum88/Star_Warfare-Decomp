// HttpRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void HttpRequest___ctor (HttpRequest_o* __this, const MethodInfo* method);
// RVA 0x19b580

void HttpRequest::_ctor(void)

{
  return;
}



// System_String_o* HttpRequest__GetWebRequest (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t trytimes, const MethodInfo* method);
// RVA 0x19b588

void HttpRequest::GetWebRequest(void)

{
  Request();
  return;
}



// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_String_o* url, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x19b598

void HttpRequest::Request
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (cRam0141dcf8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e8b8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2e9);
    *(undefined4 *)PTR_DAT_0127e8b8 = uVar1;
    cRam0141dcf8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  uVar2 = System.Uri::_ctor(uVar1,param_2,0);
  Request(uVar2,uVar1,param_3,param_4);
  return;
}



// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_Uri_o* uri, const MethodInfo* method);
// RVA 0x19b604

void HttpRequest::Get(undefined4 param_1,undefined4 param_2)

{
  Request(param_1,param_2,0,2);
  return;
}



// System_String_o* HttpRequest__Request (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, int32_t tryTimes, const MethodInfo* method);
// RVA 0x19b618

/* WARNING: Removing unreachable block (ram,0x001a00be) */

undefined4 * HttpRequest::Request(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int unaff_r9;
  undefined8 uVar10;
  undefined4 *puStack_140;
  int iStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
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
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined4 *puStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_140;
  piVar8 = (int *)0x141dcfc;
  iStack_70 = (uRam001a01a8 | 1) + 0x19f660;
  puVar7 = (undefined4 *)(uint)bRam0141dcfc;
  iStack_78 = iRam001a01a4 + 0x19f664;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_d8 = param_2;
  iStack_d4 = param_4;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar7 == (undefined4 *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2eb);
    *(undefined4 *)PTR_DAT_0127e880 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x412);
    *(undefined4 *)PTR_DAT_0127e9b8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x413);
    bRam0141dcfc = 1;
    *(undefined4 *)PTR_DAT_0127e9bc = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar9 = (undefined4 *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar3 = System.String::IsNullOrEmpty(0,param_3,0);
  if (iVar3 == 1) {
    if (iStack_d8 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar2 = System.Uri::get_PathAndQuery(iStack_d8,0);
      puStack_90 = (undefined4 *)0xffffffff;
      uVar4 = System.Uri::get_Host(iStack_d8,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_140 = (undefined4 *)0x0;
      uStack_d0 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127e9b8,uVar2,uVar4);
LAB_0019fa0c:
      puStack_90 = (undefined4 *)0xffffffff;
      iStack_cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
      puStack_90 = (undefined4 *)0xffffffff;
      System.Net.Sockets.TcpClient::_ctor(iStack_cc,0);
      if (iStack_d8 == 0) {
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        iStack_98 = 0;
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      iStack_98 = 0;
      puStack_90 = (undefined4 *)0x2;
      puStack_134 = (undefined4 *)System.Uri::get_Host(iStack_d8,0);
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      iStack_98 = 0;
      puStack_90 = (undefined4 *)0x3;
      uVar10 = System.Uri::get_Port(iStack_d8,0);
      uVar2 = (undefined4)uVar10;
      if (iStack_cc == 0) {
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        iStack_98 = 0;
        puStack_90 = (undefined4 *)0x4;
        func_0x00e899f0(4,(int)((ulonglong)uVar10 >> 0x20),uVar2);
        uVar2 = extraout_r2;
      }
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      iStack_98 = 0;
      puStack_90 = (undefined4 *)0x5;
      System.Net.Sockets.TcpClient::Connect(iStack_cc,puStack_134,uVar2,0);
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      iStack_98 = 0;
      puStack_90 = (undefined4 *)0x6;
      iStack_c8 = System.Net.Sockets.TcpClient::GetStream(iStack_cc,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0x7;
        iStack_98 = iStack_c8;
        func_0x00e97f1c();
      }
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0x8;
      iVar3 = System.Text.Encoding::get_UTF8(0,0);
      if (iVar3 == 0) {
        iStack_98 = iStack_c8;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0x9;
        func_0x00e899f0();
      }
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0xa;
      func_0x00e97d5c(&uStack_128,10);
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0xb;
      iVar3 = (*(code *)*puStack_124)(uStack_128,uStack_d0);
      if (iVar3 == 0) {
        iStack_98 = iStack_c8;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0xc;
        func_0x00e899f0();
        iVar3 = extraout_r3;
      }
      if (iStack_c8 == 0) {
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        iStack_98 = 0;
        puStack_90 = (undefined4 *)0xd;
        func_0x00e899f0();
        iVar3 = extraout_r3_00;
      }
      puStack_138 = *(undefined4 **)(iVar3 + 0xc);
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0xe;
      puStack_134 = (undefined4 *)iVar3;
      func_0x00e97d5c(&uStack_120,0x14,iStack_c8);
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0xf;
      puStack_140 = puStack_11c;
      (*(code *)*puStack_11c)(uStack_120,puStack_134,0,puStack_138);
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0x10;
      func_0x00e97d5c(&uStack_118,0xf,iStack_c8);
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0x11;
      (*(code *)*puStack_114)(uStack_118);
      iStack_98 = iStack_c8;
      puStack_a8 = (undefined4 *)0x0;
      uStack_a4 = 0;
      puStack_a0 = (undefined4 *)0x0;
      puStack_9c = (undefined4 *)0x0;
      puStack_90 = (undefined4 *)0x12;
      iVar3 = GetStateCode(0x12,iStack_c8);
      if (iVar3 == 200) {
        iStack_98 = iStack_c8;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0x14;
        ParseHttpHeader(0x14,iStack_c8);
        iStack_98 = iStack_c8;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0x15;
        puStack_c4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
        iStack_98 = iStack_c8;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        puStack_9c = (undefined4 *)0x0;
        puStack_90 = (undefined4 *)0x16;
        System.IO.MemoryStream::_ctor(puStack_c4,0);
        uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
        puStack_9c = puStack_c4;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        iStack_98 = iStack_c8;
        puStack_90 = (undefined4 *)0x17;
        func_0x00e87108();
        puStack_9c = puStack_c4;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        iStack_98 = iStack_c8;
        puStack_90 = (undefined4 *)0x18;
        iVar3 = func_0x00e860a0(uVar2,"oreTelephony.framework/CoreTelephony");
        while( true ) {
          puStack_90 = (undefined4 *)0x1b;
          func_0x00e97d5c(&uStack_108,0x1a,iStack_c8);
          puStack_90 = (undefined4 *)0x1c;
          iVar5 = (*(code *)*puStack_104)(uStack_108);
          if (iVar5 != 1) break;
          iVar5 = iVar3;
          if (iVar3 == 0) {
            puStack_9c = puStack_c4;
            puStack_a8 = (undefined4 *)0x0;
            uStack_a4 = 0;
            puStack_a0 = (undefined4 *)0x0;
            iStack_98 = iStack_c8;
            puStack_90 = (undefined4 *)0x1d;
            iVar5 = func_0x00e899f0();
          }
          puStack_134 = *(undefined4 **)(iVar5 + 0xc);
          puStack_90 = (undefined4 *)0x1e;
          func_0x00e97d5c(&uStack_100,0x10,iStack_c8);
          puStack_90 = (undefined4 *)0x1f;
          puStack_140 = puStack_fc;
          iVar5 = (*(code *)*puStack_fc)(uStack_100,iVar3,0,puStack_134);
          if (iVar5 < 1) break;
          puStack_134 = (undefined4 *)iVar5;
          if (puStack_c4 == (undefined4 *)0x0) {
            puStack_9c = puStack_c4;
            puStack_a8 = (undefined4 *)0x0;
            uStack_a4 = 0;
            puStack_a0 = (undefined4 *)0x0;
            iStack_98 = iStack_c8;
            puStack_90 = (undefined4 *)0x20;
            func_0x00e899f0();
            break;
          }
          puStack_90 = (undefined4 *)0x19;
          func_0x00e97d5c(&uStack_110,0x14,puStack_c4);
          puStack_90 = (undefined4 *)0x1a;
          puStack_140 = puStack_10c;
          (*(code *)*puStack_10c)(uStack_110,iVar3,0,puStack_134);
        }
        if (puStack_c4 == (undefined4 *)0x0) {
          puStack_9c = puStack_c4;
          puStack_a8 = (undefined4 *)0x0;
          uStack_a4 = 0;
          puStack_a0 = (undefined4 *)0x0;
          iStack_98 = iStack_c8;
          puStack_90 = (undefined4 *)0x21;
          func_0x00e899f0();
        }
        puStack_9c = puStack_c4;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        iStack_98 = iStack_c8;
        puStack_90 = (undefined4 *)0x22;
        func_0x00e97d5c(&uStack_f8,10,puStack_c4);
        puStack_9c = puStack_c4;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        iStack_98 = iStack_c8;
        puStack_90 = (undefined4 *)0x23;
        (*(code *)*puStack_f4)(uStack_f8,0,0);
        puStack_9c = puStack_c4;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        iStack_98 = iStack_c8;
        puStack_90 = (undefined4 *)0x24;
        iStack_c0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e880);
        puStack_9c = puStack_c4;
        puStack_a8 = (undefined4 *)0x0;
        uStack_a4 = 0;
        puStack_a0 = (undefined4 *)0x0;
        iStack_98 = iStack_c8;
        puStack_90 = (undefined4 *)0x25;
        System.IO.StreamReader::_ctor(iStack_c0,puStack_c4,0);
        if (iStack_c0 == 0) {
          puStack_90 = (undefined4 *)0x26;
          func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x27;
        func_0x00e97d5c(&uStack_f0,0xb,iStack_c0);
        puStack_90 = (undefined4 *)0x28;
        puStack_134 = (undefined4 *)(*(code *)*puStack_ec)(uStack_f0);
        puVar9 = (undefined4 *)0x198;
        if (iStack_c0 != 0) {
          uStack_a4 = 0;
          puStack_a8 = (undefined4 *)0x198;
          puStack_9c = puStack_c4;
          iStack_98 = iStack_c8;
          puStack_90 = (undefined4 *)0x2c;
          puStack_138 = (undefined4 *)0x198;
          puStack_a0 = puStack_134;
          func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314,iStack_c0);
          puStack_a8 = puStack_138;
          puStack_9c = puStack_c4;
          puStack_a0 = puStack_134;
          iStack_98 = iStack_c8;
          puStack_90 = (undefined4 *)0x2d;
          uStack_a4 = 0;
          (*(code *)*puStack_e4)(uStack_e8);
          puVar9 = puStack_138;
        }
        iVar3 = iStack_c8;
        puVar7 = puStack_c4;
        if (puVar9 == (undefined4 *)0x198) {
          unaff_r9 = 0;
          piVar8 = (int *)0x198;
        }
        else {
          piVar8 = (int *)0x198;
          unaff_r9 = 0;
        }
      }
      else {
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          iStack_98 = iStack_c8;
          puStack_a8 = (undefined4 *)0x0;
          uStack_a4 = 0;
          puStack_a0 = (undefined4 *)0x0;
          puStack_9c = (undefined4 *)0x0;
          puStack_90 = (undefined4 *)0x13;
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        piVar8 = (int *)0x198;
        puVar7 = (undefined4 *)0x0;
        puStack_134 = (undefined4 *)**(undefined4 **)(iVar3 + 0x50);
        unaff_r9 = 0;
        iVar3 = iStack_c8;
      }
      goto LAB_001a0118;
    }
LAB_0019fe9e:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0019fea8:
    puStack_90 = puVar7;
    func_0x00e899f0();
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e87108(uVar2);
    puStack_90 = (undefined4 *)0xffffffff;
    piVar8 = (int *)func_0x00e860a0(uVar2,4);
    if (iStack_d8 == 0) goto LAB_0019fe9e;
    puVar7 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    puVar9 = (undefined4 *)System.Uri::get_PathAndQuery(iStack_d8,0);
    if (piVar8 == (int *)0x0) goto LAB_0019fea8;
    if (piVar8[3] == 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar9 != (undefined4 *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9);
      if (iVar3 != 0) goto LAB_0019f8c0;
LAB_0019fe92:
      puVar7 = (undefined4 *)0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89c8c();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00199dc4();
      goto LAB_0019fe9e;
    }
LAB_0019f8c0:
    piVar8[4] = (int)puVar9;
    puStack_90 = (undefined4 *)0xffffffff;
    puVar9 = (undefined4 *)System.Uri::get_Host(iStack_d8,0);
    if ((uint)piVar8[3] < 2) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar9 != (undefined4 *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9);
      if (iVar3 == 0) goto LAB_0019fe92;
    }
    puVar7 = (undefined4 *)0xffffffff;
    piVar8[5] = (int)puVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = System.Text.Encoding::get_UTF8(0,0);
    if (iVar3 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_e0,6);
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_12c = (*(code *)*puStack_dc)(uStack_e0,param_3);
      puStack_90 = (undefined4 *)0xffffffff;
      puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_12c);
      if ((uint)piVar8[3] < 3) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89944();
      }
      if (puVar9 != (undefined4 *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9);
        if (iVar3 == 0) goto LAB_0019fe92;
      }
      piVar8[6] = (int)puVar9;
      if ((uint)piVar8[3] < 4) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e89944();
      }
      if (param_3 != (undefined4 *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*param_3);
        if (iVar3 == 0) goto LAB_0019fe92;
      }
      piVar8[7] = (int)param_3;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_d0 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127e9bc,piVar8,0);
      goto LAB_0019fa0c;
    }
  }
  puStack_90 = puVar9;
  func_0x00e899f0();
  do {
    puVar6 = (undefined4 *)___cxa_allocate_exception(4);
    *puVar6 = *puStack_134;
    puStack_90 = (undefined4 *)0x30;
    uVar10 = ___cxa_throw(puVar6,&DAT_01368d78,0);
    iStack_ac = (int)((ulonglong)uVar10 >> 0x20);
    uStack_bc = 1;
    piStack_b8 = piVar8;
    puStack_b0 = puVar7;
    if (puVar9 != (undefined4 *)0x1) {
      uStack_bc = 1;
      if (puVar9 != (undefined4 *)0x1) goto LAB_001a0198;
      puStack_b4 = extraout_r2_00;
      piVar8 = (int *)___cxa_begin_catch((int)uVar10);
      unaff_r9 = *piVar8;
      puStack_90 = (undefined4 *)0xffffffff;
      ___cxa_end_catch();
      puStack_134 = puStack_b4;
      iVar3 = iStack_ac;
      puVar7 = puStack_b0;
      piVar8 = piStack_b8;
      goto LAB_001a0118;
    }
    puStack_134 = (undefined4 *)___cxa_begin_catch();
    puStack_138 = (undefined4 *)*puStack_134;
    puStack_90 = (undefined4 *)0x29;
    iVar3 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127c6cc,*puStack_138);
  } while (iVar3 != 1);
  puStack_90 = (undefined4 *)0x2a;
  ___cxa_end_catch();
  if (iStack_d4 < 1) {
    puStack_90 = (undefined4 *)0x31;
    func_0x00199dc4(puStack_138);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127df70 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127df70 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0x32;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0x33;
  System.Threading.Thread::Sleep(0,2000,0);
  puStack_138 = puStack_b0;
  iStack_13c = iStack_ac;
  puStack_90 = (undefined4 *)0x34;
  puStack_134 = (undefined4 *)Request(iStack_d4,iStack_d8,uStack_d0,iStack_d4 + -1);
  piVar8 = (int *)0x198;
  iVar3 = iStack_13c;
  puVar7 = puStack_138;
LAB_001a0118:
  if (iVar3 != 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,4);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if (iStack_cc != 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Net.Sockets.TcpClient::Close(iStack_cc,0);
  }
  if (puVar7 != (undefined4 *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,4,puVar7);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if (piVar8 == (int *)0x198 || unaff_r9 == 0) {
    __Unwind_SjLj_Unregister(auStack_94);
    return puStack_134;
  }
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00199dc4(unaff_r9);
LAB_001a0198:
  puStack_90 = (undefined4 *)0xffffffff;
  uVar10 = __Unwind_SjLj_Resume();
  if ((int)uVar10 == 0) {
    return (undefined4 *)0x0;
  }
  puVar7 = (undefined4 *)Request((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,2);
  return puVar7;
}



// System_String_o* HttpRequest__Get (Il2CppObject* __this, System_String_o* url, const MethodInfo* method);
// RVA 0x19c1ac

void HttpRequest::Get(undefined4 param_1,undefined4 param_2)

{
  Request(param_1,param_2,0,2);
  return;
}



// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_Uri_o* uri, System_String_o* msg, const MethodInfo* method);
// RVA 0x19c1c0

void HttpRequest::Post(void)

{
  Request();
  return;
}



// System_String_o* HttpRequest__Post (Il2CppObject* __this, System_String_o* url, System_String_o* msg, const MethodInfo* method);
// RVA 0x19c1d0

void HttpRequest::Post(void)

{
  Request();
  return;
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

int HttpRequest::GetStateCode(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  longlong lVar6;
  uint uStack_190;
  int *piStack_18c;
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
  int iStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  int iStack_138;
  int ***pppiStack_134;
  int iStack_130;
  undefined1 *puStack_12c;
  int **ppiStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141dd00 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6d);
    cRam0141dd00 = '\x01';
    *(undefined4 *)PTR_DAT_0127c63c = uVar2;
  }
  iStack_18 = 0;
  iVar3 = GetNextHeaderLine(0,param_2);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.String::IsNullOrEmpty(0,iVar3,0);
  if (iVar4 != 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar2);
  iVar4 = func_0x00e860a0(uVar2,1);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)(iVar4 + 0x10) = 0x20;
    if ((iVar3 != 0) && (iVar3 = System.String::Split(iVar3,iVar4,0), iVar3 != 0)) {
      if (*(int *)(iVar3 + 0xc) != 3) {
        return 0;
      }
      iStack_18 = 0;
      if (*(uint *)(iVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = System.Int32::TryParse(0,*(undefined4 *)(iVar3 + 0x14),&iStack_18,0);
      if (iVar3 == 0) {
        iStack_18 = 0;
      }
      return iStack_18;
    }
  }
  func_0x00e899f0();
  cVar1 = cRam0141dd04;
  uStack_1c = 0x1a02dd;
  puStack_8c = (undefined1 *)&uStack_c0;
  iStack_98 = iRam001a0490 + 0x1a0316;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam001a0494 | 1) + 0x1a0326;
  uStack_bc = extraout_r1;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2ec);
    *(undefined4 *)PTR_DAT_0127e8c4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    cRam0141dd04 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  iStack_b8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8c4);
  uStack_b0 = 0xffffffff;
  uVar2 = System.Net.WebHeaderCollection::_ctor(iStack_b8,0);
  while( true ) {
    uStack_b0 = 0xffffffff;
    iVar3 = GetNextHeaderLine(uVar2,uStack_bc);
    if (iVar3 == 0) {
      uStack_b0 = 0xffffffff;
      uStack_c0 = func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      __Unwind_SjLj_Resume(uStack_c0);
      cVar1 = cRam0141dd0c;
      uStack_c4 = 0x1a0491;
      pppiStack_134 = &ppiStack_c8;
      puStack_12c = (undefined1 *)&uStack_190;
      iStack_138 = iRam001a0764 + 0x1a04d0;
      puStack_13c = PTR____gxx_personality_sj0_0127c070;
      iStack_130 = (uRam001a0768 | 1) + 0x1a04e8;
      piStack_18c = extraout_r1_00;
      ppiStack_c8 = &piStack_20;
      __Unwind_SjLj_Register
                (auStack_154,iStack_130,(int)extraout_r1_00 << 4,(int)extraout_r1_00 << 4);
      if (cVar1 == '\0') {
        uStack_150 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x155);
        *(undefined4 *)PTR_DAT_0127d7f0 = uVar2;
        uStack_150 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        uStack_150 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(0x6c);
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
        uStack_150 = 0xffffffff;
        uVar2 = func_0x00e8e7f8(7);
        cRam0141dd0c = '\x01';
        *(undefined4 *)PTR_DAT_0127c314 = uVar2;
      }
      uStack_150 = 0xffffffff;
      iStack_158 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      uStack_150 = 0xffffffff;
      System.IO.MemoryStream::_ctor(iStack_158,0);
      if (piStack_18c == (int *)0x0) {
        uStack_150 = 4;
        func_0x00e899f0();
      }
      while( true ) {
        do {
          uStack_150 = 5;
          func_0x00e97d5c(&uStack_180,0x11,piStack_18c);
          uStack_150 = 6;
          uVar5 = (*(code *)*puStack_17c)(uStack_180);
        } while (uVar5 == 0xd);
        if (uVar5 == 0xffffffff || uVar5 == 10) break;
        uStack_190 = uVar5;
        if (iStack_158 == 0) {
          uStack_150 = 1;
          func_0x00e899f0();
        }
        uStack_150 = 2;
        func_0x00e97d5c(&uStack_188,0x15,iStack_158);
        uStack_150 = 3;
        (*(code *)*puStack_184)(uStack_188,uStack_190 & 0xff);
      }
      if (iStack_158 == 0) {
        uStack_150 = 7;
        func_0x00e899f0();
      }
      uStack_150 = 8;
      func_0x00e97d5c(&uStack_178,8,iStack_158);
      uStack_150 = 9;
      lVar6 = (*(code *)*puStack_174)(uStack_178);
      if (lVar6 == 0) {
        iVar3 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
           (piStack_18c = (int *)PTR_DAT_0127c380, *(int *)(iVar3 + 0x60) == 0)) {
          uStack_150 = 10;
          func_0x00e97f1c();
          iVar3 = *piStack_18c;
        }
        iVar3 = **(int **)(iVar3 + 0x50);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          uStack_150 = 0xb;
          func_0x00e97f1c();
        }
        uStack_150 = 0xc;
        piStack_18c = (int *)System.Text.Encoding::get_UTF8(0,0);
        uStack_150 = 0xd;
        func_0x00e97d5c(&uStack_170,0x1c,iStack_158);
        uStack_150 = 0xe;
        uStack_190 = (*(code *)*puStack_16c)(uStack_170);
        if (piStack_18c == (int *)0x0) {
          uStack_150 = 0xf;
          func_0x00e899f0();
        }
        uStack_150 = 0x10;
        func_0x00e97d5c(&uStack_168,0x16);
        uStack_150 = 0x11;
        iVar3 = (*(code *)*puStack_164)(uStack_168,uStack_190);
      }
      if (iStack_158 != 0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_160,0,*(undefined4 *)PTR_DAT_0127c314,iStack_158);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_15c)(uStack_160);
      }
      __Unwind_SjLj_Unregister(auStack_154);
      return iVar3;
    }
    uStack_b0 = 0xffffffff;
    iVar4 = System.String::get_Length(iVar3,0);
    if (iVar4 == 0) break;
    if (iStack_b8 == 0) {
      uStack_b0 = 5;
      func_0x00e899f0();
      break;
    }
    uStack_b0 = 1;
    uVar2 = System.Net.WebHeaderCollection::Add(iStack_b8,iVar3,0);
  }
  iVar3 = iStack_b8;
  __Unwind_SjLj_Unregister(auStack_b4);
  return iVar3;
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

int HttpRequest::ParseHttpHeader(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *extraout_r1;
  longlong lVar6;
  uint uStack_170;
  int *piStack_16c;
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
  int iStack_138;
  undefined1 auStack_134 [4];
  undefined4 uStack_130;
  undefined *puStack_11c;
  int iStack_118;
  undefined1 **ppuStack_114;
  int iStack_110;
  undefined1 *puStack_10c;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd04;
  piStack_6c = &iStack_a0;
  iStack_78 = iRam001a0490 + 0x1a0316;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a0494 | 1) + 0x1a0326;
  uStack_9c = param_2;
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
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8c4);
  uStack_90 = 0xffffffff;
  uVar2 = System.Net.WebHeaderCollection::_ctor(iStack_98,0);
  while( true ) {
    uStack_90 = 0xffffffff;
    iVar3 = GetNextHeaderLine(uVar2,uStack_9c);
    if (iVar3 == 0) {
      uStack_90 = 0xffffffff;
      iStack_a0 = func_0x00e899f0();
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(iStack_a0);
      cVar1 = cRam0141dd0c;
      uStack_a4 = 0x1a0491;
      ppuStack_114 = &puStack_a8;
      puStack_10c = (undefined1 *)&uStack_170;
      iStack_118 = iRam001a0764 + 0x1a04d0;
      puStack_11c = PTR____gxx_personality_sj0_0127c070;
      iStack_110 = (uRam001a0768 | 1) + 0x1a04e8;
      piStack_16c = extraout_r1;
      puStack_a8 = auStack_68 + 0x60;
      __Unwind_SjLj_Register(auStack_134,iStack_110,(int)extraout_r1 << 4,(int)extraout_r1 << 4);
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
      iStack_138 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
      uStack_130 = 0xffffffff;
      System.IO.MemoryStream::_ctor(iStack_138,0);
      if (piStack_16c == (int *)0x0) {
        uStack_130 = 4;
        func_0x00e899f0();
      }
      while( true ) {
        do {
          uStack_130 = 5;
          func_0x00e97d5c(&uStack_160,0x11,piStack_16c);
          uStack_130 = 6;
          uVar5 = (*(code *)*puStack_15c)(uStack_160);
        } while (uVar5 == 0xd);
        if (uVar5 == 0xffffffff || uVar5 == 10) break;
        uStack_170 = uVar5;
        if (iStack_138 == 0) {
          uStack_130 = 1;
          func_0x00e899f0();
        }
        uStack_130 = 2;
        func_0x00e97d5c(&uStack_168,0x15,iStack_138);
        uStack_130 = 3;
        (*(code *)*puStack_164)(uStack_168,uStack_170 & 0xff);
      }
      if (iStack_138 == 0) {
        uStack_130 = 7;
        func_0x00e899f0();
      }
      uStack_130 = 8;
      func_0x00e97d5c(&uStack_158,8,iStack_138);
      uStack_130 = 9;
      lVar6 = (*(code *)*puStack_154)(uStack_158);
      if (lVar6 == 0) {
        iVar3 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
           (piStack_16c = (int *)PTR_DAT_0127c380, *(int *)(iVar3 + 0x60) == 0)) {
          uStack_130 = 10;
          func_0x00e97f1c();
          iVar3 = *piStack_16c;
        }
        iVar3 = **(int **)(iVar3 + 0x50);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          uStack_130 = 0xb;
          func_0x00e97f1c();
        }
        uStack_130 = 0xc;
        piStack_16c = (int *)System.Text.Encoding::get_UTF8(0,0);
        uStack_130 = 0xd;
        func_0x00e97d5c(&uStack_150,0x1c,iStack_138);
        uStack_130 = 0xe;
        uStack_170 = (*(code *)*puStack_14c)(uStack_150);
        if (piStack_16c == (int *)0x0) {
          uStack_130 = 0xf;
          func_0x00e899f0();
        }
        uStack_130 = 0x10;
        func_0x00e97d5c(&uStack_148,0x16);
        uStack_130 = 0x11;
        iVar3 = (*(code *)*puStack_144)(uStack_148,uStack_170);
      }
      if (iStack_138 != 0) {
        uStack_130 = 0xffffffff;
        func_0x00e97d9c(&uStack_140,0,*(undefined4 *)PTR_DAT_0127c314,iStack_138);
        uStack_130 = 0xffffffff;
        (*(code *)*puStack_13c)(uStack_140);
      }
      __Unwind_SjLj_Unregister(auStack_134);
      return iVar3;
    }
    uStack_90 = 0xffffffff;
    iVar4 = System.String::get_Length(iVar3,0);
    if (iVar4 == 0) break;
    if (iStack_98 == 0) {
      uStack_90 = 5;
      func_0x00e899f0();
      break;
    }
    uStack_90 = 1;
    uVar2 = System.Net.WebHeaderCollection::Add(iStack_98,iVar3,0);
  }
  iVar3 = iStack_98;
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar3;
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

undefined4 HttpRequest::GetNextHeaderLine(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uStack_d0;
  int *piStack_cc;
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
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dd0c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  iStack_78 = iRam001a0764 + 0x1a04d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a0768 | 1) + 0x1a04e8;
  piStack_cc = param_2;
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
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
  uStack_90 = 0xffffffff;
  System.IO.MemoryStream::_ctor(iStack_98,0);
  if (piStack_cc == (int *)0x0) {
    uStack_90 = 4;
    func_0x00e899f0();
  }
  while( true ) {
    do {
      uStack_90 = 5;
      func_0x00e97d5c(&uStack_c0,0x11,piStack_cc);
      uStack_90 = 6;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
    } while (uVar3 == 0xd);
    if (uVar3 == 0xffffffff || uVar3 == 10) break;
    uStack_d0 = uVar3;
    if (iStack_98 == 0) {
      uStack_90 = 1;
      func_0x00e899f0();
    }
    uStack_90 = 2;
    func_0x00e97d5c(&uStack_c8,0x15,iStack_98);
    uStack_90 = 3;
    (*(code *)*puStack_c4)(uStack_c8,uStack_d0 & 0xff);
  }
  if (iStack_98 == 0) {
    uStack_90 = 7;
    func_0x00e899f0();
  }
  uStack_90 = 8;
  func_0x00e97d5c(&uStack_b8,8,iStack_98);
  uStack_90 = 9;
  lVar5 = (*(code *)*puStack_b4)(uStack_b8);
  if (lVar5 == 0) {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (piStack_cc = (int *)PTR_DAT_0127c380, *(int *)(iVar4 + 0x60) == 0)) {
      uStack_90 = 10;
      func_0x00e97f1c();
      iVar4 = *piStack_cc;
    }
    uVar2 = **(undefined4 **)(iVar4 + 0x50);
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      uStack_90 = 0xb;
      func_0x00e97f1c();
    }
    uStack_90 = 0xc;
    piStack_cc = (int *)System.Text.Encoding::get_UTF8(0,0);
    uStack_90 = 0xd;
    func_0x00e97d5c(&uStack_b0,0x1c,iStack_98);
    uStack_90 = 0xe;
    uStack_d0 = (*(code *)*puStack_ac)(uStack_b0);
    if (piStack_cc == (int *)0x0) {
      uStack_90 = 0xf;
      func_0x00e899f0();
    }
    uStack_90 = 0x10;
    func_0x00e97d5c(&uStack_a8,0x16);
    uStack_90 = 0x11;
    uVar2 = (*(code *)*puStack_a4)(uStack_a8,uStack_d0);
  }
  if (iStack_98 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314,iStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return uVar2;
}



// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, const MethodInfo* method);
// RVA 0x19c76c

uint HttpRequest::CanConnect(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_c0 [8];
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  byte bStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  uStack_ac = 0x50;
  iStack_78 = iRam001a0a28 + 0x1a07ae;
  uVar3 = (uint)bRam0141dd08;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a0a2c | 1) + 0x1a07c6;
  iStack_b0 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar1;
    bRam0141dd08 = 1;
  }
  bStack_9c = 0;
  uStack_90 = 1;
  iStack_a0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
  bStack_9c = 0;
  uStack_90 = 2;
  System.Net.Sockets.TcpClient::_ctor(iStack_a0,0);
  if (iStack_a0 == 0) {
    uStack_98 = 0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_98 = 0;
  uStack_90 = 4;
  System.Net.Sockets.TcpClient::set_ReceiveTimeout(iStack_a0,2000,0);
  uStack_98 = 0;
  uStack_90 = 5;
  System.Net.Sockets.TcpClient::set_SendTimeout(iStack_a0,2000,0);
  uStack_98 = 0;
  uStack_90 = 6;
  System.Net.Sockets.TcpClient::Connect(iStack_a0,iStack_b0,uStack_ac,0);
  uStack_98 = 0;
  uStack_90 = 7;
  uStack_ac = System.Net.Sockets.TcpClient::get_Connected(iStack_a0,0);
  uStack_98 = (undefined1)uStack_ac;
  uStack_90 = 8;
  iStack_b0 = 0;
  System.Net.Sockets.TcpClient::Close(iStack_a0,0);
  iVar2 = 0x43;
  if (iStack_a0 != 0) {
    iStack_b8 = 0x43;
    uStack_b4 = uStack_ac & 1;
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xb;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314,iStack_a0);
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xc;
    (*(code *)*puStack_a4)(uStack_a8);
    iVar2 = iStack_b8;
  }
  if ((iVar2 == 0x43) || (iStack_b0 == 0)) {
    uVar3 = uStack_ac & 1;
    __Unwind_SjLj_Unregister(auStack_94);
    return uVar3;
  }
  uStack_90 = 0xd;
  bStack_9c = (byte)uStack_ac & 1;
  func_0x00199dc4();
  uStack_ac = uStack_8c;
  uStack_90 = 0xe;
  ___cxa_end_catch();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume(uStack_ac);
  return uVar3 << 7;
}



// bool HttpRequest__CanConnect (Il2CppObject* __this, System_String_o* host, int32_t port, const MethodInfo* method);
// RVA 0x19c774

uint HttpRequest::CanConnect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_c0 [8];
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  byte bStack_9c;
  undefined1 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  iStack_78 = iRam001a0a28 + 0x1a07ae;
  uVar3 = (uint)bRam0141dd08;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a0a2c | 1) + 0x1a07c6;
  iStack_b0 = param_2;
  uStack_ac = param_3;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x2ea);
    *(undefined4 *)PTR_DAT_0127e88c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar1;
    bRam0141dd08 = 1;
  }
  bStack_9c = 0;
  uStack_90 = 1;
  iStack_a0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e88c);
  bStack_9c = 0;
  uStack_90 = 2;
  System.Net.Sockets.TcpClient::_ctor(iStack_a0,0);
  if (iStack_a0 == 0) {
    uStack_98 = 0;
    uStack_90 = 3;
    func_0x00e899f0();
  }
  uStack_98 = 0;
  uStack_90 = 4;
  System.Net.Sockets.TcpClient::set_ReceiveTimeout(iStack_a0,2000,0);
  uStack_98 = 0;
  uStack_90 = 5;
  System.Net.Sockets.TcpClient::set_SendTimeout(iStack_a0,2000,0);
  uStack_98 = 0;
  uStack_90 = 6;
  System.Net.Sockets.TcpClient::Connect(iStack_a0,iStack_b0,uStack_ac,0);
  uStack_98 = 0;
  uStack_90 = 7;
  uStack_ac = System.Net.Sockets.TcpClient::get_Connected(iStack_a0,0);
  uStack_98 = (undefined1)uStack_ac;
  uStack_90 = 8;
  iStack_b0 = 0;
  System.Net.Sockets.TcpClient::Close(iStack_a0,0);
  iVar2 = 0x43;
  if (iStack_a0 != 0) {
    iStack_b8 = 0x43;
    uStack_b4 = uStack_ac & 1;
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xb;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314,iStack_a0);
    bStack_9c = (byte)uStack_b4;
    uStack_90 = 0xc;
    (*(code *)*puStack_a4)(uStack_a8);
    iVar2 = iStack_b8;
  }
  if ((iVar2 == 0x43) || (iStack_b0 == 0)) {
    uVar3 = uStack_ac & 1;
    __Unwind_SjLj_Unregister(auStack_94);
    return uVar3;
  }
  uStack_90 = 0xd;
  bStack_9c = (byte)uStack_ac & 1;
  func_0x00199dc4();
  uStack_ac = uStack_8c;
  uStack_90 = 0xe;
  ___cxa_end_catch();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume(uStack_ac);
  return uVar3 << 7;
}



