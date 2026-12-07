// Interpolate.<NewEase>c__IteratorC - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Interpolate__NewEase_c__IteratorC___ctor (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18dc3c

void Interpolate.<NewEase>c__IteratorC::_ctor(void)

{
  return;
}



// Il2CppObject* Interpolate__NewEase_c__IteratorC__System_Collections_Generic_IEnumerator_object__get_Current (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18dc44

undefined4
Interpolate.<NewEase>c__IteratorC::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// Il2CppObject* Interpolate__NewEase_c__IteratorC__System_Collections_IEnumerator_get_Current (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18dc48

undefined4
Interpolate.<NewEase>c__IteratorC::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// bool Interpolate__NewEase_c__IteratorC__MoveNext (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18dc4c

/* WARNING: Removing unreachable block (ram,0x00191e60) */
/* WARNING: Removing unreachable block (ram,0x00191e64) */

int Interpolate.<NewEase>c__IteratorC::MoveNext(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r3;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar8;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  undefined1 **ppuStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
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
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141db88;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_100;
  iStack_78 = iRam00191f54 + 0x191c86;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00191f58 | 1) + 0x191c98;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2cc);
    *(undefined4 *)PTR_DAT_0127e23c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2cd);
    *(undefined4 *)PTR_DAT_0127e240 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141db88 = '\x01';
  }
  iVar7 = 0;
  iVar6 = *(int *)(iStack_98 + 0x40);
  *(undefined4 *)(iStack_98 + 0x40) = 0xffffffff;
  if (iVar6 == 0) {
    iStack_100 = *(int *)(iStack_98 + 0x10);
    uStack_fc = *(undefined4 *)(iStack_98 + 0x14);
    uStack_f8 = *(undefined4 *)(iStack_98 + 0x18);
    uStack_f4 = *(undefined4 *)(iStack_98 + 0x1c);
    uStack_90 = 0xffffffff;
    uStack_f0 = 0;
    UnityEngine.Vector3::op_Subtraction
              (&uStack_bc,0,*(undefined4 *)(iStack_98 + 8),*(undefined4 *)(iStack_98 + 0xc));
    *(undefined4 *)(iStack_98 + 0x28) = uStack_b4;
    *(undefined8 *)(iStack_98 + 0x20) = uStack_bc;
    if (*(int *)(iStack_98 + 0x2c) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      uVar8 = __Unwind_SjLj_Resume();
      iVar6 = iStack_100;
      puVar4 = (undefined4 *)uVar8;
      iVar7 = (int)((ulonglong)uVar8 >> 0x20) << 9;
      uStack_104 = 0x191f53;
      puStack_108 = puVar1;
      if (iVar7 != 0) {
        uStack_12c = 0;
        uStack_130 = uStack_e8;
        uVar3 = Interpolate.Function::Invoke(iVar7,extraout_r3,uStack_f8,uStack_ec);
        uStack_12c = 0;
        uStack_130 = uStack_e8;
        uVar5 = Interpolate.Function::Invoke(extraout_s0,iVar7,iVar6,uStack_f4,uStack_ec);
        uStack_12c = 0;
        uStack_130 = uStack_e8;
        iVar6 = Interpolate.Function::Invoke(extraout_s0_00,iVar7,uStack_fc,uStack_f0,uStack_ec);
        *puVar4 = uVar3;
        puVar4[1] = uVar5;
        puVar4[2] = iVar6;
        return iVar6;
      }
      iVar6 = func_0x00e899f0();
      uStack_134 = 0x191fe3;
      puStack_140 = puVar4;
      iStack_13c = iVar7;
      ppuStack_138 = &puStack_108;
      if (cRam0141db8c == '\0') {
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        cRam0141db8c = '\x01';
      }
      iVar7 = *(int *)(iVar6 + 0x40);
      *(undefined4 *)(iVar6 + 0x40) = 0xffffffff;
      if ((iVar7 == 1) && (*(int *)(iVar6 + 0x30) != 0)) {
        func_0x00e97d9c(&uStack_148,0,*(undefined4 *)PTR_DAT_0127c314);
        iVar7 = (*(code *)*puStack_144)(uStack_148);
      }
      return iVar7;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127e23c);
    uStack_90 = 0xffffffff;
    iVar6 = (*(code *)*puStack_9c)(uStack_a0);
    *(int *)(iStack_98 + 0x30) = iVar6;
  }
  else {
    if (iVar6 != 1) goto LAB_00191f20;
    iVar6 = *(int *)(iStack_98 + 0x30);
  }
  if (iVar6 == 0) {
    uStack_90 = 1;
    func_0x00e899f0();
LAB_00191e70:
    uStack_90 = 2;
    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127e240);
    uStack_90 = 3;
    uStack_ec = (*(code *)*puStack_ac)(uStack_b0);
    *(undefined4 *)(iStack_98 + 0x34) = uStack_ec;
    iStack_100 = *(int *)(iStack_98 + 0x18);
    uStack_fc = *(undefined4 *)(iStack_98 + 0x1c);
    uStack_f8 = *(undefined4 *)(iStack_98 + 0x20);
    uStack_f4 = *(undefined4 *)(iStack_98 + 0x24);
    uStack_f0 = *(undefined4 *)(iStack_98 + 0x28);
    uStack_e8 = *(undefined4 *)(iStack_98 + 0x3c);
    uStack_90 = 4;
    Interpolate::Ease(uStack_ec,&uStack_c8,4,*(undefined4 *)(iStack_98 + 0x38),
                      *(undefined4 *)(iStack_98 + 0x14));
    uStack_cc = uStack_c0;
    uStack_d4 = uStack_c8;
    uStack_90 = 5;
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cd1c,&uStack_d4);
  }
  else {
    uStack_90 = 6;
    func_0x00e97d9c(&uStack_a8,1,*(undefined4 *)PTR_DAT_0127c754);
    uStack_90 = 7;
    iVar6 = (*(code *)*puStack_a4)(uStack_a8);
    if (iVar6 != 1) {
      if (*(int *)(iStack_98 + 0x30) != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
      }
      iVar7 = 0;
      *(undefined4 *)(iStack_98 + 0x40) = 0xffffffff;
      goto LAB_00191f20;
    }
    if (*(int *)(iStack_98 + 0x30) != 0) goto LAB_00191e70;
    uStack_90 = 8;
    uVar3 = func_0x00e899f0();
  }
  iVar7 = 1;
  *(undefined4 *)(iStack_98 + 0x44) = uVar3;
  *(undefined4 *)(iStack_98 + 0x40) = 1;
LAB_00191f20:
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar7;
}



// void Interpolate__NewEase_c__IteratorC__Dispose (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18dfe4

void Interpolate.<NewEase>c__IteratorC::Dispose(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141db8c == '\0') {
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    cRam0141db8c = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  if ((iVar2 == 1) && (*(int *)(param_1 + 0x30) != 0)) {
    func_0x00e97d9c(&uStack_18,0,*(undefined4 *)PTR_DAT_0127c314);
    (*(code *)*puStack_14)(uStack_18);
  }
  return;
}



// void Interpolate__NewEase_c__IteratorC__Reset (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18e044

void Interpolate.<NewEase>c__IteratorC::Reset(void)

{
  undefined4 uVar1;
  
  if (cRam0141db90 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141db90 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  func_0x001893f8(uVar1);
  return;
}



