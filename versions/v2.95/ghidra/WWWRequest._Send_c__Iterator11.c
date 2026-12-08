// WWWRequest.<Send>c__Iterator11 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WWWRequest__Send_c__Iterator11___ctor (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest.<Send>c__Iterator11::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* WWWRequest__Send_c__Iterator11__System_Collections_Generic_IEnumerator_object__get_Current (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest.<Send>c__Iterator11::System_Collections_Generic_IEnumerator<object>_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x34);
}



// Il2CppObject* WWWRequest__Send_c__Iterator11__System_Collections_IEnumerator_get_Current (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest.<Send>c__Iterator11::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x34);
}



// bool WWWRequest__Send_c__Iterator11__MoveNext (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WWWRequest.<Send>c__Iterator11::MoveNext(void *__this,void *method)

{
  System_DateTime d1;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  UnityEngine_WWW *pUVar7;
  UnityEngine_WaitForSeconds *__this_00;
  void *pvVar8;
  BytesBuffer *__this_01;
  GameApp *__this_02;
  WWWManager *pWVar9;
  ReceivedPacketCache *__this_03;
  undefined4 *puVar10;
  System_String *extraout_r1;
  undefined4 *extraout_r1_00;
  int *extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int *extraout_r2_04;
  int *piVar11;
  float seconds;
  System_TimeSpan __this_04;
  undefined1 auStackY_1a0 [128];
  int *piStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  System_DateTime SStack_f8;
  System_DateTime SStack_ec;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  void *pvStack_a0;
  int *piStack_9c;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141de34;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_1a0 + 0x80;
  piVar11 = (int *)0x141de34;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ad3c;
  puStack_70 = &UNK_001a9ccd;
  pvStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x43e);
    *(undefined4 *)PTR_DAT_0127ea68 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x43f);
    *(undefined4 *)PTR_DAT_0127ea6c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x440);
    *(undefined4 *)PTR_DAT_0127ea70 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x441);
    *(undefined4 *)PTR_DAT_0127ea74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x442);
    *(undefined4 *)PTR_DAT_0127ea78 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x84);
    cRam0141de34 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
  }
  iVar5 = *(int *)((int)pvStack_a0 + 0x30);
  *(undefined4 *)((int)pvStack_a0 + 0x30) = 0xffffffff;
  if (iVar5 == 0) {
    if (*(int *)((int)pvStack_a0 + 0x38) == 0) goto LAB_001a9dd4;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_e0,5);
    uStack_90 = 0xffffffff;
    pSVar6 = (System_String *)(*(code *)*puStack_dc)(uStack_e0);
    uStack_90 = 0xffffffff;
    pUVar7 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    uStack_90 = 0xffffffff;
    UnityEngine.WWW::_ctor(pUVar7,pSVar6,(void *)0x0);
    puVar1 = PTR_DAT_0127c1ec;
    piVar11 = (int *)((int)pvStack_a0 + 8);
    *piVar11 = (int)pUVar7;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&SStack_ec,(void *)0x0,(void *)0x0);
    *(int *)((int)pvStack_a0 + 0x14) = SStack_ec.kind;
    *(longlong *)((int)pvStack_a0 + 0xc) = SStack_ec.ticks._ticks;
    *(undefined1 *)((int)pvStack_a0 + 0x18) = 0;
LAB_001a9638:
    piStack_9c = piVar11;
    if ((UnityEngine_WWW *)*piVar11 == (UnityEngine_WWW *)0x0) {
LAB_001a9dd4:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00199dc4(piVar11);
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(piStack_104);
      pUVar7 = *(UnityEngine_WWW **)((int)piVar11 * 2 + 8);
      if (pUVar7 == (UnityEngine_WWW *)0x0) {
        return false;
      }
      UnityEngine.WWW::Dispose(pUVar7,(void *)0x0);
      *(undefined4 *)((int)piVar11 * 2 + 8) = 0;
      return (bool)extraout_r0;
    }
    uStack_90 = 0xffffffff;
    bVar3 = UnityEngine.WWW::get_isDone((UnityEngine_WWW *)*piVar11,(void *)0x0);
    if (bVar3) {
      if (*(char *)((int)pvStack_a0 + 0x18) != '\0') goto LAB_001a977e;
      if ((UnityEngine_WWW *)*piStack_9c == (UnityEngine_WWW *)0x0) {
        pvVar8 = *(void **)((int)pvStack_a0 + 0x38);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea6c,pvVar8,(void *)0x0);
        uStack_90 = 0xb;
        UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
        if (*(int *)((int)pvStack_a0 + 0x38) == 0) {
          uStack_90 = 0xc;
          func_0x00e899f0();
        }
        uStack_90 = 0xd;
        func_0x00e97d5c(&uStack_d0,9);
        uStack_90 = 0xe;
        (*(code *)*puStack_cc)(uStack_d0);
      }
      else {
        uStack_90 = 0xf;
        pSVar6 = UnityEngine.WWW::get_error((UnityEngine_WWW *)*piStack_9c,(void *)0x0);
        if (pSVar6 == (System_String *)0x0) {
          pUVar7 = (UnityEngine_WWW *)*piStack_9c;
          if (pUVar7 == (UnityEngine_WWW *)0x0) {
            uStack_90 = 0x2f;
            pUVar7 = (UnityEngine_WWW *)func_0x00e899f0();
          }
          uStack_90 = 0x30;
          pvVar8 = UnityEngine.WWW::get_bytes(pUVar7,(void *)0x0);
          if (pvVar8 != (void *)0x0) {
            pUVar7 = (UnityEngine_WWW *)*piStack_9c;
            if (pUVar7 == (UnityEngine_WWW *)0x0) {
              uStack_90 = 0x31;
              pUVar7 = (UnityEngine_WWW *)func_0x00e899f0();
            }
            uStack_90 = 0x32;
            pvVar8 = UnityEngine.WWW::get_bytes(pUVar7,(void *)0x0);
            if (pvVar8 == (void *)0x0) {
              uStack_90 = 0x33;
              pvVar8 = (void *)func_0x00e899f0();
            }
            if (0 < *(int *)((int)pvVar8 + 0xc)) {
              pUVar7 = (UnityEngine_WWW *)*piStack_9c;
              if (pUVar7 == (UnityEngine_WWW *)0x0) {
                uStack_90 = 0x34;
                pUVar7 = (UnityEngine_WWW *)func_0x00e899f0();
              }
              uStack_90 = 0x35;
              pvVar8 = UnityEngine.WWW::get_bytes(pUVar7,(void *)0x0);
              puVar1 = PTR_DAT_0127e77c;
              *(void **)((int)pvStack_a0 + 0x24) = pvVar8;
              uStack_90 = 0x36;
              __this_01 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)puVar1);
              uStack_90 = 0x37;
              BytesBuffer::_ctor(__this_01,pvVar8,(void *)0x0);
              *(BytesBuffer **)((int)pvStack_a0 + 0x28) = __this_01;
              if (*(int *)((int)pvStack_a0 + 0x38) == 0) {
                uStack_90 = 0x38;
                func_0x00e899f0();
              }
              uStack_90 = 0x39;
              func_0x00e97d5c(&uStack_c0,6);
              uStack_90 = 0x3a;
              (*(code *)*puStack_bc)(uStack_c0,__this_01);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                uStack_90 = 0x3b;
                func_0x00e97f1c();
              }
              uStack_90 = 0x3c;
              __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (__this_02 == (GameApp *)0x0) {
                uStack_90 = 0x3d;
                __this_02 = (GameApp *)func_0x00e899f0();
              }
              uStack_90 = 0x3e;
              pWVar9 = GameApp::GetWWWManager(__this_02,(void *)0x0);
              if (pWVar9 == (WWWManager *)0x0) {
                uStack_90 = 0x3f;
                pWVar9 = (WWWManager *)func_0x00e899f0();
              }
              __this_03 = pWVar9->mReceivedPacketCache;
              if (__this_03 == (ReceivedPacketCache *)0x0) {
                uStack_90 = 0x40;
                __this_03 = (ReceivedPacketCache *)func_0x00e899f0();
              }
              uStack_90 = 0x41;
              ReceivedPacketCache::AddPacket
                        (__this_03,*(void **)((int)pvStack_a0 + 0x38),(void *)0x41);
              goto LAB_001a97f8;
            }
          }
          pvVar8 = *(void **)((int)pvStack_a0 + 0x38);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            uStack_90 = 0x42;
            func_0x00e97f1c();
          }
          uStack_90 = 0x43;
          pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea78,pvVar8,(void *)0x0);
          uStack_90 = 0x44;
          UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
          if (*(int *)((int)pvStack_a0 + 0x38) == 0) {
            uStack_90 = 0x45;
            func_0x00e899f0();
          }
          uStack_90 = 0x46;
          func_0x00e97d5c(&uStack_b8,9);
          uStack_90 = 0x47;
          (*(code *)*puStack_b4)(uStack_b8);
        }
        else {
          uVar4 = *(undefined4 *)PTR_DAT_0127c370;
          uStack_90 = 0x10;
          func_0x00e87108();
          uStack_90 = 0x11;
          piStack_104 = (int *)func_0x00e860a0(uVar4,4);
          if (piStack_104 == (int *)0x0) {
            uStack_90 = 0x12;
            func_0x00e899f0();
            piStack_104 = extraout_r2;
          }
          if (piStack_104[3] == 0) {
            uStack_90 = 0x13;
            func_0x00e89b48();
            uStack_90 = 0x14;
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127ea70;
          if (*(undefined4 **)PTR_DAT_0127ea70 == (undefined4 *)0x0) {
            iVar5 = 0;
          }
          else {
            uStack_90 = 0x15;
            iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127ea70);
            if (iVar5 == 1) {
              iVar5 = *(int *)puVar1;
            }
            else {
              uStack_90 = 0x16;
              func_0x00e89c8c();
              uStack_90 = 0x17;
              iVar5 = func_0x00199dc4();
              piStack_104 = extraout_r2_02;
            }
          }
          piStack_104[4] = iVar5;
          pUVar7 = (UnityEngine_WWW *)*piStack_9c;
          if (pUVar7 == (UnityEngine_WWW *)0x0) {
            uStack_90 = 0x18;
            pUVar7 = (UnityEngine_WWW *)func_0x00e899f0();
            piStack_104 = extraout_r2_00;
          }
          uStack_90 = 0x19;
          pSVar6 = UnityEngine.WWW::get_error(pUVar7,(void *)0x0);
          if ((uint)piStack_104[3] < 2) {
            uStack_90 = 0x1a;
            func_0x00e89b48();
            uStack_90 = 0x1b;
            func_0x00e89944();
          }
          piVar11 = piStack_104;
          if (pSVar6 != (System_String *)0x0) {
            uStack_90 = 0x1c;
            iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),pSVar6->klass);
            if (iVar5 == 0) {
              uStack_90 = 0x1d;
              func_0x00e89c8c();
              uStack_90 = 0x1e;
              func_0x00199dc4();
              pSVar6 = extraout_r1;
              piVar11 = extraout_r2_01;
            }
          }
          piVar11[5] = (int)pSVar6;
          if ((uint)piVar11[3] < 3) {
            uStack_90 = 0x1f;
            func_0x00e89b48();
            uStack_90 = 0x20;
            func_0x00e89944();
            piVar11 = piStack_104;
          }
          puVar1 = PTR_DAT_0127ea74;
          if (*(undefined4 **)PTR_DAT_0127ea74 == (undefined4 *)0x0) {
            iVar5 = 0;
          }
          else {
            uStack_90 = 0x21;
            iVar5 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127ea74);
            piStack_104 = piVar11;
            if (iVar5 == 1) {
              iVar5 = *(int *)puVar1;
            }
            else {
              uStack_90 = 0x22;
              func_0x00e89c8c();
              uStack_90 = 0x23;
              iVar5 = func_0x00199dc4();
              piVar11 = extraout_r2_04;
            }
          }
          piVar11[6] = iVar5;
          puVar10 = *(undefined4 **)((int)pvStack_a0 + 0x38);
          if ((uint)piVar11[3] < 4) {
            uStack_90 = 0x24;
            func_0x00e89b48();
            uStack_90 = 0x25;
            func_0x00e89944();
            piVar11 = piStack_104;
          }
          if (puVar10 != (undefined4 *)0x0) {
            uStack_90 = 0x26;
            iVar5 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar10);
            piStack_104 = piVar11;
            if (iVar5 == 0) {
              uStack_90 = 0x27;
              func_0x00e89c8c();
              uStack_90 = 0x28;
              func_0x00199dc4();
              puVar10 = extraout_r1_00;
              piVar11 = extraout_r2_03;
            }
          }
          piVar11[7] = (int)puVar10;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            uStack_90 = 0x29;
            func_0x00e97f1c();
            piVar11 = piStack_104;
          }
          uStack_90 = 0x2a;
          pSVar6 = System.String::Concat((void *)0x0,piVar11,(void *)0x0);
          uStack_90 = 0x2b;
          UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
          if (*(int *)((int)pvStack_a0 + 0x38) == 0) {
            uStack_90 = 0x2c;
            func_0x00e899f0();
          }
          uStack_90 = 0x2d;
          func_0x00e97d5c(&uStack_c8,9);
          uStack_90 = 0x2e;
          (*(code *)*puStack_c4)(uStack_c8);
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      System.DateTime::get_Now(&SStack_f8,(void *)0x0,(void *)0x0);
      uStack_90 = 0xffffffff;
      d1.kind = SStack_f8.kind;
      d1.ticks._ticks = SStack_f8.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pvStack_100,(void *)0x0,d1,
                 *(System_DateTime *)((int)pvStack_a0 + 0xc),(void *)0x0);
      *(void **)((int)pvStack_a0 + 0x1c) = pvStack_100;
      *(undefined4 *)((int)pvStack_a0 + 0x20) = uStack_fc;
      __this_04._ticks._0_4_ = (int)pvStack_a0 + 0x1c;
      uStack_90 = 0xffffffff;
      __this_04._ticks._4_4_ = 0;
      System.TimeSpan::get_TotalSeconds(__this_04,pvStack_100);
      if ((double)CONCAT44(__this_04._ticks._4_4_,(undefined4)__this_04._ticks) <= 15.0) {
        uStack_90 = 0xffffffff;
        __this_00 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        uStack_90 = 0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(__this_00,seconds,(void *)0x3f000000);
        *(UnityEngine_WaitForSeconds **)((int)pvStack_a0 + 0x34) = __this_00;
        bVar3 = true;
        *(undefined4 *)((int)pvStack_a0 + 0x30) = 1;
        goto LAB_001a9db6;
      }
      *(undefined1 *)((int)pvStack_a0 + 0x18) = 1;
LAB_001a977e:
      pvVar8 = *(void **)((int)pvStack_a0 + 0x38);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 1;
        func_0x00e97f1c();
      }
      uStack_90 = 4;
      pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea68,pvVar8,(void *)0x0);
      uStack_90 = 5;
      UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
      if (*(int *)((int)pvStack_a0 + 0x38) == 0) {
        uStack_90 = 6;
        func_0x00e899f0();
      }
      uStack_90 = 7;
      func_0x00e97d5c(&uStack_d8,8);
      uStack_90 = 8;
      (*(code *)*puStack_d4)(uStack_d8);
    }
LAB_001a97f8:
    if ((UnityEngine_WWW *)*piStack_9c != (UnityEngine_WWW *)0x0) {
      uStack_90 = 0xffffffff;
      UnityEngine.WWW::Dispose((UnityEngine_WWW *)*piStack_9c,(void *)0x0);
      *piStack_9c = 0;
    }
    *(undefined4 *)((int)pvStack_a0 + 0x30) = 0xffffffff;
  }
  else if (iVar5 == 1) {
    piVar11 = (int *)((int)pvStack_a0 + 8);
    goto LAB_001a9638;
  }
  bVar3 = false;
LAB_001a9db6:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar3;
}



// void WWWRequest__Send_c__Iterator11______Finally0 (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest.<Send>c__Iterator11::<>__Finally0(void *__this,void *method)

{
  if (*(UnityEngine_WWW **)((int)__this + 8) == (UnityEngine_WWW *)0x0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 8),(void *)0x0);
  *(undefined4 *)((int)__this + 8) = 0;
  return;
}



// void WWWRequest__Send_c__Iterator11__Dispose (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest.<Send>c__Iterator11::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x30) = 0xffffffff;
  return;
}



// void WWWRequest__Send_c__Iterator11__Reset (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest.<Send>c__Iterator11::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141de38 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141de38 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x00199dc4(__this_00);
  return;
}



