// SWUIDraggableItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_Collections_Generic_List_SWUIDraggableItem__o* SWUIDraggableItem__CreateList (Il2CppObject* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, const MethodInfo* method);
// RVA 0x2351d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SWUIDraggableItem::CreateList(void *__this,void *list,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  void *pvVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  UIDraggableListItem *pUVar11;
  Weapon *__this_00;
  LaserCannon *__this_01;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Component *pUVar12;
  UnityEngine_Component *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_GUILayoutEntry *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  UnityEngine_GUILayoutEntry *pUVar13;
  UnityEngine_GUILayoutEntry *extraout_r2;
  void *method_00;
  int extraout_r3;
  void **ppvVar14;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar15;
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  UnityEngine_Vector3 __this_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float d;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  void *unaff_s20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_290;
  void *pvStack_28c;
  undefined4 uStack_288;
  UnityEngine_Transform *pUStack_280;
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  int iStack_274;
  undefined4 *puStack_270;
  int iStack_26c;
  SWUIDraggableItem *pSStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  void *pvStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [24];
  void *apvStack_230 [3];
  undefined1 auStack_224 [8];
  undefined4 uStack_21c;
  undefined1 auStack_218 [28];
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
  undefined *puStack_1b8;
  undefined1 ***pppuStack_1b4;
  undefined *puStack_1b0;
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
  void *pvStack_114;
  undefined4 *puStack_110;
  UnityEngine_Component *pUStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  UnityEngine_GUILayoutEntry *pUStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  void **ppvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e9b4;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_120;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b6ac;
  puStack_70 = &UNK_00239547;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x40c);
    *(undefined4 *)PTR_DAT_0127f47c = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x40b);
    *(undefined4 *)PTR_DAT_0127f508 = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020d);
    *(undefined4 *)PTR_DAT_0127f424 = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar4;
    ppvStack_90 = (void **)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar4;
    cRam0141e9b4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar14 = &pvStack_b8;
  uVar4 = 0xffffffff;
  pvStack_b8 = (void *)0x0;
  ppvStack_90 = (void **)0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f47c);
  ppvStack_90 = (void **)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127f424);
  if (list == (void *)0x0) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e899f0();
    ppvStack_90 = (void **)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    ppvStack_90 = (void **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_c8,list);
    unaff_d8 = 0;
    pvStack_b8 = pvStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_110 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_fc = (undefined4 *)PTR_DAT_0127f300;
    puStack_100 = (undefined4 *)PTR_DAT_0127f508;
    puStack_104 = (undefined4 *)PTR_DAT_0127eda8;
    while( true ) {
      ppvStack_90 = (void **)0x15;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_b8,(void *)*puStack_110);
      if (!bVar3) break;
      ppvStack_90 = (void **)0x16;
      pUStack_f8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&pvStack_b8,(void *)*puStack_fc);
      ppvStack_90 = (void **)0x1;
      pvStack_f4 = (void *)func_0x00e919f4(*puStack_100);
      ppvStack_90 = (void **)0x2;
      System.Object::_ctor(pvStack_f4,(void *)0x0);
      pvVar6 = pvStack_f4;
      if (pvStack_f4 == (void *)0x0) {
        ppvStack_90 = (void **)0x3;
        pvVar6 = (void *)func_0x00e899f0();
      }
      *(UnityEngine_GUILayoutEntry **)((int)pvVar6 + 0x10) = pUStack_f8;
      pUVar13 = pUStack_f8;
      if (pUStack_f8 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppvStack_90 = (void **)0x4;
        func_0x00e899f0();
        pUVar13 = extraout_r1;
      }
      ppvStack_90 = (void **)0x5;
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        ppvStack_90 = (void **)0x6;
        pUVar5 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      ppvStack_90 = (void **)0x7;
      pvStack_114 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                              (pUVar5,true,(void *)*puStack_104);
      *(void **)((int)pvStack_f4 + 8) = pvStack_114;
      if (pvStack_114 == (void *)0x0) {
        ppvStack_90 = (void **)0x11;
        func_0x00e899f0();
        pvVar6 = extraout_r1_00;
        pUVar13 = extraout_r2;
      }
      else {
        iStack_108 = (int)pvStack_114 + 0x10;
        pUVar13 = (UnityEngine_GUILayoutEntry *)0x0;
        unaff_s20 = (void *)0x0;
        pvVar6 = pvStack_114;
      }
      while ((int)pUVar13 < (int)*(UnityEngine_GUILayoutEntry **)((int)pvVar6 + 0xc)) {
        pUStack_f8 = pUVar13;
        if (*(UnityEngine_GUILayoutEntry **)((int)pvVar6 + 0xc) <= pUVar13) {
          ppvStack_90 = (void **)0x8;
          func_0x00e89b48();
          ppvStack_90 = (void **)0x9;
          func_0x00e89944();
        }
        pUVar12 = *(UnityEngine_Component **)(iStack_108 + (int)pUStack_f8 * 4);
        if (pUVar12 == (UnityEngine_Component *)0x0) {
          ppvStack_90 = (void **)0xa;
          func_0x00e899f0();
          pUVar12 = extraout_r1_01;
        }
        ppvStack_90 = (void **)0xb;
        pUStack_10c = pUVar12;
        pUVar7 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          ppvStack_90 = (void **)0xc;
          func_0x00e899f0();
          pUVar7 = extraout_r1_02;
        }
        ppvStack_90 = (void **)0xd;
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_e0 + 0xc),pUVar7);
        if ((float)unaff_s20 < (float)auStack_e0._12_4_) {
          ppvStack_90 = (void **)0xe;
          pUVar7 = UnityEngine.Component::get_transform(pUStack_10c,(void *)0x0);
          if (pUVar7 == (UnityEngine_Transform *)0x0) {
            ppvStack_90 = (void **)0xf;
            func_0x00e899f0();
            pUVar7 = extraout_r1_03;
          }
          ppvStack_90 = (void **)0x10;
          UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_e0,pUVar7);
          unaff_s20 = (void *)auStack_e0._0_4_;
        }
        pvVar6 = pvStack_114;
        pUVar13 = (UnityEngine_GUILayoutEntry *)((int)&pUStack_f8->klass + 1);
      }
      *(void **)((int)pvStack_f4 + 0xc) = unaff_s20;
      if (pvStack_98 == (void *)0x0) {
        ppvStack_90 = (void **)0x12;
        func_0x00e899f0();
      }
      ppvStack_90 = (void **)0x13;
      func_0x00e97d5c(&uStack_a0,0x16,pvStack_98);
      ppvStack_90 = (void **)0x14;
      (*(code *)*puStack_9c)(uStack_a0,pvStack_f4);
    }
    unaff_r8 = 0;
    uVar4 = 1;
    ppvVar14 = (void **)0xffffffff;
    pvStack_f0 = pvStack_b8;
    uStack_ec = uStack_b4;
    uStack_e8 = uStack_b0;
    uStack_e4 = uStack_ac;
    ppvStack_90 = (void **)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar8 != 0) {
      ppvStack_90 = (void **)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      ppvStack_90 = (void **)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      pvVar6 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar6;
    }
  }
  ppvStack_90 = ppvVar14;
  func_0x00e899f0();
  ppvStack_90 = (void **)0xffffffff;
  uVar23 = func_0x00237844(unaff_r8);
  pvVar6 = (void *)((ulonglong)uVar23 >> 0x20);
  iVar8 = (int)uVar23;
  iStack_12c = extraout_r3 << 0xc;
  uStack_124 = 0x23962d;
  uStack_134 = 0x9e;
  uStack_138 = unaff_r8;
  uStack_130 = uVar4;
  puStack_128 = puVar1;
  if (*(int *)(iVar8 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_140,0x14);
    pvVar9 = (void *)(*(code *)*puStack_13c)(uStack_140);
    if (0 < (int)pvVar9) {
      if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&uStack_140,0x14);
      uVar4 = (*(code *)*puStack_13c)(uStack_140);
      for (pvVar9 = (void *)___modsi3((int)pvVar6 + 1,uVar4); pvVar9 != pvVar6;
          pvVar9 = (void *)___modsi3((int)pvVar9 + 1,uVar4)) {
        if (*(int *)(iVar8 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&uStack_140,0x1f);
        iVar10 = (*(code *)*puStack_13c)(uStack_140,pvVar9);
        pUVar12 = (UnityEngine_Component *)0x0;
        if (iVar10 != 0) {
          pUVar12 = *(UnityEngine_Component **)(iVar10 + 0x10);
        }
        if (((iVar10 == 0 || pUVar12 == (UnityEngine_Component *)0x0) ||
            (pUVar5 = UnityEngine.Component::get_gameObject(pUVar12,(void *)0x0),
            pUVar5 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0), *(int *)(iVar8 + 0x20) == 0
           )) goto LAB_002396de;
        func_0x00e97d5c(&uStack_140,0x14);
        uVar4 = (*(code *)*puStack_13c)(uStack_140);
      }
    }
    return pvVar9;
  }
LAB_002396de:
  iVar8 = func_0x00e899f0();
  cVar2 = cRam0141e9a0;
  uStack_144 = 0x2396e3;
  pppuStack_1b4 = &ppuStack_148;
  puStack_1ac = (undefined1 *)&uStack_290;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_0125b6e4;
  puStack_1b0 = &UNK_00239b3f;
  uStack_1a0 = unaff_d8;
  ppuStack_148 = &puStack_128;
  __Unwind_SjLj_Register(auStack_1d4);
  if (cVar2 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    iStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar4;
    iStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar4;
    iStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar4;
    iStack_1d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar4;
    cRam0141e9a0 = '\x01';
  }
  uStack_1fc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_1f4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_26c = iVar8;
  if (*(void **)(iVar8 + 0x20) == (void *)0x0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    iStack_1d0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_1d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_218 + 0xc,*(void **)(iVar8 + 0x20));
    uStack_1fc = auStack_218._12_8_;
    uStack_1f4 = auStack_218._20_8_;
    puStack_278 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_270 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_27c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_274 = 0;
    while( true ) {
      iStack_1d0 = 0x28;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1fc,(void *)*puStack_278);
      if (!bVar3) break;
      iStack_1d0 = 0x29;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1fc,(void *)*puStack_270);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_1d0 = 1;
        func_0x00e899f0();
        pUVar13 = extraout_r1_04;
      }
      uVar23 = CONCAT44(pUVar13,pUVar13->minHeight);
      if (pUVar13->minHeight == 0.0) {
        iStack_1d0 = 2;
        uVar23 = func_0x00e899f0();
      }
      pSStack_268 = (SWUIDraggableItem *)((ulonglong)uVar23 >> 0x20);
      iStack_1d0 = 3;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar23,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_1d0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      iStack_1d0 = 5;
      UVar15 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_218,pUVar7)
      ;
      auVar16._4_8_ = UVar15._4_8_;
      auVar16._0_4_ = auStack_218._4_4_;
      auVar17._8_4_ = UVar15.z;
      auVar17._0_8_ = FloatVectorAbsolute(auVar16._0_8_,4);
      auVar18._4_8_ = auVar17._4_8_;
      auVar18._0_4_ = (float)auVar17._0_8_ / *(float *)(iStack_26c + 0x1c);
      pUVar11 = pSStack_268-><UIDraggableListItem>k__BackingField;
      uVar23 = FloatVectorSub(0x3f8000003f800000,auVar18._0_8_,2,0x20);
      if (pUVar11 == (UIDraggableListItem *)0x0) {
        iStack_1d0 = 6;
        pUVar11 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_1d0 = 7;
      pUStack_280 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar11,(void *)0x0);
      iStack_1d0 = 8;
      UVar15 = UnityEngine.Vector3::get_one(auStack_224,(void *)0x0);
      uVar23 = FloatVectorMax(0x3f0000003f000000,uVar23,2,0x20);
      iStack_1d0 = 9;
      uStack_288 = 0;
      uStack_290 = uStack_21c;
      pvStack_28c = (void *)uVar23;
      UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_230,UVar15,d,(void *)0x0);
      pUVar7 = pUStack_280;
      if (pUStack_280 == (UnityEngine_Transform *)0x0) {
        iStack_1d0 = 10;
        UVar15.x = (float)func_0x00e899f0();
        UVar15.y = (float)(int)extraout_var;
        UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      iStack_1d0 = 0xb;
      uStack_290 = 0;
      UnityEngine.Transform::set_localScale(pUVar7,UVar15,apvStack_230[0]);
      uVar21 = UVar15._4_8_;
      iVar8 = *(int *)(iStack_26c + 0x14);
      if (iVar8 == 0) {
        iStack_1d0 = 0xc;
        iVar8 = func_0x00e899f0();
        uVar21 = extraout_var_00;
      }
      auVar19._0_4_ = pSStack_268-><SpriteWidth>k__BackingField;
      auVar19._4_8_ = uVar21;
      uVar22 = FloatVectorMult(uVar23,auVar19._0_8_,2,0x20);
      auVar20._0_4_ = *(undefined4 *)(iVar8 + 0x14);
      auVar20._4_8_ = uVar21;
      pUVar11 = pSStack_268-><UIDraggableListItem>k__BackingField;
      uVar21 = FloatVectorSub(auVar20._0_8_,uVar22,2,0x20);
      if (pUVar11 == (UIDraggableListItem *)0x0) {
        iStack_1d0 = 0xd;
        pUVar11 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_1d0 = 0xe;
      pUStack_280 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar11,(void *)0x0);
      pUVar11 = pSStack_268-><UIDraggableListItem>k__BackingField;
      if (pUVar11 == (UIDraggableListItem *)0x0) {
        iStack_1d0 = 0xf;
        pUVar11 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_1d0 = 0x10;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_1d0 = 0x11;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      iStack_1d0 = 0x12;
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_248 + 0xc),pUVar7);
      pUVar11 = pSStack_268-><UIDraggableListItem>k__BackingField;
      if (pUVar11 == (UIDraggableListItem *)0x0) {
        iStack_1d0 = 0x13;
        pUVar11 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_1d0 = 0x14;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_1d0 = 0x15;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      iStack_1d0 = 0x16;
      UVar15 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_248,pUVar7)
      ;
      __this_02.z = UVar15.z;
      __this_02._0_8_ = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
      uStack_250 = 0;
      pvStack_254 = (void *)0x0;
      uStack_24c = 0;
      iStack_1d0 = 0x17;
      uStack_290 = 0;
      UnityEngine.Vector3::_ctor(__this_02,x,y,z,&pvStack_254);
      pUVar7 = pUStack_280;
      if (pUStack_280 == (UnityEngine_Transform *)0x0) {
        iStack_1d0 = 0x18;
        __this_02.x = (float)func_0x00e899f0();
        __this_02.y = (float)(int)extraout_var_01;
        __this_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      iStack_1d0 = 0x19;
      uStack_290 = 0;
      UnityEngine.Transform::set_localPosition(pUVar7,__this_02,pvStack_254);
      iStack_1d0 = 0x1a;
      SetSpriteAlpha(pSStack_268,__this_02.x,(void *)uVar23);
      uVar23 = FloatVectorMult(uVar23,0x4120000041200000,2,0x20);
      iStack_1d0 = 0x1b;
      uVar23 = FPToFixed(uVar23,0,0,3,0x20);
      SetDepth(pSStack_268,(int)uVar23,method_00);
      if (*(int *)(iStack_26c + 0x24) == 0) {
        iStack_1d0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_1d0 = 0x1d;
      func_0x00e97d5c(&uStack_1e4,0x14);
      iStack_1d0 = 0x1e;
      __this_00 = (Weapon *)(*(code *)*puStack_1e0)(uStack_1e4,iStack_274);
      if (__this_00 == (Weapon *)0x0) {
        iStack_1d0 = 0x1f;
        __this_00 = (Weapon *)func_0x00e899f0();
      }
      iStack_1d0 = 0x20;
      iVar8 = Weapon::get_GunID(__this_00,(void *)0x0);
      if (iVar8 == 0x15) {
        if (*(int *)(iStack_26c + 0x24) == 0) {
          iStack_1d0 = 0x21;
          func_0x00e899f0();
        }
        iStack_1d0 = 0x22;
        func_0x00e97d5c(&uStack_1dc,0x14);
        iStack_1d0 = 0x23;
        uVar4 = (*(code *)*puStack_1d8)(uStack_1dc,iStack_274);
        iStack_1d0 = 0x24;
        __this_01 = (LaserCannon *)func_0x00239d48(uVar4,*puStack_27c);
        if (__this_01 == (LaserCannon *)0x0) {
          iStack_1d0 = 0x25;
          __this_01 = (LaserCannon *)func_0x00e899f0();
        }
        iStack_1d0 = 0x26;
        LaserCannon::GetChargeEnegy(__this_01,(void *)0x0);
        iStack_1d0 = 0x27;
        SetAmount(pSStack_268,extraout_r0 / 100.0,(void *)(extraout_r0 / 100.0));
      }
      iStack_274 = iStack_274 + 1;
    }
    pvVar6 = (void *)0x0;
    iVar8 = -1;
    uStack_264 = (undefined4)uStack_1fc;
    uStack_260 = uStack_1fc._4_4_;
    uStack_25c = (undefined4)uStack_1f4;
    uStack_258 = uStack_1f4._4_4_;
    iStack_1d0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar10 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      pvVar6 = (void *)__Unwind_SjLj_Unregister(auStack_1d4);
      return pvVar6;
    }
  }
  iStack_1d0 = iVar8;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  iVar8 = func_0x00237844(pvVar6);
  return *(void **)(iVar8 + 0x10);
}



// UIDraggableListItem_o* SWUIDraggableItem__get_UIDraggableListItem (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x235c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDraggableListItem *
SWUIDraggableItem::get_UIDraggableListItem(SWUIDraggableItem *__this,void *method)

{
  return __this-><UIDraggableListItem>k__BackingField;
}



// float SWUIDraggableItem__get_SpriteWidth (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x235c4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SWUIDraggableItem::get_SpriteWidth(SWUIDraggableItem *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void SWUIDraggableItem__SetSpriteAlpha (SWUIDraggableItem_o* __this, float alpha, const MethodInfo* method);
// RVA 0x235c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetSpriteAlpha(SWUIDraggableItem *__this,float alpha,void *method)

{
  void *pvVar1;
  UIWidget *__this_00;
  uint uVar2;
  UnityEngine_Color __this_01;
  float r;
  float g;
  float b;
  float a;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  pvVar1 = __this->Sprites;
  if (pvVar1 == (void *)0x0) {
LAB_00239cee:
    func_0x00e899f0();
  }
  else {
    pvVar3 = (void *)0x0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) break;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UIWidget **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) goto LAB_00239cee;
      UIWidget::get_color((UIWidget *)auStack_48,__this_00);
      UIWidget::get_color((UIWidget *)auStack_58,__this_00);
      __this_01 = UIWidget::get_color((UIWidget *)auStack_68,__this_00);
      pvStack_78 = pvVar3;
      uStack_74 = uVar4;
      uStack_70 = uVar5;
      uStack_6c = uVar6;
      UnityEngine.Color::_ctor(__this_01,r,g,b,a,&pvStack_78);
      UIWidget::set_color(__this_00,__this_01,pvStack_78);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}



// void SWUIDraggableItem__SetDepth (SWUIDraggableItem_o* __this, int32_t depth, const MethodInfo* method);
// RVA 0x235d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetDepth(SWUIDraggableItem *__this,int depth,void *method)

{
  UIWidget *__this_00;
  uint uVar1;
  void *pvVar2;
  
  pvVar2 = __this->Sprites;
  if (pvVar2 == (void *)0x0) {
LAB_00239d3c:
    func_0x00e899f0();
  }
  else {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UIWidget **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) goto LAB_00239d3c;
      UIWidget::set_depth(__this_00,depth,(void *)0x0);
      uVar1 = uVar1 + 1;
    }
  }
  return;
}



// void SWUIDraggableItem__SetAmount (SWUIDraggableItem_o* __this, float amount, const MethodInfo* method);
// RVA 0x235e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetAmount(SWUIDraggableItem *__this,float amount,void *method)

{
  UISprite *__this_00;
  uint uVar1;
  void *pvVar2;
  float extraout_s0;
  
  pvVar2 = __this->Sprites;
  if (pvVar2 == (void *)0x0) {
LAB_00239ec4:
    func_0x00e899f0();
  }
  else {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        amount = (float)func_0x00e89944();
      }
      __this_00 = *(UISprite **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_00 == (UISprite *)0x0) goto LAB_00239ec4;
      UISprite::set_fillAmount(__this_00,amount,method);
      uVar1 = uVar1 + 1;
      amount = extraout_s0;
    }
  }
  return;
}



// void SWUIDraggableItem___ctor (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x2364d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::_ctor(SWUIDraggableItem *__this,void *method)

{
  return;
}



// void SWUIDraggableItem__set_SpriteWidth (SWUIDraggableItem_o* __this, float value, const MethodInfo* method);
// RVA 0x2364dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::set_SpriteWidth(SWUIDraggableItem *__this,float value,void *method)

{
  __this-><SpriteWidth>k__BackingField = (float)method;
  return;
}



// void SWUIDraggableItem__set_UIDraggableListItem (SWUIDraggableItem_o* __this, UIDraggableListItem_o* value, const MethodInfo* method);
// RVA 0x2364e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::set_UIDraggableListItem
               (SWUIDraggableItem *__this,UIDraggableListItem *value,void *method)

{
  __this-><UIDraggableListItem>k__BackingField = value;
  return;
}



