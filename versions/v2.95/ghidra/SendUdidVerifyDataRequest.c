// SendUdidVerifyDataRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendUdidVerifyDataRequest___ctor (SendUdidVerifyDataRequest_o* __this, System_Collections_Generic_List_VerifyData__o* dataList, const MethodInfo* method);
// RVA 0x1ae730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendUdidVerifyDataRequest::_ctor(SendUdidVerifyDataRequest *__this,void *dataList,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->mDataList = dataList;
  return;
}



// System_Byte_array* SendUdidVerifyDataRequest__GetBytes (SendUdidVerifyDataRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendUdidVerifyDataRequest::GetBytes(SendUdidVerifyDataRequest *__this,void *method)

{
  char cVar1;
  BytesBuffer *pBVar2;
  byte bVar3;
  bool bVar4;
  short s;
  undefined4 uVar5;
  GameApp *pGVar6;
  System_String *pSVar7;
  void *pvVar8;
  UnityEngine_GUILayoutEntry *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *extraout_r0_01;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined2 extraout_r2;
  int iVar9;
  undefined4 unaff_r6;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  UnityEngine_GUILayoutEntry *pUStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [16];
  int iStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  BytesBuffer *pBStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e04c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ae40;
  puStack_70 = &UNK_001b2b2d;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    unaff_r6 = 0xffffffff;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x31a);
    *(undefined4 *)PTR_DAT_0127eb24 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001c8);
    *(undefined4 *)PTR_DAT_0127eb70 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001c9);
    *(undefined4 *)PTR_DAT_0127eb1c = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001ca);
    *(undefined4 *)PTR_DAT_0127eb14 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x453);
    cRam0141e04c = '\x01';
    *(undefined4 *)PTR_DAT_0127ec54 = uVar5;
  }
  uStack_b0 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_a8 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    iStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar9 = -1;
  iStack_90 = 0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    iStack_90 = 0xffffffff;
    pSVar7 = GameApp::get_UUID(pGVar6,(void *)0x0);
    iStack_90 = 0xffffffff;
    bVar3 = BytesBuffer::GetStringByteLength((void *)0x0,pSVar7,(void *)0x0);
    if (__this->mDataList != (void *)0x0) {
      unaff_r6 = 0xffffffff;
      iStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x14);
      iStack_90 = 0xffffffff;
      iVar9 = (*(code *)*puStack_9c)(uStack_a0);
      iVar9 = iVar9 * 0xb + (uint)bVar3;
      iStack_90 = 0xffffffff;
      pBStack_98 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      iStack_90 = 0xffffffff;
      BytesBuffer::_ctor(pBStack_98,iVar9 + 3,(void *)0x0);
      iVar9 = iVar9 + 1;
      iStack_90 = 0xffffffff;
      iStack_b4 = iVar9;
      pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_b4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        iStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      iStack_90 = 0xffffffff;
      pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec54,pvVar8,(void *)0x0);
      iStack_90 = 0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
      pBVar2 = pBStack_98;
      if (pBStack_98 != (BytesBuffer *)0x0) {
        unaff_r6 = 0xffffffff;
        iStack_90 = 0xffffffff;
        BytesBuffer::AddByte(pBStack_98,0xa1,(void *)0x0);
        iStack_90 = 0xffffffff;
        BytesBuffer::AddByte(pBVar2,(byte)iVar9,(void *)0x0);
        iStack_90 = 0xffffffff;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pBVar2 = pBStack_98;
        if (pGVar6 == (GameApp *)0x0) goto LAB_001b2c02;
        iStack_90 = 0xffffffff;
        pSVar7 = GameApp::get_UUID(pGVar6,(void *)0x0);
        iStack_90 = 0xffffffff;
        BytesBuffer::AddString(pBVar2,pSVar7,(void *)0x0);
        pBVar2 = pBStack_98;
        if (__this->mDataList != (void *)0x0) {
          iVar9 = -1;
          iStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x14);
          iStack_90 = 0xffffffff;
          bVar3 = (*(code *)*puStack_9c)(uStack_a0);
          iStack_90 = 0xffffffff;
          BytesBuffer::AddByte(pBVar2,bVar3,(void *)0x0);
          if (__this->mDataList != (void *)0x0) {
            iStack_90 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(auStack_c4,__this->mDataList);
            uStack_b0 = auStack_c4._0_8_;
            uStack_a8 = auStack_c4._8_8_;
            uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
            puStack_dc = (undefined4 *)PTR_DAT_0127eb14;
            puStack_e0 = (undefined4 *)PTR_DAT_0127eb1c;
            while( true ) {
              iStack_90 = 10;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b0,(void *)*puStack_dc);
              if (!bVar4) break;
              iStack_90 = 0xb;
              __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_b0,(void *)*puStack_e0);
              if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
                iStack_90 = 1;
                func_0x00e899f0();
                __this_00 = extraout_r1;
              }
              iStack_90 = 2;
              pUStack_d8 = __this_00;
              s = VerifyData::get_ID((VerifyData *)__this_00,(void *)0x0);
              iStack_90 = 3;
              BytesBuffer::AddShort(pBStack_98,s,(void *)0x0);
              iStack_90 = 4;
              bVar3 = VerifyData::get_Type((VerifyData *)pUStack_d8,(void *)0x0);
              iStack_90 = 5;
              BytesBuffer::AddByte(pBStack_98,bVar3,(void *)0x0);
              iStack_90 = 6;
              VerifyData::get_RealValue((VerifyData *)pUStack_d8,(void *)0x0);
              uVar10 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar11,2,0x20);
              iStack_90 = 7;
              uVar10 = FPToFixed(uVar10,0,0,3,0x20);
              BytesBuffer::AddInt(pBStack_98,(int)uVar10,(void *)0x0);
              iStack_90 = 8;
              VerifyData::get_VerifyValue((VerifyData *)pUStack_d8,(void *)0x0);
              uVar10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar11,2,0x20);
              iStack_90 = 9;
              uVar10 = FPToFixed(uVar10,0,0,3,0x20);
              BytesBuffer::AddInt(pBStack_98,(int)uVar10,(void *)0x0);
            }
            __this = (SendUdidVerifyDataRequest *)0x0;
            unaff_r6 = 0xffffffff;
            uStack_d4 = (undefined4)uStack_b0;
            uStack_d0 = uStack_b0._4_4_;
            uStack_cc = (undefined4)uStack_a8;
            uStack_c8 = uStack_a8._4_4_;
            iStack_90 = 0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127eb24);
            if (iVar9 != 0) {
              iStack_90 = 0xffffffff;
              func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
              iStack_90 = 0xffffffff;
              (*(code *)*puStack_9c)(uStack_a0);
              iStack_90 = 0xffffffff;
              pvVar8 = BytesBuffer::GetBytes(pBStack_98,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_94);
              return pvVar8;
            }
            goto LAB_001b2c02;
          }
          goto LAB_001b2bfc;
        }
      }
    }
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_001b2bfc:
  iStack_90 = iVar9;
  func_0x00e899f0();
LAB_001b2c02:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  iStack_90 = 0xffffffff;
  uVar11 = func_0x001b2208(__this);
  iVar9 = (int)((ulonglong)uVar11 >> 0x20);
  pvVar8 = (void *)uVar11;
  *(undefined2 *)((int)pvVar8 + 0x36) = extraout_r2;
  System.Object::_ctor(pvVar8,(void *)0x0);
  *(int *)((int)pvVar8 + 8) = iVar9;
  *(int *)((int)pvVar8 + 0xc) = iVar9 << 4;
  return extraout_r0_01;
}



