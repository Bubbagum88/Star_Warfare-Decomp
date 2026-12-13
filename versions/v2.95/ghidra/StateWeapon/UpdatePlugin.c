// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__UpdatePlugin (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x2356e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::UpdatePlugin(StateWeapon *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  UnityEngine_Transform *pUVar5;
  UIDraggableListItem *pUVar6;
  UIDragList *pUVar7;
  Weapon *__this_00;
  int iVar8;
  LaserCannon *__this_01;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *method_00;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  UnityEngine_Vector3 __this_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float d;
  float x;
  float y;
  float z;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_150;
  void *pvStack_14c;
  undefined4 uStack_148;
  UnityEngine_Transform *pUStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  StateWeapon *pSStack_12c;
  SWUIDraggableItem *pSStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [24];
  void *apvStack_f0 [3];
  undefined1 auStack_e4 [8];
  undefined4 uStack_dc;
  UnityEngine_Transform UStack_d8;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  StateWeapon *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e9a0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_150;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b6e4;
  puStack_70 = &UNK_00239b3f;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    cRam0141e9a0 = '\x01';
  }
  uStack_bc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_b4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  pSStack_12c = __this;
  if (__this->mItemList == (void *)0x0) {
    pSStack_90 = (StateWeapon *)0xffffffff;
    func_0x00e899f0();
    pSStack_90 = (StateWeapon *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pSStack_90 = (StateWeapon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr,__this->mItemList);
    uStack_bc = UStack_d8._12_8_;
    uStack_b4 = UStack_d8._20_8_;
    puStack_138 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_130 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_13c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_134 = 0;
    while( true ) {
      pSStack_90 = (StateWeapon *)0x28;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_138);
      if (!bVar2) break;
      pSStack_90 = (StateWeapon *)0x29;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_bc,(void *)*puStack_130);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        pSStack_90 = (StateWeapon *)0x1;
        func_0x00e899f0();
        pUVar4 = extraout_r1;
      }
      uVar15 = CONCAT44(pUVar4,pUVar4->minHeight);
      if (pUVar4->minHeight == 0.0) {
        pSStack_90 = (StateWeapon *)0x2;
        uVar15 = func_0x00e899f0();
      }
      pSStack_128 = (SWUIDraggableItem *)((ulonglong)uVar15 >> 0x20);
      pSStack_90 = (StateWeapon *)0x3;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar15,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        pSStack_90 = (StateWeapon *)0x4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_00;
      }
      pSStack_90 = (StateWeapon *)0x5;
      UVar9 = UnityEngine.Transform::get_localPosition(&UStack_d8,pUVar5);
      auVar10._4_8_ = UVar9._4_8_;
      auVar10._0_4_ = UStack_d8.monitor;
      auVar11._8_4_ = UVar9.z;
      auVar11._0_8_ = FloatVectorAbsolute(auVar10._0_8_,4);
      auVar12._4_8_ = auVar11._4_8_;
      auVar12._0_4_ = (float)auVar11._0_8_ / pSStack_12c->rate;
      pUVar6 = pSStack_128-><UIDraggableListItem>k__BackingField;
      uVar15 = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      if (pUVar6 == (UIDraggableListItem *)0x0) {
        pSStack_90 = (StateWeapon *)0x6;
        pUVar6 = (UIDraggableListItem *)func_0x00e899f0();
      }
      pSStack_90 = (StateWeapon *)0x7;
      pUStack_140 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar6,(void *)0x0);
      pSStack_90 = (StateWeapon *)0x8;
      UVar9 = UnityEngine.Vector3::get_one(auStack_e4,(void *)0x0);
      uVar15 = FloatVectorMax(0x3f0000003f000000,uVar15,2,0x20);
      pSStack_90 = (StateWeapon *)0x9;
      uStack_148 = 0;
      uStack_150 = uStack_dc;
      pvStack_14c = (void *)uVar15;
      UVar9 = UnityEngine.Vector3::op_Multiply(apvStack_f0,UVar9,d,(void *)0x0);
      pUVar5 = pUStack_140;
      if (pUStack_140 == (UnityEngine_Transform *)0x0) {
        pSStack_90 = (StateWeapon *)0xa;
        UVar9.x = (float)func_0x00e899f0();
        UVar9.y = (float)(int)extraout_var;
        UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      pSStack_90 = (StateWeapon *)0xb;
      uStack_150 = 0;
      UnityEngine.Transform::set_localScale(pUVar5,UVar9,apvStack_f0[0]);
      uVar16 = UVar9._4_8_;
      pUVar7 = pSStack_12c->uiDragList;
      if (pUVar7 == (UIDragList *)0x0) {
        pSStack_90 = (StateWeapon *)0xc;
        pUVar7 = (UIDragList *)func_0x00e899f0();
        uVar16 = extraout_var_00;
      }
      auVar13._0_4_ = pSStack_128-><SpriteWidth>k__BackingField;
      auVar13._4_8_ = uVar16;
      uVar17 = FloatVectorMult(uVar15,auVar13._0_8_,2,0x20);
      auVar14._0_4_ = pUVar7->width;
      auVar14._4_8_ = uVar16;
      pUVar6 = pSStack_128-><UIDraggableListItem>k__BackingField;
      uVar16 = FloatVectorSub(auVar14._0_8_,uVar17,2,0x20);
      if (pUVar6 == (UIDraggableListItem *)0x0) {
        pSStack_90 = (StateWeapon *)0xd;
        pUVar6 = (UIDraggableListItem *)func_0x00e899f0();
      }
      pSStack_90 = (StateWeapon *)0xe;
      pUStack_140 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar6,(void *)0x0);
      pUVar6 = pSStack_128-><UIDraggableListItem>k__BackingField;
      if (pUVar6 == (UIDraggableListItem *)0x0) {
        pSStack_90 = (StateWeapon *)0xf;
        pUVar6 = (UIDraggableListItem *)func_0x00e899f0();
      }
      pSStack_90 = (StateWeapon *)0x10;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar6,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        pSStack_90 = (StateWeapon *)0x11;
        func_0x00e899f0();
        pUVar5 = extraout_r1_01;
      }
      pSStack_90 = (StateWeapon *)0x12;
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_108 + 0xc),pUVar5);
      pUVar6 = pSStack_128-><UIDraggableListItem>k__BackingField;
      if (pUVar6 == (UIDraggableListItem *)0x0) {
        pSStack_90 = (StateWeapon *)0x13;
        pUVar6 = (UIDraggableListItem *)func_0x00e899f0();
      }
      pSStack_90 = (StateWeapon *)0x14;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar6,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        pSStack_90 = (StateWeapon *)0x15;
        func_0x00e899f0();
        pUVar5 = extraout_r1_02;
      }
      pSStack_90 = (StateWeapon *)0x16;
      UVar9 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_108,pUVar5);
      __this_02.z = UVar9.z;
      __this_02._0_8_ = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
      uStack_110 = 0;
      pvStack_114 = (void *)0x0;
      uStack_10c = 0;
      pSStack_90 = (StateWeapon *)0x17;
      uStack_150 = 0;
      UnityEngine.Vector3::_ctor(__this_02,x,y,z,&pvStack_114);
      pUVar5 = pUStack_140;
      if (pUStack_140 == (UnityEngine_Transform *)0x0) {
        pSStack_90 = (StateWeapon *)0x18;
        __this_02.x = (float)func_0x00e899f0();
        __this_02.y = (float)(int)extraout_var_01;
        __this_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      pSStack_90 = (StateWeapon *)0x19;
      uStack_150 = 0;
      UnityEngine.Transform::set_localPosition(pUVar5,__this_02,pvStack_114);
      pSStack_90 = (StateWeapon *)0x1a;
      SWUIDraggableItem::SetSpriteAlpha(pSStack_128,__this_02.x,(void *)uVar15);
      uVar15 = FloatVectorMult(uVar15,0x4120000041200000,2,0x20);
      pSStack_90 = (StateWeapon *)0x1b;
      uVar15 = FPToFixed(uVar15,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(pSStack_128,(int)uVar15,method_00);
      if (pSStack_12c->mWeaponDic == (void *)0x0) {
        pSStack_90 = (StateWeapon *)0x1c;
        func_0x00e899f0();
      }
      pSStack_90 = (StateWeapon *)0x1d;
      func_0x00e97d5c(&uStack_a4,0x14);
      pSStack_90 = (StateWeapon *)0x1e;
      __this_00 = (Weapon *)(*(code *)*puStack_a0)(uStack_a4,iStack_134);
      if (__this_00 == (Weapon *)0x0) {
        pSStack_90 = (StateWeapon *)0x1f;
        __this_00 = (Weapon *)func_0x00e899f0();
      }
      pSStack_90 = (StateWeapon *)0x20;
      iVar8 = Weapon::get_GunID(__this_00,(void *)0x0);
      if (iVar8 == 0x15) {
        if (pSStack_12c->mWeaponDic == (void *)0x0) {
          pSStack_90 = (StateWeapon *)0x21;
          func_0x00e899f0();
        }
        pSStack_90 = (StateWeapon *)0x22;
        func_0x00e97d5c(&uStack_9c,0x14);
        pSStack_90 = (StateWeapon *)0x23;
        uVar3 = (*(code *)*puStack_98)(uStack_9c,iStack_134);
        pSStack_90 = (StateWeapon *)0x24;
        __this_01 = (LaserCannon *)func_0x00239d48(uVar3,*puStack_13c);
        if (__this_01 == (LaserCannon *)0x0) {
          pSStack_90 = (StateWeapon *)0x25;
          __this_01 = (LaserCannon *)func_0x00e899f0();
        }
        pSStack_90 = (StateWeapon *)0x26;
        LaserCannon::GetChargeEnegy(__this_01,(void *)0x0);
        pSStack_90 = (StateWeapon *)0x27;
        SWUIDraggableItem::SetAmount(pSStack_128,extraout_r0 / 100.0,(void *)(extraout_r0 / 100.0));
      }
      iStack_134 = iStack_134 + 1;
    }
    unaff_r8 = 0;
    __this = (StateWeapon *)0xffffffff;
    uStack_124 = (undefined4)uStack_bc;
    uStack_120 = uStack_bc._4_4_;
    uStack_11c = (undefined4)uStack_b4;
    uStack_118 = uStack_b4._4_4_;
    pSStack_90 = (StateWeapon *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar8 != 0) {
      pSStack_90 = (StateWeapon *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      pSStack_90 = (StateWeapon *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pSStack_90 = __this;
  func_0x00e899f0();
  pSStack_90 = (StateWeapon *)0xffffffff;
  func_0x00237844(unaff_r8);
  return;
}
