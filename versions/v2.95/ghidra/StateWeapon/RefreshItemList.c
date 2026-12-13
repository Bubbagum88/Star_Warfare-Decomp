// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__RefreshItemList (StateWeapon_o* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, int32_t index, const MethodInfo* method);
// RVA 0x2351b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::RefreshItemList(StateWeapon *__this,void *list,int index,void *method)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GUILayoutEntry *pUVar7;
  UnityEngine_Transform *pUVar8;
  UIDraggableListItem *pUVar9;
  Weapon *__this_02;
  LaserCannon *__this_03;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *method_00;
  UnityEngine_Vector3 UVar10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  UnityEngine_Vector3 __this_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float d;
  float x;
  float y;
  float z;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_170;
  void *pvStack_16c;
  undefined4 uStack_168;
  UnityEngine_Transform *pUStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  SWUIDraggableItem *pSStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  void *pvStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [24];
  void *apvStack_110 [3];
  undefined1 auStack_104 [8];
  undefined4 uStack_fc;
  undefined1 auStack_f8 [28];
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  pvVar3 = SWUIDraggableItem::CreateList(__this,list,(void *)index);
  __this->mItemList = pvVar3;
  if (__this->mItemList != (void *)0x0) {
    func_0x00e97d5c(&iStack_20,0x14);
    iVar4 = (*(code *)*puStack_1c)(iStack_20);
    if (0 < iVar4) {
      if (__this->mItemList == (void *)0x0) goto LAB_002396de;
      func_0x00e97d5c(&iStack_20,0x14);
      uVar5 = (*(code *)*puStack_1c)(iStack_20);
      for (iVar4 = ___modsi3(index + 1,uVar5); iVar4 != index; iVar4 = ___modsi3(iVar4 + 1,uVar5)) {
        if (__this->mItemList == (void *)0x0) goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x1f);
        iVar6 = (*(code *)*puStack_1c)(iStack_20,iVar4);
        __this_00 = (UnityEngine_Component *)0x0;
        if (iVar6 != 0) {
          __this_00 = *(UnityEngine_Component **)(iVar6 + 0x10);
        }
        if (((iVar6 == 0 || __this_00 == (UnityEngine_Component *)0x0) ||
            (__this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
            __this_01 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(__this_01,false,(void *)0x0),
           __this->mItemList == (void *)0x0)) goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x14);
        uVar5 = (*(code *)*puStack_1c)(iStack_20);
      }
    }
    return;
  }
LAB_002396de:
  iVar4 = func_0x00e899f0();
  cVar1 = cRam0141e9a0;
  uStack_24 = 0x2396e3;
  ppiStack_94 = &piStack_28;
  puStack_8c = (undefined1 *)&uStack_170;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b6e4;
  puStack_90 = &UNK_00239b3f;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    iStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar5;
    iStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar5;
    iStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar5;
    iStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar5;
    iStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar5;
    cRam0141e9a0 = '\x01';
  }
  uStack_dc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_d4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_14c = iVar4;
  if (*(void **)(iVar4 + 0x20) == (void *)0x0) {
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
    iStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_f8 + 0xc,*(void **)(iVar4 + 0x20));
    uStack_dc = auStack_f8._12_8_;
    uStack_d4 = auStack_f8._20_8_;
    puStack_158 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_150 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_15c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_154 = 0;
    while( true ) {
      iStack_b0 = 0x28;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_158);
      if (!bVar2) break;
      iStack_b0 = 0x29;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_150);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_b0 = 1;
        func_0x00e899f0();
        pUVar7 = extraout_r1;
      }
      uVar16 = CONCAT44(pUVar7,pUVar7->minHeight);
      if (pUVar7->minHeight == 0.0) {
        iStack_b0 = 2;
        uVar16 = func_0x00e899f0();
      }
      pSStack_148 = (SWUIDraggableItem *)((ulonglong)uVar16 >> 0x20);
      iStack_b0 = 3;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar16,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_00;
      }
      iStack_b0 = 5;
      UVar10 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_f8,pUVar8);
      auVar11._4_8_ = UVar10._4_8_;
      auVar11._0_4_ = auStack_f8._4_4_;
      auVar12._8_4_ = UVar10.z;
      auVar12._0_8_ = FloatVectorAbsolute(auVar11._0_8_,4);
      auVar13._4_8_ = auVar12._4_8_;
      auVar13._0_4_ = (float)auVar12._0_8_ / *(float *)(iStack_14c + 0x1c);
      pUVar9 = pSStack_148-><UIDraggableListItem>k__BackingField;
      uVar16 = FloatVectorSub(0x3f8000003f800000,auVar13._0_8_,2,0x20);
      if (pUVar9 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 6;
        pUVar9 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 7;
      pUStack_160 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar9,(void *)0x0);
      iStack_b0 = 8;
      UVar10 = UnityEngine.Vector3::get_one(auStack_104,(void *)0x0);
      uVar16 = FloatVectorMax(0x3f0000003f000000,uVar16,2,0x20);
      iStack_b0 = 9;
      uStack_168 = 0;
      uStack_170 = uStack_fc;
      pvStack_16c = (void *)uVar16;
      UVar10 = UnityEngine.Vector3::op_Multiply(apvStack_110,UVar10,d,(void *)0x0);
      pUVar8 = pUStack_160;
      if (pUStack_160 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 10;
        UVar10.x = (float)func_0x00e899f0();
        UVar10.y = (float)(int)extraout_var;
        UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      iStack_b0 = 0xb;
      uStack_170 = 0;
      UnityEngine.Transform::set_localScale(pUVar8,UVar10,apvStack_110[0]);
      uVar17 = UVar10._4_8_;
      iVar4 = *(int *)(iStack_14c + 0x14);
      if (iVar4 == 0) {
        iStack_b0 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar17 = extraout_var_00;
      }
      auVar14._0_4_ = pSStack_148-><SpriteWidth>k__BackingField;
      auVar14._4_8_ = uVar17;
      uVar18 = FloatVectorMult(uVar16,auVar14._0_8_,2,0x20);
      auVar15._0_4_ = *(undefined4 *)(iVar4 + 0x14);
      auVar15._4_8_ = uVar17;
      pUVar9 = pSStack_148-><UIDraggableListItem>k__BackingField;
      uVar17 = FloatVectorSub(auVar15._0_8_,uVar18,2,0x20);
      if (pUVar9 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 0xd;
        pUVar9 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 0xe;
      pUStack_160 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar9,(void *)0x0);
      pUVar9 = pSStack_148-><UIDraggableListItem>k__BackingField;
      if (pUVar9 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 0xf;
        pUVar9 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 0x10;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 0x11;
        func_0x00e899f0();
        pUVar8 = extraout_r1_01;
      }
      iStack_b0 = 0x12;
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_128 + 0xc),pUVar8);
      pUVar9 = pSStack_148-><UIDraggableListItem>k__BackingField;
      if (pUVar9 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 0x13;
        pUVar9 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 0x14;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 0x15;
        func_0x00e899f0();
        pUVar8 = extraout_r1_02;
      }
      iStack_b0 = 0x16;
      UVar10 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_128,pUVar8)
      ;
      __this_04.z = UVar10.z;
      __this_04._0_8_ = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
      uStack_130 = 0;
      pvStack_134 = (void *)0x0;
      uStack_12c = 0;
      iStack_b0 = 0x17;
      uStack_170 = 0;
      UnityEngine.Vector3::_ctor(__this_04,x,y,z,&pvStack_134);
      pUVar8 = pUStack_160;
      if (pUStack_160 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 0x18;
        __this_04.x = (float)func_0x00e899f0();
        __this_04.y = (float)(int)extraout_var_01;
        __this_04.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      iStack_b0 = 0x19;
      uStack_170 = 0;
      UnityEngine.Transform::set_localPosition(pUVar8,__this_04,pvStack_134);
      iStack_b0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(pSStack_148,__this_04.x,(void *)uVar16);
      uVar16 = FloatVectorMult(uVar16,0x4120000041200000,2,0x20);
      iStack_b0 = 0x1b;
      uVar16 = FPToFixed(uVar16,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(pSStack_148,(int)uVar16,method_00);
      if (*(int *)(iStack_14c + 0x24) == 0) {
        iStack_b0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_b0 = 0x1d;
      func_0x00e97d5c(&uStack_c4,0x14);
      iStack_b0 = 0x1e;
      __this_02 = (Weapon *)(*(code *)*puStack_c0)(uStack_c4,iStack_154);
      if (__this_02 == (Weapon *)0x0) {
        iStack_b0 = 0x1f;
        __this_02 = (Weapon *)func_0x00e899f0();
      }
      iStack_b0 = 0x20;
      iVar4 = Weapon::get_GunID(__this_02,(void *)0x0);
      if (iVar4 == 0x15) {
        if (*(int *)(iStack_14c + 0x24) == 0) {
          iStack_b0 = 0x21;
          func_0x00e899f0();
        }
        iStack_b0 = 0x22;
        func_0x00e97d5c(&uStack_bc,0x14);
        iStack_b0 = 0x23;
        uVar5 = (*(code *)*puStack_b8)(uStack_bc,iStack_154);
        iStack_b0 = 0x24;
        __this_03 = (LaserCannon *)func_0x00239d48(uVar5,*puStack_15c);
        if (__this_03 == (LaserCannon *)0x0) {
          iStack_b0 = 0x25;
          __this_03 = (LaserCannon *)func_0x00e899f0();
        }
        iStack_b0 = 0x26;
        LaserCannon::GetChargeEnegy(__this_03,(void *)0x0);
        iStack_b0 = 0x27;
        SWUIDraggableItem::SetAmount(pSStack_148,extraout_r0 / 100.0,(void *)(extraout_r0 / 100.0));
      }
      iStack_154 = iStack_154 + 1;
    }
    index = 0;
    iVar4 = -1;
    uStack_144 = (undefined4)uStack_dc;
    uStack_140 = uStack_dc._4_4_;
    uStack_13c = (undefined4)uStack_d4;
    uStack_138 = uStack_d4._4_4_;
    iStack_b0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar6 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  iStack_b0 = iVar4;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  func_0x00237844(index);
  return;
}
