// SendUdidVerifyDataRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SendUdidVerifyDataRequest___ctor (SendUdidVerifyDataRequest_o* __this, System_Collections_Generic_List_VerifyData__o* dataList, const MethodInfo* method);
// RVA 0x1ae730

void SendUdidVerifyDataRequest::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* SendUdidVerifyDataRequest__GetBytes (SendUdidVerifyDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae744

undefined4 SendUdidVerifyDataRequest::GetBytes(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined2 extraout_r2;
  uint uVar6;
  undefined4 unaff_r6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [16];
  uint uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e04c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  iStack_78 = iRam001b2c20 + 0x1b277e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001b2c28 | 1) + 0x1b2798;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x31a);
    *(undefined4 *)PTR_DAT_0127eb24 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001c8);
    *(undefined4 *)PTR_DAT_0127eb70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001c9);
    *(undefined4 *)PTR_DAT_0127eb1c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ca);
    *(undefined4 *)PTR_DAT_0127eb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x453);
    cRam0141e04c = '\x01';
    *(undefined4 *)PTR_DAT_0127ec54 = uVar3;
  }
  uStack_b0 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_a8 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uVar6 = 0xffffffff;
  uStack_90 = 0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    uVar3 = GameApp::get_UUID(iVar4,0);
    uStack_90 = 0xffffffff;
    iVar4 = BytesBuffer::GetStringByteLength(0,uVar3,0);
    if (*(int *)(param_1 + 8) != 0) {
      unaff_r6 = 0xffffffff;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x14);
      uStack_90 = 0xffffffff;
      iVar5 = (*(code *)*puStack_9c)(uStack_a0);
      iVar4 = iVar5 * 0xb + iVar4;
      uStack_90 = 0xffffffff;
      iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      uStack_90 = 0xffffffff;
      BytesBuffer::_ctor(iStack_98,iVar4 + 3,0);
      uVar6 = iVar4 + 1;
      uStack_90 = 0xffffffff;
      uStack_b4 = uVar6;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_b4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec54,uVar3,0);
      uStack_90 = 0xffffffff;
      UnityEngine.Debug::Log(0,uVar3,0);
      iVar4 = iStack_98;
      if (iStack_98 != 0) {
        unaff_r6 = 0xffffffff;
        uStack_90 = 0xffffffff;
        BytesBuffer::AddByte(iStack_98,0xa1,0);
        uStack_90 = 0xffffffff;
        BytesBuffer::AddByte(iVar4,uVar6 & 0xff,0);
        uStack_90 = 0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        iVar4 = iStack_98;
        if (iVar5 == 0) goto LAB_001b2c02;
        uStack_90 = 0xffffffff;
        uVar3 = GameApp::get_UUID(iVar5,0);
        uStack_90 = 0xffffffff;
        BytesBuffer::AddString(iVar4,uVar3,0);
        iVar4 = iStack_98;
        if (*(int *)(param_1 + 8) != 0) {
          uVar6 = 0xffffffff;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x14);
          uStack_90 = 0xffffffff;
          uVar2 = (*(code *)*puStack_9c)(uStack_a0);
          uStack_90 = 0xffffffff;
          BytesBuffer::AddByte(iVar4,uVar2,0);
          if (*(int *)(param_1 + 8) != 0) {
            uStack_90 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (auStack_c4,*(int *)(param_1 + 8),*(undefined4 *)PTR_DAT_0127eb70);
            uStack_b0 = auStack_c4._0_8_;
            uStack_a8 = auStack_c4._8_8_;
            uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam001b2c24);
            puStack_dc = (undefined4 *)PTR_DAT_0127eb14;
            puStack_e0 = (undefined4 *)PTR_DAT_0127eb1c;
            while( true ) {
              uStack_90 = 10;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b0,*puStack_dc);
              if (iVar4 != 1) break;
              uStack_90 = 0xb;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b0,*puStack_e0);
              if (iVar4 == 0) {
                uStack_90 = 1;
                func_0x00e899f0();
                iVar4 = extraout_r1;
              }
              uStack_90 = 2;
              iStack_d8 = iVar4;
              uVar3 = VerifyData::get_ID(iVar4,0);
              uStack_90 = 3;
              BytesBuffer::AddShort(iStack_98,uVar3,0);
              uStack_90 = 4;
              uVar3 = VerifyData::get_Type(iStack_d8,0);
              uStack_90 = 5;
              BytesBuffer::AddByte(iStack_98,uVar3,0);
              uStack_90 = 6;
              uVar3 = VerifyData::get_RealValue(iStack_d8,0);
              uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar8,2,0x20);
              uStack_90 = 7;
              uVar7 = FPToFixed(uVar7,0,0,3,0x20);
              BytesBuffer::AddInt(iStack_98,(int)uVar7,0);
              uStack_90 = 8;
              uVar3 = VerifyData::get_VerifyValue(iStack_d8,0);
              uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar8,2,0x20);
              uStack_90 = 9;
              uVar7 = FPToFixed(uVar7,0,0,3,0x20);
              BytesBuffer::AddInt(iStack_98,(int)uVar7,0);
            }
            param_1 = 0;
            unaff_r6 = 0xffffffff;
            uStack_d4 = (undefined4)uStack_b0;
            uStack_d0 = uStack_b0._4_4_;
            uStack_cc = (undefined4)uStack_a8;
            uStack_c8 = uStack_a8._4_4_;
            uStack_90 = 0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127eb24);
            if (iVar4 != 0) {
              uStack_90 = 0xffffffff;
              func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_90 = 0xffffffff;
              (*(code *)*puStack_9c)(uStack_a0);
              uStack_90 = 0xffffffff;
              uVar3 = BytesBuffer::GetBytes(iStack_98,0);
              __Unwind_SjLj_Unregister(auStack_94);
              return uVar3;
            }
            goto LAB_001b2c02;
          }
          goto LAB_001b2bfc;
        }
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_001b2bfc:
  uStack_90 = uVar6;
  func_0x00e899f0();
LAB_001b2c02:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar8 = func_0x001b2208(param_1);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  *(undefined2 *)(iVar4 + 0x36) = extraout_r2;
  uVar3 = System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = iVar5;
  *(int *)(iVar4 + 0xc) = iVar5 << 4;
  return uVar3;
}



