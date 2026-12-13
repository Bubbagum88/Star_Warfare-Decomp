// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList__AddItem (UIDragList_o* __this, UIDraggableListItem_o* item, const MethodInfo* method);
// RVA 0x235190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::AddItem(UIDragList *__this,UIDraggableListItem *item,void *method)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GUILayoutEntry *pUVar6;
  UnityEngine_Transform *pUVar7;
  UIDraggableListItem *pUVar8;
  Weapon *__this_02;
  LaserCannon *__this_03;
  float extraout_r0;
  int iVar9;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *method_00;
  void *method_01;
  void *pvVar10;
  UnityEngine_Vector3 UVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  UnityEngine_Vector3 __this_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  float d;
  float x;
  float y;
  float z;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  UnityEngine_Transform *pUStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  SWUIDraggableItem *pSStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [24];
  void *apvStack_130 [3];
  undefined1 auStack_124 [8];
  undefined4 uStack_11c;
  undefined1 auStack_118 [28];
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
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->mItemAddList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x16);
    (*(code *)*puStack_10)(iStack_14,item);
    return;
  }
  uVar19 = func_0x00e899f0();
  pvVar10 = (void *)uVar19;
  uStack_18 = 0x2391b7;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  pvVar3 = SWUIDraggableItem::CreateList(pvVar10,(void *)((ulonglong)uVar19 >> 0x20),method_00);
  *(void **)((int)pvVar10 + 0x20) = pvVar3;
  if (*(int *)((int)pvVar10 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_34,0x14);
    iVar4 = (*(code *)*puStack_30)(uStack_34);
    if (0 < iVar4) {
      if (*(int *)((int)pvVar10 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&uStack_34,0x14);
      uVar5 = (*(code *)*puStack_30)(uStack_34);
      for (pvVar3 = (void *)___modsi3((int)method_00 + 1,uVar5); pvVar3 != method_00;
          pvVar3 = (void *)___modsi3((int)pvVar3 + 1,uVar5)) {
        if (*(int *)((int)pvVar10 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&uStack_34,0x1f);
        iVar4 = (*(code *)*puStack_30)(uStack_34,pvVar3);
        __this_00 = (UnityEngine_Component *)0x0;
        if (iVar4 != 0) {
          __this_00 = *(UnityEngine_Component **)(iVar4 + 0x10);
        }
        if (((iVar4 == 0 || __this_00 == (UnityEngine_Component *)0x0) ||
            (__this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
            __this_01 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(__this_01,false,(void *)0x0),
           *(int *)((int)pvVar10 + 0x20) == 0)) goto LAB_002396de;
        func_0x00e97d5c(&uStack_34,0x14);
        uVar5 = (*(code *)*puStack_30)(uStack_34);
      }
    }
    return;
  }
LAB_002396de:
  iVar4 = func_0x00e899f0();
  cVar1 = cRam0141e9a0;
  uStack_38 = 0x2396e3;
  pppiStack_b4 = &ppiStack_3c;
  puStack_ac = (undefined1 *)&uStack_190;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b6e4;
  puStack_b0 = &UNK_00239b3f;
  ppiStack_3c = &piStack_1c;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar1 == '\0') {
    iStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar5;
    iStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar5;
    iStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar5;
    iStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar5;
    iStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar5;
    cRam0141e9a0 = '\x01';
  }
  uStack_fc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_f4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_16c = iVar4;
  if (*(void **)(iVar4 + 0x20) == (void *)0x0) {
    iStack_d0 = 0xffffffff;
    func_0x00e899f0();
    iStack_d0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    pvVar10 = method_00;
  }
  else {
    iStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_118 + 0xc,*(void **)(iVar4 + 0x20));
    uStack_fc = auStack_118._12_8_;
    uStack_f4 = auStack_118._20_8_;
    puStack_178 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_170 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_17c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_174 = 0;
    while( true ) {
      iStack_d0 = 0x28;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_fc,(void *)*puStack_178);
      if (!bVar2) break;
      iStack_d0 = 0x29;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_fc,(void *)*puStack_170);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_d0 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r1;
      }
      uVar19 = CONCAT44(pUVar6,pUVar6->minHeight);
      if (pUVar6->minHeight == 0.0) {
        iStack_d0 = 2;
        uVar19 = func_0x00e899f0();
      }
      pSStack_168 = (SWUIDraggableItem *)((ulonglong)uVar19 >> 0x20);
      iStack_d0 = 3;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar19,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_d0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      iStack_d0 = 5;
      UVar11 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_118,pUVar7)
      ;
      auVar12._4_8_ = UVar11._4_8_;
      auVar12._0_4_ = auStack_118._4_4_;
      auVar13._8_4_ = UVar11.z;
      auVar13._0_8_ = FloatVectorAbsolute(auVar12._0_8_,4);
      auVar14._4_8_ = auVar13._4_8_;
      auVar14._0_4_ = (float)auVar13._0_8_ / *(float *)(iStack_16c + 0x1c);
      pUVar8 = pSStack_168-><UIDraggableListItem>k__BackingField;
      uVar19 = FloatVectorSub(0x3f8000003f800000,auVar14._0_8_,2,0x20);
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_d0 = 6;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_d0 = 7;
      pUStack_180 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      iStack_d0 = 8;
      UVar11 = UnityEngine.Vector3::get_one(auStack_124,(void *)0x0);
      uVar19 = FloatVectorMax(0x3f0000003f000000,uVar19,2,0x20);
      iStack_d0 = 9;
      uStack_188 = 0;
      uStack_190 = uStack_11c;
      pvStack_18c = (void *)uVar19;
      UVar11 = UnityEngine.Vector3::op_Multiply(apvStack_130,UVar11,d,(void *)0x0);
      pUVar7 = pUStack_180;
      if (pUStack_180 == (UnityEngine_Transform *)0x0) {
        iStack_d0 = 10;
        UVar11.x = (float)func_0x00e899f0();
        UVar11.y = (float)(int)extraout_var;
        UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      iStack_d0 = 0xb;
      uStack_190 = 0;
      UnityEngine.Transform::set_localScale(pUVar7,UVar11,apvStack_130[0]);
      uVar17 = UVar11._4_8_;
      iVar4 = *(int *)(iStack_16c + 0x14);
      if (iVar4 == 0) {
        iStack_d0 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar17 = extraout_var_00;
      }
      auVar15._0_4_ = pSStack_168-><SpriteWidth>k__BackingField;
      auVar15._4_8_ = uVar17;
      uVar18 = FloatVectorMult(uVar19,auVar15._0_8_,2,0x20);
      auVar16._0_4_ = *(undefined4 *)(iVar4 + 0x14);
      auVar16._4_8_ = uVar17;
      pUVar8 = pSStack_168-><UIDraggableListItem>k__BackingField;
      uVar17 = FloatVectorSub(auVar16._0_8_,uVar18,2,0x20);
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_d0 = 0xd;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_d0 = 0xe;
      pUStack_180 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      pUVar8 = pSStack_168-><UIDraggableListItem>k__BackingField;
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_d0 = 0xf;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_d0 = 0x10;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_d0 = 0x11;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      iStack_d0 = 0x12;
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_148 + 0xc),pUVar7);
      pUVar8 = pSStack_168-><UIDraggableListItem>k__BackingField;
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_d0 = 0x13;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_d0 = 0x14;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_d0 = 0x15;
        func_0x00e899f0();
        pUVar7 = extraout_r1_02;
      }
      iStack_d0 = 0x16;
      UVar11 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_148,pUVar7)
      ;
      __this_04.z = UVar11.z;
      __this_04._0_8_ = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
      uStack_150 = 0;
      pvStack_154 = (void *)0x0;
      uStack_14c = 0;
      iStack_d0 = 0x17;
      uStack_190 = 0;
      UnityEngine.Vector3::_ctor(__this_04,x,y,z,&pvStack_154);
      pUVar7 = pUStack_180;
      if (pUStack_180 == (UnityEngine_Transform *)0x0) {
        iStack_d0 = 0x18;
        __this_04.x = (float)func_0x00e899f0();
        __this_04.y = (float)(int)extraout_var_01;
        __this_04.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      iStack_d0 = 0x19;
      uStack_190 = 0;
      UnityEngine.Transform::set_localPosition(pUVar7,__this_04,pvStack_154);
      iStack_d0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(pSStack_168,__this_04.x,(void *)uVar19);
      uVar19 = FloatVectorMult(uVar19,0x4120000041200000,2,0x20);
      iStack_d0 = 0x1b;
      uVar19 = FPToFixed(uVar19,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(pSStack_168,(int)uVar19,method_01);
      if (*(int *)(iStack_16c + 0x24) == 0) {
        iStack_d0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_d0 = 0x1d;
      func_0x00e97d5c(&uStack_e4,0x14);
      iStack_d0 = 0x1e;
      __this_02 = (Weapon *)(*(code *)*puStack_e0)(uStack_e4,iStack_174);
      if (__this_02 == (Weapon *)0x0) {
        iStack_d0 = 0x1f;
        __this_02 = (Weapon *)func_0x00e899f0();
      }
      iStack_d0 = 0x20;
      iVar4 = Weapon::get_GunID(__this_02,(void *)0x0);
      if (iVar4 == 0x15) {
        if (*(int *)(iStack_16c + 0x24) == 0) {
          iStack_d0 = 0x21;
          func_0x00e899f0();
        }
        iStack_d0 = 0x22;
        func_0x00e97d5c(&uStack_dc,0x14);
        iStack_d0 = 0x23;
        uVar5 = (*(code *)*puStack_d8)(uStack_dc,iStack_174);
        iStack_d0 = 0x24;
        __this_03 = (LaserCannon *)func_0x00239d48(uVar5,*puStack_17c);
        if (__this_03 == (LaserCannon *)0x0) {
          iStack_d0 = 0x25;
          __this_03 = (LaserCannon *)func_0x00e899f0();
        }
        iStack_d0 = 0x26;
        LaserCannon::GetChargeEnegy(__this_03,(void *)0x0);
        iStack_d0 = 0x27;
        SWUIDraggableItem::SetAmount(pSStack_168,extraout_r0 / 100.0,(void *)(extraout_r0 / 100.0));
      }
      iStack_174 = iStack_174 + 1;
    }
    pvVar10 = (void *)0x0;
    iVar4 = -1;
    uStack_164 = (undefined4)uStack_fc;
    uStack_160 = uStack_fc._4_4_;
    uStack_15c = (undefined4)uStack_f4;
    uStack_158 = uStack_f4._4_4_;
    iStack_d0 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar9 != 0) {
      iStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_d0 = 0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
  }
  iStack_d0 = iVar4;
  func_0x00e899f0();
  iStack_d0 = 0xffffffff;
  func_0x00237844(pvVar10);
  return;
}
