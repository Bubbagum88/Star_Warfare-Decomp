// SendVerifyDataRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SendVerifyDataRequest___ctor (SendVerifyDataRequest_o* __this, System_Collections_Generic_List_VerifyData__o* dataList, const MethodInfo* method);
// RVA 0x1aecd8

void SendVerifyDataRequest::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// System_Byte_array* SendVerifyDataRequest__GetBytes (SendVerifyDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1aecec

int SendVerifyDataRequest::GetBytes(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  undefined4 unaff_r6;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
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
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e054;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  iStack_78 = iRam001b3134 + 0x1b2d26;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001b313c | 1) + 0x1b2d40;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    unaff_r6 = 0xffffffff;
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
    cRam0141e054 = '\x01';
    *(undefined4 *)PTR_DAT_0127ec54 = uVar3;
  }
  uStack_b0 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_a8 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (*(int *)(param_1 + 8) != 0) {
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x14);
    uStack_90 = 0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(uStack_a0);
    uStack_90 = 0xffffffff;
    iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    uStack_90 = 0xffffffff;
    BytesBuffer::_ctor(iStack_98,iVar4 * 0xb + 3,0);
    uVar5 = iVar4 * 0xb + 1;
    uStack_90 = 0xffffffff;
    uStack_b4 = uVar5;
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
      BytesBuffer::AddByte(iStack_98,0x9c,0);
      uStack_90 = 0xffffffff;
      BytesBuffer::AddByte(iVar4,uVar5 & 0xff,0);
      iVar4 = iStack_98;
      if (*(int *)(param_1 + 8) == 0) goto LAB_001b3118;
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
        uVar6 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam001b3138);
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
          uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar6,2,0x20);
          uStack_90 = 7;
          uVar7 = FPToFixed(uVar7,0,0,3,0x20);
          BytesBuffer::AddInt(iStack_98,(int)uVar7,0);
          uStack_90 = 8;
          uVar3 = VerifyData::get_VerifyValue(iStack_d8,0);
          uVar7 = FloatVectorMult(CONCAT44(uVar3,uVar3),uVar6,2,0x20);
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
          iVar4 = BytesBuffer::GetBytes(iStack_98,0);
          __Unwind_SjLj_Unregister(auStack_94);
          return iVar4;
        }
        goto LAB_001b3118;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_001b3118:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001b2208(param_1);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return extraout_r1_00 << 0xc;
}



