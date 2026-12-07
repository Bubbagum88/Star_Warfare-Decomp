// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIDragList__SetIndex (UIDragList_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23510c

void UIDragList::SetIndex(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}



// void UIDragList__AddPlugin (UIDragList_o* __this, IUIDragListPlugin_o* plugin, const MethodInfo* method);
// RVA 0x235110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDragList::AddPlugin(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [8];
  undefined4 uStack_150;
  undefined1 auStack_14c [4];
  undefined4 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [4];
  undefined4 uStack_124;
  undefined1 auStack_11c [16];
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ****ppppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ea84 == '\0') {
    uVar3 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar3;
    cRam0141ea84 = '\x01';
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    func_0x00e97d5c(&iStack_1c,0x16);
    (*(code *)*puStack_18)(iStack_1c,param_2);
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = GetIndex(param_1);
    if (param_2 != 0) {
      func_0x00e97d9c(&iStack_1c,0,*(undefined4 *)PTR_DAT_0127f3bc,param_2);
      iVar4 = (*(code *)*puStack_18)(iStack_1c,uVar9,uVar3);
      return iVar4;
    }
  }
  uVar11 = func_0x00e899f0();
  uStack_20 = 0x239191;
  iStack_28 = param_2;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar11 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_30,0x16);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar11 >> 0x20));
    return iVar4;
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x2391b7;
  ppiStack_38 = &piStack_24;
  uVar3 = SWUIDraggableItem::CreateList();
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  if (*(int *)(iVar4 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_50,0x14);
    iVar5 = (*(code *)*puStack_4c)(uStack_50);
    if (0 < iVar5) {
      if (*(int *)(iVar4 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&uStack_50,0x14);
      uVar3 = (*(code *)*puStack_4c)(uStack_50);
      for (iVar5 = ___modsi3(extraout_r2 + 1,uVar3); iVar5 != extraout_r2;
          iVar5 = ___modsi3(iVar5 + 1,uVar3)) {
        if (*(int *)(iVar4 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&uStack_50,0x1f);
        iVar6 = (*(code *)*puStack_4c)(uStack_50,iVar5);
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar6 + 0x10);
        }
        if (((iVar6 == 0 || iVar7 == 0) ||
            (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0)) ||
           (UnityEngine.GameObject::SetActive(iVar7,0,0), *(int *)(iVar4 + 0x20) == 0))
        goto LAB_002396de;
        func_0x00e97d5c(&uStack_50,0x14);
        uVar3 = (*(code *)*puStack_4c)(uStack_50);
      }
    }
    return iVar5;
  }
LAB_002396de:
  iVar4 = func_0x00e899f0();
  cVar2 = cRam0141e9a0;
  uStack_54 = 0x2396e3;
  ppppiStack_c4 = &pppiStack_58;
  puStack_bc = (undefined1 *)&uStack_1a0;
  iStack_c8 = iRam00239c3c + 0x23971e;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (uRam00239c40 | 1) + 0x239738;
  pppiStack_58 = &ppiStack_38;
  __Unwind_SjLj_Register(auStack_e4);
  if (cVar2 == '\0') {
    iStack_e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    iStack_e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    iStack_e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_e0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    iStack_e0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    iStack_e0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    cRam0141e9a0 = '\x01';
  }
  uStack_10c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_104 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_17c = iVar4;
  if (*(int *)(iVar4 + 0x20) == 0) {
    iStack_e0 = 0xffffffff;
    func_0x00e899f0();
    iStack_e0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar5 = extraout_r2;
  }
  else {
    iStack_e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_11c,*(int *)(iVar4 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
    fVar1 = _UNK_00239b78;
    uStack_10c = auStack_11c._0_8_;
    uStack_104 = auStack_11c._8_8_;
    puStack_188 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_180 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_18c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_184 = 0;
    while( true ) {
      iStack_e0 = 0x28;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_10c,*puStack_188);
      if (iVar4 != 1) break;
      iStack_e0 = 0x29;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_10c,*puStack_180);
      if (iVar4 == 0) {
        iStack_e0 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uVar11 = CONCAT44(iVar4,*(int *)(iVar4 + 0x10));
      if (*(int *)(iVar4 + 0x10) == 0) {
        iStack_e0 = 2;
        uVar11 = func_0x00e899f0();
      }
      iStack_178 = (int)((ulonglong)uVar11 >> 0x20);
      iStack_e0 = 3;
      iVar4 = UnityEngine.Component::get_transform((int)uVar11,0);
      if (iVar4 == 0) {
        iStack_e0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      iStack_e0 = 5;
      UnityEngine.Transform::get_localPosition(auStack_128,iVar4,0);
      uVar11 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_124),4);
      iVar4 = *(int *)(iStack_178 + 0x10);
      uVar11 = FloatVectorSub(0x3f8000003f800000,
                              CONCAT44((int)((ulonglong)uVar11 >> 0x20),
                                       (float)uVar11 / *(float *)(iStack_17c + 0x1c)),2,0x20);
      if (iVar4 == 0) {
        iStack_e0 = 6;
        iVar4 = func_0x00e899f0();
      }
      iStack_e0 = 7;
      iStack_190 = UnityEngine.Component::get_transform(iVar4,0);
      iStack_e0 = 8;
      uVar3 = UnityEngine.Vector3::get_one(&uStack_134,0,0);
      uVar11 = FloatVectorMax(0x3f0000003f000000,uVar11,2,0x20);
      iStack_e0 = 9;
      uStack_198 = 0;
      uStack_1a0 = uStack_12c;
      uStack_19c = (int)uVar11;
      UnityEngine.Vector3::op_Multiply(uVar3,&uStack_140,0,uStack_134,uStack_130);
      iVar4 = iStack_190;
      if (iStack_190 == 0) {
        iStack_e0 = 10;
        func_0x00e899f0();
      }
      iStack_e0 = 0xb;
      uStack_1a0 = 0;
      UnityEngine.Transform::set_localScale(iVar4,uStack_140,uStack_13c,uStack_138);
      iVar4 = *(int *)(iStack_17c + 0x14);
      uVar3 = extraout_s1_00;
      if (iVar4 == 0) {
        iStack_e0 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_s1_01;
      }
      uVar10 = FloatVectorMult(uVar11,CONCAT44(uVar3,*(undefined4 *)(iStack_178 + 0xc)),2,0x20);
      iVar5 = *(int *)(iStack_178 + 0x10);
      uVar10 = FloatVectorSub(CONCAT44(uVar3,*(undefined4 *)(iVar4 + 0x14)),uVar10,2,0x20);
      if (iVar5 == 0) {
        iStack_e0 = 0xd;
        iVar5 = func_0x00e899f0();
      }
      iStack_e0 = 0xe;
      iStack_190 = UnityEngine.Component::get_transform(iVar5,0);
      iVar4 = *(int *)(iStack_178 + 0x10);
      if (iVar4 == 0) {
        iStack_e0 = 0xf;
        iVar4 = func_0x00e899f0();
      }
      iStack_e0 = 0x10;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_e0 = 0x11;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      iStack_e0 = 0x12;
      UnityEngine.Transform::get_localPosition(auStack_14c,iVar4,0);
      iVar4 = *(int *)(iStack_178 + 0x10);
      if (iVar4 == 0) {
        iStack_e0 = 0x13;
        iVar4 = func_0x00e899f0();
      }
      uVar3 = uStack_148;
      iStack_e0 = 0x14;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_e0 = 0x15;
        func_0x00e899f0();
        iVar4 = extraout_r1_02;
      }
      iStack_e0 = 0x16;
      UnityEngine.Transform::get_localPosition(auStack_158,iVar4,0);
      uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
      uStack_160 = 0;
      uStack_164 = 0;
      uStack_15c = 0;
      iStack_e0 = 0x17;
      uStack_1a0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_164,(int)uVar10,uVar3,uStack_150);
      iVar4 = iStack_190;
      if (iStack_190 == 0) {
        iStack_e0 = 0x18;
        func_0x00e899f0();
      }
      iStack_e0 = 0x19;
      uStack_1a0 = 0;
      UnityEngine.Transform::set_localPosition(iVar4,uStack_164,uStack_160,uStack_15c);
      iStack_e0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(iStack_178,(int)uVar11);
      uVar11 = FloatVectorMult(uVar11,0x4120000041200000,2,0x20);
      iStack_e0 = 0x1b;
      uVar11 = FPToFixed(uVar11,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(iStack_178,(int)uVar11);
      if (*(int *)(iStack_17c + 0x24) == 0) {
        iStack_e0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_e0 = 0x1d;
      func_0x00e97d5c(&uStack_f4,0x14);
      iStack_e0 = 0x1e;
      iVar4 = (*(code *)*puStack_f0)(uStack_f4,iStack_184);
      if (iVar4 == 0) {
        iStack_e0 = 0x1f;
        iVar4 = func_0x00e899f0();
      }
      iStack_e0 = 0x20;
      iVar4 = Weapon::get_GunID(iVar4,0);
      if (iVar4 == 0x15) {
        if (*(int *)(iStack_17c + 0x24) == 0) {
          iStack_e0 = 0x21;
          func_0x00e899f0();
        }
        iStack_e0 = 0x22;
        func_0x00e97d5c(&uStack_ec,0x14);
        iStack_e0 = 0x23;
        uVar3 = (*(code *)*puStack_e8)(uStack_ec,iStack_184);
        iStack_e0 = 0x24;
        iVar4 = func_0x00239d48(uVar3,*puStack_18c);
        if (iVar4 == 0) {
          iStack_e0 = 0x25;
          iVar4 = func_0x00e899f0();
        }
        iStack_e0 = 0x26;
        fVar8 = (float)LaserCannon::GetChargeEnegy(iVar4,0);
        iStack_e0 = 0x27;
        SWUIDraggableItem::SetAmount(iStack_178,fVar8 / fVar1);
      }
      iStack_184 = iStack_184 + 1;
    }
    iVar5 = 0;
    iVar4 = -1;
    uStack_174 = (undefined4)uStack_10c;
    uStack_170 = uStack_10c._4_4_;
    uStack_16c = (undefined4)uStack_104;
    uStack_168 = uStack_104._4_4_;
    iStack_e0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar7 != 0) {
      iStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_e0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      iVar4 = __Unwind_SjLj_Unregister(auStack_e4);
      return iVar4;
    }
  }
  iStack_e0 = iVar4;
  func_0x00e899f0();
  iStack_e0 = 0xffffffff;
  iVar4 = func_0x00237844(iVar5);
  return *(int *)(iVar4 + 0x10);
}



// void UIDragList__AddItem (UIDragList_o* __this, UIDraggableListItem_o* item, const MethodInfo* method);
// RVA 0x235190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDragList::AddItem(int param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar10;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  undefined1 auStack_13c [4];
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined1 auStack_10c [16];
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  int iStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&iStack_14,0x16);
    iVar3 = (*(code *)*puStack_10)(iStack_14,param_2);
    return iVar3;
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x2391b7;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  uVar4 = SWUIDraggableItem::CreateList();
  *(undefined4 *)(iVar3 + 0x20) = uVar4;
  if (*(int *)(iVar3 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_34,0x14);
    iVar5 = (*(code *)*puStack_30)(uStack_34);
    if (0 < iVar5) {
      if (*(int *)(iVar3 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&uStack_34,0x14);
      uVar4 = (*(code *)*puStack_30)(uStack_34);
      for (iVar5 = ___modsi3(extraout_r2 + 1,uVar4); iVar5 != extraout_r2;
          iVar5 = ___modsi3(iVar5 + 1,uVar4)) {
        if (*(int *)(iVar3 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&uStack_34,0x1f);
        iVar6 = (*(code *)*puStack_30)(uStack_34,iVar5);
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar6 + 0x10);
        }
        if (((iVar6 == 0 || iVar7 == 0) ||
            (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0)) ||
           (UnityEngine.GameObject::SetActive(iVar7,0,0), *(int *)(iVar3 + 0x20) == 0))
        goto LAB_002396de;
        func_0x00e97d5c(&uStack_34,0x14);
        uVar4 = (*(code *)*puStack_30)(uStack_34);
      }
    }
    return iVar5;
  }
LAB_002396de:
  iVar3 = func_0x00e899f0();
  cVar2 = cRam0141e9a0;
  uStack_38 = 0x2396e3;
  pppiStack_b4 = &ppiStack_3c;
  puStack_ac = (undefined1 *)&uStack_190;
  iStack_b8 = iRam00239c3c + 0x23971e;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam00239c40 | 1) + 0x239738;
  ppiStack_3c = &piStack_1c;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar2 == '\0') {
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar4;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar4;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar4;
    iStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar4;
    cRam0141e9a0 = '\x01';
  }
  uStack_fc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_f4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_16c = iVar3;
  if (*(int *)(iVar3 + 0x20) == 0) {
    iStack_d0 = 0xffffffff;
    func_0x00e899f0();
    iStack_d0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    iVar5 = extraout_r2;
  }
  else {
    iStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_10c,*(int *)(iVar3 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
    fVar1 = _UNK_00239b78;
    uStack_fc = auStack_10c._0_8_;
    uStack_f4 = auStack_10c._8_8_;
    puStack_178 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_170 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_17c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_174 = 0;
    while( true ) {
      iStack_d0 = 0x28;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_fc,*puStack_178);
      if (iVar3 != 1) break;
      iStack_d0 = 0x29;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_fc,*puStack_170);
      if (iVar3 == 0) {
        iStack_d0 = 1;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      uVar9 = CONCAT44(iVar3,*(int *)(iVar3 + 0x10));
      if (*(int *)(iVar3 + 0x10) == 0) {
        iStack_d0 = 2;
        uVar9 = func_0x00e899f0();
      }
      iStack_168 = (int)((ulonglong)uVar9 >> 0x20);
      iStack_d0 = 3;
      iVar3 = UnityEngine.Component::get_transform((int)uVar9,0);
      if (iVar3 == 0) {
        iStack_d0 = 4;
        func_0x00e899f0();
        iVar3 = extraout_r1_00;
      }
      iStack_d0 = 5;
      UnityEngine.Transform::get_localPosition(auStack_118,iVar3,0);
      uVar9 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_114),4);
      iVar3 = *(int *)(iStack_168 + 0x10);
      uVar9 = FloatVectorSub(0x3f8000003f800000,
                             CONCAT44((int)((ulonglong)uVar9 >> 0x20),
                                      (float)uVar9 / *(float *)(iStack_16c + 0x1c)),2,0x20);
      if (iVar3 == 0) {
        iStack_d0 = 6;
        iVar3 = func_0x00e899f0();
      }
      iStack_d0 = 7;
      iStack_180 = UnityEngine.Component::get_transform(iVar3,0);
      iStack_d0 = 8;
      uVar4 = UnityEngine.Vector3::get_one(&uStack_124,0,0);
      uVar9 = FloatVectorMax(0x3f0000003f000000,uVar9,2,0x20);
      iStack_d0 = 9;
      uStack_188 = 0;
      uStack_190 = uStack_11c;
      uStack_18c = (int)uVar9;
      UnityEngine.Vector3::op_Multiply(uVar4,&uStack_130,0,uStack_124,uStack_120);
      iVar3 = iStack_180;
      if (iStack_180 == 0) {
        iStack_d0 = 10;
        func_0x00e899f0();
      }
      iStack_d0 = 0xb;
      uStack_190 = 0;
      UnityEngine.Transform::set_localScale(iVar3,uStack_130,uStack_12c,uStack_128);
      iVar3 = *(int *)(iStack_16c + 0x14);
      uVar4 = extraout_s1_00;
      if (iVar3 == 0) {
        iStack_d0 = 0xc;
        iVar3 = func_0x00e899f0();
        uVar4 = extraout_s1_01;
      }
      uVar10 = FloatVectorMult(uVar9,CONCAT44(uVar4,*(undefined4 *)(iStack_168 + 0xc)),2,0x20);
      iVar5 = *(int *)(iStack_168 + 0x10);
      uVar10 = FloatVectorSub(CONCAT44(uVar4,*(undefined4 *)(iVar3 + 0x14)),uVar10,2,0x20);
      if (iVar5 == 0) {
        iStack_d0 = 0xd;
        iVar5 = func_0x00e899f0();
      }
      iStack_d0 = 0xe;
      iStack_180 = UnityEngine.Component::get_transform(iVar5,0);
      iVar3 = *(int *)(iStack_168 + 0x10);
      if (iVar3 == 0) {
        iStack_d0 = 0xf;
        iVar3 = func_0x00e899f0();
      }
      iStack_d0 = 0x10;
      iVar3 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar3 == 0) {
        iStack_d0 = 0x11;
        func_0x00e899f0();
        iVar3 = extraout_r1_01;
      }
      iStack_d0 = 0x12;
      UnityEngine.Transform::get_localPosition(auStack_13c,iVar3,0);
      iVar3 = *(int *)(iStack_168 + 0x10);
      if (iVar3 == 0) {
        iStack_d0 = 0x13;
        iVar3 = func_0x00e899f0();
      }
      uVar4 = uStack_138;
      iStack_d0 = 0x14;
      iVar3 = UnityEngine.Component::get_transform(iVar3,0);
      if (iVar3 == 0) {
        iStack_d0 = 0x15;
        func_0x00e899f0();
        iVar3 = extraout_r1_02;
      }
      iStack_d0 = 0x16;
      UnityEngine.Transform::get_localPosition(auStack_148,iVar3,0);
      uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
      uStack_150 = 0;
      uStack_154 = 0;
      uStack_14c = 0;
      iStack_d0 = 0x17;
      uStack_190 = 0;
      UnityEngine.Vector3::_ctor(&uStack_154,(int)uVar10,uVar4,uStack_140);
      iVar3 = iStack_180;
      if (iStack_180 == 0) {
        iStack_d0 = 0x18;
        func_0x00e899f0();
      }
      iStack_d0 = 0x19;
      uStack_190 = 0;
      UnityEngine.Transform::set_localPosition(iVar3,uStack_154,uStack_150,uStack_14c);
      iStack_d0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(iStack_168,(int)uVar9);
      uVar9 = FloatVectorMult(uVar9,0x4120000041200000,2,0x20);
      iStack_d0 = 0x1b;
      uVar9 = FPToFixed(uVar9,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(iStack_168,(int)uVar9);
      if (*(int *)(iStack_16c + 0x24) == 0) {
        iStack_d0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_d0 = 0x1d;
      func_0x00e97d5c(&uStack_e4,0x14);
      iStack_d0 = 0x1e;
      iVar3 = (*(code *)*puStack_e0)(uStack_e4,iStack_174);
      if (iVar3 == 0) {
        iStack_d0 = 0x1f;
        iVar3 = func_0x00e899f0();
      }
      iStack_d0 = 0x20;
      iVar3 = Weapon::get_GunID(iVar3,0);
      if (iVar3 == 0x15) {
        if (*(int *)(iStack_16c + 0x24) == 0) {
          iStack_d0 = 0x21;
          func_0x00e899f0();
        }
        iStack_d0 = 0x22;
        func_0x00e97d5c(&uStack_dc,0x14);
        iStack_d0 = 0x23;
        uVar4 = (*(code *)*puStack_d8)(uStack_dc,iStack_174);
        iStack_d0 = 0x24;
        iVar3 = func_0x00239d48(uVar4,*puStack_17c);
        if (iVar3 == 0) {
          iStack_d0 = 0x25;
          iVar3 = func_0x00e899f0();
        }
        iStack_d0 = 0x26;
        fVar8 = (float)LaserCannon::GetChargeEnegy(iVar3,0);
        iStack_d0 = 0x27;
        SWUIDraggableItem::SetAmount(iStack_168,fVar8 / fVar1);
      }
      iStack_174 = iStack_174 + 1;
    }
    iVar5 = 0;
    iVar3 = -1;
    uStack_164 = (undefined4)uStack_fc;
    uStack_160 = uStack_fc._4_4_;
    uStack_15c = (undefined4)uStack_f4;
    uStack_158 = uStack_f4._4_4_;
    iStack_d0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar7 != 0) {
      iStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_d0 = 0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      iVar3 = __Unwind_SjLj_Unregister(auStack_d4);
      return iVar3;
    }
  }
  iStack_d0 = iVar3;
  func_0x00e899f0();
  iStack_d0 = 0xffffffff;
  iVar3 = func_0x00237844(iVar5);
  return *(int *)(iVar3 + 0x10);
}



// float UIDragList__get_ListWidth (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x235c48

undefined4 UIDragList::get_ListWidth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void UIDragList___ctor (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23afbc

void UIDragList::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141ea60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x42f);
    *(undefined4 *)PTR_DAT_0127f49c = uVar3;
    uVar3 = func_0x00e8e7f8(0x430);
    *(undefined4 *)PTR_DAT_0127f4a0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000233);
    *(undefined4 *)PTR_DAT_0127f444 = uVar3;
    uVar3 = func_0x00e8e864(0x80000234);
    *(undefined4 *)PTR_DAT_0127f448 = uVar3;
    cRam0141ea60 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x18) = 0x42c80000;
  puVar1 = PTR_DAT_0127f49c;
  *(undefined4 *)(param_1 + 0x1c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x20) = 0x41200000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f444);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  puVar2 = PTR_DAT_0127f4a0;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a0);
  puVar1 = PTR_DAT_0127f448;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f448);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// float UIDragList__get_ListHeight (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0d0

undefined4 UIDragList::get_ListHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// CalculatePositionState_o* UIDragList__get_CalculatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0d4

undefined4 UIDragList::get_CalculatePositionState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}



// UpdatePositionState_o* UIDragList__get_UpdatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0d8

undefined4 UIDragList::get_UpdatePositionState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// DragState_o* UIDragList__get_DragState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0dc

undefined4 UIDragList::get_DragState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// void UIDragList__Awake (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0e0

void UIDragList::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141ea64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x431);
    *(undefined4 *)PTR_DAT_0127f274 = uVar1;
    uVar1 = func_0x00e8e7f8(0x432);
    *(undefined4 *)PTR_DAT_0127f5b8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x433);
    *(undefined4 *)PTR_DAT_0127f298 = uVar1;
    cRam0141ea64 = '\x01';
  }
  SetupPanel(param_1);
  SetupCollider(param_1);
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f274);
  uVar1 = System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(int *)(param_1 + 0x38) = iVar2;
  iVar2 = func_0x00e919f4(uVar1,*(undefined4 *)PTR_DAT_0127f5b8);
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(int *)(param_1 + 0x3c) = iVar2;
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f298);
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = param_1;
  *(int *)(param_1 + 0x40) = iVar2;
  return;
}



// void UIDragList__SetupPanel (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b1c0

void UIDragList::SetupPanel(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined8 uVar5;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint auStack_2c [3];
  
  if (cRam0141ea68 == '\0') {
    uVar1 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar1;
    uVar1 = func_0x00e8e864(0x800000fe);
    *(undefined4 *)PTR_DAT_0127cb20 = uVar1;
    cRam0141ea68 = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c698);
  iVar3 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar3 != 0) {
      iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        (iVar3,*(undefined4 *)PTR_DAT_0127cb20);
      goto LAB_0023f258;
    }
  }
  else {
LAB_0023f258:
    if (iVar2 != 0) {
      UIPanel::set_clipping(iVar2,1,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::get_localPosition(auStack_2c,iVar3,0);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_localPosition(auStack_38,iVar3,0);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_48 = 0;
          UnityEngine.Vector4::_ctor
                    (*(undefined4 *)(param_1 + 0x18),&uStack_48,auStack_2c[0] ^ 0x80000000,
                     uStack_34 ^ 0x80000000,*(undefined4 *)(param_1 + 0x14));
          UIPanel::set_clipRange(iVar2,uStack_48,uStack_44,uStack_40);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_64 = param_1;
  iStack_60 = iVar2;
  if (cRam0141ea6c == '\0') {
    uVar1 = func_0x00e8e864(0x80000235);
    *(undefined4 *)PTR_DAT_0127f278 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar1;
    cRam0141ea6c = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)PTR_DAT_0127f278);
  iVar4 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar4 == 1) {
    iVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
    if (iVar2 == 0) goto LAB_0023f3ba;
    iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c6e4);
  }
  UnityEngine.Vector3::get_zero(&uStack_70,0,0);
  if (iVar2 != 0) {
    UnityEngine.BoxCollider::set_center(iVar2,uStack_70,uStack_6c,uStack_68,0);
    uStack_78 = 0;
    uStack_7c = 0;
    uStack_74 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_7c,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),0,0);
    UnityEngine.BoxCollider::set_size(iVar2,uStack_7c,uStack_78,uStack_74,0);
    return;
  }
LAB_0023f3ba:
  uVar5 = func_0x00e899f0();
  iVar2 = (int)uVar5;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
  return;
}



// void UIDragList__SetupCollider (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b2e8

void UIDragList::SetupCollider(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined8 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ea6c == '\0') {
    uVar1 = func_0x00e8e864(0x80000235);
    *(undefined4 *)PTR_DAT_0127f278 = uVar1;
    uVar1 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar1;
    cRam0141ea6c = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127f278);
  iVar3 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar3 == 1) {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 == 0) goto LAB_0023f3ba;
    iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c6e4);
  }
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  if (iVar2 != 0) {
    UnityEngine.BoxCollider::set_center(iVar2,uStack_20,uStack_1c,uStack_18,0);
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_2c,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0,0);
    UnityEngine.BoxCollider::set_size(iVar2,uStack_2c,uStack_28,uStack_24,0);
    return;
  }
LAB_0023f3ba:
  uVar4 = func_0x00e899f0();
  iVar2 = (int)uVar4;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
  return;
}



// void UIDragList__OnPress (UIDragList_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x23b408

/* WARNING: Removing unreachable block (ram,0x0023fa3c) */
/* WARNING: Removing unreachable block (ram,0x0023fbca) */
/* WARNING: Removing unreachable block (ram,0x0023fbcc) */

void UIDragList::OnPress(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined4 *extraout_r1;
  undefined8 *puVar7;
  undefined4 *extraout_r3;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 auStack_14c [2];
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined8 auStack_124 [2];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = (undefined1 *)&iStack_1e0;
  iStack_78 = iRam0023fc14 + 0x23f44a;
  puVar8 = (undefined4 *)(uint)bRam0141ea70;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023fc18 | 1) + 0x23f45a;
  iStack_9c = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0xffffffff;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    iStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    bRam0141ea70 = 1;
  }
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  uStack_e8 = 0;
  uStack_108 = 0;
  iVar2 = 0x141ea70;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_c8 = uStack_104;
  uStack_c4 = uStack_100;
  uStack_c0 = uStack_fc;
  if (*(int *)(iStack_9c + 0x30) == 0) {
LAB_0023fbec:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x14);
    iStack_90 = 0xffffffff;
    iVar2 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar2 < 2) goto LAB_0023fbd0;
    iVar2 = -1;
    if (*(int *)(iStack_9c + 0x30) == 0) goto LAB_0023fbec;
    iVar2 = -1;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x1f);
    iStack_90 = 0xffffffff;
    iVar3 = (*(code *)*puStack_a0)(uStack_a4,0);
    if (iVar3 == 0) goto LAB_0023fbf6;
    iStack_90 = 0xffffffff;
    iVar3 = UnityEngine.Component::get_transform(iVar3,0);
    if (iVar3 == 0) goto LAB_0023fbec;
    if (param_2 == 1) {
      iStack_90 = 0xffffffff;
      UnityEngine.Transform::get_localPosition(&uStack_114,iVar3,0);
      *(undefined4 *)(iStack_9c + 0x58) = uStack_10c;
      *(undefined4 *)(iStack_9c + 0x50) = uStack_114;
      *(undefined4 *)(iStack_9c + 0x54) = uStack_110;
      *(undefined4 *)(iStack_9c + 0x44) = *(undefined4 *)(iStack_9c + 0x40);
      if (*(int *)(iStack_9c + 0x28) == 0) {
        iStack_90 = 0xffffffff;
        func_0x00e899f0();
        if (iStack_88 != 1) goto LAB_0023fc08;
        piVar6 = (int *)___cxa_begin_catch(uStack_8c);
        iVar3 = *piVar6;
        iStack_90 = 0xffffffff;
        ___cxa_end_catch();
        iVar2 = 0;
      }
      else {
        iStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_cc,*(int *)(iStack_9c + 0x28),*(undefined4 *)PTR_DAT_0127f3f0);
        puStack_1ac = (undefined4 *)PTR_DAT_0127f2c8;
        puStack_1a4 = (undefined4 *)PTR_DAT_0127f318;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127f3bc;
        while( true ) {
          iStack_90 = 4;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_cc,*puStack_1ac);
          if (iVar2 != 1) break;
          iStack_90 = 5;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_cc,*puStack_1a4);
          if (iVar2 == 0) {
            iStack_90 = 1;
            func_0x00e899f0();
          }
          iStack_90 = 2;
          func_0x00e97d9c(&uStack_bc,2,*puStack_1a8);
          iStack_90 = 3;
          (*(code *)*puStack_b8)(uStack_bc);
        }
        iVar3 = 0;
        iVar2 = 1;
      }
      uVar10 = CONCAT44(uStack_c8,uStack_cc);
      uVar9 = CONCAT44(uStack_c0,uStack_c4);
      puVar7 = auStack_124;
      goto LAB_0023f938;
    }
    iStack_90 = 0xffffffff;
    UnityEngine.Transform::get_localPosition(&uStack_130,iVar3,0);
    uStack_1dc = *(undefined4 *)(iStack_9c + 0x50);
    puStack_1d8 = *(undefined4 **)(iStack_9c + 0x54);
    puVar8 = *(undefined4 **)(iStack_9c + 0x58);
    iStack_90 = 0xffffffff;
    iStack_1e0 = iStack_128;
    uStack_1d0 = 0;
    puStack_1d4 = puVar8;
    UnityEngine.Vector3::op_Subtraction(&uStack_13c,0,uStack_130,uStack_12c);
    uStack_d0 = uStack_134;
    uStack_d8 = uStack_13c;
    iStack_90 = 0xffffffff;
    fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_d8,0);
    iVar2 = iStack_128;
    if (5.0 < fVar4) {
      *(undefined4 *)(iStack_9c + 0x44) = *(undefined4 *)(iStack_9c + 0x38);
      if (*(int *)(iStack_9c + 0x28) != 0) {
        iStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_e8,*(int *)(iStack_9c + 0x28),*(undefined4 *)PTR_DAT_0127f3f0);
        puStack_1b4 = (undefined4 *)PTR_DAT_0127f2c8;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127f318;
        puStack_1b0 = (undefined4 *)PTR_DAT_0127f3bc;
        while( true ) {
          iStack_90 = 10;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_e8,*puStack_1b4);
          if (iVar2 != 1) break;
          iStack_90 = 0xb;
          puStack_1a4 = (undefined4 *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_e8,*puStack_1a8);
          iStack_90 = 6;
          puStack_1ac = (undefined4 *)GetIndex(iStack_9c);
          if (puStack_1a4 == (undefined4 *)0x0) {
            iStack_90 = 7;
            func_0x00e899f0();
          }
          iStack_90 = 8;
          func_0x00e97d9c(&uStack_b4,3,*puStack_1b0);
          iStack_90 = 9;
          (*(code *)*puStack_b0)(uStack_b4,puStack_1ac);
        }
        iVar3 = 0;
        iVar2 = 1;
        while( true ) {
          uVar10 = CONCAT44(uStack_e4,uStack_e8);
          uVar9 = CONCAT44(uStack_dc,uStack_e0);
          puVar7 = auStack_14c;
LAB_0023f938:
          uVar1 = *(undefined4 *)PTR_DAT_0127f368;
          puVar8 = (undefined4 *)0xffffffff;
          *puVar7 = uVar10;
          puVar7[1] = uVar9;
          iStack_90 = 0xffffffff;
          iVar5 = func_0x00e91990(uVar1);
          if (iVar5 != 0) {
            iStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
            iStack_90 = 0xffffffff;
            (*(code *)*puStack_a0)(uStack_a4);
            if (iVar2 != 0 || iVar3 == 0) goto LAB_0023fbd0;
            iStack_90 = 0xffffffff;
            func_0x00237844(iVar3);
          }
          iStack_90 = 0xffffffff;
          func_0x00e899f0();
          if (iStack_88 != 1) break;
          piVar6 = (int *)___cxa_begin_catch();
          iVar3 = *piVar6;
          iStack_90 = 0xffffffff;
          ___cxa_end_catch();
          iVar2 = 0;
        }
        goto LAB_0023fc08;
      }
      goto LAB_0023fbec;
    }
    if (*(int *)(iStack_9c + 0x10) != 1) {
LAB_0023fbd0:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (*(int *)(iStack_9c + 0x30) == 0) goto LAB_0023fbec;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_15c,*(int *)(iStack_9c + 0x30),*(undefined4 *)PTR_DAT_0127f3dc);
    uStack_f8 = uStack_15c;
    uStack_f4 = uStack_158;
    uStack_f0 = uStack_154;
    uStack_ec = uStack_150;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      iStack_90 = 0x13;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,*puStack_1a4);
      if (iVar2 != 1) break;
      iStack_90 = 0x14;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f8,*puStack_1a8);
      if (iVar2 == 0) {
        iStack_90 = 0xc;
        iVar2 = func_0x00e899f0();
      }
      iStack_90 = 0xd;
      puVar8 = (undefined4 *)UnityEngine.Component::get_transform(iVar2,0);
      if (puVar8 == (undefined4 *)0x0) {
        iStack_90 = 0xe;
        func_0x00e899f0();
        puVar8 = extraout_r1;
      }
      iStack_90 = 0xf;
      puStack_1ac = puVar8;
      UnityEngine.Transform::get_localPosition(&uStack_168,puVar8,0);
      puStack_170 = (undefined4 *)0x0;
      uStack_174 = 0;
      puStack_16c = (undefined4 *)0x0;
      iStack_90 = 0x10;
      iStack_1e0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_174,0,*(undefined4 *)(iStack_9c + 0x20),0);
      puVar8 = puStack_170;
      iStack_90 = 0x11;
      iStack_1e0 = iStack_160;
      uStack_1dc = uStack_174;
      puStack_1d8 = puStack_170;
      puStack_1d4 = puStack_16c;
      uStack_1d0 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_180,0,uStack_168,uStack_164);
      iStack_90 = 0x12;
      iStack_1e0 = 0;
      UnityEngine.Transform::set_localPosition(puStack_1ac,uStack_180,uStack_17c,uStack_178);
    }
    uStack_1b8 = 0;
    iVar2 = -1;
    uStack_190 = uStack_f8;
    uStack_18c = uStack_f4;
    uStack_188 = uStack_f0;
    uStack_184 = uStack_ec;
    iStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar3 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      puVar8 = (undefined4 *)0x0;
      *(undefined4 *)(iStack_9c + 0x44) = *(undefined4 *)(iStack_9c + 0x38);
      puStack_98 = puVar8;
      if (*(int *)(iStack_9c + 0x28) == 0) goto LAB_0023fbec;
      iStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_108,*(int *)(iStack_9c + 0x28),*(undefined4 *)PTR_DAT_0127f3f0);
      puStack_1b4 = (undefined4 *)PTR_DAT_0127f2c8;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127f318;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127f3bc;
      while( true ) {
        iStack_90 = 0x19;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_108,*puStack_1b4);
        if (iVar2 != 1) break;
        iStack_90 = 0x1a;
        puStack_1a4 = (undefined4 *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_108,*puStack_1a8);
        iStack_90 = 0x15;
        puStack_1ac = (undefined4 *)GetIndex(iStack_9c);
        if (puStack_1a4 == (undefined4 *)0x0) {
          iStack_90 = 0x16;
          func_0x00e899f0();
        }
        iStack_90 = 0x17;
        func_0x00e97d9c(&uStack_ac,4,*puStack_1b0);
        puVar8 = puStack_1ac;
        iStack_90 = 0x18;
        (*(code *)*puStack_a8)(uStack_ac,puStack_1ac);
      }
      iVar2 = -1;
      uStack_1a0 = uStack_108;
      uStack_19c = uStack_104;
      uStack_198 = uStack_100;
      uStack_194 = uStack_fc;
      iStack_90 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
      if (iVar3 != 0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_0023fbd0;
      }
    }
  }
LAB_0023fbf6:
  iStack_90 = iVar2;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  uStack_8c = func_0x00237844(uStack_1b8);
LAB_0023fc08:
  iStack_90 = 0xffffffff;
  uVar10 = __Unwind_SjLj_Resume(uStack_8c);
  *extraout_r3 = (int)((ulonglong)uVar10 >> 0x20);
  extraout_r3[1] = iVar2;
  extraout_r3[2] = puVar8;
  extraout_r3[3] = auStack_68 + 0x60;
  *(int *)((int)puVar8 * 0x4000000 + 0x44) = (int)uVar10 << 4;
  return;
}



// void UIDragList__SwitchState (UIDragList_o* __this, UIDragListState_o* state, const MethodInfo* method);
// RVA 0x23bc1c

void UIDragList::SwitchState(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// int32_t UIDragList__GetIndex (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23bc20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UIDragList::GetIndex(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  float fVar7;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (*(int *)(param_1 + 0x10) == 1) {
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar3 = 0;
      iVar4 = 0;
      fVar7 = _UNK_0023fcbc;
      while( true ) {
        func_0x00e97d5c(&uStack_2c,0x14);
        iVar2 = (*(code *)*puStack_28)(uStack_2c);
        if (iVar2 <= iVar4) {
          return iVar3;
        }
        if (*(int *)(param_1 + 0x30) == 0) break;
        func_0x00e97d5c(&uStack_2c,0x1f);
        iVar2 = (*(code *)*puStack_28)(uStack_2c,iVar4);
        if ((iVar2 == 0) || (iVar2 = UnityEngine.Component::get_transform(iVar2,0), iVar2 == 0))
        break;
        UnityEngine.Transform::get_localPosition(auStack_38,iVar2,0);
        uVar6 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_34),4);
        fVar5 = (float)uVar6;
        bVar1 = fVar5 < fVar7;
        if (bVar1) {
          fVar7 = fVar5;
        }
        if (bVar1) {
          iVar3 = iVar4;
        }
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x30) == 0) break;
      }
    }
    func_0x00e899f0();
  }
  return 0;
}



// void UIDragList__OnDrag (UIDragList_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x23bcc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002402ac) */
/* WARNING: Removing unreachable block (ram,0x0024046a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragList::OnDrag(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  int extraout_r1_00;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_260 [180];
  undefined4 uStack_1ac;
  undefined1 auStack_1a4 [24];
  undefined *puStack_18c;
  int iStack_188;
  undefined1 **ppuStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  piStack_6c = &iStack_110;
  piVar10 = &iStack_110;
  uVar7 = 0x141ea74;
  iStack_78 = iRam0023ffa0 + 0x23fcf8;
  uVar9 = (uint)bRam0141ea74;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023ffa4 | 1) + 0x23fd12;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    bRam0141ea74 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
LAB_0023ff78:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,0x14);
    uStack_90 = 0xffffffff;
    iVar2 = (*(code *)*puStack_98)(uStack_9c);
    if ((iVar2 < 2) || (*(int *)(param_1 + 0x10) != 1)) {
LAB_0023ff54:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_ec = param_3;
    if (*(int *)(param_1 + 0x30) == 0) goto LAB_0023ff78;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x30),*(undefined4 *)PTR_DAT_0127f3dc);
    puStack_e4 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      uStack_90 = 8;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_e4);
      if (iVar2 != 1) break;
      uStack_90 = 9;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_e8);
      if (iVar2 == 0) {
        uStack_90 = 1;
        iVar2 = func_0x00e899f0();
      }
      uStack_90 = 2;
      iVar2 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar2 == 0) {
        uStack_90 = 3;
        func_0x00e899f0();
        iVar2 = extraout_r1;
      }
      uStack_90 = 4;
      iStack_f0 = iVar2;
      UnityEngine.Transform::get_localPosition(&uStack_b8,iVar2,0);
      uStack_c0 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      uStack_90 = 5;
      iStack_110 = 0;
      UnityEngine.Vector3::_ctor(&uStack_c4,0,uStack_ec,0);
      param_1 = (undefined1 *)0x6;
      uStack_90 = 6;
      iStack_110 = iStack_b0;
      uStack_10c = uStack_c4;
      uStack_108 = uStack_c0;
      uStack_104 = uStack_bc;
      uStack_100 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_d0,0,uStack_b8,uStack_b4);
      uStack_90 = 7;
      iStack_110 = 0;
      UnityEngine.Transform::set_localPosition(iStack_f0,uStack_d0,uStack_cc,uStack_c8);
    }
    param_3 = 0;
    uVar7 = 1;
    uVar9 = 0xffffffff;
    uStack_e0 = uStack_ac;
    uStack_dc = uStack_a8;
    uStack_d8 = uStack_a4;
    uStack_d4 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0023ff54;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar1 = func_0x00237844(param_3);
  if (param_1 == (undefined1 *)0x0) {
    uStack_114 = 0x23ff9f;
    ppuStack_184 = &puStack_118;
    puStack_17c = auStack_260;
    piVar10 = (int *)auStack_260;
    param_1 = (undefined1 *)0x141ea78;
    uVar7 = (uint)bRam0141ea78;
    iStack_188 = _DAT_002404d4 + 0x23ffe4;
    puStack_18c = PTR____gxx_personality_sj0_0127c070;
    iStack_180 = (_DAT_002404d8 | 1) + 0x23fff8;
    uStack_1ac = uVar1;
    puStack_118 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_1a4);
  }
  if (uVar7 == 0) {
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    piVar10[0x30] = -1;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    *param_1 = 1;
  }
  piVar8 = piVar10 + 0x25;
  *piVar8 = 0;
  piVar10[0x26] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar10[0x27] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar10[0x28] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar10[0x21] = 0;
  piVar10[0x22] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar10[0x23] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar10[0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar10[0x30] = -1;
  iVar2 = RefreshList(piVar10[0x2d]);
  if (iVar2 == 0) {
    iVar2 = *(int *)(piVar10[0x2d] + 0x44);
  }
  else {
    iVar2 = *(int *)(piVar10[0x2d] + 0x38);
    *(int *)(piVar10[0x2d] + 0x44) = iVar2;
  }
  if (iVar2 != 0) {
    *(int *)(piVar10[0x2d] + 0x48) = iVar2;
    *(undefined4 *)(piVar10[0x2d] + 0x44) = 0;
    piVar10[0x30] = -1;
    func_0x00e97d5c(piVar10 + 0x2b,4);
    pcVar6 = *(code **)piVar10[0x2c];
    piVar10[0x30] = -1;
    (*pcVar6)(piVar10[0x2b]);
  }
  if (*(int *)(piVar10[0x2d] + 0x48) != 0) {
    piVar10[0x30] = -1;
    func_0x00e97d5c(piVar10 + 0x2b,5);
    pcVar6 = *(code **)piVar10[0x2c];
    piVar10[0x30] = -1;
    (*pcVar6)(piVar10[0x2b]);
  }
  iVar2 = *(int *)(piVar10[0x2d] + 0x28);
  if (iVar2 == 0) {
LAB_002404a2:
    piVar10[0x30] = -1;
    func_0x00e899f0();
LAB_002404ac:
    piVar10[0x30] = (int)piVar8;
    func_0x00e899f0();
    piVar10[0x30] = -1;
    func_0x00237844(param_3);
    piVar10[0x30] = -1;
    __Unwind_SjLj_Resume();
    piVar10[0x30] = -1;
    func_0x00237844(uVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127f3f0;
  piVar10[0x30] = -1;
  System.Collections.Generic.List<Cookie>::GetEnumerator(piVar10 + 0x1d,iVar2,uVar1);
  *piVar8 = piVar10[0x1d];
  piVar10[0x26] = piVar10[0x1e];
  piVar10[0x27] = piVar10[0x1f];
  piVar10[0x28] = piVar10[0x20];
  piVar10[9] = (int)PTR_DAT_0127f2c8;
  piVar10[0xb] = (int)PTR_DAT_0127f318;
  piVar10[10] = (int)PTR_DAT_0127f3bc;
  puVar4 = (undefined4 *)PTR_DAT_0127f2c8;
  while( true ) {
    uVar1 = *puVar4;
    piVar10[0x30] = 4;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (piVar10 + 0x25,uVar1);
    if (iVar2 != 1) break;
    uVar1 = *(undefined4 *)piVar10[0xb];
    piVar10[0x30] = 5;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (piVar10 + 0x25,uVar1);
    if (iVar2 == 0) {
      piVar10[0x30] = 1;
      func_0x00e899f0();
    }
    uVar1 = *(undefined4 *)piVar10[10];
    piVar10[0x30] = 2;
    func_0x00e97d9c(piVar10 + 0x29,1,uVar1);
    pcVar6 = *(code **)piVar10[0x2a];
    piVar10[0x30] = 3;
    (*pcVar6)(piVar10[0x29]);
    puVar4 = (undefined4 *)piVar10[9];
  }
  param_3 = 0;
  piVar8 = (int *)0xffffffff;
  piVar10[0x19] = piVar10[0x25];
  piVar10[0x1a] = piVar10[0x26];
  piVar10[0x1b] = piVar10[0x27];
  piVar10[0x1c] = piVar10[0x28];
  uVar1 = *(undefined4 *)PTR_DAT_0127f368;
  piVar10[0x30] = -1;
  iVar2 = func_0x00e91990(uVar1);
  if (iVar2 == 0) goto LAB_002404ac;
  uVar1 = *(undefined4 *)PTR_DAT_0127c314;
  piVar10[0x30] = -1;
  func_0x00e97d9c(piVar10 + 0x2b,0,uVar1);
  pcVar6 = *(code **)piVar10[0x2c];
  piVar10[0x30] = -1;
  (*pcVar6)(piVar10[0x2b]);
  uVar9 = 0;
  piVar10[0x2e] = 0;
  iVar2 = *(int *)(piVar10[0x2d] + 0x4c);
  if (iVar2 < 0) goto LAB_0024047e;
  piVar10[0x30] = -1;
  iVar3 = GetIndex(piVar10[0x2d]);
  if (*(int *)(piVar10[0x2d] + 0x10) == 1) {
    iVar5 = *(int *)(piVar10[0x2d] + 0x30);
    if (iVar5 == 0) goto LAB_002404a2;
    piVar10[8] = 0;
    iVar2 = iVar2 - iVar3;
    uVar1 = *(undefined4 *)PTR_DAT_0127f3dc;
    piVar10[0x30] = -1;
    System.Collections.Generic.List<Cookie>::GetEnumerator(piVar10 + 0x21,iVar5,uVar1);
    uVar12 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    piVar10[0xb] = (int)PTR_DAT_0127f2b0;
    piVar10[10] = (int)PTR_DAT_0127f300;
    while( true ) {
      uVar1 = *(undefined4 *)piVar10[0xb];
      piVar10[0x30] = 0xd;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (piVar10 + 0x21,uVar1);
      if (iVar2 != 1) break;
      uVar1 = *(undefined4 *)piVar10[10];
      piVar10[0x30] = 0xe;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (piVar10 + 0x21,uVar1);
      if (iVar2 == 0) {
        piVar10[0x30] = 6;
        iVar2 = func_0x00e899f0();
      }
      piVar10[0x30] = 7;
      iVar2 = UnityEngine.Component::get_transform(iVar2,0);
      if (iVar2 == 0) {
        piVar10[0x30] = 8;
        func_0x00e899f0();
        iVar2 = extraout_r1_00;
      }
      piVar10[0x30] = 9;
      piVar10[9] = iVar2;
      UnityEngine.Transform::get_localPosition(piVar10 + 0x16,iVar2,0);
      uVar1 = *(undefined4 *)(piVar10[0x2d] + 0x20);
      piVar10[0x14] = 0;
      uVar11 = FloatVectorMult(uVar12,CONCAT44(extraout_s1,uVar1),2,0x20);
      piVar10[0x13] = 0;
      piVar10[0x15] = 0;
      piVar10[0x30] = 10;
      *piVar10 = 0;
      UnityEngine.Vector3::_ctor(piVar10 + 0x13,0,(int)uVar11,0);
      piVar10[0x30] = 0xb;
      *piVar10 = piVar10[0x18];
      piVar10[1] = piVar10[0x13];
      piVar10[2] = piVar10[0x14];
      piVar10[3] = piVar10[0x15];
      piVar10[4] = 0;
      UnityEngine.Vector3::op_Addition(piVar10 + 0x10,0,piVar10[0x16],piVar10[0x17]);
      piVar10[0x30] = 0xc;
      *piVar10 = 0;
      UnityEngine.Transform::set_localPosition(piVar10[9],piVar10[0x10],piVar10[0x11],piVar10[0x12])
      ;
    }
    uVar9 = piVar10[8];
    piVar8 = (int *)0xffffffff;
    piVar10[0xc] = piVar10[0x21];
    piVar10[0xd] = piVar10[0x22];
    piVar10[0xe] = piVar10[0x23];
    piVar10[0xf] = piVar10[0x24];
    uVar1 = *(undefined4 *)PTR_DAT_0127f350;
    piVar10[0x30] = -1;
    iVar2 = func_0x00e91990(uVar1);
    if (iVar2 == 0) goto LAB_002404ac;
    uVar1 = *(undefined4 *)PTR_DAT_0127c314;
    piVar10[0x30] = -1;
    func_0x00e97d9c(piVar10 + 0x2b,0,uVar1);
    pcVar6 = *(code **)piVar10[0x2c];
    piVar10[0x30] = -1;
    (*pcVar6)(piVar10[0x2b]);
  }
  *(undefined4 *)(piVar10[0x2d] + 0x44) = *(undefined4 *)(piVar10[0x2d] + 0x38);
  *(undefined4 *)(piVar10[0x2d] + 0x4c) = 0xffffffff;
LAB_0024047e:
  __Unwind_SjLj_Unregister(piVar10 + 0x2f);
  return;
}



// void UIDragList__Update (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23bfa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002402ac) */
/* WARNING: Removing unreachable block (ram,0x0024046a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIDragList::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *extraout_r1;
  undefined4 *puVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ea78;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_150;
  iStack_78 = _DAT_002404d4 + 0x23ffe4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_002404d8 | 1) + 0x23fff8;
  iStack_9c = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar2;
    cRam0141ea78 = '\x01';
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = &uStack_bc;
  uStack_bc = 0;
  uStack_cc = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  iVar3 = RefreshList(iStack_9c);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iStack_9c + 0x44);
  }
  else {
    iVar3 = *(int *)(iStack_9c + 0x38);
    *(int *)(iStack_9c + 0x44) = iVar3;
  }
  if (iVar3 != 0) {
    *(int *)(iStack_9c + 0x48) = iVar3;
    *(undefined4 *)(iStack_9c + 0x44) = 0;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  if (*(int *)(iStack_9c + 0x48) != 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,5);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  if (*(int *)(iStack_9c + 0x28) == 0) {
LAB_002404a2:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_002404ac:
    puStack_90 = puVar5;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00237844(unaff_r8);
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00237844(unaff_r6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_dc,*(int *)(iStack_9c + 0x28),*(undefined4 *)PTR_DAT_0127f3f0);
  uStack_bc = uStack_dc;
  uStack_b8 = uStack_d8;
  uStack_b4 = uStack_d4;
  uStack_b0 = uStack_d0;
  puStack_12c = (undefined4 *)PTR_DAT_0127f2c8;
  puStack_124 = (undefined4 *)PTR_DAT_0127f318;
  puStack_128 = (undefined4 *)PTR_DAT_0127f3bc;
  while( true ) {
    puStack_90 = (undefined4 *)0x4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_bc,*puStack_12c);
    if (iVar3 != 1) break;
    puStack_90 = (undefined4 *)0x5;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_bc,*puStack_124);
    if (iVar3 == 0) {
      puStack_90 = (undefined4 *)0x1;
      func_0x00e899f0();
    }
    puStack_90 = (undefined4 *)0x2;
    func_0x00e97d9c(&uStack_ac,1,*puStack_128);
    puStack_90 = (undefined4 *)0x3;
    (*(code *)*puStack_a8)(uStack_ac);
  }
  unaff_r8 = 0;
  puVar5 = (undefined4 *)0xffffffff;
  uStack_ec = uStack_bc;
  uStack_e8 = uStack_b8;
  uStack_e4 = uStack_b4;
  uStack_e0 = uStack_b0;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
  if (iVar3 == 0) goto LAB_002404ac;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a0)(uStack_a4);
  unaff_r6 = 0;
  iVar3 = *(int *)(iStack_9c + 0x4c);
  uStack_98 = unaff_r6;
  if (iVar3 < 0) goto LAB_0024047e;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar4 = GetIndex(iStack_9c);
  if (*(int *)(iStack_9c + 0x10) == 1) {
    if (*(int *)(iStack_9c + 0x30) == 0) goto LAB_002404a2;
    uStack_130 = 0;
    iVar3 = iVar3 - iVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_cc,*(int *)(iStack_9c + 0x30),*(undefined4 *)PTR_DAT_0127f3dc);
    uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    puStack_124 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_128 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      puStack_90 = (undefined4 *)0xd;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,*puStack_124);
      unaff_r6 = uStack_130;
      if (iVar3 != 1) break;
      puStack_90 = (undefined4 *)0xe;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_cc,*puStack_128);
      if (iVar3 == 0) {
        puStack_90 = (undefined4 *)0x6;
        iVar3 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x7;
      puVar5 = (undefined4 *)UnityEngine.Component::get_transform(iVar3,0);
      if (puVar5 == (undefined4 *)0x0) {
        puStack_90 = (undefined4 *)0x8;
        func_0x00e899f0();
        puVar5 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x9;
      puStack_12c = puVar5;
      UnityEngine.Transform::get_localPosition(&uStack_f8,puVar5,0);
      uStack_100 = 0;
      uVar6 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,*(undefined4 *)(iStack_9c + 0x20)),2,0x20);
      uStack_104 = 0;
      uStack_fc = 0;
      puStack_90 = (undefined4 *)0xa;
      uStack_150 = 0;
      UnityEngine.Vector3::_ctor(&uStack_104,0,(int)uVar6,0);
      puStack_90 = (undefined4 *)0xb;
      uStack_150 = uStack_f0;
      uStack_14c = uStack_104;
      uStack_148 = uStack_100;
      uStack_144 = uStack_fc;
      uStack_140 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_110,0,uStack_f8,uStack_f4);
      puStack_90 = (undefined4 *)0xc;
      uStack_150 = 0;
      UnityEngine.Transform::set_localPosition(puStack_12c,uStack_110,uStack_10c,uStack_108);
    }
    puVar5 = (undefined4 *)0xffffffff;
    uStack_120 = uStack_cc;
    uStack_11c = uStack_c8;
    uStack_118 = uStack_c4;
    uStack_114 = uStack_c0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar3 == 0) goto LAB_002404ac;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  *(undefined4 *)(iStack_9c + 0x44) = *(undefined4 *)(iStack_9c + 0x38);
  *(undefined4 *)(iStack_9c + 0x4c) = 0xffffffff;
LAB_0024047e:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// bool UIDragList__RefreshList (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23c4dc

/* WARNING: Removing unreachable block (ram,0x002408e6) */
/* WARNING: Removing unreachable block (ram,0x00240a9e) */

undefined4 * UIDragList::RefreshList(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int iVar9;
  undefined4 **ppuVar10;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  char cVar11;
  undefined4 extraout_s1;
  ulonglong uVar12;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack000001a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  int iStack_388;
  int ******ppppppiStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int iStack_364;
  uint uStack_360;
  undefined4 *puStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  int iStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  int iStack_330;
  undefined1 auStack_32c [4];
  float fStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined4 *puStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined1 ******ppppppuStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2cc [12];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined1 *****pppppuStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined1 ****ppppuStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined1 auStack_258 [12];
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  undefined4 *puStack_230;
  undefined1 ***pppuStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined *puStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined1 **ppuStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  float fStack_188;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  int aiStack_150 [3];
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 **ppuStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar11 = cRam0141ea7c;
  piStack_6c = aiStack_150;
  iVar9 = 0x141ea7c;
  iStack_78 = iRam00240af8 + 0x240518;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00240afc | 1) + 0x24052c;
  iStack_9c = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar11 == '\0') {
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar1;
    cRam0141ea7c = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppuVar10 = &puStack_c4;
  puStack_c4 = (undefined4 *)0x0;
  uStack_d4 = 0;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  if (*(int *)(iStack_9c + 0x2c) == 0) {
LAB_00240ac0:
    cVar11 = '\x01';
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e899f0();
  }
  else {
    iVar9 = -1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x14);
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar2 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar2 < 1) {
      puVar3 = (undefined4 *)0x0;
LAB_00240aa2:
      __Unwind_SjLj_Unregister(auStack_94);
      return puVar3;
    }
    if (*(int *)(iStack_9c + 0x2c) == 0) goto LAB_00240ac0;
    ppuStack_90 = (undefined4 **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_e4,*(int *)(iStack_9c + 0x2c),*(undefined4 *)PTR_DAT_0127f3dc);
    puStack_c4 = puStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_130 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_134 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      ppuStack_90 = (undefined4 **)0x18;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_c4,*puStack_130);
      if (iVar9 != 1) break;
      ppuStack_90 = (undefined4 **)0x19;
      puVar3 = (undefined4 *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&puStack_c4,*puStack_134);
      if (puVar3 == (undefined4 *)0x0) {
        ppuStack_90 = (undefined4 **)0x1;
        func_0x00e899f0();
        puVar3 = extraout_r1;
      }
      ppuStack_90 = (undefined4 **)0x2;
      puStack_12c = puVar3;
      puStack_138 = (undefined4 *)UnityEngine.Component::get_transform(puVar3,0);
      ppuStack_90 = (undefined4 **)0x3;
      uVar1 = UnityEngine.Component::get_transform(iStack_9c,0);
      puVar3 = puStack_138;
      if (puStack_138 == (undefined4 *)0x0) {
        ppuStack_90 = (undefined4 **)0x4;
        func_0x00e899f0(4,uVar1);
        uVar1 = extraout_r1_00;
        puVar3 = (undefined4 *)extraout_r2;
      }
      ppuStack_90 = (undefined4 **)0x5;
      UnityEngine.Transform::set_parent(puVar3,uVar1,0);
      ppuStack_90 = (undefined4 **)0x6;
      puStack_138 = (undefined4 *)UnityEngine.Component::get_transform(puStack_12c,0);
      ppuStack_90 = (undefined4 **)0x7;
      UnityEngine.Vector3::get_zero(&uStack_f0,0,0);
      puVar3 = puStack_138;
      if (puStack_138 == (undefined4 *)0x0) {
        ppuStack_90 = (undefined4 **)0x8;
        func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0x9;
      aiStack_150[0] = 0;
      UnityEngine.Transform::set_localPosition(puVar3,uStack_f0,uStack_ec,uStack_e8);
      ppuStack_90 = (undefined4 **)0xa;
      puStack_138 = (undefined4 *)UnityEngine.Component::get_transform(puStack_12c,0);
      ppuStack_90 = (undefined4 **)0xb;
      UnityEngine.Vector3::get_zero(&uStack_fc,0,0);
      puVar3 = puStack_138;
      if (puStack_138 == (undefined4 *)0x0) {
        ppuStack_90 = (undefined4 **)0xc;
        func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0xd;
      aiStack_150[0] = 0;
      UnityEngine.Transform::set_localEulerAngles(puVar3,uStack_fc,uStack_f8,uStack_f4);
      ppuStack_90 = (undefined4 **)0xe;
      puStack_138 = (undefined4 *)UnityEngine.Component::get_transform(puStack_12c,0);
      ppuStack_90 = (undefined4 **)0xf;
      UnityEngine.Vector3::get_one(&uStack_108,0,0);
      unaff_r6 = puStack_138;
      if (puStack_138 == (undefined4 *)0x0) {
        ppuStack_90 = (undefined4 **)0x10;
        func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0x11;
      aiStack_150[0] = 0;
      UnityEngine.Transform::set_localScale(unaff_r6,uStack_108,uStack_104,uStack_100);
      uVar1 = *(undefined4 *)(iStack_9c + 0x20);
      puStack_12c[9] = *(undefined4 *)(iStack_9c + 0x1c);
      puStack_12c[10] = uVar1;
      if (*(int *)(iStack_9c + 0x30) == 0) {
        ppuStack_90 = (undefined4 **)0x12;
        uVar1 = func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0x13;
      func_0x00e97d5c(uVar1,&uStack_b4,0x16);
      ppuStack_90 = (undefined4 **)0x14;
      (*(code *)*puStack_b0)(uStack_b4,puStack_12c);
      ppuStack_90 = (undefined4 **)0x15;
      iVar9 = UnityEngine.Component::get_gameObject(puStack_12c,0);
      if (iVar9 == 0) {
        ppuStack_90 = (undefined4 **)0x16;
        iVar9 = func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0x17;
      UnityEngine.GameObject::SetActive(iVar9,1,0);
    }
    unaff_r8 = 0;
    iVar9 = 0xb2;
    ppuVar10 = (undefined4 **)0xffffffff;
    puStack_118 = puStack_c4;
    uStack_114 = uStack_c0;
    puStack_110 = (undefined4 *)uStack_bc;
    uStack_10c = uStack_b8;
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    cVar11 = '\x01';
    if (iVar2 == 0) goto LAB_00240ad0;
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    ppuStack_90 = (undefined4 **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    unaff_r6 = (undefined4 *)0x0;
    puStack_98 = unaff_r6;
    if (*(int *)(iStack_9c + 0x2c) == 0) goto LAB_00240ac0;
    iVar9 = -1;
    puStack_144 = (undefined4 *)0x0;
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x17);
    ppuStack_90 = (undefined4 **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    cVar11 = '\x01';
    if (*(int *)(iStack_9c + 0x28) != 0) {
      ppuStack_90 = (undefined4 **)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_d4,*(int *)(iStack_9c + 0x28),*(undefined4 *)PTR_DAT_0127f3f0);
      puStack_140 = (undefined4 *)PTR_DAT_0127f2c8;
      puStack_130 = (undefined4 *)PTR_DAT_0127f318;
      puStack_13c = (undefined4 *)PTR_DAT_0127f3bc;
      while( true ) {
        ppuStack_90 = (undefined4 **)0x1e;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_d4,*puStack_140);
        unaff_r6 = puStack_144;
        cVar11 = iVar9 == 1;
        if (!(bool)cVar11) break;
        ppuStack_90 = (undefined4 **)0x1f;
        puStack_12c = (undefined4 *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_d4,*puStack_130);
        puStack_134 = *(undefined4 **)(iStack_9c + 0x30);
        ppuStack_90 = (undefined4 **)0x1a;
        puStack_138 = (undefined4 *)GetIndex(iStack_9c);
        if (puStack_12c == (undefined4 *)0x0) {
          ppuStack_90 = (undefined4 **)0x1b;
          func_0x00e899f0();
        }
        ppuStack_90 = (undefined4 **)0x1c;
        func_0x00e97d9c(&uStack_ac,0,*puStack_13c);
        ppuStack_90 = (undefined4 **)0x1d;
        (*(code *)*puStack_a8)(uStack_ac,puStack_134,puStack_138);
      }
      ppuVar10 = (undefined4 **)0x105;
      iVar9 = -1;
      puStack_128 = (undefined4 *)uStack_d4;
      puStack_124 = (undefined4 *)uStack_d0;
      puStack_120 = (undefined4 *)uStack_cc;
      uStack_11c = uStack_c8;
      ppuStack_90 = (undefined4 **)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
      if (iVar2 != 0) {
        ppuStack_90 = (undefined4 **)0xffffffff;
        func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
        ppuStack_90 = (undefined4 **)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        puVar3 = (undefined4 *)0x1;
        goto LAB_00240aa2;
      }
    }
  }
  ppuStack_90 = (undefined4 **)iVar9;
  func_0x00e899f0();
LAB_00240ad0:
  ppuStack_90 = ppuVar10;
  func_0x00e899f0();
  ppuStack_90 = (undefined4 **)0xffffffff;
  func_0x00237844(unaff_r8);
  ppuStack_90 = (undefined4 **)0xffffffff;
  __Unwind_SjLj_Resume();
  ppuStack_90 = (undefined4 **)0xffffffff;
  iVar2 = func_0x00237844(unaff_r6);
  if (iVar9 != 0) {
    puVar3 = (undefined4 *)((int)ppuVar10 * 0x40000);
    puVar3[9] = iVar2 << 4;
    puVar3[10] = extraout_r2_00;
    return puVar3;
  }
  if (cVar11 != '\0') {
    unaff_r6 = (undefined4 *)0xffffffff;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    puStack_110 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    *(undefined1 *)ppuVar10 = 1;
  }
  puStack_128 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_124 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_120 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_12c = (undefined4 *)0x0;
  if (iRam00000030 == 0) {
    puStack_110 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_110 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_12c,iRam00000030,*(undefined4 *)PTR_DAT_0127f3dc);
    puStack_140 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_144 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      puStack_110 = (undefined4 *)0x3;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_12c,*puStack_140);
      if (iVar9 != 1) break;
      puStack_110 = (undefined4 *)0x4;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_12c,*puStack_144);
      if (iVar9 == 0) {
        puStack_110 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_110 = (undefined4 *)0x2;
      UIDraggableListItem::UpdatePosition();
    }
    unaff_r8 = 0;
    unaff_r6 = (undefined4 *)0xffffffff;
    puStack_13c = puStack_12c;
    puStack_138 = puStack_128;
    puStack_134 = puStack_124;
    puStack_130 = puStack_120;
    puStack_110 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar9 != 0) {
      puStack_110 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_110 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      puVar3 = (undefined4 *)__Unwind_SjLj_Unregister(&uStack_114);
      return puVar3;
    }
  }
  puStack_110 = unaff_r6;
  func_0x00e899f0();
  puStack_110 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_110 = (undefined4 *)0xffffffff;
  puVar4 = (undefined4 *)__Unwind_SjLj_Resume();
  puVar3 = &uStack000001a0;
  uStack_154 = 0x240d41;
  puStack_158 = auStack_68 + 0x60;
  iVar9 = UnityEngine.Component::get_transform(puVar4,0,extraout_r2_01 << 4);
  if (iVar9 != 0) {
    UnityEngine.Transform::get_localPosition(&fStack_18c,iVar9,0);
    fVar13 = (float)puVar4[4];
    uVar17 = CONCAT44(extraout_s3,fVar13);
    uVar14 = CONCAT44(extraout_s5,fStack_18c);
    uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar1,puVar4[7]);
    uVar16 = CONCAT44(extraout_s1,fStack_188);
    if (fStack_18c <= fVar13) {
      if (fVar13 <= fStack_18c) {
        unaff_d8 = 0;
      }
      else {
        uVar17 = FloatVectorSub(uVar17,uVar14,2,0x20);
        if ((float)uVar17 < (float)puVar4[7]) {
          unaff_d8 = CONCAT44(uVar1,(float)uVar17);
        }
      }
    }
    else {
      FloatVectorSub(uVar14,uVar17,2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(uVar17,uVar14,2,0x20);
    }
    fVar13 = (float)puVar4[5];
    uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),fVar13);
    uVar15 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),puVar4[8]);
    if (fStack_188 <= fVar13) {
      if (fVar13 <= fStack_188) {
        uVar1 = 0;
      }
      else {
        uVar12 = FloatVectorSub(uVar17,uVar16,2,0x20);
        if ((float)uVar12 < (float)puVar4[8]) {
          uVar15 = uVar12 & 0xffffffff;
        }
        uVar1 = (undefined4)uVar15;
      }
    }
    else {
      FloatVectorSub(uVar16,uVar17,2,0x20);
      FloatVectorNeg(uVar15,2,2);
      uVar16 = FloatVectorSub(uVar17,uVar16,2,0x20);
      uVar1 = (undefined4)uVar16;
    }
    unaff_r8 = 0;
    iVar9 = UnityEngine.Component::get_transform(puVar4,0);
    puVar4 = (undefined4 *)0x0;
    if (iVar9 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_198,iVar9,0);
      uStack_1a0 = 0;
      uStack_1a4 = 0;
      uStack_19c = 0;
      uStack_1d0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_1a4,(int)unaff_d8,uVar1,0);
      uStack_1d0 = uStack_190;
      uStack_1cc = uStack_1a4;
      uStack_1c8 = uStack_1a0;
      uStack_1c4 = uStack_19c;
      uStack_1c0 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_1b0,0,uStack_198,uStack_194);
      uStack_1d0 = 0;
      puVar3 = (undefined4 *)
               UnityEngine.Transform::set_localPosition(iVar9,uStack_1b0,uStack_1ac,uStack_1a8);
      return puVar3;
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  uStack_1d4 = 0x240e8d;
  uStack_204 = 0;
  uStack_208 = 0;
  puVar6 = puVar5;
  uStack_1f8 = unaff_d8;
  uStack_1f0 = unaff_r8;
  ppuStack_1d8 = &puStack_158;
  if (puVar5[0xc] != 0) {
    func_0x00e97d5c(&uStack_200,0x14);
    iVar9 = (*(code *)*puStack_1fc)(uStack_200);
    puVar3 = (undefined4 *)0x0;
    if ((iVar9 == 0) || (puVar3 = (undefined4 *)puVar5[4], puVar3 != (undefined4 *)0x1)) {
      return puVar3;
    }
    puVar3 = (undefined4 *)GetIndex(puVar5);
    if (puVar5[0xc] != 0) {
      func_0x00e97d5c(&uStack_200,0x14);
      puVar4 = (undefined4 *)(*(code *)*puStack_1fc)(uStack_200);
      UnityEngine.Vector2::_ctor(&uStack_208,0,puVar5[9],0);
      puVar6 = (undefined4 *)___modsi3((undefined *)((int)puVar3 + 1),puVar4);
      if (puVar6 == puVar3) {
        return puVar6;
      }
      unaff_d8 = 0x3f0000003f000000;
      puStack_218 = (undefined *)((int)puVar3 + -1);
      unaff_r11 = &uStack_200;
      uStack_20c = 1;
      unaff_r10 = puVar3;
      puStack_214 = puVar3;
LAB_00240f20:
      unaff_r6 = puStack_214;
      puStack_210 = unaff_r10;
      do {
        puVar3 = puVar6;
        puVar6 = puVar5;
        if (puVar5[0xc] == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        puVar4 = (undefined4 *)(*(code *)*puStack_1fc)(uStack_200,puVar3);
        if (puVar5[0xc] == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar1 = (*(code *)*puStack_1fc)(uStack_200,unaff_r6);
        if ((uStack_20c & 1) == 0) {
          uStack_224 = uStack_208;
          uStack_220 = uStack_204;
          SetLowerThan(puVar5,puVar4,uVar1,1);
          if (puVar5[0xc] == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          puVar4 = (undefined4 *)(*(code *)*puStack_1fc)(uStack_200);
          if (puVar5[0xc] == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar1 = (*(code *)*puStack_1fc)(uStack_200);
          puVar6 = (undefined4 *)___modsi3((undefined *)((int)puVar3 + (int)puVar4) + -1,uVar1);
        }
        else {
          uStack_224 = uStack_208;
          uStack_220 = uStack_204;
          SetHigherThan(puVar5,puVar4,uVar1,1);
          if (puVar5[0xc] == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar9 = (*(code *)*puStack_1fc)(uStack_200,puVar3);
          if (iVar9 == 0) break;
          uVar16 = FloatVectorMult(CONCAT44(extraout_s1_00,puVar5[6]),0x3f0000003f000000,2,0x20);
          puVar6 = (undefined4 *)UIDraggableListItem::IsHigherThan(iVar9,(int)uVar16);
          puVar4 = puVar5;
          unaff_r10 = puVar5;
          if (puVar5[0xc] == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          puVar4 = (undefined4 *)(*(code *)*puStack_1fc)(uStack_200);
          if (puVar6 == (undefined4 *)0x1) goto LAB_00241032;
          puVar6 = (undefined4 *)___modsi3((undefined *)((int)puVar3 + 1),puVar4);
          unaff_r10 = puStack_210;
        }
        unaff_r6 = puVar3;
        if (puVar6 == unaff_r10) {
          return puVar6;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar16 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_228 = 0x241071;
  puStack_240 = puVar6;
  puStack_23c = unaff_r10;
  puStack_238 = puVar4;
  puStack_234 = puVar3;
  puStack_230 = unaff_r6;
  pppuStack_22c = &ppuStack_1d8;
  if ((extraout_r2_02 != 0) &&
     (iVar9 = UnityEngine.Component::get_transform(extraout_r2_02,0), uStack_260 = uStack_220,
     uStack_264 = uStack_224, iVar9 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_24c,iVar9,0);
    uStack_270 = uStack_248;
    uStack_26c = uStack_244;
    puVar3 = (undefined4 *)SetHigherThan(auStack_258,(int)uVar16,uVar1,uStack_24c);
    return puVar3;
  }
  uVar17 = func_0x00e899f0();
  uStack_274 = 0x2410c3;
  uStack_28c = unaff_d8;
  uStack_284 = uVar1;
  uStack_280 = (int)uVar16;
  ppppuStack_278 = &pppuStack_22c;
  iVar9 = UnityEngine.Component::get_transform((int)uVar17,0);
  if (iVar9 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_298,iVar9,0);
    uVar16 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)((int)uVar17 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar16 = FloatVectorAdd(CONCAT44(extraout_s3_00,uStack_294),uVar16,2);
    return (undefined4 *)(uint)((float)((ulonglong)uVar17 >> 0x20) < (float)uVar16);
  }
  uVar16 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar1 = (undefined4)uVar16;
  uStack_29c = 0x241119;
  uStack_2ac = 0;
  puStack_2b4 = puVar6;
  puStack_2b0 = unaff_r10;
  pppppuStack_2a0 = &ppppuStack_278;
  uStack_2a8 = uVar17;
  if (extraout_r2_03 != 0) {
    iVar9 = UnityEngine.Component::get_transform(extraout_r2_03,0);
    if (iVar9 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_2c0,iVar9,0);
      uStack_2e4 = uStack_2bc;
      uStack_2e0 = uStack_2b8;
      uStack_2d8 = uStack_298;
      uStack_2d4 = uStack_294;
      puVar3 = (undefined4 *)SetLowerThan(auStack_2cc,uVar1,uVar7,uStack_2c0);
      return puVar3;
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_358 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar2 = (int)uVar17;
  uStack_2e8 = 0x24116b;
  uStack_310 = 0;
  uStack_314 = 0;
  iVar9 = extraout_r3;
  puStack_304 = puVar6;
  puStack_300 = unaff_r10;
  puStack_2fc = unaff_r11;
  uStack_2f4 = uVar1;
  ppppppuStack_2ec = &pppppuStack_2a0;
  if (*(int *)(iVar2 + 0x30) != 0) {
    uStack_2f8 = uVar7;
    func_0x00e97d5c(&uStack_30c,0x14);
    iVar9 = (*(code *)*puStack_308)(uStack_30c);
    puVar3 = (undefined4 *)0x0;
    if ((iVar9 == 0) || (puVar3 = *(undefined4 **)(iVar2 + 0x10), puVar3 != (undefined4 *)0x1)) {
      return puVar3;
    }
    puVar3 = (undefined4 *)GetIndex(iVar2);
    iVar9 = extraout_r3;
    uVar16 = CONCAT44(uStack_2f8,iVar2);
    uVar17 = CONCAT44(uStack_358,puVar3);
    if (*(int *)(iVar2 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_30c,0x14);
      uVar1 = (*(code *)*puStack_308)(uStack_30c);
      UnityEngine.Vector2::_ctor(&uStack_314,0,*(undefined4 *)(iVar2 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_320,0,0);
      iVar9 = extraout_r3;
      uVar16 = CONCAT44(uStack_2f8,iVar2);
      uVar17 = CONCAT44(uStack_358,puVar3);
      if (*(int *)(iVar2 + 0x30) != 0) {
        uStack_354 = uStack_320;
        func_0x00e97d5c(&uStack_30c,0x1f);
        uVar7 = (*(code *)*puStack_308)(uStack_30c,puVar3);
        uStack_37c = uStack_310;
        SetZeroCenter(iVar2,uVar7,uStack_358,uStack_314);
        puVar4 = (undefined4 *)___modsi3((int)puVar3 + 1,uVar1);
        if (puVar4 == puVar3) {
          return puVar4;
        }
        iStack_364 = (int)puVar3 + -1;
        uStack_360 = 1;
        iVar8 = iStack_318;
        uVar1 = uStack_31c;
        puStack_35c = puVar3;
        do {
          puVar6 = puVar3;
          puVar3 = puVar4;
          while( true ) {
            iVar9 = iVar8;
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            uVar17 = CONCAT44(uStack_358,puVar6);
            if (*(int *)(iVar2 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_30c,0x1f);
            iVar8 = (*(code *)*puStack_308)(uStack_30c,puVar3);
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            uVar17 = CONCAT44(uStack_358,puVar6);
            if (iVar8 == 0) goto LAB_002413e0;
            iVar8 = UnityEngine.Component::get_transform(iVar8,0);
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            uVar17 = CONCAT44(uStack_358,puVar6);
            if (iVar8 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_32c,iVar8,0);
            uVar17 = CONCAT44(uStack_358,puVar6);
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            if (fStack_328 <= 0.0) break;
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            uVar17 = CONCAT44(uStack_358,puVar6);
            if (*(int *)(iVar2 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_30c,0x1f);
            uVar7 = (*(code *)*puStack_308)(uStack_30c,puVar3);
            uStack_374 = uStack_358;
            uStack_370 = uStack_314;
            uStack_36c = uStack_310;
            uStack_37c = uVar1;
            SetHigherThan(&uStack_338,iVar2,uVar7,uStack_354);
            iVar8 = iStack_330;
            uVar1 = uStack_334;
            uVar17 = CONCAT44(uStack_358,&uStack_30c);
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            if (*(int *)(iVar2 + 0x30) == 0) goto LAB_002413e0;
            uStack_354 = uStack_338;
            func_0x00e97d5c(&uStack_30c,0x14);
            uVar7 = (*(code *)*puStack_308)(uStack_30c);
            puVar4 = (undefined4 *)___modsi3((int)puVar3 + 1,uVar7);
            puVar6 = puVar3;
            puVar3 = puVar4;
            if (puVar4 == puStack_35c) {
              return puVar4;
            }
          }
          if ((uStack_360 & 1) != 0) {
            if (*(int *)(iVar2 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_30c,0x14);
            iVar9 = (*(code *)*puStack_308)(uStack_30c);
            uVar17 = CONCAT44(uStack_358,puVar6);
            uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
            if (*(int *)(iVar2 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_30c,0x14);
            uVar1 = (*(code *)*puStack_308)(uStack_30c);
            UnityEngine.Vector3::get_zero(&uStack_344,0,0);
            puVar3 = (undefined4 *)___modsi3(iStack_364 + iVar9,uVar1);
            uStack_354 = uStack_344;
            iVar9 = iStack_33c;
            uVar1 = uStack_340;
            puStack_35c = puVar6;
          }
          uVar17 = CONCAT44(uStack_358,iVar2);
          uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
          if (*(int *)(iVar2 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_30c,0x1f);
          uVar7 = (*(code *)*puStack_308)(uStack_30c,puVar3);
          uStack_374 = uStack_358;
          uStack_370 = uStack_314;
          uStack_36c = uStack_310;
          uStack_37c = uVar1;
          SetLowerThan(&uStack_350,iVar2,uVar7,uStack_354);
          iVar8 = iStack_348;
          uVar1 = uStack_34c;
          uVar17 = CONCAT44(uStack_358,iVar2);
          uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
          if (*(int *)(iVar2 + 0x30) == 0) break;
          uStack_354 = uStack_350;
          func_0x00e97d5c(&uStack_30c,0x14);
          uStack_360 = (*(code *)*puStack_308)(uStack_30c);
          uVar17 = CONCAT44(uStack_358,iVar2);
          uVar16 = CONCAT44(uStack_2f8,&uStack_30c);
          iVar9 = iVar8;
          if (*(int *)(iVar2 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_30c,0x14);
          uVar7 = (*(code *)*puStack_308)(uStack_30c);
          puVar4 = (undefined4 *)___modsi3((int)puVar3 + (uStack_360 - 1),uVar7);
          uStack_360 = 0;
          if (puVar4 == puStack_35c) {
            return puVar4;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_358 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_2f8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  func_0x00e899f0();
  uStack_380 = 0x2413e5;
  uStack_390 = (int)uVar17;
  uStack_38c = (int)uVar16;
  iStack_388 = iVar9;
  ppppppiStack_384 = (int ******)&ppppppuStack_2ec;
  UnityEngine.Vector3::get_zero(&uStack_39c,0,0);
  puVar3 = (undefined4 *)
           SetPosition(uStack_398,extraout_r1_01,extraout_r2_04,uStack_39c,uStack_398,uStack_394,
                       extraout_r3_00,uStack_37c);
  return puVar3;
LAB_00241032:
  if (puVar5[0xc] == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar1 = (*(code *)*puStack_1fc)(uStack_200);
  puVar6 = (undefined4 *)___modsi3(puStack_218 + (int)puVar4,uVar1);
  uStack_20c = 0;
  unaff_r10 = unaff_r6;
  if (puVar6 == unaff_r6) {
    return puVar6;
  }
  goto LAB_00240f20;
}



// void UIDragList__UpdatePosition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23cb0c

uint UIDragList::UpdatePosition(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r3;
  uint uVar10;
  undefined4 unaff_r8;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  ulonglong uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar12;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_7ffffffe [2147482850];
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int ******ppppppiStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  int iStack_2e4;
  uint uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int iStack_2b0;
  undefined1 auStack_2ac [4];
  float fStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  uint uStack_284;
  uint uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 ******ppppppuStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_24c [12];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined1 *****pppppuStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 ****ppppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1d8 [12];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  undefined1 ***pppuStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_198;
  uint uStack_194;
  uint uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_d0;
  iStack_78 = iRam00240d40 + 0x240b44;
  uVar10 = (uint)bRam0141ea80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00240d44 | 1) + 0x240b5c;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar1;
    bRam0141ea80 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x30),*(undefined4 *)PTR_DAT_0127f3dc);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      uStack_90 = 3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar2 != 1) break;
      uStack_90 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar2 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      UIDraggableListItem::UpdatePosition();
    }
    unaff_r8 = 0;
    uVar10 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar10 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar10;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar3 = __Unwind_SjLj_Resume();
  uVar5 = (int)register0x00000054 + 0x220;
  uStack_d4 = 0x240d41;
  puStack_d8 = auStack_68 + 0x60;
  iVar2 = UnityEngine.Component::get_transform(uVar3,0,extraout_r2 << 4);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_localPosition(&fStack_10c,iVar2,0);
    fVar12 = *(float *)(uVar3 + 0x10);
    uVar16 = CONCAT44(extraout_s3,fVar12);
    uVar13 = CONCAT44(extraout_s5,fStack_10c);
    uVar1 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar1,*(float *)(uVar3 + 0x1c));
    uVar15 = CONCAT44(extraout_s1,fStack_108);
    if (fStack_10c <= fVar12) {
      if (fVar12 <= fStack_10c) {
        unaff_d8 = 0;
      }
      else {
        uVar16 = FloatVectorSub(uVar16,uVar13,2,0x20);
        if ((float)uVar16 < *(float *)(uVar3 + 0x1c)) {
          unaff_d8 = CONCAT44(uVar1,(float)uVar16);
        }
      }
    }
    else {
      FloatVectorSub(uVar13,uVar16,2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(uVar16,uVar13,2,0x20);
    }
    fVar12 = *(float *)(uVar3 + 0x14);
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),fVar12);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(float *)(uVar3 + 0x20));
    if (fStack_108 <= fVar12) {
      if (fVar12 <= fStack_108) {
        uVar1 = 0;
      }
      else {
        uVar11 = FloatVectorSub(uVar16,uVar15,2,0x20);
        if ((float)uVar11 < *(float *)(uVar3 + 0x20)) {
          uVar14 = uVar11 & 0xffffffff;
        }
        uVar1 = (undefined4)uVar14;
      }
    }
    else {
      FloatVectorSub(uVar15,uVar16,2,0x20);
      FloatVectorNeg(uVar14,2,2);
      uVar15 = FloatVectorSub(uVar16,uVar15,2,0x20);
      uVar1 = (undefined4)uVar15;
    }
    unaff_r8 = 0;
    iVar2 = UnityEngine.Component::get_transform(uVar3,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_118,iVar2,0);
      uStack_120 = 0;
      uStack_124 = 0;
      uStack_11c = 0;
      uStack_150 = 0;
      UnityEngine.Vector3::_ctor(&uStack_124,(int)unaff_d8,uVar1,0);
      uStack_150 = uStack_110;
      uStack_14c = uStack_124;
      uStack_148 = uStack_120;
      uStack_144 = uStack_11c;
      uStack_140 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_130,0,uStack_118,uStack_114);
      uStack_150 = 0;
      uVar10 = UnityEngine.Transform::set_localPosition(iVar2,uStack_130,uStack_12c,uStack_128);
      return uVar10;
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_154 = 0x240e8d;
  uStack_184 = 0;
  uStack_188 = 0;
  uVar6 = uVar4;
  uStack_178 = unaff_d8;
  uStack_170 = unaff_r8;
  ppuStack_158 = &puStack_d8;
  if (*(int *)(uVar4 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_180,0x14);
    iVar2 = (*(code *)*puStack_17c)(uStack_180);
    uVar5 = 0;
    if ((iVar2 == 0) || (uVar5 = *(uint *)(uVar4 + 0x10), uVar5 != 1)) {
      return uVar5;
    }
    uVar5 = GetIndex(uVar4);
    if (*(int *)(uVar4 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_180,0x14);
      uVar3 = (*(code *)*puStack_17c)(uStack_180);
      UnityEngine.Vector2::_ctor(&uStack_188,0,*(undefined4 *)(uVar4 + 0x24),0);
      uVar6 = ___modsi3(uVar5 + 1,uVar3);
      if (uVar6 == uVar5) {
        return uVar6;
      }
      unaff_d8 = 0x3f0000003f000000;
      iStack_198 = uVar5 - 1;
      unaff_r11 = &uStack_180;
      uStack_18c = 1;
      unaff_r10 = uVar5;
      uStack_194 = uVar5;
LAB_00240f20:
      uVar10 = uStack_194;
      uStack_190 = unaff_r10;
      do {
        uVar5 = uVar6;
        uVar6 = uVar4;
        if (*(int *)(uVar4 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar3 = (*(code *)*puStack_17c)(uStack_180,uVar5);
        if (*(int *)(uVar4 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar1 = (*(code *)*puStack_17c)(uStack_180,uVar10);
        if ((uStack_18c & 1) == 0) {
          uStack_1a4 = uStack_188;
          uStack_1a0 = uStack_184;
          SetLowerThan(uVar4,uVar3,uVar1,1);
          if (*(int *)(uVar4 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar3 = (*(code *)*puStack_17c)(uStack_180);
          if (*(int *)(uVar4 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar1 = (*(code *)*puStack_17c)(uStack_180);
          uVar6 = ___modsi3(uVar5 + uVar3 + -1,uVar1);
        }
        else {
          uStack_1a4 = uStack_188;
          uStack_1a0 = uStack_184;
          SetHigherThan(uVar4,uVar3,uVar1,1);
          if (*(int *)(uVar4 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar2 = (*(code *)*puStack_17c)(uStack_180,uVar5);
          if (iVar2 == 0) break;
          uVar15 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)(uVar4 + 0x18)),
                                   0x3f0000003f000000,2,0x20);
          uVar6 = UIDraggableListItem::IsHigherThan(iVar2,(int)uVar15);
          uVar3 = uVar4;
          unaff_r10 = uVar4;
          if (*(int *)(uVar4 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar3 = (*(code *)*puStack_17c)(uStack_180);
          if (uVar6 == 1) goto LAB_00241032;
          uVar6 = ___modsi3(uVar5 + 1,uVar3);
          unaff_r10 = uStack_190;
        }
        uVar10 = uVar5;
        if (uVar6 == unaff_r10) {
          return uVar6;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar15 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_1a8 = 0x241071;
  uStack_1c0 = uVar6;
  uStack_1bc = unaff_r10;
  uStack_1b8 = uVar3;
  uStack_1b4 = uVar5;
  uStack_1b0 = uVar10;
  pppuStack_1ac = &ppuStack_158;
  if ((extraout_r2_00 != 0) &&
     (iVar2 = UnityEngine.Component::get_transform(extraout_r2_00,0), uStack_1e0 = uStack_1a0,
     uStack_1e4 = uStack_1a4, iVar2 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_1cc,iVar2,0);
    uStack_1f0 = uStack_1c8;
    uStack_1ec = uStack_1c4;
    uVar10 = SetHigherThan(auStack_1d8,(int)uVar15,uVar1,uStack_1cc);
    return uVar10;
  }
  uVar16 = func_0x00e899f0();
  uStack_1f4 = 0x2410c3;
  uStack_20c = unaff_d8;
  uStack_204 = uVar1;
  uStack_200 = (int)uVar15;
  ppppuStack_1f8 = &pppuStack_1ac;
  iVar2 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar2 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_218,iVar2,0);
    uVar15 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)((int)uVar16 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar15 = FloatVectorAdd(CONCAT44(extraout_s3_00,uStack_214),uVar15,2);
    return (uint)((float)((ulonglong)uVar16 >> 0x20) < (float)uVar15);
  }
  uVar15 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  uStack_21c = 0x241119;
  uStack_22c = 0;
  uStack_234 = uVar6;
  uStack_230 = unaff_r10;
  pppppuStack_220 = &ppppuStack_1f8;
  uStack_228 = uVar16;
  if (extraout_r2_01 != 0) {
    iVar2 = UnityEngine.Component::get_transform(extraout_r2_01,0);
    if (iVar2 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_240,iVar2,0);
      uStack_264 = uStack_23c;
      uStack_260 = uStack_238;
      uStack_258 = uStack_218;
      uStack_254 = uStack_214;
      uVar10 = SetLowerThan(auStack_24c,uVar1,uVar8,uStack_240);
      return uVar10;
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_2d8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  uStack_268 = 0x24116b;
  uStack_290 = 0;
  uStack_294 = 0;
  iVar2 = extraout_r3;
  uStack_284 = uVar6;
  uStack_280 = unaff_r10;
  puStack_27c = unaff_r11;
  uStack_274 = uVar1;
  ppppppuStack_26c = &pppppuStack_220;
  if (*(int *)(iVar7 + 0x30) != 0) {
    uStack_278 = uVar8;
    func_0x00e97d5c(&uStack_28c,0x14);
    iVar2 = (*(code *)*puStack_288)(uStack_28c);
    uVar10 = 0;
    if ((iVar2 == 0) || (uVar10 = *(uint *)(iVar7 + 0x10), uVar10 != 1)) {
      return uVar10;
    }
    uVar10 = GetIndex(iVar7);
    iVar2 = extraout_r3;
    uVar15 = CONCAT44(uStack_278,iVar7);
    uVar16 = CONCAT44(uStack_2d8,uVar10);
    if (*(int *)(iVar7 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_28c,0x14);
      uVar1 = (*(code *)*puStack_288)(uStack_28c);
      UnityEngine.Vector2::_ctor(&uStack_294,0,*(undefined4 *)(iVar7 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_2a0,0,0);
      iVar2 = extraout_r3;
      uVar15 = CONCAT44(uStack_278,iVar7);
      uVar16 = CONCAT44(uStack_2d8,uVar10);
      if (*(int *)(iVar7 + 0x30) != 0) {
        uStack_2d4 = uStack_2a0;
        func_0x00e97d5c(&uStack_28c,0x1f);
        uVar8 = (*(code *)*puStack_288)(uStack_28c,uVar10);
        uStack_2fc = uStack_290;
        SetZeroCenter(iVar7,uVar8,uStack_2d8,uStack_294);
        uVar5 = ___modsi3(uVar10 + 1,uVar1);
        if (uVar5 == uVar10) {
          return uVar5;
        }
        iStack_2e4 = uVar10 - 1;
        uStack_2e0 = 1;
        iVar9 = iStack_298;
        uVar1 = uStack_29c;
        uStack_2dc = uVar10;
        do {
          uVar3 = uVar10;
          uVar10 = uVar5;
          while( true ) {
            iVar2 = iVar9;
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar3);
            if (*(int *)(iVar7 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_28c,0x1f);
            iVar9 = (*(code *)*puStack_288)(uStack_28c,uVar10);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar3);
            if (iVar9 == 0) goto LAB_002413e0;
            iVar9 = UnityEngine.Component::get_transform(iVar9,0);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar3);
            if (iVar9 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_2ac,iVar9,0);
            uVar16 = CONCAT44(uStack_2d8,uVar3);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            if (fStack_2a8 <= 0.0) break;
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar3);
            if (*(int *)(iVar7 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_28c,0x1f);
            uVar8 = (*(code *)*puStack_288)(uStack_28c,uVar10);
            uStack_2f4 = uStack_2d8;
            uStack_2f0 = uStack_294;
            uStack_2ec = uStack_290;
            uStack_2fc = uVar1;
            SetHigherThan(&uStack_2b8,iVar7,uVar8,uStack_2d4);
            iVar9 = iStack_2b0;
            uVar1 = uStack_2b4;
            uVar16 = CONCAT44(uStack_2d8,&uStack_28c);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            if (*(int *)(iVar7 + 0x30) == 0) goto LAB_002413e0;
            uStack_2d4 = uStack_2b8;
            func_0x00e97d5c(&uStack_28c,0x14);
            uVar8 = (*(code *)*puStack_288)(uStack_28c);
            uVar5 = ___modsi3(uVar10 + 1,uVar8);
            uVar3 = uVar10;
            uVar10 = uVar5;
            if (uVar5 == uStack_2dc) {
              return uVar5;
            }
          }
          if ((uStack_2e0 & 1) != 0) {
            if (*(int *)(iVar7 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_28c,0x14);
            iVar2 = (*(code *)*puStack_288)(uStack_28c);
            uVar16 = CONCAT44(uStack_2d8,uVar3);
            uVar15 = CONCAT44(uStack_278,&uStack_28c);
            if (*(int *)(iVar7 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_28c,0x14);
            uVar1 = (*(code *)*puStack_288)(uStack_28c);
            UnityEngine.Vector3::get_zero(&uStack_2c4,0,0);
            uVar10 = ___modsi3(iStack_2e4 + iVar2,uVar1);
            uStack_2d4 = uStack_2c4;
            iVar2 = iStack_2bc;
            uVar1 = uStack_2c0;
            uStack_2dc = uVar3;
          }
          uVar16 = CONCAT44(uStack_2d8,iVar7);
          uVar15 = CONCAT44(uStack_278,&uStack_28c);
          if (*(int *)(iVar7 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_28c,0x1f);
          uVar8 = (*(code *)*puStack_288)(uStack_28c,uVar10);
          uStack_2f4 = uStack_2d8;
          uStack_2f0 = uStack_294;
          uStack_2ec = uStack_290;
          uStack_2fc = uVar1;
          SetLowerThan(&uStack_2d0,iVar7,uVar8,uStack_2d4);
          iVar9 = iStack_2c8;
          uVar1 = uStack_2cc;
          uVar16 = CONCAT44(uStack_2d8,iVar7);
          uVar15 = CONCAT44(uStack_278,&uStack_28c);
          if (*(int *)(iVar7 + 0x30) == 0) break;
          uStack_2d4 = uStack_2d0;
          func_0x00e97d5c(&uStack_28c,0x14);
          uStack_2e0 = (*(code *)*puStack_288)(uStack_28c);
          uVar16 = CONCAT44(uStack_2d8,iVar7);
          uVar15 = CONCAT44(uStack_278,&uStack_28c);
          iVar2 = iVar9;
          if (*(int *)(iVar7 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_28c,0x14);
          uVar8 = (*(code *)*puStack_288)(uStack_28c);
          uVar5 = ___modsi3(uVar10 + (uStack_2e0 - 1),uVar8);
          uStack_2e0 = 0;
          if (uVar5 == uStack_2dc) {
            return uVar5;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_2d8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_278 = (undefined4)((ulonglong)uVar15 >> 0x20);
  func_0x00e899f0();
  uStack_300 = 0x2413e5;
  uStack_310 = (int)uVar16;
  uStack_30c = (int)uVar15;
  iStack_308 = iVar2;
  ppppppiStack_304 = (int ******)&ppppppuStack_26c;
  UnityEngine.Vector3::get_zero(&uStack_31c,0,0);
  uVar10 = SetPosition(uStack_318,extraout_r1,extraout_r2_02,uStack_31c);
  return uVar10;
LAB_00241032:
  if (*(int *)(uVar4 + 0x30) == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar1 = (*(code *)*puStack_17c)(uStack_180);
  uVar6 = ___modsi3(iStack_198 + uVar3,uVar1);
  uStack_18c = 0;
  unaff_r10 = uVar10;
  if (uVar6 == uVar10) {
    return uVar6;
  }
  goto LAB_00240f20;
}



// void UIDragList__Reposition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23ce8c

uint UIDragList::Reposition(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint unaff_r4;
  uint uVar8;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  int *****pppppiStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int iStack_194;
  uint uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined1 auStack_15c [4];
  float fStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  uint uStack_134;
  uint uStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int ****ppppiStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_fc [12];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int ***pppiStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [12];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uStack_34 = 0;
  uStack_38 = 0;
  uVar3 = param_1;
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar1 = (*(code *)*puStack_2c)(uStack_30);
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = *(uint *)(param_1 + 0x10), uVar2 != 1)) {
      return uVar2;
    }
    unaff_r5 = GetIndex(param_1);
    if (*(int *)(param_1 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_30,0x14);
      unaff_r4 = (*(code *)*puStack_2c)(uStack_30);
      UnityEngine.Vector2::_ctor(&uStack_38,0,*(undefined4 *)(param_1 + 0x24),0);
      uVar3 = ___modsi3(unaff_r5 + 1,unaff_r4);
      if (uVar3 == unaff_r5) {
        return uVar3;
      }
      unaff_d8 = 0x3f0000003f000000;
      iStack_48 = unaff_r5 - 1;
      unaff_r11 = &uStack_30;
      uStack_3c = 1;
      unaff_r10 = unaff_r5;
      uStack_44 = unaff_r5;
LAB_00240f20:
      unaff_r6 = uStack_44;
      uStack_40 = unaff_r10;
      do {
        unaff_r5 = uVar3;
        uVar3 = param_1;
        if (*(int *)(param_1 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        unaff_r4 = (*(code *)*puStack_2c)(uStack_30,unaff_r5);
        if (*(int *)(param_1 + 0x30) == 0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        uVar4 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if ((uStack_3c & 1) == 0) {
          uStack_54 = uStack_38;
          uStack_50 = uStack_34;
          SetLowerThan(param_1,unaff_r4,uVar4,1);
          if (*(int *)(param_1 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (*(code *)*puStack_2c)(uStack_30);
          if (*(int *)(param_1 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar4 = (*(code *)*puStack_2c)(uStack_30);
          uVar3 = ___modsi3(unaff_r5 + unaff_r4 + -1,uVar4);
        }
        else {
          uStack_54 = uStack_38;
          uStack_50 = uStack_34;
          SetHigherThan(param_1,unaff_r4,uVar4,1);
          if (*(int *)(param_1 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          iVar1 = (*(code *)*puStack_2c)(uStack_30,unaff_r5);
          if (iVar1 == 0) break;
          uVar9 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),
                                  0x3f0000003f000000,2,0x20);
          uVar3 = UIDraggableListItem::IsHigherThan(iVar1,(int)uVar9);
          unaff_r4 = param_1;
          unaff_r10 = param_1;
          if (*(int *)(param_1 + 0x30) == 0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (*(code *)*puStack_2c)(uStack_30);
          if (uVar3 == 1) goto LAB_00241032;
          uVar3 = ___modsi3(unaff_r5 + 1,unaff_r4);
          unaff_r10 = uStack_40;
        }
        unaff_r6 = unaff_r5;
        if (uVar3 == unaff_r10) {
          return uVar3;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar9 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uStack_58 = 0x241071;
  uStack_70 = uVar3;
  uStack_6c = unaff_r10;
  uStack_68 = unaff_r4;
  uStack_64 = unaff_r5;
  uStack_60 = unaff_r6;
  piStack_5c = (int *)(auStack_88 + 0x80);
  if ((extraout_r2 != 0) &&
     (iVar1 = UnityEngine.Component::get_transform(extraout_r2,0), uStack_90 = uStack_50,
     uStack_94 = uStack_54, iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_7c,iVar1,0);
    uStack_a0 = uStack_78;
    uStack_9c = uStack_74;
    uVar3 = SetHigherThan(auStack_88,(int)uVar9,uVar4,uStack_7c);
    return uVar3;
  }
  uVar10 = func_0x00e899f0();
  uStack_a4 = 0x2410c3;
  uStack_bc = unaff_d8;
  uStack_b4 = uVar4;
  uStack_b0 = (int)uVar9;
  ppiStack_a8 = &piStack_5c;
  iVar1 = UnityEngine.Component::get_transform((int)uVar10,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_c8,iVar1,0);
    uVar9 = FloatVectorMult(CONCAT44(extraout_s1_00,*(undefined4 *)((int)uVar10 + 0x28)),
                            0xbf000000bf000000,2,0x20);
    uVar9 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_c4),uVar9,2);
    return (uint)((float)((ulonglong)uVar10 >> 0x20) < (float)uVar9);
  }
  uVar9 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar4 = (undefined4)uVar9;
  uStack_cc = 0x241119;
  uStack_dc = 0;
  uStack_e4 = uVar3;
  uStack_e0 = unaff_r10;
  pppiStack_d0 = &ppiStack_a8;
  uStack_d8 = uVar10;
  if (extraout_r2_00 != 0) {
    iVar1 = UnityEngine.Component::get_transform(extraout_r2_00,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localPosition(&uStack_f0,iVar1,0);
      uStack_114 = uStack_ec;
      uStack_110 = uStack_e8;
      uStack_108 = uStack_c8;
      uStack_104 = uStack_c4;
      uVar3 = SetLowerThan(auStack_fc,uVar4,uVar6,uStack_f0);
      return uVar3;
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_188 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  uStack_118 = 0x24116b;
  uStack_140 = 0;
  uStack_144 = 0;
  iVar1 = extraout_r3;
  uStack_134 = uVar3;
  uStack_130 = unaff_r10;
  puStack_12c = unaff_r11;
  uStack_124 = uVar4;
  ppppiStack_11c = &pppiStack_d0;
  if (*(int *)(iVar5 + 0x30) != 0) {
    uStack_128 = uVar6;
    func_0x00e97d5c(&uStack_13c,0x14);
    iVar1 = (*(code *)*puStack_138)(uStack_13c);
    uVar3 = 0;
    if ((iVar1 == 0) || (uVar3 = *(uint *)(iVar5 + 0x10), uVar3 != 1)) {
      return uVar3;
    }
    uVar3 = GetIndex(iVar5);
    iVar1 = extraout_r3;
    uVar9 = CONCAT44(uStack_128,iVar5);
    uVar10 = CONCAT44(uStack_188,uVar3);
    if (*(int *)(iVar5 + 0x30) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      uVar4 = (*(code *)*puStack_138)(uStack_13c);
      UnityEngine.Vector2::_ctor(&uStack_144,0,*(undefined4 *)(iVar5 + 0x24),0);
      UnityEngine.Vector3::get_zero(&uStack_150,0,0);
      iVar1 = extraout_r3;
      uVar9 = CONCAT44(uStack_128,iVar5);
      uVar10 = CONCAT44(uStack_188,uVar3);
      if (*(int *)(iVar5 + 0x30) != 0) {
        uStack_184 = uStack_150;
        func_0x00e97d5c(&uStack_13c,0x1f);
        uVar6 = (*(code *)*puStack_138)(uStack_13c,uVar3);
        uStack_1ac = uStack_140;
        SetZeroCenter(iVar5,uVar6,uStack_188,uStack_144);
        uVar2 = ___modsi3(uVar3 + 1,uVar4);
        if (uVar2 == uVar3) {
          return uVar2;
        }
        iStack_194 = uVar3 - 1;
        uStack_190 = 1;
        iVar7 = iStack_148;
        uVar4 = uStack_14c;
        uStack_18c = uVar3;
        do {
          uVar8 = uVar3;
          uVar3 = uVar2;
          while( true ) {
            iVar1 = iVar7;
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar8);
            if (*(int *)(iVar5 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_13c,0x1f);
            iVar7 = (*(code *)*puStack_138)(uStack_13c,uVar3);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar8);
            if (iVar7 == 0) goto LAB_002413e0;
            iVar7 = UnityEngine.Component::get_transform(iVar7,0);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar8);
            if (iVar7 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_15c,iVar7,0);
            uVar10 = CONCAT44(uStack_188,uVar8);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            if (fStack_158 <= 0.0) break;
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar8);
            if (*(int *)(iVar5 + 0x30) == 0) goto LAB_002413e0;
            func_0x00e97d5c(&uStack_13c,0x1f);
            uVar6 = (*(code *)*puStack_138)(uStack_13c,uVar3);
            uStack_1a4 = uStack_188;
            uStack_1a0 = uStack_144;
            uStack_19c = uStack_140;
            uStack_1ac = uVar4;
            SetHigherThan(&uStack_168,iVar5,uVar6,uStack_184);
            iVar7 = iStack_160;
            uVar4 = uStack_164;
            uVar10 = CONCAT44(uStack_188,&uStack_13c);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            if (*(int *)(iVar5 + 0x30) == 0) goto LAB_002413e0;
            uStack_184 = uStack_168;
            func_0x00e97d5c(&uStack_13c,0x14);
            uVar6 = (*(code *)*puStack_138)(uStack_13c);
            uVar2 = ___modsi3(uVar3 + 1,uVar6);
            uVar8 = uVar3;
            uVar3 = uVar2;
            if (uVar2 == uStack_18c) {
              return uVar2;
            }
          }
          if ((uStack_190 & 1) != 0) {
            if (*(int *)(iVar5 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_13c,0x14);
            iVar1 = (*(code *)*puStack_138)(uStack_13c);
            uVar10 = CONCAT44(uStack_188,uVar8);
            uVar9 = CONCAT44(uStack_128,&uStack_13c);
            if (*(int *)(iVar5 + 0x30) == 0) break;
            func_0x00e97d5c(&uStack_13c,0x14);
            uVar4 = (*(code *)*puStack_138)(uStack_13c);
            UnityEngine.Vector3::get_zero(&uStack_174,0,0);
            uVar3 = ___modsi3(iStack_194 + iVar1,uVar4);
            uStack_184 = uStack_174;
            iVar1 = iStack_16c;
            uVar4 = uStack_170;
            uStack_18c = uVar8;
          }
          uVar10 = CONCAT44(uStack_188,iVar5);
          uVar9 = CONCAT44(uStack_128,&uStack_13c);
          if (*(int *)(iVar5 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_13c,0x1f);
          uVar6 = (*(code *)*puStack_138)(uStack_13c,uVar3);
          uStack_1a4 = uStack_188;
          uStack_1a0 = uStack_144;
          uStack_19c = uStack_140;
          uStack_1ac = uVar4;
          SetLowerThan(&uStack_180,iVar5,uVar6,uStack_184);
          iVar7 = iStack_178;
          uVar4 = uStack_17c;
          uVar10 = CONCAT44(uStack_188,iVar5);
          uVar9 = CONCAT44(uStack_128,&uStack_13c);
          if (*(int *)(iVar5 + 0x30) == 0) break;
          uStack_184 = uStack_180;
          func_0x00e97d5c(&uStack_13c,0x14);
          uStack_190 = (*(code *)*puStack_138)(uStack_13c);
          uVar10 = CONCAT44(uStack_188,iVar5);
          uVar9 = CONCAT44(uStack_128,&uStack_13c);
          iVar1 = iVar7;
          if (*(int *)(iVar5 + 0x30) == 0) break;
          func_0x00e97d5c(&uStack_13c,0x14);
          uVar6 = (*(code *)*puStack_138)(uStack_13c);
          uVar2 = ___modsi3(uVar3 + (uStack_190 - 1),uVar6);
          uStack_190 = 0;
          if (uVar2 == uStack_18c) {
            return uVar2;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_188 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_128 = (undefined4)((ulonglong)uVar9 >> 0x20);
  func_0x00e899f0();
  uStack_1b0 = 0x2413e5;
  uStack_1c0 = (int)uVar10;
  uStack_1bc = (int)uVar9;
  iStack_1b8 = iVar1;
  pppppiStack_1b4 = &ppppiStack_11c;
  UnityEngine.Vector3::get_zero(&uStack_1cc,0,0);
  uVar3 = SetPosition(uStack_1c8,extraout_r1,extraout_r2_01,uStack_1cc,uStack_1c8,uStack_1c4,
                      extraout_r3_00,uStack_1ac);
  return uVar3;
LAB_00241032:
  if (*(int *)(param_1 + 0x30) == 0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar4 = (*(code *)*puStack_2c)(uStack_30);
  uVar3 = ___modsi3(iStack_48 + unaff_r4,uVar4);
  uStack_3c = 0;
  unaff_r10 = unaff_r6;
  if (uVar3 == unaff_r6) {
    return uVar3;
  }
  goto LAB_00240f20;
}



// void UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d070

uint UIDragList::SetHigherThan
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined1 ****ppppuStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined1 auStack_108 [4];
  float fStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined1 ***pppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [12];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 **ppuStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if ((param_3 != 0) && (iVar1 = UnityEngine.Component::get_transform(param_3,0), iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_28,iVar1,0);
    uStack_4c = uStack_24;
    uStack_48 = uStack_20;
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_44 = param_4;
    uVar2 = SetHigherThan(auStack_34,param_1,param_2,uStack_28);
    return uVar2;
  }
  uVar11 = func_0x00e899f0();
  uStack_50 = 0x2410c3;
  puStack_54 = auStack_34 + 0x2c;
  iVar1 = UnityEngine.Component::get_transform((int)uVar11,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::get_localPosition(&uStack_74,iVar1,0);
    uVar10 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)((int)uVar11 + 0x28)),
                             0xbf000000bf000000,2,0x20);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_70),uVar10,2);
    return (uint)((float)((ulonglong)uVar11 >> 0x20) < (float)uVar10);
  }
  uVar11 = func_0x00e899f0();
  uStack_78 = 0x241119;
  ppuStack_7c = &puStack_54;
  if ((extraout_r2 != 0) &&
     (iVar1 = UnityEngine.Component::get_transform(extraout_r2,0), iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_9c,iVar1,0);
    uStack_c0 = uStack_98;
    uStack_bc = uStack_94;
    uStack_b4 = uStack_74;
    uStack_b0 = uStack_70;
    uVar2 = SetLowerThan(auStack_a8,(undefined4 *)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_9c)
    ;
    return uVar2;
  }
  uVar10 = func_0x00e899f0();
  uStack_134 = (undefined4)((ulonglong)uVar10 >> 0x20);
  puVar3 = (undefined4 *)uVar10;
  uStack_c4 = 0x24116b;
  uStack_ec = 0;
  uStack_f0 = 0;
  puVar9 = (undefined4 *)uVar11;
  iVar1 = extraout_r3;
  pppuStack_c8 = &ppuStack_7c;
  if (puVar3[0xc] != 0) {
    func_0x00e97d5c(&uStack_e8,0x14);
    iVar1 = (*(code *)*puStack_e4)(uStack_e8);
    uVar2 = 0;
    if ((iVar1 == 0) || (uVar2 = puVar3[4], uVar2 != 1)) {
      return uVar2;
    }
    uVar2 = GetIndex(puVar3);
    puVar9 = puVar3;
    iVar1 = extraout_r3;
    uVar10 = CONCAT44(uStack_134,uVar2);
    if (puVar3[0xc] != 0) {
      func_0x00e97d5c(&uStack_e8,0x14);
      uVar4 = (*(code *)*puStack_e4)(uStack_e8);
      UnityEngine.Vector2::_ctor(&uStack_f0,0,puVar3[9],0);
      UnityEngine.Vector3::get_zero(&uStack_fc,0,0);
      iVar1 = extraout_r3;
      uVar10 = CONCAT44(uStack_134,uVar2);
      if (puVar3[0xc] != 0) {
        uStack_130 = uStack_fc;
        func_0x00e97d5c(&uStack_e8,0x1f);
        uVar5 = (*(code *)*puStack_e4)(uStack_e8,uVar2);
        uStack_158 = uStack_ec;
        SetZeroCenter(puVar3,uVar5,uStack_134,uStack_f0);
        uVar6 = ___modsi3(uVar2 + 1,uVar4);
        if (uVar6 == uVar2) {
          return uVar6;
        }
        iStack_140 = uVar2 - 1;
        uStack_13c = 1;
        puVar9 = &uStack_e8;
        iVar7 = iStack_f4;
        uVar4 = uStack_f8;
        uStack_138 = uVar2;
        do {
          uVar8 = uVar2;
          uVar2 = uVar6;
          while( true ) {
            iVar1 = iVar7;
            uVar10 = CONCAT44(uStack_134,uVar8);
            if (puVar3[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(puVar9,0x1f);
            iVar7 = (*(code *)*puStack_e4)(uStack_e8,uVar2);
            uVar10 = CONCAT44(uStack_134,uVar8);
            if (iVar7 == 0) goto LAB_002413e0;
            iVar7 = UnityEngine.Component::get_transform(iVar7,0);
            uVar10 = CONCAT44(uStack_134,uVar8);
            if (iVar7 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_108,iVar7,0);
            uVar10 = CONCAT44(uStack_134,uVar8);
            if (fStack_104 <= 0.0) break;
            uVar10 = CONCAT44(uStack_134,uVar8);
            if (puVar3[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(puVar9,0x1f);
            uVar5 = (*(code *)*puStack_e4)(uStack_e8,uVar2);
            uStack_150 = uStack_134;
            uStack_14c = uStack_f0;
            uStack_148 = uStack_ec;
            uStack_158 = uVar4;
            SetHigherThan(&uStack_114,puVar3,uVar5,uStack_130);
            iVar7 = iStack_10c;
            uVar4 = uStack_110;
            uVar10 = CONCAT44(uStack_134,puVar9);
            if (puVar3[0xc] == 0) goto LAB_002413e0;
            uStack_130 = uStack_114;
            func_0x00e97d5c(puVar9,0x14);
            uVar5 = (*(code *)*puStack_e4)(uStack_e8);
            uVar6 = ___modsi3(uVar2 + 1,uVar5);
            uVar8 = uVar2;
            uVar2 = uVar6;
            if (uVar6 == uStack_138) {
              return uVar6;
            }
          }
          if ((uStack_13c & 1) != 0) {
            if (puVar3[0xc] == 0) break;
            func_0x00e97d5c(puVar9,0x14);
            iVar1 = (*(code *)*puStack_e4)(uStack_e8);
            uVar10 = CONCAT44(uStack_134,uVar8);
            if (puVar3[0xc] == 0) break;
            func_0x00e97d5c(puVar9,0x14);
            uVar4 = (*(code *)*puStack_e4)(uStack_e8);
            UnityEngine.Vector3::get_zero(&uStack_120,0,0);
            uVar2 = ___modsi3(iStack_140 + iVar1,uVar4);
            uStack_130 = uStack_120;
            iVar1 = iStack_118;
            uVar4 = uStack_11c;
            uStack_138 = uVar8;
          }
          uVar10 = CONCAT44(uStack_134,puVar3);
          if (puVar3[0xc] == 0) break;
          func_0x00e97d5c(puVar9,0x1f);
          uVar5 = (*(code *)*puStack_e4)(uStack_e8,uVar2);
          uStack_150 = uStack_134;
          uStack_14c = uStack_f0;
          uStack_148 = uStack_ec;
          uStack_158 = uVar4;
          SetLowerThan(&uStack_12c,puVar3,uVar5,uStack_130);
          iVar7 = iStack_124;
          uVar4 = uStack_128;
          uVar10 = CONCAT44(uStack_134,puVar3);
          if (puVar3[0xc] == 0) break;
          uStack_130 = uStack_12c;
          func_0x00e97d5c(puVar9,0x14);
          uStack_13c = (*(code *)*puStack_e4)(uStack_e8);
          uVar10 = CONCAT44(uStack_134,puVar3);
          iVar1 = iVar7;
          if (puVar3[0xc] == 0) break;
          func_0x00e97d5c(puVar9,0x14);
          uVar5 = (*(code *)*puStack_e4)(uStack_e8);
          uVar6 = ___modsi3(uVar2 + (uStack_13c - 1),uVar5);
          uStack_13c = 0;
          if (uVar6 == uStack_138) {
            return uVar6;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_134 = (undefined4)((ulonglong)uVar10 >> 0x20);
  func_0x00e899f0();
  uStack_15c = 0x2413e5;
  uStack_16c = (int)uVar10;
  puStack_168 = puVar9;
  iStack_164 = iVar1;
  ppppuStack_160 = &pppuStack_c8;
  UnityEngine.Vector3::get_zero(&uStack_178,0,0);
  uVar2 = SetPosition(uStack_174,extraout_r1,extraout_r2_00,uStack_178,uStack_174,uStack_170,
                      extraout_r3_00,uStack_158);
  return uVar2;
}



// void UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d118

void UIDragList::SetLowerThan
               (undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if ((param_3 != 0) && (iVar1 = UnityEngine.Component::get_transform(param_3,0), iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(&uStack_28,iVar1,0);
    uStack_4c = uStack_24;
    uStack_48 = uStack_20;
    uStack_40 = param_5;
    uStack_3c = param_6;
    iStack_44 = param_4;
    SetLowerThan(auStack_34,param_1,param_2,uStack_28);
    return;
  }
  uVar8 = func_0x00e899f0();
  uStack_c0 = (undefined4)((ulonglong)uVar8 >> 0x20);
  puVar2 = (undefined4 *)uVar8;
  uStack_50 = 0x24116b;
  uStack_78 = 0;
  uStack_7c = 0;
  puStack_54 = auStack_34 + 0x2c;
  if (puVar2[0xc] != 0) {
    func_0x00e97d5c(&uStack_74,0x14);
    iVar1 = (*(code *)*puStack_70)(uStack_74);
    if ((iVar1 == 0) || (puVar2[4] != 1)) {
      return;
    }
    iVar1 = GetIndex(puVar2);
    param_1 = puVar2;
    uVar8 = CONCAT44(uStack_c0,iVar1);
    if (puVar2[0xc] != 0) {
      func_0x00e97d5c(&uStack_74,0x14);
      uVar3 = (*(code *)*puStack_70)(uStack_74);
      UnityEngine.Vector2::_ctor(&uStack_7c,0,puVar2[9],0);
      UnityEngine.Vector3::get_zero(&uStack_88,0,0);
      uVar8 = CONCAT44(uStack_c0,iVar1);
      if (puVar2[0xc] != 0) {
        uStack_bc = uStack_88;
        func_0x00e97d5c(&uStack_74,0x1f);
        uVar4 = (*(code *)*puStack_70)(uStack_74,iVar1);
        uStack_e4 = uStack_78;
        SetZeroCenter(puVar2,uVar4,uStack_c0,uStack_7c);
        iVar5 = ___modsi3(iVar1 + 1,uVar3);
        if (iVar5 == iVar1) {
          return;
        }
        iStack_cc = iVar1 + -1;
        uStack_c8 = 1;
        param_1 = &uStack_74;
        iVar7 = iStack_80;
        uVar3 = uStack_84;
        iStack_c4 = iVar1;
        do {
          iVar6 = iVar1;
          iVar1 = iVar5;
          while( true ) {
            param_4 = iVar7;
            uVar8 = CONCAT44(uStack_c0,iVar6);
            if (puVar2[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(param_1,0x1f);
            iVar5 = (*(code *)*puStack_70)(uStack_74,iVar1);
            uVar8 = CONCAT44(uStack_c0,iVar6);
            if (iVar5 == 0) goto LAB_002413e0;
            iVar5 = UnityEngine.Component::get_transform(iVar5,0);
            uVar8 = CONCAT44(uStack_c0,iVar6);
            if (iVar5 == 0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_94,iVar5,0);
            uVar8 = CONCAT44(uStack_c0,iVar6);
            if (fStack_90 <= 0.0) break;
            uVar8 = CONCAT44(uStack_c0,iVar6);
            if (puVar2[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(param_1,0x1f);
            uVar4 = (*(code *)*puStack_70)(uStack_74,iVar1);
            uStack_dc = uStack_c0;
            uStack_d8 = uStack_7c;
            uStack_d4 = uStack_78;
            uStack_e4 = uVar3;
            SetHigherThan(&uStack_a0,puVar2,uVar4,uStack_bc);
            iVar7 = iStack_98;
            uVar3 = uStack_9c;
            uVar8 = CONCAT44(uStack_c0,param_1);
            if (puVar2[0xc] == 0) goto LAB_002413e0;
            uStack_bc = uStack_a0;
            func_0x00e97d5c(param_1,0x14);
            uVar4 = (*(code *)*puStack_70)(uStack_74);
            iVar5 = ___modsi3(iVar1 + 1,uVar4);
            iVar6 = iVar1;
            iVar1 = iVar5;
            if (iVar5 == iStack_c4) {
              return;
            }
          }
          if ((uStack_c8 & 1) != 0) {
            if (puVar2[0xc] == 0) break;
            func_0x00e97d5c(param_1,0x14);
            param_4 = (*(code *)*puStack_70)(uStack_74);
            uVar8 = CONCAT44(uStack_c0,iVar6);
            if (puVar2[0xc] == 0) break;
            func_0x00e97d5c(param_1,0x14);
            uVar3 = (*(code *)*puStack_70)(uStack_74);
            UnityEngine.Vector3::get_zero(&uStack_ac,0,0);
            iVar1 = ___modsi3(iStack_cc + param_4,uVar3);
            uStack_bc = uStack_ac;
            param_4 = iStack_a4;
            uVar3 = uStack_a8;
            iStack_c4 = iVar6;
          }
          uVar8 = CONCAT44(uStack_c0,puVar2);
          if (puVar2[0xc] == 0) break;
          func_0x00e97d5c(param_1,0x1f);
          uVar4 = (*(code *)*puStack_70)(uStack_74,iVar1);
          uStack_dc = uStack_c0;
          uStack_d8 = uStack_7c;
          uStack_d4 = uStack_78;
          uStack_e4 = uVar3;
          SetLowerThan(&uStack_b8,puVar2,uVar4,uStack_bc);
          iVar7 = iStack_b0;
          uVar3 = uStack_b4;
          uVar8 = CONCAT44(uStack_c0,puVar2);
          if (puVar2[0xc] == 0) break;
          uStack_bc = uStack_b8;
          func_0x00e97d5c(param_1,0x14);
          uStack_c8 = (*(code *)*puStack_70)(uStack_74);
          uVar8 = CONCAT44(uStack_c0,puVar2);
          param_4 = iVar7;
          if (puVar2[0xc] == 0) break;
          func_0x00e97d5c(param_1,0x14);
          uVar4 = (*(code *)*puStack_70)(uStack_74);
          iVar5 = ___modsi3(iVar1 + (uStack_c8 - 1),uVar4);
          uStack_c8 = 0;
          if (iVar5 == iStack_c4) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_c0 = (undefined4)((ulonglong)uVar8 >> 0x20);
  func_0x00e899f0();
  uStack_e8 = 0x2413e5;
  uStack_f8 = (int)uVar8;
  puStack_f4 = param_1;
  iStack_f0 = param_4;
  ppuStack_ec = &puStack_54;
  UnityEngine.Vector3::get_zero(&uStack_104,0,0);
  SetPosition(uStack_100,extraout_r1,extraout_r2,uStack_104,uStack_100,uStack_fc,extraout_r3,
              uStack_e4);
  return;
}



// void UIDragList__Format (UIDragList_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x23d16c

void UIDragList::Format(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_80;
  uint uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  float fStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = 0;
  uStack_30 = 0;
  puVar6 = param_1;
  uStack_74 = param_2;
  if (param_1[0xc] != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar1 = (*(code *)*uStack_24)(uStack_28);
    if ((iVar1 == 0) || (param_1[4] != 1)) {
      return;
    }
    puVar2 = (undefined4 *)GetIndex(param_1);
    puVar6 = puVar2;
    unaff_r5 = param_1;
    if (param_1[0xc] != 0) {
      func_0x00e97d5c(&uStack_28,0x14);
      uVar3 = (*(code *)*uStack_24)(uStack_28);
      UnityEngine.Vector2::_ctor(&uStack_30,0,param_1[9],0);
      UnityEngine.Vector3::get_zero(&uStack_3c,0,0);
      if (param_1[0xc] != 0) {
        uStack_70 = uStack_3c;
        func_0x00e97d5c(&uStack_28,0x1f);
        uVar4 = (*(code *)*uStack_24)(uStack_28,puVar2);
        uStack_98 = uStack_2c;
        SetZeroCenter(param_1,uVar4,uStack_74,uStack_30);
        puVar5 = (undefined4 *)___modsi3((int)puVar2 + 1,uVar3);
        if (puVar5 == puVar2) {
          return;
        }
        iStack_80 = (int)puVar2 + -1;
        uStack_7c = 1;
        unaff_r5 = &uStack_28;
        iVar1 = iStack_34;
        uVar3 = uStack_38;
        puStack_78 = puVar2;
        do {
          puVar6 = puVar2;
          puVar2 = puVar5;
          while( true ) {
            unaff_r6 = iVar1;
            if (param_1[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(unaff_r5,0x1f);
            iVar1 = (*(code *)*uStack_24)(uStack_28,puVar2);
            if ((iVar1 == 0) || (iVar1 = UnityEngine.Component::get_transform(iVar1,0), iVar1 == 0))
            goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(auStack_48,iVar1,0);
            if (fStack_44 <= 0.0) break;
            if (param_1[0xc] == 0) goto LAB_002413e0;
            func_0x00e97d5c(unaff_r5,0x1f);
            uVar4 = (*(code *)*uStack_24)(uStack_28,puVar2);
            uStack_90 = uStack_74;
            uStack_8c = uStack_30;
            uStack_88 = uStack_2c;
            uStack_98 = uVar3;
            SetHigherThan(&uStack_54,param_1,uVar4,uStack_70);
            iVar1 = iStack_4c;
            uVar3 = uStack_50;
            puVar6 = unaff_r5;
            if (param_1[0xc] == 0) goto LAB_002413e0;
            uStack_70 = uStack_54;
            func_0x00e97d5c(unaff_r5,0x14);
            uVar4 = (*(code *)*uStack_24)(uStack_28);
            puVar5 = (undefined4 *)___modsi3((int)puVar2 + 1,uVar4);
            puVar6 = puVar2;
            puVar2 = puVar5;
            if (puVar5 == puStack_78) {
              return;
            }
          }
          if ((uStack_7c & 1) != 0) {
            if (param_1[0xc] == 0) break;
            func_0x00e97d5c(unaff_r5,0x14);
            unaff_r6 = (*(code *)*uStack_24)(uStack_28);
            if (param_1[0xc] == 0) break;
            func_0x00e97d5c(unaff_r5,0x14);
            uVar3 = (*(code *)*uStack_24)(uStack_28);
            UnityEngine.Vector3::get_zero(&uStack_60,0,0);
            puVar2 = (undefined4 *)___modsi3(iStack_80 + unaff_r6,uVar3);
            uStack_70 = uStack_60;
            unaff_r6 = iStack_58;
            uVar3 = uStack_5c;
            puStack_78 = puVar6;
          }
          puVar6 = param_1;
          if (param_1[0xc] == 0) break;
          func_0x00e97d5c(unaff_r5,0x1f);
          uVar4 = (*(code *)*uStack_24)(uStack_28,puVar2);
          uStack_90 = uStack_74;
          uStack_8c = uStack_30;
          uStack_88 = uStack_2c;
          uStack_98 = uVar3;
          SetLowerThan(&uStack_6c,param_1,uVar4,uStack_70);
          iVar1 = iStack_64;
          uVar3 = uStack_68;
          if (param_1[0xc] == 0) break;
          uStack_70 = uStack_6c;
          func_0x00e97d5c(unaff_r5,0x14);
          uStack_7c = (*(code *)*uStack_24)(uStack_28);
          unaff_r6 = iVar1;
          if (param_1[0xc] == 0) break;
          func_0x00e97d5c(unaff_r5,0x14);
          uVar4 = (*(code *)*uStack_24)(uStack_28);
          puVar5 = (undefined4 *)___modsi3((int)puVar2 + (uStack_7c - 1),uVar4);
          uStack_7c = 0;
          if (puVar5 == puStack_78) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  func_0x00e899f0();
  uStack_9c = 0x2413e5;
  puStack_ac = puVar6;
  puStack_a8 = unaff_r5;
  iStack_a4 = unaff_r6;
  puStack_a0 = auStack_48 + 0x40;
  UnityEngine.Vector3::get_zero(&uStack_b8,0,0);
  SetPosition(uStack_b4,extraout_r1,extraout_r2,uStack_b8,uStack_b4,uStack_b0,extraout_r3,uStack_98)
  ;
  return;
}



// void UIDragList__SetZeroCenter (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d3e4

void UIDragList::SetZeroCenter
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  SetPosition(uStack_1c,param_2,param_3,uStack_20,uStack_1c,uStack_18,param_4,param_5);
  return;
}



// UnityEngine_Vector3_o UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d414

void UIDragList::SetHigherThan
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c,0,*(undefined4 *)(param_2 + 0x20),0,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_38,0,param_4,param_5,param_6,uStack_2c,uStack_28,uStack_24,0);
  SetPosition(param_8,param_3,param_7,uStack_38,uStack_34,uStack_30,param_8,param_9);
  *param_1 = uStack_38;
  param_1[1] = uStack_34;
  param_1[2] = uStack_30;
  return;
}



// UnityEngine_Vector3_o UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d484

void UIDragList::SetLowerThan
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c,0,*(undefined4 *)(param_2 + 0x20),0,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_38,0,param_4,param_5,param_6,uStack_2c,uStack_28,uStack_24,0);
  SetPosition(param_8,param_3,param_7,uStack_38,uStack_34,uStack_30,param_8,param_9);
  *param_1 = uStack_38;
  param_1[1] = uStack_34;
  param_1[2] = uStack_30;
  return;
}



// void UIDragList__SetPosition (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector3_o pos, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d4f4

void UIDragList::SetPosition
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    uVar2 = func_0x00e899f0();
    iVar1 = (int)uVar2;
    uStack_1c = 0x24153b;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)(iVar1 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
    uStack_28 = 0;
    uStack_2c = 0;
    iStack_24 = param_2;
    iStack_20 = (int)register0x00000054 + -8;
    UnityEngine.Vector2::_ctor(&uStack_2c,uStack_18,uStack_14,0);
    *(undefined4 *)(iVar1 + 0x1c) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x20) = uStack_28;
    return;
  }
  *(undefined4 *)(param_2 + 0x10) = param_4;
  *(undefined4 *)(param_2 + 0x14) = param_5;
  *(undefined4 *)(param_2 + 0x18) = param_6;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,param_7,param_8,0);
  *(undefined4 *)(param_2 + 0x1c) = uStack_18;
  *(undefined4 *)(param_2 + 0x20) = uStack_14;
  if (param_3 == 1) {
    UIDraggableListItem::MoveToTarget(param_2);
  }
  return;
}



