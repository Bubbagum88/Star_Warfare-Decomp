// WWWRequest.<Send>c__Iterator11 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WWWRequest__Send_c__Iterator11___ctor (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53d0

void WWWRequest.<Send>c__Iterator11::_ctor(void)

{
  return;
}



// Il2CppObject* WWWRequest__Send_c__Iterator11__System_Collections_Generic_IEnumerator_object__get_Current (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53d8

undefined4
WWWRequest.<Send>c__Iterator11::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// Il2CppObject* WWWRequest__Send_c__Iterator11__System_Collections_IEnumerator_get_Current (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53dc

undefined4 WWWRequest.<Send>c__Iterator11::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// bool WWWRequest__Send_c__Iterator11__MoveNext (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a53e0

undefined4 WWWRequest.<Send>c__Iterator11::MoveNext(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int *piVar5;
  int *extraout_r2_04;
  int *piVar6;
  double dVar7;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int *piStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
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
  int iStack_a0;
  int *piStack_9c;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141de34;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_120;
  piVar6 = (int *)0x141de34;
  iStack_78 = iRam001a9df8 + 0x1a941c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001a9dfc | 1) + 0x1a9430;
  iStack_a0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x43e);
    *(undefined4 *)PTR_DAT_0127ea68 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x43f);
    *(undefined4 *)PTR_DAT_0127ea6c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x440);
    *(undefined4 *)PTR_DAT_0127ea70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x441);
    *(undefined4 *)PTR_DAT_0127ea74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x442);
    *(undefined4 *)PTR_DAT_0127ea78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x84);
    cRam0141de34 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
  }
  iVar4 = *(int *)(iStack_a0 + 0x30);
  *(undefined4 *)(iStack_a0 + 0x30) = 0xffffffff;
  if (iVar4 == 0) {
    if (*(int *)(iStack_a0 + 0x38) == 0) goto LAB_001a9dd4;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_e0,5);
    uStack_90 = 0xffffffff;
    uVar3 = (*(code *)*puStack_dc)(uStack_e0);
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    uStack_90 = 0xffffffff;
    UnityEngine.WWW::_ctor(iVar4,uVar3,0);
    puVar1 = PTR_DAT_0127c1ec;
    piVar6 = (int *)(iStack_a0 + 8);
    *piVar6 = iVar4;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&uStack_ec,0,0);
    *(undefined4 *)(iStack_a0 + 0x14) = uStack_e4;
    *(undefined8 *)(iStack_a0 + 0xc) = uStack_ec;
    *(undefined1 *)(iStack_a0 + 0x18) = 0;
LAB_001a9638:
    piStack_9c = piVar6;
    if (*piVar6 == 0) {
LAB_001a9dd4:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00199dc4(piVar6);
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(piStack_104);
      iVar4 = *(int *)((int)piVar6 * 2 + 8);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = UnityEngine.WWW::Dispose(iVar4,0);
      *(undefined4 *)((int)piVar6 * 2 + 8) = 0;
      return uVar3;
    }
    uStack_90 = 0xffffffff;
    iVar4 = UnityEngine.WWW::get_isDone(*piVar6,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      System.DateTime::get_Now(&uStack_f8,0,0);
      uStack_11c = *(undefined4 *)(iStack_a0 + 0xc);
      uStack_118 = *(undefined4 *)(iStack_a0 + 0x10);
      uStack_114 = *(undefined4 *)(iStack_a0 + 0x14);
      uStack_90 = 0xffffffff;
      uStack_120 = uStack_f0;
      uStack_110 = 0;
      System.DateTime::op_Subtraction(&uStack_100,0,uStack_f8,uStack_f4);
      *(undefined4 *)(iStack_a0 + 0x1c) = uStack_100;
      *(undefined4 *)(iStack_a0 + 0x20) = uStack_fc;
      uStack_90 = 0xffffffff;
      dVar7 = (double)System.TimeSpan::get_TotalSeconds(iStack_a0 + 0x1c,0);
      if (dVar7 <= 15.0) {
        uStack_90 = 0xffffffff;
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        uStack_90 = 0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(uVar3,0x3f000000,0);
        *(undefined4 *)(iStack_a0 + 0x34) = uVar3;
        uVar3 = 1;
        *(undefined4 *)(iStack_a0 + 0x30) = 1;
        goto LAB_001a9db6;
      }
      *(undefined1 *)(iStack_a0 + 0x18) = 1;
LAB_001a977e:
      piVar6 = *(int **)(iStack_a0 + 0x38);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 1;
        piStack_104 = piVar6;
        func_0x00e97f1c();
        piVar6 = piStack_104;
      }
      uStack_90 = 4;
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea68,piVar6,0);
      uStack_90 = 5;
      UnityEngine.Debug::Log(0,uVar3,0);
      if (*(int *)(iStack_a0 + 0x38) == 0) {
        uStack_90 = 6;
        func_0x00e899f0();
      }
      uStack_90 = 7;
      func_0x00e97d5c(&uStack_d8,8);
      uStack_90 = 8;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    else {
      if (*(char *)(iStack_a0 + 0x18) != '\0') goto LAB_001a977e;
      if (*piStack_9c == 0) {
        piVar6 = *(int **)(iStack_a0 + 0x38);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          uStack_90 = 9;
          piStack_104 = piVar6;
          func_0x00e97f1c();
          piVar6 = piStack_104;
        }
        uStack_90 = 10;
        uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea6c,piVar6,0);
        uStack_90 = 0xb;
        UnityEngine.Debug::Log(0,uVar3,0);
        if (*(int *)(iStack_a0 + 0x38) == 0) {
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
        iVar4 = UnityEngine.WWW::get_error(*piStack_9c,0);
        if (iVar4 == 0) {
          iVar4 = *piStack_9c;
          if (iVar4 == 0) {
            uStack_90 = 0x2f;
            iVar4 = func_0x00e899f0();
          }
          uStack_90 = 0x30;
          iVar4 = UnityEngine.WWW::get_bytes(iVar4,0);
          if (iVar4 != 0) {
            iVar4 = *piStack_9c;
            if (iVar4 == 0) {
              uStack_90 = 0x31;
              iVar4 = func_0x00e899f0();
            }
            uStack_90 = 0x32;
            iVar4 = UnityEngine.WWW::get_bytes(iVar4,0);
            if (iVar4 == 0) {
              uStack_90 = 0x33;
              iVar4 = func_0x00e899f0();
            }
            if (0 < *(int *)(iVar4 + 0xc)) {
              iVar4 = *piStack_9c;
              if (iVar4 == 0) {
                uStack_90 = 0x34;
                iVar4 = func_0x00e899f0();
              }
              uStack_90 = 0x35;
              piStack_108 = (int *)UnityEngine.WWW::get_bytes(iVar4,0);
              puVar1 = PTR_DAT_0127e77c;
              *(int **)(iStack_a0 + 0x24) = piStack_108;
              uStack_90 = 0x36;
              piStack_104 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
              uStack_90 = 0x37;
              BytesBuffer::_ctor(piStack_104,piStack_108,0);
              *(int **)(iStack_a0 + 0x28) = piStack_104;
              if (*(int *)(iStack_a0 + 0x38) == 0) {
                uStack_90 = 0x38;
                func_0x00e899f0();
              }
              uStack_90 = 0x39;
              func_0x00e97d5c(&uStack_c0,6);
              uStack_90 = 0x3a;
              (*(code *)*puStack_bc)(uStack_c0,piStack_104);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                uStack_90 = 0x3b;
                func_0x00e97f1c();
              }
              uStack_90 = 0x3c;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 == 0) {
                uStack_90 = 0x3d;
                iVar4 = func_0x00e899f0();
              }
              uStack_90 = 0x3e;
              iVar4 = GameApp::GetWWWManager(iVar4,0);
              if (iVar4 == 0) {
                uStack_90 = 0x3f;
                iVar4 = func_0x00e899f0();
              }
              iVar4 = *(int *)(iVar4 + 0xc);
              if (iVar4 == 0) {
                uStack_90 = 0x40;
                iVar4 = func_0x00e899f0();
              }
              uStack_90 = 0x41;
              ReceivedPacketCache::AddPacket(iVar4,*(undefined4 *)(iStack_a0 + 0x38));
              goto LAB_001a97f8;
            }
          }
          piStack_104 = *(int **)(iStack_a0 + 0x38);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            uStack_90 = 0x42;
            func_0x00e97f1c();
          }
          uStack_90 = 0x43;
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea78,piStack_104,0);
          uStack_90 = 0x44;
          UnityEngine.Debug::Log(0,uVar3,0);
          if (*(int *)(iStack_a0 + 0x38) == 0) {
            uStack_90 = 0x45;
            func_0x00e899f0();
          }
          uStack_90 = 0x46;
          func_0x00e97d5c(&uStack_b8,9);
          uStack_90 = 0x47;
          (*(code *)*puStack_b4)(uStack_b8);
        }
        else {
          piStack_104 = *(int **)PTR_DAT_0127c370;
          uStack_90 = 0x10;
          func_0x00e87108();
          uStack_90 = 0x11;
          piVar6 = (int *)func_0x00e860a0(piStack_104,4);
          if (piVar6 == (int *)0x0) {
            uStack_90 = 0x12;
            func_0x00e899f0();
            piVar6 = extraout_r2;
          }
          if (piVar6[3] == 0) {
            uStack_90 = 0x13;
            piStack_104 = piVar6;
            func_0x00e89b48();
            uStack_90 = 0x14;
            func_0x00e89944();
            piVar6 = piStack_104;
          }
          if (*(undefined4 **)PTR_DAT_0127ea70 == (undefined4 *)0x0) {
            iVar4 = 0;
          }
          else {
            piStack_108 = (int *)PTR_DAT_0127ea70;
            uStack_90 = 0x15;
            piStack_104 = piVar6;
            iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127ea70);
            if (iVar4 == 1) {
              iVar4 = *piStack_108;
              piVar6 = piStack_104;
            }
            else {
              uStack_90 = 0x16;
              func_0x00e89c8c();
              uStack_90 = 0x17;
              iVar4 = func_0x00199dc4();
              piVar6 = extraout_r2_02;
            }
          }
          piVar6[4] = iVar4;
          iVar4 = *piStack_9c;
          if (iVar4 == 0) {
            uStack_90 = 0x18;
            iVar4 = func_0x00e899f0();
            piVar6 = extraout_r2_00;
          }
          uStack_90 = 0x19;
          piStack_104 = piVar6;
          piStack_108 = (int *)UnityEngine.WWW::get_error(iVar4,0);
          if ((uint)piStack_104[3] < 2) {
            uStack_90 = 0x1a;
            func_0x00e89b48();
            uStack_90 = 0x1b;
            func_0x00e89944();
          }
          piVar6 = piStack_108;
          piVar5 = piStack_104;
          if (piStack_108 != (undefined4 *)0x0) {
            uStack_90 = 0x1c;
            iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*piStack_108);
            piVar6 = piStack_108;
            piVar5 = piStack_104;
            if (iVar4 == 0) {
              uStack_90 = 0x1d;
              func_0x00e89c8c();
              uStack_90 = 0x1e;
              func_0x00199dc4();
              piVar6 = extraout_r1;
              piVar5 = extraout_r2_01;
            }
          }
          piVar5[5] = (int)piVar6;
          if ((uint)piVar5[3] < 3) {
            uStack_90 = 0x1f;
            func_0x00e89b48();
            uStack_90 = 0x20;
            func_0x00e89944();
            piVar5 = piStack_104;
          }
          if (*(undefined4 **)PTR_DAT_0127ea74 == (undefined4 *)0x0) {
            iVar4 = 0;
          }
          else {
            piStack_108 = (int *)PTR_DAT_0127ea74;
            uStack_90 = 0x21;
            piStack_104 = piVar5;
            iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127ea74);
            if (iVar4 == 1) {
              iVar4 = *piStack_108;
              piVar5 = piStack_104;
            }
            else {
              uStack_90 = 0x22;
              func_0x00e89c8c();
              uStack_90 = 0x23;
              iVar4 = func_0x00199dc4();
              piVar5 = extraout_r2_04;
            }
          }
          piVar5[6] = iVar4;
          piStack_108 = *(int **)(iStack_a0 + 0x38);
          if ((uint)piVar5[3] < 4) {
            uStack_90 = 0x24;
            func_0x00e89b48();
            uStack_90 = 0x25;
            func_0x00e89944();
            piVar5 = piStack_104;
          }
          piVar6 = piStack_108;
          if (piStack_108 != (int *)0x0) {
            uStack_90 = 0x26;
            piStack_104 = piVar5;
            iVar4 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*piStack_108);
            piVar6 = piStack_108;
            piVar5 = piStack_104;
            if (iVar4 == 0) {
              uStack_90 = 0x27;
              func_0x00e89c8c();
              uStack_90 = 0x28;
              func_0x00199dc4();
              piVar6 = extraout_r1_00;
              piVar5 = extraout_r2_03;
            }
          }
          piVar5[7] = (int)piVar6;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            uStack_90 = 0x29;
            func_0x00e97f1c();
            piVar5 = piStack_104;
          }
          uStack_90 = 0x2a;
          uVar3 = System.String::Concat(0,piVar5,0);
          uStack_90 = 0x2b;
          UnityEngine.Debug::Log(0,uVar3,0);
          if (*(int *)(iStack_a0 + 0x38) == 0) {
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
LAB_001a97f8:
    if (*piStack_9c != 0) {
      uStack_90 = 0xffffffff;
      UnityEngine.WWW::Dispose(*piStack_9c,0);
      *piStack_9c = 0;
    }
    *(undefined4 *)(iStack_a0 + 0x30) = 0xffffffff;
  }
  else if (iVar4 == 1) {
    piVar6 = (int *)(iStack_a0 + 8);
    goto LAB_001a9638;
  }
  uVar3 = 0;
LAB_001a9db6:
  __Unwind_SjLj_Unregister(auStack_94);
  return uVar3;
}



// void WWWRequest__Send_c__Iterator11______Finally0 (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e00

void WWWRequest.<Send>c__Iterator11::<>__Finally0(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(int *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// void WWWRequest__Send_c__Iterator11__Dispose (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e1c

void WWWRequest.<Send>c__Iterator11::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return;
}



// void WWWRequest__Send_c__Iterator11__Reset (WWWRequest__Send_c__Iterator11_o* __this, const MethodInfo* method);
// RVA 0x1a5e24

undefined4 WWWRequest.<Send>c__Iterator11::Reset(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141de38 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141de38 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  iVar2 = func_0x00199dc4(uVar1);
  return *(undefined4 *)(iVar2 + 0x14);
}



