// SWUIDraggableItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// System_Collections_Generic_List_SWUIDraggableItem__o* SWUIDraggableItem__CreateList (Il2CppObject* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, const MethodInfo* method);
// RVA 0x2351d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SWUIDraggableItem::CreateList(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  uint extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint uVar10;
  uint extraout_r2;
  int extraout_r3;
  undefined4 *puVar11;
  undefined4 unaff_r8;
  float extraout_s0;
  float fVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  float unaff_s20;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  int iStack_280;
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  int iStack_274;
  undefined4 *puStack_270;
  int iStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [8];
  undefined4 uStack_240;
  undefined1 auStack_23c [4];
  undefined4 uStack_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [4];
  undefined4 uStack_214;
  undefined1 auStack_20c [16];
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined1 auStack_1d4 [4];
  int iStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  undefined1 ***pppuStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  undefined1 **ppuStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [12];
  int iStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float afStack_e0 [3];
  float afStack_d4 [3];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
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
  
  cVar2 = cRam0141e9b4;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_120;
  iStack_78 = iRam0023962c + 0x23920e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00239630 | 1) + 0x239228;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40c);
    *(undefined4 *)PTR_DAT_0127f47c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40b);
    *(undefined4 *)PTR_DAT_0127f508 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020d);
    *(undefined4 *)PTR_DAT_0127f424 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar3;
    cRam0141e9b4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_b8;
  uVar3 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f47c);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_98,*(undefined4 *)PTR_DAT_0127f424);
  if (param_2 == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c8,param_2,*(undefined4 *)PTR_DAT_0127f3dc);
    unaff_d8 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_110 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_fc = (undefined4 *)PTR_DAT_0127f300;
    puStack_100 = (undefined4 *)PTR_DAT_0127f508;
    puStack_104 = (undefined4 *)PTR_DAT_0127eda8;
    while( true ) {
      puStack_90 = (undefined4 *)0x15;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_110);
      if (iVar4 != 1) break;
      puStack_90 = (undefined4 *)0x16;
      uStack_f8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*puStack_fc);
      puStack_90 = (undefined4 *)0x1;
      iStack_f4 = func_0x00e919f4(*puStack_100);
      puStack_90 = (undefined4 *)0x2;
      System.Object::_ctor(iStack_f4,0);
      iVar4 = iStack_f4;
      if (iStack_f4 == 0) {
        puStack_90 = (undefined4 *)0x3;
        iVar4 = func_0x00e899f0();
      }
      *(uint *)(iVar4 + 0x10) = uStack_f8;
      uVar10 = uStack_f8;
      if (uStack_f8 == 0) {
        puStack_90 = (undefined4 *)0x4;
        func_0x00e899f0();
        uVar10 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x5;
      iVar4 = UnityEngine.Component::get_gameObject(uVar10,0);
      if (iVar4 == 0) {
        puStack_90 = (undefined4 *)0x6;
        iVar4 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x7;
      iStack_114 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>(iVar4,1,*puStack_104);
      *(int *)(iStack_f4 + 8) = iStack_114;
      if (iStack_114 == 0) {
        puStack_90 = (undefined4 *)0x11;
        fVar12 = (float)func_0x00e899f0();
        iVar4 = extraout_r1_00;
        uVar10 = extraout_r2;
      }
      else {
        iStack_108 = iStack_114 + 0x10;
        uVar10 = 0;
        unaff_s20 = 0.0;
        iVar4 = iStack_114;
        fVar12 = extraout_s0;
      }
      while ((int)uVar10 < (int)*(uint *)(iVar4 + 0xc)) {
        uStack_f8 = uVar10;
        if (*(uint *)(iVar4 + 0xc) <= uVar10) {
          puStack_90 = (undefined4 *)0x8;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0x9;
          func_0x00e89944();
        }
        iVar4 = *(int *)(iStack_108 + uStack_f8 * 4);
        if (iVar4 == 0) {
          puStack_90 = (undefined4 *)0xa;
          func_0x00e899f0();
          iVar4 = extraout_r1_01;
        }
        puStack_90 = (undefined4 *)0xb;
        iStack_10c = iVar4;
        iVar4 = UnityEngine.Component::get_transform(iVar4,0);
        if (iVar4 == 0) {
          puStack_90 = (undefined4 *)0xc;
          func_0x00e899f0();
          iVar4 = extraout_r1_02;
        }
        puStack_90 = (undefined4 *)0xd;
        UnityEngine.Transform::get_localScale(afStack_d4,iVar4,0);
        fVar12 = afStack_d4[0];
        if (unaff_s20 < afStack_d4[0]) {
          puStack_90 = (undefined4 *)0xe;
          iVar4 = UnityEngine.Component::get_transform(iStack_10c,0);
          if (iVar4 == 0) {
            puStack_90 = (undefined4 *)0xf;
            func_0x00e899f0();
            iVar4 = extraout_r1_03;
          }
          puStack_90 = (undefined4 *)0x10;
          fVar12 = (float)UnityEngine.Transform::get_localScale(afStack_e0,iVar4,0);
          unaff_s20 = afStack_e0[0];
        }
        iVar4 = iStack_114;
        uVar10 = uStack_f8 + 1;
      }
      *(float *)(iStack_f4 + 0xc) = unaff_s20;
      if (iStack_98 == 0) {
        puStack_90 = (undefined4 *)0x12;
        fVar12 = (float)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x13;
      func_0x00e97d5c(fVar12,&uStack_a0,0x16,iStack_98);
      puStack_90 = (undefined4 *)0x14;
      (*(code *)*puStack_9c)(uStack_a0,iStack_f4);
    }
    unaff_r8 = 0;
    uVar3 = 1;
    puVar11 = (undefined4 *)0xffffffff;
    uStack_f0 = uStack_b8;
    uStack_ec = uStack_b4;
    uStack_e8 = uStack_b0;
    uStack_e4 = uStack_ac;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar4 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      iVar4 = iStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar4;
    }
  }
  puStack_90 = puVar11;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar14 = func_0x00237844(unaff_r8);
  iVar8 = (int)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  iStack_12c = extraout_r3 << 0xc;
  uStack_124 = 0x23962d;
  uStack_134 = 0x9e;
  uStack_138 = unaff_r8;
  uStack_130 = uVar3;
  puStack_128 = puVar1;
  if (*(int *)(iVar4 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_140,0x14);
    iVar5 = (*(code *)*puStack_13c)(uStack_140);
    if (0 < iVar5) {
      if (*(int *)(iVar4 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&uStack_140,0x14);
      uVar3 = (*(code *)*puStack_13c)(uStack_140);
      for (iVar5 = ___modsi3(iVar8 + 1,uVar3); iVar5 != iVar8; iVar5 = ___modsi3(iVar5 + 1,uVar3)) {
        if (*(int *)(iVar4 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&uStack_140,0x1f);
        iVar6 = (*(code *)*puStack_13c)(uStack_140,iVar5);
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = *(int *)(iVar6 + 0x10);
        }
        if (((iVar6 == 0 || iVar7 == 0) ||
            (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0)) ||
           (UnityEngine.GameObject::SetActive(iVar7,0,0), *(int *)(iVar4 + 0x20) == 0))
        goto LAB_002396de;
        func_0x00e97d5c(&uStack_140,0x14);
        uVar3 = (*(code *)*puStack_13c)(uStack_140);
      }
    }
    return iVar5;
  }
LAB_002396de:
  iVar4 = func_0x00e899f0();
  cVar2 = cRam0141e9a0;
  uStack_144 = 0x2396e3;
  pppuStack_1b4 = &ppuStack_148;
  puStack_1ac = (undefined1 *)&uStack_290;
  iStack_1b8 = iRam00239c3c + 0x23971e;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00239c40 | 1) + 0x239738;
  uStack_1a0 = unaff_d8;
  ppuStack_148 = &puStack_128;
  __Unwind_SjLj_Register(auStack_1d4);
  if (cVar2 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    iStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    iStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    iStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    iStack_1d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    cRam0141e9a0 = '\x01';
  }
  uStack_1fc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_1f4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_26c = iVar4;
  if (*(int *)(iVar4 + 0x20) == 0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    iStack_1d0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_1d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_20c,*(int *)(iVar4 + 0x20),*(undefined4 *)PTR_DAT_0127f3d8);
    fVar12 = _UNK_00239b78;
    uStack_1fc = auStack_20c._0_8_;
    uStack_1f4 = auStack_20c._8_8_;
    puStack_278 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_270 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_27c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_274 = 0;
    while( true ) {
      iStack_1d0 = 0x28;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1fc,*puStack_278);
      if (iVar4 != 1) break;
      iStack_1d0 = 0x29;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1fc,*puStack_270);
      if (iVar4 == 0) {
        iStack_1d0 = 1;
        func_0x00e899f0();
        iVar4 = extraout_r1_04;
      }
      uVar14 = CONCAT44(iVar4,*(int *)(iVar4 + 0x10));
      if (*(int *)(iVar4 + 0x10) == 0) {
        iStack_1d0 = 2;
        uVar14 = func_0x00e899f0();
      }
      iStack_268 = (int)((ulonglong)uVar14 >> 0x20);
      iStack_1d0 = 3;
      iVar4 = UnityEngine.Component::get_transform((int)uVar14,0);
      if (iVar4 == 0) {
        iStack_1d0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
      }
      iStack_1d0 = 5;
      UnityEngine.Transform::get_localPosition(auStack_218,iVar4,0);
      uVar14 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_214),4);
      iVar4 = *(int *)(iStack_268 + 0x10);
      uVar14 = FloatVectorSub(0x3f8000003f800000,
                              CONCAT44((int)((ulonglong)uVar14 >> 0x20),
                                       (float)uVar14 / *(float *)(iStack_26c + 0x1c)),2,0x20);
      if (iVar4 == 0) {
        iStack_1d0 = 6;
        iVar4 = func_0x00e899f0();
      }
      iStack_1d0 = 7;
      iStack_280 = UnityEngine.Component::get_transform(iVar4,0);
      iStack_1d0 = 8;
      uVar3 = UnityEngine.Vector3::get_one(&uStack_224,0,0);
      uVar14 = FloatVectorMax(0x3f0000003f000000,uVar14,2,0x20);
      iStack_1d0 = 9;
      uStack_288 = 0;
      uStack_290 = uStack_21c;
      uStack_28c = (int)uVar14;
      UnityEngine.Vector3::op_Multiply(uVar3,&uStack_230,0,uStack_224,uStack_220);
      iVar4 = iStack_280;
      if (iStack_280 == 0) {
        iStack_1d0 = 10;
        func_0x00e899f0();
      }
      iStack_1d0 = 0xb;
      uStack_290 = 0;
      UnityEngine.Transform::set_localScale(iVar4,uStack_230,uStack_22c,uStack_228);
      iVar4 = *(int *)(iStack_26c + 0x14);
      uVar3 = extraout_s1_00;
      if (iVar4 == 0) {
        iStack_1d0 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar3 = extraout_s1_01;
      }
      uVar13 = FloatVectorMult(uVar14,CONCAT44(uVar3,*(undefined4 *)(iStack_268 + 0xc)),2,0x20);
      iVar8 = *(int *)(iStack_268 + 0x10);
      uVar13 = FloatVectorSub(CONCAT44(uVar3,*(undefined4 *)(iVar4 + 0x14)),uVar13,2,0x20);
      if (iVar8 == 0) {
        iStack_1d0 = 0xd;
        iVar8 = func_0x00e899f0();
      }
      iStack_1d0 = 0xe;
      iStack_280 = UnityEngine.Component::get_transform(iVar8,0);
      iVar4 = *(int *)(iStack_268 + 0x10);
      if (iVar4 == 0) {
        iStack_1d0 = 0xf;
        iVar4 = func_0x00e899f0();
      }
      iStack_1d0 = 0x10;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_1d0 = 0x11;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
      }
      iStack_1d0 = 0x12;
      UnityEngine.Transform::get_localPosition(auStack_23c,iVar4,0);
      iVar4 = *(int *)(iStack_268 + 0x10);
      if (iVar4 == 0) {
        iStack_1d0 = 0x13;
        iVar4 = func_0x00e899f0();
      }
      uVar3 = uStack_238;
      iStack_1d0 = 0x14;
      iVar4 = UnityEngine.Component::get_transform(iVar4,0);
      if (iVar4 == 0) {
        iStack_1d0 = 0x15;
        func_0x00e899f0();
        iVar4 = extraout_r1_07;
      }
      iStack_1d0 = 0x16;
      UnityEngine.Transform::get_localPosition(auStack_248,iVar4,0);
      uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
      uStack_250 = 0;
      uStack_254 = 0;
      uStack_24c = 0;
      iStack_1d0 = 0x17;
      uStack_290 = 0;
      UnityEngine.Vector3::_ctor(&uStack_254,(int)uVar13,uVar3,uStack_240);
      iVar4 = iStack_280;
      if (iStack_280 == 0) {
        iStack_1d0 = 0x18;
        func_0x00e899f0();
      }
      iStack_1d0 = 0x19;
      uStack_290 = 0;
      UnityEngine.Transform::set_localPosition(iVar4,uStack_254,uStack_250,uStack_24c);
      iStack_1d0 = 0x1a;
      SetSpriteAlpha(iStack_268,(int)uVar14);
      uVar14 = FloatVectorMult(uVar14,0x4120000041200000,2,0x20);
      iStack_1d0 = 0x1b;
      uVar14 = FPToFixed(uVar14,0,0,3,0x20);
      SetDepth(iStack_268,(int)uVar14);
      if (*(int *)(iStack_26c + 0x24) == 0) {
        iStack_1d0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_1d0 = 0x1d;
      func_0x00e97d5c(&uStack_1e4,0x14);
      iStack_1d0 = 0x1e;
      iVar4 = (*(code *)*puStack_1e0)(uStack_1e4,iStack_274);
      if (iVar4 == 0) {
        iStack_1d0 = 0x1f;
        iVar4 = func_0x00e899f0();
      }
      iStack_1d0 = 0x20;
      iVar4 = Weapon::get_GunID(iVar4,0);
      if (iVar4 == 0x15) {
        if (*(int *)(iStack_26c + 0x24) == 0) {
          iStack_1d0 = 0x21;
          func_0x00e899f0();
        }
        iStack_1d0 = 0x22;
        func_0x00e97d5c(&uStack_1dc,0x14);
        iStack_1d0 = 0x23;
        uVar3 = (*(code *)*puStack_1d8)(uStack_1dc,iStack_274);
        iStack_1d0 = 0x24;
        iVar4 = func_0x00239d48(uVar3,*puStack_27c);
        if (iVar4 == 0) {
          iStack_1d0 = 0x25;
          iVar4 = func_0x00e899f0();
        }
        iStack_1d0 = 0x26;
        fVar9 = (float)LaserCannon::GetChargeEnegy(iVar4,0);
        iStack_1d0 = 0x27;
        SetAmount(iStack_268,fVar9 / fVar12);
      }
      iStack_274 = iStack_274 + 1;
    }
    iVar8 = 0;
    iVar4 = -1;
    uStack_264 = (undefined4)uStack_1fc;
    uStack_260 = uStack_1fc._4_4_;
    uStack_25c = (undefined4)uStack_1f4;
    uStack_258 = uStack_1f4._4_4_;
    iStack_1d0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar5 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      iVar4 = __Unwind_SjLj_Unregister(auStack_1d4);
      return iVar4;
    }
  }
  iStack_1d0 = iVar4;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  iVar4 = func_0x00237844(iVar8);
  return *(int *)(iVar4 + 0x10);
}



// UIDraggableListItem_o* SWUIDraggableItem__get_UIDraggableListItem (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x235c44

undefined4 SWUIDraggableItem::get_UIDraggableListItem(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// float SWUIDraggableItem__get_SpriteWidth (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x235c4c

undefined4 SWUIDraggableItem::get_SpriteWidth(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void SWUIDraggableItem__SetSpriteAlpha (SWUIDraggableItem_o* __this, float alpha, const MethodInfo* method);
// RVA 0x235c50

void SWUIDraggableItem::SetSpriteAlpha(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 auStack_48 [4];
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
LAB_00239cee:
    func_0x00e899f0();
  }
  else {
    uVar7 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar5 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar3 + 0x10 + uVar5 * 4);
      if (iVar4 == 0) goto LAB_00239cee;
      UIWidget::get_color(auStack_48,iVar4,0);
      uVar2 = auStack_48[0];
      UIWidget::get_color(auStack_58,iVar4,0);
      uVar1 = uStack_54;
      uVar6 = UIWidget::get_color(auStack_68,iVar4,0);
      uStack_78 = uVar7;
      uStack_74 = uVar8;
      uStack_70 = uVar9;
      uStack_6c = uVar10;
      UnityEngine.Color::_ctor(uVar6,&uStack_78,uVar2,uVar1,uStack_60,param_2,0);
      UIWidget::set_color(iVar4,uStack_78,uStack_74,uStack_70,uStack_6c,0);
      uVar5 = uVar5 + 1;
    }
  }
  return;
}



// void SWUIDraggableItem__SetDepth (SWUIDraggableItem_o* __this, int32_t depth, const MethodInfo* method);
// RVA 0x235d04

void SWUIDraggableItem::SetDepth(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
LAB_00239d3c:
    func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_00239d3c;
      UIWidget::set_depth(iVar1,param_2,0);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}



// void SWUIDraggableItem__SetAmount (SWUIDraggableItem_o* __this, float amount, const MethodInfo* method);
// RVA 0x235e8c

void SWUIDraggableItem::SetAmount(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
LAB_00239ec4:
    func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) break;
      if (*(uint *)(iVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
      if (iVar1 == 0) goto LAB_00239ec4;
      UISprite::set_fillAmount(iVar1,param_2,0);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}



// void SWUIDraggableItem___ctor (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x2364d4

void SWUIDraggableItem::_ctor(void)

{
  return;
}



// void SWUIDraggableItem__set_SpriteWidth (SWUIDraggableItem_o* __this, float value, const MethodInfo* method);
// RVA 0x2364dc

void SWUIDraggableItem::set_SpriteWidth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// void SWUIDraggableItem__set_UIDraggableListItem (SWUIDraggableItem_o* __this, UIDraggableListItem_o* value, const MethodInfo* method);
// RVA 0x2364e0

void SWUIDraggableItem::set_UIDraggableListItem(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



