// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragList__SetIndex (UIDragList_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23510c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetIndex(UIDragList *__this,int index,void *method)

{
  __this->mNextIndex = index;
  return;
}



// void UIDragList__AddPlugin (UIDragList_o* __this, IUIDragListPlugin_o* plugin, const MethodInfo* method);
// RVA 0x235110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::AddPlugin(UIDragList *__this,void *plugin,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GUILayoutEntry *pUVar6;
  UnityEngine_Transform *pUVar7;
  UIDraggableListItem *pUVar8;
  Weapon *__this_02;
  LaserCannon *__this_03;
  float extraout_r0;
  int iVar9;
  void *method_00;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *method_01;
  void *method_02;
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
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined4 uStack_198;
  UnityEngine_Transform *pUStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int iStack_17c;
  SWUIDraggableItem *pSStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [24];
  void *apvStack_140 [3];
  undefined1 auStack_134 [8];
  undefined4 uStack_12c;
  undefined1 auStack_128 [28];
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
  undefined *puStack_c8;
  int ****ppppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  void *pvStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ea84 == '\0') {
    uVar3 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar3;
    cRam0141ea84 = '\x01';
  }
  if (__this->mPluginList != (void *)0x0) {
    func_0x00e97d5c(&iStack_1c,0x16);
    (*(code *)*puStack_18)(iStack_1c,plugin);
    pvVar10 = __this->mItemList;
    iVar4 = GetIndex(__this,method_00);
    if (plugin != (void *)0x0) {
      func_0x00e97d9c(&iStack_1c,0,*(undefined4 *)PTR_DAT_0127f3bc,plugin);
      (*(code *)*puStack_18)(iStack_1c,pvVar10,iVar4);
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  uStack_20 = 0x239191;
  pvStack_28 = plugin;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar19 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_30,0x16);
    (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar19 >> 0x20));
    return;
  }
  uVar19 = func_0x00e899f0();
  pvVar10 = (void *)uVar19;
  uStack_34 = 0x2391b7;
  ppiStack_38 = &piStack_24;
  pvVar5 = SWUIDraggableItem::CreateList(pvVar10,(void *)((ulonglong)uVar19 >> 0x20),method_01);
  *(void **)((int)pvVar10 + 0x20) = pvVar5;
  if (*(int *)((int)pvVar10 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_50,0x14);
    iVar4 = (*(code *)*puStack_4c)(uStack_50);
    if (0 < iVar4) {
      if (*(int *)((int)pvVar10 + 0x20) == 0) goto LAB_002396de;
      func_0x00e97d5c(&uStack_50,0x14);
      uVar3 = (*(code *)*puStack_4c)(uStack_50);
      for (pvVar5 = (void *)___modsi3((int)method_01 + 1,uVar3); pvVar5 != method_01;
          pvVar5 = (void *)___modsi3((int)pvVar5 + 1,uVar3)) {
        if (*(int *)((int)pvVar10 + 0x20) == 0) goto LAB_002396de;
        func_0x00e97d5c(&uStack_50,0x1f);
        iVar4 = (*(code *)*puStack_4c)(uStack_50,pvVar5);
        __this_00 = (UnityEngine_Component *)0x0;
        if (iVar4 != 0) {
          __this_00 = *(UnityEngine_Component **)(iVar4 + 0x10);
        }
        if (((iVar4 == 0 || __this_00 == (UnityEngine_Component *)0x0) ||
            (__this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
            __this_01 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(__this_01,false,(void *)0x0),
           *(int *)((int)pvVar10 + 0x20) == 0)) goto LAB_002396de;
        func_0x00e97d5c(&uStack_50,0x14);
        uVar3 = (*(code *)*puStack_4c)(uStack_50);
      }
    }
    return;
  }
LAB_002396de:
  iVar4 = func_0x00e899f0();
  cVar1 = cRam0141e9a0;
  uStack_54 = 0x2396e3;
  ppppiStack_c4 = &pppiStack_58;
  puStack_bc = (undefined1 *)&uStack_1a0;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_0125b6e4;
  puStack_c0 = &UNK_00239b3f;
  pppiStack_58 = &ppiStack_38;
  __Unwind_SjLj_Register(auStack_e4);
  if (cVar1 == '\0') {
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
  if (*(void **)(iVar4 + 0x20) == (void *)0x0) {
    iStack_e0 = 0xffffffff;
    func_0x00e899f0();
    iStack_e0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    pvVar10 = method_01;
  }
  else {
    iStack_e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_128 + 0xc,*(void **)(iVar4 + 0x20));
    uStack_10c = auStack_128._12_8_;
    uStack_104 = auStack_128._20_8_;
    puStack_188 = (undefined4 *)PTR_DAT_0127f2ac;
    puStack_180 = (undefined4 *)PTR_DAT_0127f2fc;
    puStack_18c = (undefined4 *)PTR_DAT_0127cb6c;
    iStack_184 = 0;
    while( true ) {
      iStack_e0 = 0x28;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_10c,(void *)*puStack_188);
      if (!bVar2) break;
      iStack_e0 = 0x29;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_10c,(void *)*puStack_180);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_e0 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r1;
      }
      uVar19 = CONCAT44(pUVar6,pUVar6->minHeight);
      if (pUVar6->minHeight == 0.0) {
        iStack_e0 = 2;
        uVar19 = func_0x00e899f0();
      }
      pSStack_178 = (SWUIDraggableItem *)((ulonglong)uVar19 >> 0x20);
      iStack_e0 = 3;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar19,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_e0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      iStack_e0 = 5;
      UVar11 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_128,pUVar7)
      ;
      auVar12._4_8_ = UVar11._4_8_;
      auVar12._0_4_ = auStack_128._4_4_;
      auVar13._8_4_ = UVar11.z;
      auVar13._0_8_ = FloatVectorAbsolute(auVar12._0_8_,4);
      auVar14._4_8_ = auVar13._4_8_;
      auVar14._0_4_ = (float)auVar13._0_8_ / *(float *)(iStack_17c + 0x1c);
      pUVar8 = pSStack_178-><UIDraggableListItem>k__BackingField;
      uVar19 = FloatVectorSub(0x3f8000003f800000,auVar14._0_8_,2,0x20);
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_e0 = 6;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_e0 = 7;
      pUStack_190 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      iStack_e0 = 8;
      UVar11 = UnityEngine.Vector3::get_one(auStack_134,(void *)0x0);
      uVar19 = FloatVectorMax(0x3f0000003f000000,uVar19,2,0x20);
      iStack_e0 = 9;
      uStack_198 = 0;
      uStack_1a0 = uStack_12c;
      pvStack_19c = (void *)uVar19;
      UVar11 = UnityEngine.Vector3::op_Multiply(apvStack_140,UVar11,d,(void *)0x0);
      pUVar7 = pUStack_190;
      if (pUStack_190 == (UnityEngine_Transform *)0x0) {
        iStack_e0 = 10;
        UVar11.x = (float)func_0x00e899f0();
        UVar11.y = (float)(int)extraout_var;
        UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      iStack_e0 = 0xb;
      uStack_1a0 = 0;
      UnityEngine.Transform::set_localScale(pUVar7,UVar11,apvStack_140[0]);
      uVar17 = UVar11._4_8_;
      iVar4 = *(int *)(iStack_17c + 0x14);
      if (iVar4 == 0) {
        iStack_e0 = 0xc;
        iVar4 = func_0x00e899f0();
        uVar17 = extraout_var_00;
      }
      auVar15._0_4_ = pSStack_178-><SpriteWidth>k__BackingField;
      auVar15._4_8_ = uVar17;
      uVar18 = FloatVectorMult(uVar19,auVar15._0_8_,2,0x20);
      auVar16._0_4_ = *(undefined4 *)(iVar4 + 0x14);
      auVar16._4_8_ = uVar17;
      pUVar8 = pSStack_178-><UIDraggableListItem>k__BackingField;
      uVar17 = FloatVectorSub(auVar16._0_8_,uVar18,2,0x20);
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_e0 = 0xd;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_e0 = 0xe;
      pUStack_190 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      pUVar8 = pSStack_178-><UIDraggableListItem>k__BackingField;
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_e0 = 0xf;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_e0 = 0x10;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_e0 = 0x11;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      iStack_e0 = 0x12;
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_158 + 0xc),pUVar7);
      pUVar8 = pSStack_178-><UIDraggableListItem>k__BackingField;
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_e0 = 0x13;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_e0 = 0x14;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_e0 = 0x15;
        func_0x00e899f0();
        pUVar7 = extraout_r1_02;
      }
      iStack_e0 = 0x16;
      UVar11 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_158,pUVar7)
      ;
      __this_04.z = UVar11.z;
      __this_04._0_8_ = FloatVectorMult(uVar17,0x3f0000003f000000,2,0x20);
      uStack_160 = 0;
      pvStack_164 = (void *)0x0;
      uStack_15c = 0;
      iStack_e0 = 0x17;
      uStack_1a0 = 0;
      UnityEngine.Vector3::_ctor(__this_04,x,y,z,&pvStack_164);
      pUVar7 = pUStack_190;
      if (pUStack_190 == (UnityEngine_Transform *)0x0) {
        iStack_e0 = 0x18;
        __this_04.x = (float)func_0x00e899f0();
        __this_04.y = (float)(int)extraout_var_01;
        __this_04.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      iStack_e0 = 0x19;
      uStack_1a0 = 0;
      UnityEngine.Transform::set_localPosition(pUVar7,__this_04,pvStack_164);
      iStack_e0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(pSStack_178,__this_04.x,(void *)uVar19);
      uVar19 = FloatVectorMult(uVar19,0x4120000041200000,2,0x20);
      iStack_e0 = 0x1b;
      uVar19 = FPToFixed(uVar19,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(pSStack_178,(int)uVar19,method_02);
      if (*(int *)(iStack_17c + 0x24) == 0) {
        iStack_e0 = 0x1c;
        func_0x00e899f0();
      }
      iStack_e0 = 0x1d;
      func_0x00e97d5c(&uStack_f4,0x14);
      iStack_e0 = 0x1e;
      __this_02 = (Weapon *)(*(code *)*puStack_f0)(uStack_f4,iStack_184);
      if (__this_02 == (Weapon *)0x0) {
        iStack_e0 = 0x1f;
        __this_02 = (Weapon *)func_0x00e899f0();
      }
      iStack_e0 = 0x20;
      iVar4 = Weapon::get_GunID(__this_02,(void *)0x0);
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
        __this_03 = (LaserCannon *)func_0x00239d48(uVar3,*puStack_18c);
        if (__this_03 == (LaserCannon *)0x0) {
          iStack_e0 = 0x25;
          __this_03 = (LaserCannon *)func_0x00e899f0();
        }
        iStack_e0 = 0x26;
        LaserCannon::GetChargeEnegy(__this_03,(void *)0x0);
        iStack_e0 = 0x27;
        SWUIDraggableItem::SetAmount(pSStack_178,extraout_r0 / 100.0,(void *)(extraout_r0 / 100.0));
      }
      iStack_184 = iStack_184 + 1;
    }
    pvVar10 = (void *)0x0;
    iVar4 = -1;
    uStack_174 = (undefined4)uStack_10c;
    uStack_170 = uStack_10c._4_4_;
    uStack_16c = (undefined4)uStack_104;
    uStack_168 = uStack_104._4_4_;
    iStack_e0 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar9 != 0) {
      iStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_e0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      __Unwind_SjLj_Unregister(auStack_e4);
      return;
    }
  }
  iStack_e0 = iVar4;
  func_0x00e899f0();
  iStack_e0 = 0xffffffff;
  func_0x00237844(pvVar10);
  return;
}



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



// float UIDragList__get_ListWidth (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x235c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDragList::get_ListWidth(UIDragList *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIDragList___ctor (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23afbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::_ctor(UIDragList *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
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
  __this->dir = 1;
  __this->width = 100.0;
  __this->height = 100.0;
  puVar1 = PTR_DAT_0127f49c;
  __this->itemWidth = 10.0;
  __this->itemHeight = 10.0;
  __this->moveStep = 1.0;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f444);
  __this->mPluginList = pvVar4;
  puVar2 = PTR_DAT_0127f4a0;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a0);
  puVar1 = PTR_DAT_0127f448;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f448);
  __this->mItemAddList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->mItemList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// float UIDragList__get_ListHeight (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDragList::get_ListHeight(UIDragList *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// CalculatePositionState_o* UIDragList__get_CalculatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CalculatePositionState * UIDragList::get_CalculatePositionState(UIDragList *__this,void *method)

{
  return __this->mCalculatePositionState;
}



// UpdatePositionState_o* UIDragList__get_UpdatePositionState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpdatePositionState * UIDragList::get_UpdatePositionState(UIDragList *__this,void *method)

{
  return __this->mUpdatePositionState;
}



// DragState_o* UIDragList__get_DragState (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DragState * UIDragList::get_DragState(UIDragList *__this,void *method)

{
  return __this->mDragState;
}



// void UIDragList__Awake (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Awake(UIDragList *__this,void *method)

{
  undefined4 uVar1;
  CalculatePositionState *__this_00;
  UpdatePositionState *__this_01;
  DragState *__this_02;
  void *method_00;
  float fVar2;
  
  if (cRam0141ea64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x431);
    *(undefined4 *)PTR_DAT_0127f274 = uVar1;
    uVar1 = func_0x00e8e7f8(0x432);
    *(undefined4 *)PTR_DAT_0127f5b8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x433);
    method = PTR_DAT_0127f298;
    *(undefined4 *)PTR_DAT_0127f298 = uVar1;
    cRam0141ea64 = '\x01';
  }
  SetupPanel(__this,method);
  SetupCollider(__this,method_00);
  __this->mNextIndex = -1;
  __this->mCenterIndex = 0;
  fVar2 = __this->moveStep;
  __this_00 = (CalculatePositionState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f274);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->mUIDragList = __this;
  __this_00->moveSpeed = fVar2;
  __this->mCalculatePositionState = __this_00;
  __this_01 = (UpdatePositionState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5b8);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01->mUIDragList = __this;
  __this->mUpdatePositionState = __this_01;
  __this_02 = (DragState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f298);
  System.Object::_ctor(__this_02,(void *)0x0);
  __this_02->mUIDragList = __this;
  __this->mDragState = __this_02;
  return;
}



// void UIDragList__SetupPanel (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupPanel(UIDragList *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector4 __this_00;
  UnityEngine_Vector4 value_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  UIPanel *__this_01;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_02;
  Prime31_ThreadingCallbackHelper *x;
  void *__this_03;
  undefined4 extraout_r2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float z;
  float z_00;
  float w;
  undefined8 uVar6;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *apvStack_70 [3];
  UIDragList *pUStack_64;
  UIPanel *pUStack_60;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  
  if (cRam0141ea68 == '\0') {
    uVar3 = func_0x00e8e864(0x80000071);
    *(undefined4 *)PTR_DAT_0127c698 = uVar3;
    uVar3 = func_0x00e8e864(0x800000fe);
    *(undefined4 *)PTR_DAT_0127cb20 = uVar3;
    cRam0141ea68 = '\x01';
  }
  __this_01 = (UIPanel *)
              UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c698);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar4 != (UnityEngine_GameObject *)0x0) {
      __this_01 = (UIPanel *)
                  UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                            (pUVar4,*(void **)PTR_DAT_0127cb20);
      goto LAB_0023f258;
    }
  }
  else {
LAB_0023f258:
    if (__this_01 != (UIPanel *)0x0) {
      UIPanel::set_clipping(__this_01,1,(void *)0x0);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localPosition
                  ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar5)
        ;
        pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition(&UStack_38,pUVar5);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          pvStack_48 = (void *)0x0;
          __this_00.y = UVar1.y;
          __this_00.x = __this->height;
          __this_00.z = UVar1.z;
          __this_00.w = extraout_s3;
          UnityEngine.Vector4::_ctor(__this_00,x_01,y_00,z_00,w,&pvStack_48);
          value_00.y = (float)extraout_s1;
          value_00.x = (float)extraout_s0;
          value_00.z = (float)extraout_s2;
          value_00.w = extraout_s3_00;
          UIPanel::set_clipRange(__this_01,value_00,pvStack_48);
          return;
        }
      }
    }
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  pUStack_64 = __this;
  pUStack_60 = __this_01;
  if (cRam0141ea6c == '\0') {
    uVar3 = func_0x00e8e864(0x80000235);
    *(undefined4 *)PTR_DAT_0127f278 = uVar3;
    uVar3 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar3;
    cRam0141ea6c = '\x01';
  }
  x = (Prime31_ThreadingCallbackHelper *)
      UnityEngine.Component::GetComponent<GUILayer>(__this_02,*(void **)PTR_DAT_0127f278);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0023f3ba;
    x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                  (pUVar4,*(void **)PTR_DAT_0127c6e4);
  }
  UVar1 = UnityEngine.Vector3::get_zero(apvStack_70,(void *)0x0);
  if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
    UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x,UVar1,apvStack_70[0]);
    uStack_78 = 0;
    pvStack_7c = (void *)0x0;
    uStack_74 = 0;
    UVar1.y = (float)extraout_s1_00;
    UVar1.x = (float)extraout_s0_00;
    UVar1.z = extraout_s2_00;
    UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&pvStack_7c);
    value.y = (float)extraout_s1_01;
    value.x = (float)extraout_s0_01;
    value.z = extraout_s2_01;
    UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x,value,pvStack_7c);
    return;
  }
LAB_0023f3ba:
  uVar6 = func_0x00e899f0();
  __this_03 = (void *)uVar6;
  System.Object::_ctor(__this_03,(void *)0x0);
  *(int *)((int)__this_03 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)((int)__this_03 + 0xc) = extraout_r2;
  return;
}



// void UIDragList__SetupCollider (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23b2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupCollider(UIDragList *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Prime31_ThreadingCallbackHelper *x;
  UnityEngine_GameObject *__this_00;
  void *__this_01;
  undefined4 extraout_r2;
  UnityEngine_Vector3 value;
  float x_00;
  float y;
  float z;
  undefined8 uVar3;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [3];
  
  if (cRam0141ea6c == '\0') {
    uVar2 = func_0x00e8e864(0x80000235);
    *(undefined4 *)PTR_DAT_0127f278 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar2;
    cRam0141ea6c = '\x01';
  }
  x = (Prime31_ThreadingCallbackHelper *)
      UnityEngine.Component::GetComponent<GUILayer>
                ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127f278);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_0023f3ba;
    x = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                  (__this_00,*(void **)PTR_DAT_0127c6e4);
  }
  value = UnityEngine.Vector3::get_zero(apvStack_20,(void *)0x0);
  if (x != (Prime31_ThreadingCallbackHelper *)0x0) {
    UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x,value,apvStack_20[0]);
    uStack_28 = 0;
    pvStack_2c = (void *)0x0;
    uStack_24 = 0;
    UnityEngine.Vector3::_ctor(value,x_00,y,z,&pvStack_2c);
    UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x,value,pvStack_2c);
    return;
  }
LAB_0023f3ba:
  uVar3 = func_0x00e899f0();
  __this_01 = (void *)uVar3;
  System.Object::_ctor(__this_01,(void *)0x0);
  *(int *)((int)__this_01 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)((int)__this_01 + 0xc) = extraout_r2;
  return;
}



// void UIDragList__OnPress (UIDragList_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x23b408

/* WARNING: Removing unreachable block (ram,0x0023fa3c) */
/* WARNING: Removing unreachable block (ram,0x0023fbca) */
/* WARNING: Removing unreachable block (ram,0x0023fbcc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnPress(UIDragList *__this,bool pressed,void *method)

{
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  float extraout_r0;
  int iVar6;
  int *piVar7;
  UnityEngine_Transform *extraout_r1;
  undefined8 *puVar8;
  undefined4 *extraout_r3;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar12;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar13;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  int iStack_1e0;
  float fStack_1dc;
  UnityEngine_Transform *pUStack_1d8;
  UnityEngine_Transform *pUStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  UnityEngine_Transform *pUStack_1ac;
  undefined4 *puStack_1a8;
  UnityEngine_GUILayoutEntry *pUStack_1a4;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  void *apvStack_180 [3];
  float fStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_Transform *pUStack_16c;
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 auStack_14c [2];
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined1 auStack_130 [28];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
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
  UIDragList *pUStack_9c;
  UnityEngine_Transform *pUStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = (undefined1 *)&iStack_1e0;
  pUVar9 = (UnityEngine_Transform *)(uint)bRam0141ea70;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b82c;
  puStack_70 = &UNK_0023fb0b;
  pUStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    pUVar9 = (UnityEngine_Transform *)0xffffffff;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar3;
    iStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar3;
    bRam0141ea70 = 1;
  }
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  pvStack_f8 = (void *)0x0;
  uStack_e8 = 0;
  UStack_114.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iVar4 = 0x141ea70;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_c8 = uStack_104;
  uStack_c4 = uStack_100;
  uStack_c0 = uStack_fc;
  if (pUStack_9c->mItemList == (void *)0x0) {
LAB_0023fbec:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x14);
    iStack_90 = 0xffffffff;
    iVar4 = (*(code *)*puStack_a0)(uStack_a4);
    uVar3 = extraout_s0;
    uVar11 = extraout_s1;
    fVar12 = extraout_s2;
    fVar13 = extraout_s3;
    if (iVar4 < 2) goto LAB_0023fbd0;
    iVar4 = -1;
    if (pUStack_9c->mItemList == (void *)0x0) goto LAB_0023fbec;
    iVar4 = -1;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x1f);
    iStack_90 = 0xffffffff;
    __this_00 = (UnityEngine_Component *)(*(code *)*puStack_a0)(uStack_a4,0);
    if (__this_00 == (UnityEngine_Component *)0x0) goto LAB_0023fbf6;
    iStack_90 = 0xffffffff;
    method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_0023fbec;
    if (pressed) {
      iStack_90 = 0xffffffff;
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_114,method_00);
      (pUStack_9c->mLastPos).z = (float)UStack_114.m_UnityRuntimeReferenceData.instanceID;
      (pUStack_9c->mLastPos).x = (float)UStack_114.klass;
      (pUStack_9c->mLastPos).y = (float)UStack_114.monitor;
      pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mDragState;
      if (pUStack_9c->mPluginList == (void *)0x0) {
        iStack_90 = 0xffffffff;
        func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
        if (iStack_88 != 1) goto LAB_0023fc08;
        piVar7 = (int *)___cxa_begin_catch(uStack_8c);
        iVar10 = *piVar7;
        iStack_90 = 0xffffffff;
        ___cxa_end_catch();
        iVar4 = 0;
      }
      else {
        iStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,pUStack_9c->mPluginList);
        pUStack_1ac = (UnityEngine_Transform *)PTR_DAT_0127f2c8;
        pUStack_1a4 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f318;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127f3bc;
        while( true ) {
          iStack_90 = 4;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_cc,pUStack_1ac->klass);
          if (!bVar2) break;
          iStack_90 = 5;
          pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_cc,pUStack_1a4->klass);
          if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_90 = 1;
            func_0x00e899f0();
          }
          iStack_90 = 2;
          func_0x00e97d9c(&uStack_bc,2,*puStack_1a8);
          iStack_90 = 3;
          (*(code *)*puStack_b8)(uStack_bc);
        }
        iVar10 = 0;
        iVar4 = 1;
      }
      uVar15 = CONCAT44(uStack_c8,uStack_cc);
      uVar14 = CONCAT44(uStack_c0,uStack_c4);
      puVar8 = (undefined8 *)(auStack_130 + 0xc);
      goto LAB_0023f938;
    }
    iStack_90 = 0xffffffff;
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_130,method_00)
    ;
    fStack_1dc = (pUStack_9c->mLastPos).x;
    pUStack_1d8 = (UnityEngine_Transform *)(pUStack_9c->mLastPos).y;
    pUVar9 = (UnityEngine_Transform *)(pUStack_9c->mLastPos).z;
    iStack_90 = 0xffffffff;
    iStack_1e0 = auStack_130._8_4_;
    uStack_1d0 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    pUStack_1d4 = pUVar9;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_13c,UVar1,b,(void *)0x0);
    uStack_d0 = uStack_134;
    uStack_d8 = uStack_13c;
    iStack_90 = 0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_d8);
    uVar3 = 0x40a00000;
    uVar11 = 0x40a00000;
    iVar4 = auStack_130._8_4_;
    if (5.0 < extraout_r0) {
      pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mCalculatePositionState;
      if (pUStack_9c->mPluginList != (void *)0x0) {
        iStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pUStack_9c->mPluginList);
        puStack_1b4 = (undefined4 *)PTR_DAT_0127f2c8;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127f318;
        puStack_1b0 = (undefined4 *)PTR_DAT_0127f3bc;
        while( true ) {
          iStack_90 = 10;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_e8,(void *)*puStack_1b4);
          if (!bVar2) break;
          iStack_90 = 0xb;
          pUStack_1a4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_e8,(void *)*puStack_1a8);
          iStack_90 = 6;
          pUStack_1ac = (UnityEngine_Transform *)GetIndex(pUStack_9c,(void *)0x6);
          if (pUStack_1a4 == (UnityEngine_GUILayoutEntry *)0x0) {
            iStack_90 = 7;
            func_0x00e899f0();
          }
          iStack_90 = 8;
          func_0x00e97d9c(&uStack_b4,3,*puStack_1b0);
          iStack_90 = 9;
          (*(code *)*puStack_b0)(uStack_b4,pUStack_1ac);
        }
        iVar10 = 0;
        iVar4 = 1;
        while( true ) {
          uVar15 = CONCAT44(uStack_e4,uStack_e8);
          uVar14 = CONCAT44(uStack_dc,uStack_e0);
          puVar8 = auStack_14c;
LAB_0023f938:
          uVar3 = *(undefined4 *)PTR_DAT_0127f368;
          pUVar9 = (UnityEngine_Transform *)0xffffffff;
          *puVar8 = uVar15;
          puVar8[1] = uVar14;
          iStack_90 = 0xffffffff;
          iVar6 = func_0x00e91990(uVar3);
          if (iVar6 != 0) {
            iStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
            iStack_90 = 0xffffffff;
            (*(code *)*puStack_a0)(uStack_a4);
            uVar3 = extraout_s0_01;
            uVar11 = extraout_s1_01;
            fVar12 = extraout_s2_01;
            fVar13 = extraout_s3_02;
            if (iVar4 != 0 || iVar10 == 0) goto LAB_0023fbd0;
            iStack_90 = 0xffffffff;
            func_0x00237844(iVar10);
          }
          iStack_90 = 0xffffffff;
          func_0x00e899f0();
          if (iStack_88 != 1) break;
          piVar7 = (int *)___cxa_begin_catch();
          iVar10 = *piVar7;
          iStack_90 = 0xffffffff;
          ___cxa_end_catch();
          iVar4 = 0;
        }
        goto LAB_0023fc08;
      }
      goto LAB_0023fbec;
    }
    fVar12 = extraout_r0;
    fVar13 = extraout_r0;
    if (pUStack_9c->dir != 1) {
LAB_0023fbd0:
      __Unwind_SjLj_Unregister(uVar3,uVar11,fVar12,fVar13,auStack_94);
      return;
    }
    if (pUStack_9c->mItemList == (void *)0x0) goto LAB_0023fbec;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_168.m_UnityRuntimeReferenceData.cachedPtr,pUStack_9c->mItemList);
    pvStack_f8 = UStack_168.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_f4 = uStack_158;
    uStack_f0 = uStack_154;
    uStack_ec = uStack_150;
    pUStack_1a4 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f2b0;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      iStack_90 = 0x13;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_f8,pUStack_1a4->klass);
      if (!bVar2) break;
      iStack_90 = 0x14;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pvStack_f8,(void *)*puStack_1a8);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 0xc;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      iStack_90 = 0xd;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        iStack_90 = 0xe;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      iStack_90 = 0xf;
      pUStack_1ac = pUVar9;
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_168,pUVar9);
      pUStack_170 = (UnityEngine_Transform *)0x0;
      fStack_174 = 0.0;
      pUStack_16c = (UnityEngine_Transform *)0x0;
      iStack_90 = 0x10;
      iStack_1e0 = 0;
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&fStack_174);
      pUVar9 = pUStack_170;
      iStack_90 = 0x11;
      iStack_1e0 = UStack_168.m_UnityRuntimeReferenceData.instanceID;
      fStack_1dc = fStack_174;
      pUStack_1d8 = pUStack_170;
      pUStack_1d4 = pUStack_16c;
      uStack_1d0 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar1.y = (float)extraout_s1_00;
      UVar1.x = (float)extraout_s0_00;
      UVar1.z = extraout_s2_00;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_180,UVar1,b_00,(void *)0x0);
      iStack_90 = 0x12;
      iStack_1e0 = 0;
      UnityEngine.Transform::set_localPosition(pUStack_1ac,UVar1,apvStack_180[0]);
    }
    uStack_1b8 = 0;
    iVar4 = -1;
    pvStack_190 = pvStack_f8;
    uStack_18c = uStack_f4;
    uStack_188 = uStack_f0;
    uStack_184 = uStack_ec;
    iStack_90 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar10 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      pUVar9 = (UnityEngine_Transform *)0x0;
      pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mCalculatePositionState;
      pUStack_98 = pUVar9;
      if (pUStack_9c->mPluginList == (void *)0x0) goto LAB_0023fbec;
      iStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,pUStack_9c->mPluginList);
      puStack_1b4 = (undefined4 *)PTR_DAT_0127f2c8;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127f318;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127f3bc;
      while( true ) {
        iStack_90 = 0x19;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,(void *)*puStack_1b4);
        if (!bVar2) break;
        iStack_90 = 0x1a;
        pUStack_1a4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,
                                 (void *)*puStack_1a8);
        iStack_90 = 0x15;
        pUStack_1ac = (UnityEngine_Transform *)GetIndex(pUStack_9c,(void *)0x15);
        if (pUStack_1a4 == (UnityEngine_GUILayoutEntry *)0x0) {
          iStack_90 = 0x16;
          func_0x00e899f0();
        }
        iStack_90 = 0x17;
        func_0x00e97d9c(&uStack_ac,4,*puStack_1b0);
        pUVar9 = pUStack_1ac;
        iStack_90 = 0x18;
        (*(code *)*puStack_a8)(uStack_ac,pUStack_1ac);
      }
      iVar4 = -1;
      pvStack_1a0 = UStack_114.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_19c = uStack_104;
      uStack_198 = uStack_100;
      uStack_194 = uStack_fc;
      iStack_90 = 0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
      if (iVar10 != 0) {
        iStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
        iStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        uVar3 = extraout_s0_02;
        uVar11 = extraout_s1_02;
        fVar12 = extraout_s2_02;
        fVar13 = extraout_s3_03;
        goto LAB_0023fbd0;
      }
    }
  }
LAB_0023fbf6:
  iStack_90 = iVar4;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  uStack_8c = func_0x00237844(uStack_1b8);
LAB_0023fc08:
  iStack_90 = 0xffffffff;
  uVar15 = __Unwind_SjLj_Resume(uStack_8c);
  *extraout_r3 = (int)((ulonglong)uVar15 >> 0x20);
  extraout_r3[1] = iVar4;
  extraout_r3[2] = pUVar9;
  extraout_r3[3] = auStack_68 + 0x60;
  *(int *)((int)pUVar9 * 0x4000000 + 0x44) = (int)uVar15 << 4;
  return;
}



// void UIDragList__SwitchState (UIDragList_o* __this, UIDragListState_o* state, const MethodInfo* method);
// RVA 0x23bc1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SwitchState(UIDragList *__this,UIDragListState *state,void *method)

{
  __this->mNextState = state;
  return;
}



// int32_t UIDragList__GetIndex (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23bc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDragList::GetIndex(UIDragList *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  int iVar3;
  int iVar4;
  void **ppvVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 auVar9 [12];
  float fVar10;
  UnityEngine_Transform UStack_38;
  undefined4 *puStack_28;
  
  if (__this->dir == 1) {
    if (__this->mItemList != (void *)0x0) {
      fVar10 = 9999.0;
      ppvVar5 = &UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
      iVar3 = 0;
      iVar4 = 0;
      while( true ) {
        func_0x00e97d5c(ppvVar5,0x14);
        iVar2 = (*(code *)*puStack_28)(UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
        if (iVar2 <= iVar4) {
          return iVar3;
        }
        if (__this->mItemList == (void *)0x0) break;
        func_0x00e97d5c(ppvVar5,0x1f);
        __this_00 = (UnityEngine_Component *)
                    (*(code *)*puStack_28)(UStack_38.m_UnityRuntimeReferenceData.cachedPtr,iVar4);
        if ((__this_00 == (UnityEngine_Component *)0x0) ||
           (method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0),
           method_00 == (UnityEngine_Transform *)0x0)) break;
        UVar8 = UnityEngine.Transform::get_localPosition(&UStack_38,method_00);
        auVar9._4_8_ = UVar8._4_8_;
        auVar9._0_4_ = UStack_38.monitor;
        uVar7 = FloatVectorAbsolute(auVar9._0_8_,4);
        fVar6 = (float)uVar7;
        bVar1 = fVar6 < fVar10;
        if (bVar1) {
          fVar10 = fVar6;
        }
        if (bVar1) {
          iVar3 = iVar4;
        }
        iVar4 = iVar4 + 1;
        if (__this->mItemList == (void *)0x0) break;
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::OnDrag(UIDragList *__this,UnityEngine_Vector2 delta,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Transform *extraout_r1;
  void *pvVar7;
  undefined4 *puVar8;
  UnityEngine_Transform *extraout_r1_00;
  undefined4 in_r2;
  code *pcVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  UnityEngine_Vector3 UVar14;
  undefined1 auVar15 [12];
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_260 [180];
  undefined4 uStack_1ac;
  undefined1 auStack_1a4 [24];
  undefined *puStack_18c;
  undefined *puStack_188;
  undefined1 **ppuStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  UnityEngine_Transform *pUStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *apvStack_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  piStack_6c = &iStack_110;
  piVar13 = &iStack_110;
  uVar10 = 0x141ea74;
  uVar12 = (uint)bRam0141ea74;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b86c;
  puStack_70 = &UNK_0023fec7;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar2;
    bRam0141ea74 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  if (__this->mItemList == (void *)0x0) {
LAB_0023ff78:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,0x14);
    uStack_90 = 0xffffffff;
    iVar3 = (*(code *)*puStack_98)(uStack_9c);
    if ((iVar3 < 2) || (__this->dir != 1)) {
LAB_0023ff54:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (__this->mItemList == (void *)0x0) goto LAB_0023ff78;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,__this->mItemList);
    puStack_e4 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      uStack_90 = 8;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,(void *)*puStack_e4);
      if (!bVar1) break;
      uStack_90 = 9;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,(void *)*puStack_e8);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        uStack_90 = 3;
        func_0x00e899f0();
        pUVar5 = extraout_r1;
      }
      uStack_90 = 4;
      pUStack_f0 = pUVar5;
      UVar14 = UnityEngine.Transform::get_localPosition(&UStack_b8,pUVar5);
      uStack_c0 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      uStack_90 = 5;
      iStack_110 = 0;
      UnityEngine.Vector3::_ctor(UVar14,x,y,z,&uStack_c4);
      __this = (UIDragList *)0x6;
      uStack_90 = 6;
      iStack_110 = UStack_b8.m_UnityRuntimeReferenceData.instanceID;
      uStack_10c = uStack_c4;
      uStack_108 = uStack_c0;
      uStack_104 = uStack_bc;
      uStack_100 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar14 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar14,b,(void *)0x0);
      uStack_90 = 7;
      iStack_110 = 0;
      UnityEngine.Transform::set_localPosition(pUStack_f0,UVar14,apvStack_d0[0]);
    }
    in_r2 = 0;
    uVar10 = 1;
    uVar12 = 0xffffffff;
    pvStack_e0 = UStack_b8.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_dc = uStack_a8;
    uStack_d8 = uStack_a4;
    uStack_d4 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0023ff54;
    }
  }
  uStack_90 = uVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar2 = func_0x00237844(in_r2);
  if (__this == (UIDragList *)0x0) {
    uStack_114 = 0x23ff9f;
    ppuStack_184 = &puStack_118;
    puStack_17c = auStack_260;
    piVar13 = (int *)auStack_260;
    __this = (UIDragList *)0x141ea78;
    uVar10 = (uint)bRam0141ea78;
    puStack_18c = PTR____gxx_personality_sj0_0127c070;
    puStack_188 = &UNK_0125b88c;
    puStack_180 = &UNK_002403db;
    uStack_1ac = uVar2;
    puStack_118 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_1a4);
  }
  if (uVar10 == 0) {
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar2;
    piVar13[0x30] = -1;
    uVar2 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar2;
    *(undefined1 *)&__this->klass = 1;
  }
  piVar11 = piVar13 + 0x25;
  *piVar11 = 0;
  piVar13[0x26] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar13[0x27] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar13[0x28] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13[0x21] = 0;
  piVar13[0x22] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar13[0x23] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar13[0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13[0x30] = -1;
  bVar1 = RefreshList((UIDragList *)piVar13[0x2d],(void *)0xffffffff);
  if (bVar1) {
    iVar3 = *(int *)(piVar13[0x2d] + 0x38);
    *(int *)(piVar13[0x2d] + 0x44) = iVar3;
  }
  else {
    iVar3 = *(int *)(piVar13[0x2d] + 0x44);
  }
  if (iVar3 != 0) {
    *(int *)(piVar13[0x2d] + 0x48) = iVar3;
    *(undefined4 *)(piVar13[0x2d] + 0x44) = 0;
    piVar13[0x30] = -1;
    func_0x00e97d5c(piVar13 + 0x2b,4);
    pcVar9 = *(code **)piVar13[0x2c];
    piVar13[0x30] = -1;
    (*pcVar9)(piVar13[0x2b]);
  }
  if (*(int *)(piVar13[0x2d] + 0x48) != 0) {
    piVar13[0x30] = -1;
    func_0x00e97d5c(piVar13 + 0x2b,5);
    pcVar9 = *(code **)piVar13[0x2c];
    piVar13[0x30] = -1;
    (*pcVar9)(piVar13[0x2b]);
  }
  pvVar7 = *(void **)(piVar13[0x2d] + 0x28);
  if (pvVar7 == (void *)0x0) {
LAB_002404a2:
    piVar13[0x30] = -1;
    func_0x00e899f0();
LAB_002404ac:
    piVar13[0x30] = (int)piVar11;
    func_0x00e899f0();
    piVar13[0x30] = -1;
    func_0x00237844(in_r2);
    piVar13[0x30] = -1;
    __Unwind_SjLj_Resume();
    piVar13[0x30] = -1;
    func_0x00237844(uVar12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar13[0x30] = -1;
  System.Collections.Generic.List<Cookie>::GetEnumerator(piVar13 + 0x1d,pvVar7);
  *piVar11 = piVar13[0x1d];
  piVar13[0x26] = piVar13[0x1e];
  piVar13[0x27] = piVar13[0x1f];
  piVar13[0x28] = piVar13[0x20];
  piVar13[9] = (int)PTR_DAT_0127f2c8;
  piVar13[0xb] = (int)PTR_DAT_0127f318;
  piVar13[10] = (int)PTR_DAT_0127f3bc;
  puVar8 = (undefined4 *)PTR_DAT_0127f2c8;
  while( true ) {
    pvVar7 = (void *)*puVar8;
    piVar13[0x30] = 4;
    bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (piVar13 + 0x25,pvVar7);
    if (!bVar1) break;
    pvVar7 = *(void **)piVar13[0xb];
    piVar13[0x30] = 5;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (piVar13 + 0x25,pvVar7);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      piVar13[0x30] = 1;
      func_0x00e899f0();
    }
    uVar2 = *(undefined4 *)piVar13[10];
    piVar13[0x30] = 2;
    func_0x00e97d9c(piVar13 + 0x29,1,uVar2);
    pcVar9 = *(code **)piVar13[0x2a];
    piVar13[0x30] = 3;
    (*pcVar9)(piVar13[0x29]);
    puVar8 = (undefined4 *)piVar13[9];
  }
  in_r2 = 0;
  piVar11 = (int *)0xffffffff;
  piVar13[0x19] = piVar13[0x25];
  piVar13[0x1a] = piVar13[0x26];
  piVar13[0x1b] = piVar13[0x27];
  piVar13[0x1c] = piVar13[0x28];
  uVar2 = *(undefined4 *)PTR_DAT_0127f368;
  piVar13[0x30] = -1;
  iVar3 = func_0x00e91990(uVar2);
  if (iVar3 == 0) goto LAB_002404ac;
  uVar2 = *(undefined4 *)PTR_DAT_0127c314;
  piVar13[0x30] = -1;
  func_0x00e97d9c(piVar13 + 0x2b,0,uVar2);
  pcVar9 = *(code **)piVar13[0x2c];
  piVar13[0x30] = -1;
  (*pcVar9)(piVar13[0x2b]);
  uVar12 = 0;
  piVar13[0x2e] = 0;
  iVar3 = *(int *)(piVar13[0x2d] + 0x4c);
  if (iVar3 < 0) goto LAB_0024047e;
  piVar13[0x30] = -1;
  iVar6 = GetIndex((UIDragList *)piVar13[0x2d],(void *)0xffffffff);
  if (*(int *)(piVar13[0x2d] + 0x10) == 1) {
    pvVar7 = *(void **)(piVar13[0x2d] + 0x30);
    if (pvVar7 == (void *)0x0) goto LAB_002404a2;
    piVar13[8] = 0;
    iVar3 = iVar3 - iVar6;
    piVar13[0x30] = -1;
    System.Collections.Generic.List<Cookie>::GetEnumerator(piVar13 + 0x21,pvVar7);
    uVar16 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    piVar13[0xb] = (int)PTR_DAT_0127f2b0;
    piVar13[10] = (int)PTR_DAT_0127f300;
    while( true ) {
      pvVar7 = *(void **)piVar13[0xb];
      piVar13[0x30] = 0xd;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (piVar13 + 0x21,pvVar7);
      if (!bVar1) break;
      pvVar7 = *(void **)piVar13[10];
      piVar13[0x30] = 0xe;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (piVar13 + 0x21,pvVar7);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        piVar13[0x30] = 6;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      piVar13[0x30] = 7;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        piVar13[0x30] = 8;
        func_0x00e899f0();
        pUVar5 = extraout_r1_00;
      }
      piVar13[0x30] = 9;
      piVar13[9] = (int)pUVar5;
      UVar14 = UnityEngine.Transform::get_localPosition
                         ((UnityEngine_Transform *)(piVar13 + 0x16),pUVar5);
      auVar15._4_8_ = UVar14._4_8_;
      auVar15._0_4_ = *(undefined4 *)(piVar13[0x2d] + 0x20);
      piVar13[0x14] = 0;
      UVar14._0_8_ = FloatVectorMult(uVar16,auVar15._0_8_,2,0x20);
      piVar13[0x13] = 0;
      piVar13[0x15] = 0;
      piVar13[0x30] = 10;
      *piVar13 = 0;
      UnityEngine.Vector3::_ctor(UVar14,x_00,y_00,z_00,piVar13 + 0x13);
      piVar13[0x30] = 0xb;
      *piVar13 = piVar13[0x18];
      piVar13[1] = piVar13[0x13];
      piVar13[2] = piVar13[0x14];
      piVar13[3] = piVar13[0x15];
      piVar13[4] = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_00;
      UVar14 = UnityEngine.Vector3::op_Addition(piVar13 + 0x10,UVar14,b_00,(void *)0x0);
      piVar13[0x30] = 0xc;
      *piVar13 = 0;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)piVar13[9],UVar14,(void *)piVar13[0x10]);
    }
    uVar12 = piVar13[8];
    piVar11 = (int *)0xffffffff;
    piVar13[0xc] = piVar13[0x21];
    piVar13[0xd] = piVar13[0x22];
    piVar13[0xe] = piVar13[0x23];
    piVar13[0xf] = piVar13[0x24];
    uVar2 = *(undefined4 *)PTR_DAT_0127f350;
    piVar13[0x30] = -1;
    iVar3 = func_0x00e91990(uVar2);
    if (iVar3 == 0) goto LAB_002404ac;
    uVar2 = *(undefined4 *)PTR_DAT_0127c314;
    piVar13[0x30] = -1;
    func_0x00e97d9c(piVar13 + 0x2b,0,uVar2);
    pcVar9 = *(code **)piVar13[0x2c];
    piVar13[0x30] = -1;
    (*pcVar9)(piVar13[0x2b]);
  }
  *(undefined4 *)(piVar13[0x2d] + 0x44) = *(undefined4 *)(piVar13[0x2d] + 0x38);
  *(undefined4 *)(piVar13[0x2d] + 0x4c) = 0xffffffff;
LAB_0024047e:
  __Unwind_SjLj_Unregister(piVar13 + 0x2f);
  return;
}



// void UIDragList__Update (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23bfa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002402ac) */
/* WARNING: Removing unreachable block (ram,0x0024046a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Update(UIDragList *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *extraout_r1;
  CalculatePositionState *pCVar7;
  void **ppvVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar9;
  undefined1 auVar10 [12];
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 b;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_130;
  UnityEngine_Transform *pUStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *apvStack_110 [3];
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UIDragList *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  void **ppvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ea78;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_150;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b88c;
  puStack_70 = &UNK_002403db;
  pUStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar3;
    ppvStack_90 = (void **)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar3;
    cRam0141ea78 = '\x01';
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar8 = &pvStack_bc;
  pvStack_bc = (void *)0x0;
  uStack_cc = 0;
  ppvStack_90 = (void **)0xffffffff;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  bVar2 = RefreshList(pUStack_9c,(void *)0xffffffff);
  if (bVar2) {
    pCVar7 = pUStack_9c->mCalculatePositionState;
    pUStack_9c->mNextState = (UIDragListState *)pCVar7;
  }
  else {
    pCVar7 = (CalculatePositionState *)pUStack_9c->mNextState;
  }
  if (pCVar7 != (CalculatePositionState *)0x0) {
    pUStack_9c->mCurState = (UIDragListState *)pCVar7;
    pUStack_9c->mNextState = (UIDragListState *)0x0;
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    ppvStack_90 = (void **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  if (pUStack_9c->mCurState != (UIDragListState *)0x0) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,5);
    ppvStack_90 = (void **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  if (pUStack_9c->mPluginList == (void *)0x0) {
LAB_002404a2:
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e899f0();
LAB_002404ac:
    ppvStack_90 = ppvVar8;
    func_0x00e899f0();
    ppvStack_90 = (void **)0xffffffff;
    func_0x00237844(unaff_r8);
    ppvStack_90 = (void **)0xffffffff;
    __Unwind_SjLj_Resume();
    ppvStack_90 = (void **)0xffffffff;
    func_0x00237844(unaff_r6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  ppvStack_90 = (void **)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_dc,pUStack_9c->mPluginList);
  pvStack_bc = pvStack_dc;
  uStack_b8 = uStack_d8;
  uStack_b4 = uStack_d4;
  uStack_b0 = uStack_d0;
  pUStack_12c = (UnityEngine_Transform *)PTR_DAT_0127f2c8;
  puStack_124 = (undefined4 *)PTR_DAT_0127f318;
  puStack_128 = (undefined4 *)PTR_DAT_0127f3bc;
  while( true ) {
    ppvStack_90 = (void **)0x4;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pvStack_bc,pUStack_12c->klass);
    if (!bVar2) break;
    ppvStack_90 = (void **)0x5;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&pvStack_bc,(void *)*puStack_124);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      ppvStack_90 = (void **)0x1;
      func_0x00e899f0();
    }
    ppvStack_90 = (void **)0x2;
    func_0x00e97d9c(&uStack_ac,1,*puStack_128);
    ppvStack_90 = (void **)0x3;
    (*(code *)*puStack_a8)(uStack_ac);
  }
  unaff_r8 = 0;
  ppvVar8 = (void **)0xffffffff;
  UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = pvStack_bc;
  uStack_e8 = uStack_b8;
  uStack_e4 = uStack_b4;
  uStack_e0 = uStack_b0;
  ppvStack_90 = (void **)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
  if (iVar5 == 0) goto LAB_002404ac;
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  ppvStack_90 = (void **)0xffffffff;
  (*(code *)*puStack_a0)(uStack_a4);
  unaff_r6 = 0;
  iVar5 = pUStack_9c->mNextIndex;
  uStack_98 = unaff_r6;
  if (iVar5 < 0) goto LAB_0024047e;
  ppvStack_90 = (void **)0xffffffff;
  iVar6 = GetIndex(pUStack_9c,(void *)0xffffffff);
  if (pUStack_9c->dir == 1) {
    if (pUStack_9c->mItemList == (void *)0x0) goto LAB_002404a2;
    uStack_130 = 0;
    iVar5 = iVar5 - iVar6;
    ppvStack_90 = (void **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,pUStack_9c->mItemList);
    uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    puStack_124 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_128 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      ppvStack_90 = (void **)0xd;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,(void *)*puStack_124);
      unaff_r6 = uStack_130;
      if (!bVar2) break;
      ppvStack_90 = (void **)0xe;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_cc,(void *)*puStack_128);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppvStack_90 = (void **)0x6;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      ppvStack_90 = (void **)0x7;
      method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        ppvStack_90 = (void **)0x8;
        func_0x00e899f0();
        method_00 = extraout_r1;
      }
      ppvStack_90 = (void **)0x9;
      pUStack_12c = method_00;
      UVar9 = UnityEngine.Transform::get_localPosition(&UStack_f8,method_00);
      auVar10._4_8_ = UVar9._4_8_;
      auVar10._0_4_ = pUStack_9c->itemHeight;
      uStack_100 = 0;
      UVar9._0_8_ = FloatVectorMult(uVar11,auVar10._0_8_,2,0x20);
      uStack_104 = 0;
      uStack_fc = 0;
      ppvStack_90 = (void **)0xa;
      iStack_150 = 0;
      UnityEngine.Vector3::_ctor(UVar9,x,y,z,&uStack_104);
      ppvStack_90 = (void **)0xb;
      iStack_150 = UStack_f8.m_UnityRuntimeReferenceData.instanceID;
      uStack_14c = uStack_104;
      uStack_148 = uStack_100;
      uStack_144 = uStack_fc;
      uStack_140 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar9 = UnityEngine.Vector3::op_Addition(apvStack_110,UVar9,b,(void *)0x0);
      ppvStack_90 = (void **)0xc;
      iStack_150 = 0;
      UnityEngine.Transform::set_localPosition(pUStack_12c,UVar9,apvStack_110[0]);
    }
    ppvVar8 = (void **)0xffffffff;
    uStack_120 = uStack_cc;
    uStack_11c = uStack_c8;
    uStack_118 = uStack_c4;
    uStack_114 = uStack_c0;
    ppvStack_90 = (void **)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar5 == 0) goto LAB_002404ac;
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    ppvStack_90 = (void **)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  pUStack_9c->mNextState = (UIDragListState *)pUStack_9c->mCalculatePositionState;
  pUStack_9c->mNextIndex = -1;
LAB_0024047e:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// bool UIDragList__RefreshList (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23c4dc

/* WARNING: Removing unreachable block (ram,0x002408e6) */
/* WARNING: Removing unreachable block (ram,0x00240a9e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDragList::RefreshList(UIDragList *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 targetVector_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  bool bVar5;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *__this_02;
  UIDragList *pUVar10;
  UIDragList *__this_03;
  UIDragList *pUVar11;
  UIDragList *pUVar12;
  UIDraggableListItem *pUVar13;
  UIDragList *pUVar14;
  UnityEngine_Component *__this_04;
  CalculatePositionState *pCVar15;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UIDraggableListItem *item;
  bool immediately;
  UnityEngine_Transform *extraout_r2;
  undefined4 extraout_r2_00;
  UnityEngine_Component *__this_05;
  UnityEngine_Component *__this_06;
  CalculatePositionState *extraout_r3;
  int iVar16;
  int iVar17;
  undefined4 **ppuVar18;
  UIDragList *pUVar19;
  UIDragList *unaff_r6;
  CalculatePositionState *pCVar20;
  undefined4 unaff_r8;
  DragState *pDVar21;
  UIDragList *unaff_r10;
  UIDragList *pUVar22;
  float *unaff_r11;
  float fVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  void *extraout_s0_08;
  void *pvVar24;
  undefined4 extraout_s0_09;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s1_10;
  undefined4 extraout_s1_11;
  float fVar25;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar26;
  float extraout_s2_02;
  float x;
  float x_00;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float y_00;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  UIDragList aUStackY_7fffffa8 [23342202];
  void *pvStackY_39c;
  UIDragList *pUStackY_398;
  undefined4 uStackY_390;
  undefined4 uStackY_38c;
  CalculatePositionState *pCStackY_388;
  undefined4 *****pppppuStackY_384;
  undefined4 uStackY_380;
  DragState *pDStackY_37c;
  undefined4 uStackY_374;
  UpdatePositionState *pUStackY_370;
  DragState *pDStackY_36c;
  int iStackY_364;
  uint uStackY_360;
  int iStackY_35c;
  undefined4 uStackY_358;
  void *pvStackY_354;
  undefined1 auStackY_350 [28];
  DragState *pDStackY_334;
  CalculatePositionState *pCStackY_330;
  UnityEngine_Transform UStackY_32c;
  DragState *pDStackY_31c;
  CalculatePositionState *pCStackY_318;
  UpdatePositionState *pUStackY_314;
  DragState *pDStackY_310;
  UIDragListState *pUStackY_30c;
  UIDragListState *pUStackY_308;
  UIDragList *pUStackY_304;
  UIDragList *pUStackY_300;
  float *pfStackY_2fc;
  float fStackY_2f8;
  UIDraggableListItem *pUStackY_2f4;
  undefined4 *****pppppuStackY_2ec;
  undefined4 uStackY_2e8;
  int iStackY_2e4;
  float fStackY_2e0;
  void *pvStackY_2d8;
  CalculatePositionState *pCStackY_2d4;
  undefined1 auStackY_2cc [16];
  int iStackY_2bc;
  float fStackY_2b8;
  UIDragList *pUStackY_2b4;
  UIDragList *pUStackY_2b0;
  float fStackY_2ac;
  float fStackY_2a8;
  void *pvStackY_2a4;
  int ****ppppiStackY_2a0;
  code *pcStackY_29c;
  UnityEngine_Transform UStackY_298;
  UIDragListState *pUStackY_284;
  UIDraggableListItem *pUStackY_280;
  undefined1 ****ppppuStackY_278;
  float fStackY_274;
  void *pvStackY_270;
  float fStackY_26c;
  void *pvStackY_264;
  CalculatePositionState *pCStackY_260;
  undefined1 auStackY_258 [12];
  UnityEngine_Transform UStackY_24c;
  UIDragList *pUStackY_23c;
  UIDragList *pUStackY_238;
  UIDragList *pUStackY_234;
  UIDragList *pUStackY_230;
  undefined1 ***pppuStackY_22c;
  code *pcStackY_228;
  void *in_stack_fffffddc;
  CalculatePositionState *pCStack_220;
  void *pvStack_208;
  CalculatePositionState *pCStack_204;
  float fStack_200;
  undefined4 *puStack_1fc;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  undefined1 **ppuStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  void *apvStack_1b0 [3];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  UnityEngine_Transform UStack_198;
  float fStack_188;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  int aiStack_150 [3];
  UIDragList *pUStack_144;
  undefined4 *puStack_140;
  UnityEngine_GUILayoutEntry *pUStack_13c;
  UIDragList *pUStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  UnityEngine_GUILayoutEntry *pUStack_12c;
  UIDragList *pUStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  UIDragList *pUStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [3];
  void *apvStack_fc [3];
  void *apvStack_f0 [3];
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
  UIDragList *pUStack_9c;
  UIDragList *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 **ppuStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141ea7c;
  piStack_6c = aiStack_150;
  iVar16 = 0x141ea7c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b8b4;
  puStack_70 = &UNK_002409d5;
  pUStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x42e);
    *(undefined4 *)PTR_DAT_0127f3bc = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x434);
    *(undefined4 *)PTR_DAT_0127f368 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000236);
    *(undefined4 *)PTR_DAT_0127f3f0 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000237);
    *(undefined4 *)PTR_DAT_0127f318 = uVar6;
    ppuStack_90 = (undefined4 **)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000238);
    *(undefined4 *)PTR_DAT_0127f2c8 = uVar6;
    cRam0141ea7c = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppuVar18 = &puStack_c4;
  puStack_c4 = (undefined4 *)0x0;
  uStack_d4 = 0;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  if (pUStack_9c->mItemAddList == (void *)0x0) {
LAB_00240ac0:
    cVar3 = '\x01';
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e899f0();
LAB_00240aca:
    ppuStack_90 = (undefined4 **)iVar16;
    func_0x00e899f0();
  }
  else {
    iVar16 = -1;
    ppuStack_90 = (undefined4 **)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x14);
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar7 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar7 < 1) {
      bVar2 = false;
LAB_00240aa2:
      __Unwind_SjLj_Unregister(auStack_94);
      return bVar2;
    }
    if (pUStack_9c->mItemAddList == (void *)0x0) goto LAB_00240ac0;
    ppuStack_90 = (undefined4 **)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_e4,pUStack_9c->mItemAddList);
    puStack_c4 = puStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_130 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_134 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      ppuStack_90 = (undefined4 **)0x18;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_c4,(void *)*puStack_130);
      if (!bVar2) break;
      ppuStack_90 = (undefined4 **)0x19;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&puStack_c4,(void *)*puStack_134);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        ppuStack_90 = (undefined4 **)0x1;
        func_0x00e899f0();
        pUVar8 = extraout_r1;
      }
      ppuStack_90 = (undefined4 **)0x2;
      pUStack_12c = pUVar8;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      ppuStack_90 = (undefined4 **)0x3;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUStack_9c,(void *)0x0)
      ;
      pUVar10 = pUStack_138;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0x4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_00;
        pUVar10 = (UIDragList *)extraout_r2;
      }
      ppuStack_90 = (undefined4 **)0x5;
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)pUVar10,pUVar9,(void *)0x0);
      ppuStack_90 = (undefined4 **)0x6;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      ppuStack_90 = (undefined4 **)0x7;
      UVar1 = UnityEngine.Vector3::get_zero(apvStack_f0,(void *)0x0);
      pUVar10 = pUStack_138;
      fVar23 = UVar1.x;
      fVar26 = UVar1.y;
      fVar25 = UVar1.z;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0x8;
        func_0x00e899f0();
        fVar23 = extraout_s0;
        fVar26 = extraout_s1_00;
        fVar25 = extraout_s2;
      }
      ppuStack_90 = (undefined4 **)0x9;
      aiStack_150[0] = 0;
      value.y = fVar26;
      value.x = fVar23;
      value.z = fVar25;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)pUVar10,value,apvStack_f0[0]);
      ppuStack_90 = (undefined4 **)0xa;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      ppuStack_90 = (undefined4 **)0xb;
      UVar1 = UnityEngine.Vector3::get_zero(apvStack_fc,(void *)0x0);
      pUVar10 = pUStack_138;
      fVar23 = UVar1.x;
      fVar26 = UVar1.y;
      fVar25 = UVar1.z;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0xc;
        func_0x00e899f0();
        fVar23 = extraout_s0_00;
        fVar26 = extraout_s1_01;
        fVar25 = extraout_s2_00;
      }
      ppuStack_90 = (undefined4 **)0xd;
      aiStack_150[0] = 0;
      value_00.y = fVar26;
      value_00.x = fVar23;
      value_00.z = fVar25;
      UnityEngine.Transform::set_localEulerAngles
                ((UnityEngine_Transform *)pUVar10,value_00,apvStack_fc[0]);
      ppuStack_90 = (undefined4 **)0xe;
      pUStack_138 = (UIDragList *)
                    UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      ppuStack_90 = (undefined4 **)0xf;
      UVar1 = UnityEngine.Vector3::get_one(apvStack_108,(void *)0x0);
      unaff_r6 = pUStack_138;
      fVar23 = UVar1.x;
      fVar26 = UVar1.y;
      fVar25 = UVar1.z;
      if (pUStack_138 == (UIDragList *)0x0) {
        ppuStack_90 = (undefined4 **)0x10;
        func_0x00e899f0();
        fVar23 = extraout_s0_01;
        fVar26 = extraout_s1_02;
        fVar25 = extraout_s2_01;
      }
      ppuStack_90 = (undefined4 **)0x11;
      aiStack_150[0] = 0;
      value_01.y = fVar26;
      value_01.x = fVar23;
      value_01.z = fVar25;
      UnityEngine.Transform::set_localScale
                ((UnityEngine_Transform *)unaff_r6,value_01,apvStack_108[0]);
      fVar23 = pUStack_9c->itemHeight;
      (pUStack_12c->rect).m_Height = pUStack_9c->itemWidth;
      pUStack_12c->stretchWidth = (int)fVar23;
      if (pUStack_9c->mItemList == (void *)0x0) {
        ppuStack_90 = (undefined4 **)0x12;
        func_0x00e899f0(fVar23,extraout_s1);
      }
      ppuStack_90 = (undefined4 **)0x13;
      func_0x00e97d5c(&uStack_b4,0x16);
      ppuStack_90 = (undefined4 **)0x14;
      (*(code *)*puStack_b0)(uStack_b4,pUStack_12c);
      ppuStack_90 = (undefined4 **)0x15;
      __this_02 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUStack_12c,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
        ppuStack_90 = (undefined4 **)0x16;
        __this_02 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      ppuStack_90 = (undefined4 **)0x17;
      UnityEngine.GameObject::SetActive(__this_02,true,(void *)0x0);
    }
    unaff_r8 = 0;
    iVar16 = 0xb2;
    ppuVar18 = (undefined4 **)0xffffffff;
    puStack_118 = puStack_c4;
    uStack_114 = uStack_c0;
    pUStack_110 = (UIDragList *)uStack_bc;
    uStack_10c = uStack_b8;
    ppuStack_90 = (undefined4 **)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    cVar3 = '\x01';
    if (iVar7 != 0) {
      ppuStack_90 = (undefined4 **)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      ppuStack_90 = (undefined4 **)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      unaff_r6 = (UIDragList *)0x0;
      pUStack_98 = unaff_r6;
      if (pUStack_9c->mItemAddList == (void *)0x0) goto LAB_00240ac0;
      iVar16 = -1;
      pUStack_144 = (UIDragList *)0x0;
      ppuStack_90 = (undefined4 **)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      ppuStack_90 = (undefined4 **)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      cVar3 = '\x01';
      if (pUStack_9c->mPluginList != (void *)0x0) {
        ppuStack_90 = (undefined4 **)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->mPluginList);
        puStack_140 = (undefined4 *)PTR_DAT_0127f2c8;
        puStack_130 = (undefined4 *)PTR_DAT_0127f318;
        pUStack_13c = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127f3bc;
        while( true ) {
          ppuStack_90 = (undefined4 **)0x1e;
          cVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d4,(void *)*puStack_140);
          unaff_r6 = pUStack_144;
          if (!(bool)cVar3) break;
          ppuStack_90 = (undefined4 **)0x1f;
          pUStack_12c = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d4,(void *)*puStack_130);
          puStack_134 = pUStack_9c->mItemList;
          ppuStack_90 = (undefined4 **)0x1a;
          pUStack_138 = (UIDragList *)GetIndex(pUStack_9c,(void *)0x1a);
          if (pUStack_12c == (UnityEngine_GUILayoutEntry *)0x0) {
            ppuStack_90 = (undefined4 **)0x1b;
            func_0x00e899f0();
          }
          ppuStack_90 = (undefined4 **)0x1c;
          func_0x00e97d9c(&uStack_ac,0,pUStack_13c->klass);
          ppuStack_90 = (undefined4 **)0x1d;
          (*(code *)*puStack_a8)(uStack_ac,puStack_134,pUStack_138);
        }
        ppuVar18 = (undefined4 **)0x105;
        iVar16 = -1;
        pUStack_128 = (UIDragList *)uStack_d4;
        puStack_124 = (undefined4 *)uStack_d0;
        puStack_120 = (undefined4 *)uStack_cc;
        uStack_11c = uStack_c8;
        ppuStack_90 = (undefined4 **)0xffffffff;
        iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f368);
        if (iVar7 != 0) {
          ppuStack_90 = (undefined4 **)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          ppuStack_90 = (undefined4 **)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          bVar2 = true;
          goto LAB_00240aa2;
        }
      }
      goto LAB_00240aca;
    }
  }
  ppuStack_90 = ppuVar18;
  func_0x00e899f0();
  ppuStack_90 = (undefined4 **)0xffffffff;
  func_0x00237844(unaff_r8);
  ppuStack_90 = (undefined4 **)0xffffffff;
  __Unwind_SjLj_Resume();
  ppuStack_90 = (undefined4 **)0xffffffff;
  iVar7 = func_0x00237844(unaff_r6);
  if (iVar16 != 0) {
    *(int *)((int)ppuVar18 * 0x40000 + 0x24) = iVar7 << 4;
    *(undefined4 *)((int)ppuVar18 * 0x40000 + 0x28) = extraout_r2_00;
    return false;
  }
  if (cVar3 != '\0') {
    unaff_r6 = (UIDragList *)0xffffffff;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar6;
    pUStack_110 = (UIDragList *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar6;
    *(undefined1 *)ppuVar18 = 1;
  }
  pUStack_128 = *(UIDragList **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_124 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_120 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_12c = (UnityEngine_GUILayoutEntry *)0x0;
  if (pvRam00000030 == (void *)0x0) {
    pUStack_110 = (UIDragList *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pUStack_110 = (UIDragList *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pUStack_12c,pvRam00000030);
    puStack_140 = (undefined4 *)PTR_DAT_0127f2b0;
    pUStack_144 = (UIDragList *)PTR_DAT_0127f300;
    while( true ) {
      pUStack_110 = (UIDragList *)0x3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pUStack_12c,(void *)*puStack_140);
      if (!bVar2) break;
      pUStack_110 = (UIDragList *)0x4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pUStack_12c,pUStack_144->klass);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_110 = (UIDragList *)0x1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      pUStack_110 = (UIDragList *)0x2;
      UIDraggableListItem::UpdatePosition((UIDraggableListItem *)pUVar8,(void *)0x2);
    }
    unaff_r8 = 0;
    unaff_r6 = (UIDragList *)0xffffffff;
    pUStack_13c = pUStack_12c;
    pUStack_138 = pUStack_128;
    puStack_134 = puStack_124;
    puStack_130 = puStack_120;
    pUStack_110 = (UIDragList *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar16 != 0) {
      pUStack_110 = (UIDragList *)0xffffffff;
      func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_110 = (UIDragList *)0xffffffff;
      (*(code *)*puStack_118)(uStack_11c);
      uVar4 = __Unwind_SjLj_Unregister(&uStack_114);
      return (bool)uVar4;
    }
  }
  pUStack_110 = unaff_r6;
  func_0x00e899f0();
  pUStack_110 = (UIDragList *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_110 = (UIDragList *)0xffffffff;
  pUVar10 = (UIDragList *)__Unwind_SjLj_Resume();
  uStack_154 = 0x240d41;
  puStack_158 = auStack_68 + 0x60;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar10,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)&UStack_198.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar9);
    fVar23 = UVar1.y;
    fVar26 = (float)pUVar10->dir;
    uVar27 = CONCAT44(extraout_s5,UStack_198.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_d8._0_4_ = (DragState *)pUVar10->itemWidth;
    uVar6 = extraout_s3;
    if ((float)UStack_198.m_UnityRuntimeReferenceData.cachedPtr <= fVar26) {
      if (fVar26 <= (float)UStack_198.m_UnityRuntimeReferenceData.cachedPtr) {
        unaff_d8._0_4_ = (DragState *)0x0;
        unaff_d8._4_4_ = (UIDragListState *)0x0;
      }
      else {
        uVar27 = FloatVectorSub(CONCAT44(extraout_s3,fVar26),uVar27,2,0x20);
        uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if ((float)(DragState *)uVar27 < (float)(DragState *)unaff_d8) {
          unaff_d8._0_4_ = (DragState *)uVar27;
        }
      }
    }
    else {
      FloatVectorSub(uVar27,CONCAT44(extraout_s3,fVar26),2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_s3,fVar26),uVar27,2,0x20);
    }
    fVar26 = pUVar10->width;
    if (fStack_188 <= fVar26) {
      if (fStack_188 < fVar26) {
        FloatVectorSub(CONCAT44(uVar6,fVar26),CONCAT44(fVar23,fStack_188),2,0x20);
      }
    }
    else {
      FloatVectorSub(CONCAT44(fVar23,fStack_188),CONCAT44(uVar6,fVar26),2,0x20);
      FloatVectorNeg(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pUVar10->itemHeight),2,2);
      FloatVectorSub(CONCAT44(uVar6,fVar26),CONCAT44(fVar23,fStack_188),2,0x20);
    }
    unaff_r8 = 0;
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar10,(void *)0x0);
    pUVar10 = (UIDragList *)0x0;
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_198,pUVar9);
      uStack_1a0 = 0;
      uStack_1a4 = 0;
      uStack_19c = 0;
      iStack_1d0 = 0;
      UnityEngine.Vector3::_ctor
                (UVar1,x_01,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_1a4);
      iStack_1d0 = UStack_198.m_UnityRuntimeReferenceData.instanceID;
      uStack_1cc = uStack_1a4;
      uStack_1c8 = uStack_1a0;
      uStack_1c4 = uStack_19c;
      uStack_1c0 = 0;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar1.y = (float)extraout_s1_03;
      UVar1.x = (float)extraout_s0_02;
      UVar1.z = extraout_s2_02;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_1b0,UVar1,b,(void *)0x0);
      iStack_1d0 = 0;
      UnityEngine.Transform::set_localPosition(pUVar9,UVar1,apvStack_1b0[0]);
      return (bool)extraout_r0;
    }
  }
  __this_03 = (UIDragList *)func_0x00e899f0();
  uStack_1d4 = 0x240e8d;
  pCStack_204 = (CalculatePositionState *)0x0;
  pvStack_208 = (void *)0x0;
  pUVar19 = (UIDragList *)&stack0x000001a0;
  pUVar14 = __this_03;
  uStack_1f8 = unaff_d8;
  uStack_1f0 = unaff_r8;
  ppuStack_1d8 = &puStack_158;
  if (__this_03->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_200,0x14);
    uVar27 = (*(code *)*puStack_1fc)(fStack_200);
    pUVar11 = (UIDragList *)0x0;
    if (((int)uVar27 == 0) || (pUVar11 = (UIDragList *)__this_03->dir, pUVar11 != (UIDragList *)0x1)
       ) {
LAB_00241060:
      return SUB41(pUVar11,0);
    }
    pUVar12 = (UIDragList *)GetIndex(__this_03,(void *)((ulonglong)uVar27 >> 0x20));
    pUVar19 = pUVar12;
    if (__this_03->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_200,0x14);
      pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200);
      __this_00.y = extraout_s1_04;
      __this_00.x = extraout_s0_03;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_208);
      pUVar11 = (UIDragList *)___modsi3((undefined *)((int)&pUVar12->klass + 1),pUVar10);
      if (pUVar11 != pUVar12) {
        unaff_d8._0_4_ = (DragState *)0x3f000000;
        unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
        unaff_r11 = &fStack_200;
        bVar2 = true;
        pUVar22 = pUVar12;
LAB_00240f20:
        unaff_r6 = pUVar12;
        do {
          pUVar19 = pUVar11;
          pUVar14 = __this_03;
          unaff_r10 = pUVar22;
          if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200,pUVar19);
          if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar13 = (UIDraggableListItem *)(*(code *)*puStack_1fc)(fStack_200,unaff_r6);
          pCStack_220 = pCStack_204;
          in_stack_fffffddc = pvStack_208;
          if (bVar2) {
            step_00.y = extraout_s1_05;
            step_00.x = extraout_s0_04;
            SetHigherThan(__this_03,(UIDraggableListItem *)pUVar10,pUVar13,true,step_00,pvStack_208)
            ;
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x1f);
            pUVar13 = (UIDraggableListItem *)(*(code *)*puStack_1fc)(fStack_200,pUVar19);
            if (pUVar13 == (UIDraggableListItem *)0x0) goto LAB_0024106c;
            uVar27 = FloatVectorMult(CONCAT44(extraout_s1_06,__this_03->height),0x3f0000003f000000,2
                                     ,0x20);
            bVar5 = UIDraggableListItem::IsHigherThan(pUVar13,(float)uVar27,(void *)(float)uVar27);
            pUVar14 = (UIDragList *)(uint)bVar5;
            pUVar10 = __this_03;
            unaff_r10 = __this_03;
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x14);
            pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200);
            if (pUVar14 == (UIDragList *)0x1) goto LAB_00241032;
            pUVar11 = (UIDragList *)___modsi3((undefined *)((int)&pUVar19->klass + 1),pUVar10);
          }
          else {
            step.y = extraout_s1_05;
            step.x = extraout_s0_04;
            SetLowerThan(__this_03,(UIDraggableListItem *)pUVar10,pUVar13,true,step,pvStack_208);
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x14);
            pUVar10 = (UIDragList *)(*(code *)*puStack_1fc)(fStack_200);
            if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
            func_0x00e97d5c(unaff_r11,0x14);
            uVar6 = (*(code *)*puStack_1fc)(fStack_200);
            pUVar11 = (UIDragList *)
                      ___modsi3((undefined1 *)((int)&pUVar19[-1].mLastPos.z + 3) + (int)pUVar10,
                                uVar6);
          }
          unaff_r6 = pUVar19;
          if (pUVar11 == pUVar22) break;
        } while( true );
      }
      goto LAB_00241060;
    }
  }
LAB_0024106c:
  uVar27 = func_0x00e899f0();
  pcStackY_228 = SetHigherThan + 1;
  UStackY_24c.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStackY_23c = unaff_r10;
  pUStackY_238 = pUVar10;
  pUStackY_234 = pUVar19;
  pUStackY_230 = unaff_r6;
  pppuStackY_22c = &ppuStack_1d8;
  if ((__this_05 != (UnityEngine_Component *)0x0) &&
     (pvStackY_264 = in_stack_fffffddc,
     pUVar9 = UnityEngine.Component::get_transform(__this_05,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_24c,pUVar9);
    pvStackY_270 = UStackY_24c.monitor;
    fStackY_26c = (float)UStackY_24c.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_260 = pCStack_220;
    step_02.y = (float)extraout_d2_01;
    step_02.x = extraout_s3_01;
    SetHigherThan((UIDragList *)auStackY_258,(UIDraggableListItem *)uVar27,UVar1,
                  SUB81((ulonglong)uVar27 >> 0x20,0),step_02,UStackY_24c.klass);
    return (bool)extraout_r0_00;
  }
  uVar28 = func_0x00e899f0();
  fStackY_274 = 3.312091e-39;
  unique0x1000118f = unaff_d8;
  pUStackY_284 = (UIDragListState *)((ulonglong)uVar27 >> 0x20);
  pUStackY_280 = (UIDraggableListItem *)uVar27;
  ppppuStackY_278 = &pppuStackY_22c;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_298,pUVar9);
    uVar27 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar28)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    uVar27 = FloatVectorAdd(CONCAT44(extraout_s3_02,UStackY_298.monitor),uVar27,2);
    return (float)SUB84(uVar28,4) < (float)uVar27;
  }
  uVar27 = func_0x00e899f0();
  pUVar13 = (UIDraggableListItem *)uVar27;
  pcStackY_29c = SetLowerThan + 1;
  fStackY_2ac = 0.0;
  pUStackY_2b4 = pUVar14;
  pUStackY_2b0 = unaff_r10;
  ppppiStackY_2a0 = (int ****)&ppppuStackY_278;
  _fStackY_2a8 = uVar28;
  if (__this_06 != (UnityEngine_Component *)0x0) {
    pUVar9 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_2cc + 0xc),pUVar9);
      iStackY_2e4 = iStackY_2bc;
      fStackY_2e0 = fStackY_2b8;
      pvStackY_2d8 = UStackY_298.klass;
      pCStackY_2d4 = UStackY_298.monitor;
      step_03.y = (float)extraout_d2_02;
      step_03.x = extraout_s3_03;
      SetLowerThan((UIDragList *)auStackY_2cc,pUVar13,UVar1,SUB81((ulonglong)uVar27 >> 0x20,0),
                   step_03,(void *)auStackY_2cc._12_4_);
      return (bool)extraout_r0_01;
    }
  }
  uVar28 = func_0x00e899f0();
  uStackY_358 = (undefined4)((ulonglong)uVar28 >> 0x20);
  pUVar10 = (UIDragList *)uVar28;
  uStackY_2e8 = 0x24116b;
  pDStackY_310 = (DragState *)0x0;
  pUStackY_314 = (UpdatePositionState *)0x0;
  pCVar15 = extraout_r3;
  pUStackY_304 = pUVar14;
  pUStackY_300 = unaff_r10;
  pfStackY_2fc = unaff_r11;
  pUStackY_2f4 = pUVar13;
  pppppuStackY_2ec = &ppppiStackY_2a0;
  if (pUVar10->mItemList != (void *)0x0) {
    fStackY_2f8 = (float)((ulonglong)uVar27 >> 0x20);
    func_0x00e97d5c(&pUStackY_30c,0x14);
    uVar27 = (*pUStackY_308->klass)(pUStackY_30c);
    iVar16 = 0;
    if (((int)uVar27 == 0) || (iVar16 = pUVar10->dir, iVar16 != 1)) {
LAB_002413d8:
      return SUB41(iVar16,0);
    }
    iVar7 = GetIndex(pUVar10,(void *)((ulonglong)uVar27 >> 0x20));
    pCVar15 = extraout_r3;
    uVar27 = CONCAT44(fStackY_2f8,pUVar10);
    uVar28 = CONCAT44(uStackY_358,iVar7);
    if (pUVar10->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_30c,0x14);
      uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
      __this_01.y = extraout_s1_07;
      __this_01.x = extraout_s0_05;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_314);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_32c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar15 = extraout_r3;
      uVar27 = CONCAT44(fStackY_2f8,pUVar10);
      uVar28 = CONCAT44(uStackY_358,iVar7);
      if (pUVar10->mItemList != (void *)0x0) {
        pvStackY_354 = UStackY_32c.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_30c,0x1f);
        pUVar13 = (UIDraggableListItem *)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
        pDStackY_37c = pDStackY_310;
        step_01.y = extraout_s1_08;
        step_01.x = extraout_s0_06;
        SetZeroCenter(pUVar10,pUVar13,SUB41(uStackY_358,0),step_01,pUStackY_314);
        iVar16 = ___modsi3(iVar7 + 1,uVar6);
        if (iVar16 != iVar7) {
          iStackY_364 = iVar7 + -1;
          uStackY_360 = 1;
          pCVar20 = pCStackY_318;
          pDVar21 = pDStackY_31c;
          iStackY_35c = iVar7;
          do {
            iVar17 = iVar7;
            iVar7 = iVar16;
            while( true ) {
              pCVar15 = pCVar20;
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(&pUStackY_30c,0x1f);
              __this_04 = (UnityEngine_Component *)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (__this_04 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
              pUVar9 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
              UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_32c,pUVar9);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              fVar23 = UVar1.y;
              fVar26 = UVar1.z;
              if ((float)UStackY_32c.monitor <= 0.0) break;
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(UStackY_32c.monitor,fVar23,fVar26,&pUStackY_30c,0x1f);
              bVar2 = (bool)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
              uStackY_374 = uStackY_358;
              pUStackY_370 = pUStackY_314;
              pDStackY_36c = pDStackY_310;
              step_04.y = extraout_s4;
              step_04.x = extraout_s3_04;
              targetVector_00.y = (float)extraout_s1_09;
              targetVector_00.x = (float)extraout_s0_07;
              targetVector_00.z = extraout_s2_03;
              pDStackY_37c = pDVar21;
              UVar1 = SetHigherThan((UIDragList *)(auStackY_350 + 0x18),
                                    (UIDraggableListItem *)pUVar10,targetVector_00,bVar2,step_04,
                                    pvStackY_354);
              pCVar20 = pCStackY_330;
              pDVar21 = pDStackY_334;
              uVar28 = CONCAT44(uStackY_358,&pUStackY_30c);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              pvStackY_354 = (void *)auStackY_350._24_4_;
              func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_30c,0x14);
              uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
              iVar16 = ___modsi3(iVar7 + 1,uVar6);
              iVar17 = iVar7;
              iVar7 = iVar16;
              if (iVar16 == iStackY_35c) goto LAB_002413d8;
            }
            pvVar24 = UStackY_32c.monitor;
            if ((uStackY_360 & 1) != 0) {
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(UStackY_32c.monitor,fVar23,fVar26,&pUStackY_30c,0x14);
              pCVar15 = (CalculatePositionState *)(*pUStackY_308->klass)(pUStackY_30c);
              uVar28 = CONCAT44(uStackY_358,iVar17);
              uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
              if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
              func_0x00e97d5c(&pUStackY_30c,0x14);
              uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
              UVar1 = UnityEngine.Vector3::get_zero(auStackY_350 + 0xc,(void *)0x0);
              iVar7 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar15->klass + iStackY_364,uVar6);
              pvStackY_354 = (void *)auStackY_350._12_4_;
              pCVar15 = (CalculatePositionState *)auStackY_350._20_4_;
              pDVar21 = (DragState *)auStackY_350._16_4_;
              pvVar24 = extraout_s0_08;
              fVar23 = extraout_s1_10;
              fVar26 = extraout_s2_04;
              iStackY_35c = iVar17;
            }
            uVar28 = CONCAT44(uStackY_358,pUVar10);
            uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
            if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(pvVar24,fVar23,fVar26,&pUStackY_30c,0x1f);
            bVar2 = (bool)(*pUStackY_308->klass)(pUStackY_30c,iVar7);
            uStackY_374 = uStackY_358;
            pUStackY_370 = pUStackY_314;
            pDStackY_36c = pDStackY_310;
            step_05.y = extraout_s4_00;
            step_05.x = extraout_s3_05;
            targetVector.y = (float)extraout_s1_11;
            targetVector.x = (float)extraout_s0_09;
            targetVector.z = extraout_s2_05;
            pDStackY_37c = pDVar21;
            UVar1 = SetLowerThan((UIDragList *)auStackY_350,(UIDraggableListItem *)pUVar10,
                                 targetVector,bVar2,step_05,pvStackY_354);
            pCVar20 = (CalculatePositionState *)auStackY_350._8_4_;
            pDVar21 = (DragState *)auStackY_350._4_4_;
            uVar28 = CONCAT44(uStackY_358,pUVar10);
            uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
            if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_354 = (void *)auStackY_350._0_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_30c,0x14);
            uStackY_360 = (*pUStackY_308->klass)(pUStackY_30c);
            uVar28 = CONCAT44(uStackY_358,pUVar10);
            uVar27 = CONCAT44(fStackY_2f8,&pUStackY_30c);
            pCVar15 = pCVar20;
            if (pUVar10->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_30c,0x14);
            uVar6 = (*pUStackY_308->klass)(pUStackY_30c);
            iVar16 = ___modsi3(iVar7 + (uStackY_360 - 1),uVar6);
            uStackY_360 = 0;
          } while (iVar16 != iStackY_35c);
        }
        goto LAB_002413d8;
      }
    }
  }
LAB_002413e0:
  uStackY_358 = (undefined4)((ulonglong)uVar28 >> 0x20);
  fStackY_2f8 = (float)((ulonglong)uVar27 >> 0x20);
  func_0x00e899f0();
  uStackY_380 = 0x2413e5;
  uStackY_390 = (int)uVar28;
  uStackY_38c = (int)uVar27;
  pCStackY_388 = pCVar15;
  pppppuStackY_384 = &pppppuStackY_2ec;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_39c,(void *)0x0);
  step_06.y = (float)extraout_d2_03;
  step_06.x = extraout_s3_06;
  SetPosition(pUStackY_398,item,immediately,UVar1,step_06,pvStackY_39c);
  return (bool)extraout_r0_02;
LAB_00241032:
  if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar6 = (*(code *)*puStack_1fc)(fStack_200);
  pUVar11 = (UIDragList *)
            ___modsi3((undefined1 *)((int)&pUVar12[-1].mLastPos.z + 3) + (int)pUVar10,uVar6);
  bVar2 = false;
  pUVar22 = unaff_r6;
  if (pUVar11 == unaff_r6) goto LAB_00241060;
  goto LAB_00240f20;
}



// void UIDragList__UpdatePosition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23cb0c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::UpdatePosition(UIDragList *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 targetVector_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_02;
  int iVar5;
  UIDragList *item;
  UnityEngine_Transform *pUVar6;
  UIDragList *__this_03;
  UIDragList *pUVar7;
  UIDragList *pUVar8;
  UIDraggableListItem *pUVar9;
  int iVar10;
  UnityEngine_Component *__this_04;
  CalculatePositionState *pCVar11;
  UIDraggableListItem *item_00;
  bool immediately;
  UnityEngine_Component *__this_05;
  UnityEngine_Component *__this_06;
  CalculatePositionState *extraout_r3;
  int iVar12;
  UIDragList *pUVar13;
  UIDragList *pUVar14;
  CalculatePositionState *pCVar15;
  undefined4 unaff_r8;
  DragState *pDVar16;
  UIDragList *unaff_r10;
  UIDragList *pUVar17;
  float *unaff_r11;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  void *extraout_s0_05;
  void *pvVar18;
  undefined4 extraout_s0_06;
  float fVar19;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  undefined4 extraout_s1_07;
  float fVar20;
  float extraout_s2;
  float x;
  float x_00;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float y_00;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar21;
  undefined8 uVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  UIDragList aUStackY_7fffffe0 [23342204];
  void *pvStackY_31c;
  UIDragList *pUStackY_318;
  undefined4 uStackY_310;
  undefined4 uStackY_30c;
  CalculatePositionState *pCStackY_308;
  int ******ppppppiStackY_304;
  undefined4 uStackY_300;
  DragState *pDStackY_2fc;
  undefined4 uStackY_2f4;
  UpdatePositionState *pUStackY_2f0;
  DragState *pDStackY_2ec;
  int iStackY_2e4;
  uint uStackY_2e0;
  int iStackY_2dc;
  undefined4 uStackY_2d8;
  void *pvStackY_2d4;
  undefined1 auStackY_2d0 [28];
  DragState *pDStackY_2b4;
  CalculatePositionState *pCStackY_2b0;
  UnityEngine_Transform UStackY_2ac;
  DragState *pDStackY_29c;
  CalculatePositionState *pCStackY_298;
  UpdatePositionState *pUStackY_294;
  DragState *pDStackY_290;
  UIDragListState *pUStackY_28c;
  UIDragListState *pUStackY_288;
  UIDragList *pUStackY_284;
  UIDragList *pUStackY_280;
  float *pfStackY_27c;
  float fStackY_278;
  UIDraggableListItem *pUStackY_274;
  undefined1 ******ppppppuStackY_26c;
  undefined4 uStackY_268;
  int iStackY_264;
  float fStackY_260;
  void *pvStackY_258;
  CalculatePositionState *pCStackY_254;
  undefined1 auStackY_24c [16];
  int iStackY_23c;
  float fStackY_238;
  UIDragList *pUStackY_234;
  UIDragList *pUStackY_230;
  float fStackY_22c;
  float fStackY_228;
  void *pvStackY_224;
  undefined1 *****pppppuStackY_220;
  code *pcStackY_21c;
  UnityEngine_Transform UStackY_218;
  UIDragListState *pUStackY_204;
  UIDraggableListItem *pUStackY_200;
  undefined1 ****ppppuStackY_1f8;
  float fStackY_1f4;
  void *pvStackY_1f0;
  float fStackY_1ec;
  void *pvStackY_1e4;
  CalculatePositionState *pCStackY_1e0;
  undefined1 auStackY_1d8 [12];
  UnityEngine_Transform UStackY_1cc;
  UIDragList *pUStackY_1bc;
  UIDragList *pUStackY_1b8;
  UIDragList *pUStackY_1b4;
  UIDragList *pUStackY_1b0;
  undefined1 ***pppuStackY_1ac;
  code *pcStackY_1a8;
  void *in_stack_fffffe5c;
  CalculatePositionState *pCStack_1a0;
  void *pvStack_188;
  CalculatePositionState *pCStack_184;
  float fStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 **ppuStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  void *apvStack_130 [3];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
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
  UIDragList *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_d0;
  pUVar14 = (UIDragList *)(uint)bRam0141ea80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b900;
  puStack_70 = &UNK_00240c6f;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (pUVar14 == (UIDragList *)0x0) {
    pUVar14 = (UIDragList *)0xffffffff;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x410);
    *(undefined4 *)PTR_DAT_0127f350 = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000213);
    *(undefined4 *)PTR_DAT_0127f3dc = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000214);
    *(undefined4 *)PTR_DAT_0127f300 = uVar4;
    pUStack_90 = (UIDragList *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000215);
    *(undefined4 *)PTR_DAT_0127f2b0 = uVar4;
    bRam0141ea80 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->mItemList == (void *)0x0) {
    pUStack_90 = (UIDragList *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pUStack_90 = (UIDragList *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->mItemList);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2b0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127f300;
    while( true ) {
      pUStack_90 = (UIDragList *)0x3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) break;
      pUStack_90 = (UIDragList *)0x4;
      __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_02 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UIDragList *)0x1;
        __this_02 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      pUStack_90 = (UIDragList *)0x2;
      UIDraggableListItem::UpdatePosition((UIDraggableListItem *)__this_02,(void *)0x2);
    }
    unaff_r8 = 0;
    pUVar14 = (UIDragList *)0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    pUStack_90 = (UIDragList *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f350);
    if (iVar5 != 0) {
      pUStack_90 = (UIDragList *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIDragList *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pUStack_90 = pUVar14;
  func_0x00e899f0();
  pUStack_90 = (UIDragList *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_90 = (UIDragList *)0xffffffff;
  item = (UIDragList *)__Unwind_SjLj_Resume();
  uStack_d4 = 0x240d41;
  puStack_d8 = auStack_68 + 0x60;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)item,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,
                       pUVar6);
    fVar19 = UVar1.y;
    fVar20 = (float)item->dir;
    uVar21 = CONCAT44(extraout_s5,UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
    unaff_d8._0_4_ = (DragState *)item->itemWidth;
    uVar4 = extraout_s3;
    if ((float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr <= fVar20) {
      if (fVar20 <= (float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr) {
        unaff_d8._0_4_ = (DragState *)0x0;
        unaff_d8._4_4_ = (UIDragListState *)0x0;
      }
      else {
        uVar21 = FloatVectorSub(CONCAT44(extraout_s3,fVar20),uVar21,2,0x20);
        uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((float)(DragState *)uVar21 < (float)(DragState *)unaff_d8) {
          unaff_d8._0_4_ = (DragState *)uVar21;
        }
      }
    }
    else {
      FloatVectorSub(uVar21,CONCAT44(extraout_s3,fVar20),2,0x20);
      FloatVectorNeg(unaff_d8,2,2);
      unaff_d8 = FloatVectorSub(CONCAT44(extraout_s3,fVar20),uVar21,2,0x20);
    }
    fVar20 = item->width;
    if (fStack_108 <= fVar20) {
      if (fStack_108 < fVar20) {
        FloatVectorSub(CONCAT44(uVar4,fVar20),CONCAT44(fVar19,fStack_108),2,0x20);
      }
    }
    else {
      FloatVectorSub(CONCAT44(fVar19,fStack_108),CONCAT44(uVar4,fVar20),2,0x20);
      FloatVectorNeg(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),item->itemHeight),2,2);
      FloatVectorSub(CONCAT44(uVar4,fVar20),CONCAT44(fVar19,fStack_108),2,0x20);
    }
    unaff_r8 = 0;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)item,(void *)0x0);
    item = (UIDragList *)0x0;
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition(&UStack_118,pUVar6);
      uStack_120 = 0;
      uStack_124 = 0;
      uStack_11c = 0;
      iStack_150 = 0;
      UnityEngine.Vector3::_ctor
                (UVar1,x_01,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&uStack_124);
      iStack_150 = UStack_118.m_UnityRuntimeReferenceData.instanceID;
      uStack_14c = uStack_124;
      uStack_148 = uStack_120;
      uStack_144 = uStack_11c;
      uStack_140 = 0;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_130,UVar1,b,(void *)0x0);
      iStack_150 = 0;
      UnityEngine.Transform::set_localPosition(pUVar6,UVar1,apvStack_130[0]);
      return;
    }
  }
  __this_03 = (UIDragList *)func_0x00e899f0();
  uStack_154 = 0x240e8d;
  pCStack_184 = (CalculatePositionState *)0x0;
  pvStack_188 = (void *)0x0;
  pUVar13 = (UIDragList *)((int)register0x00000054 + 0x220);
  pUVar8 = __this_03;
  uStack_178 = unaff_d8;
  uStack_170 = unaff_r8;
  ppuStack_158 = &puStack_d8;
  if (__this_03->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_180,0x14);
    uVar21 = (*(code *)*puStack_17c)(fStack_180);
    if (((int)uVar21 == 0) || (__this_03->dir != 1)) {
      return;
    }
    pUVar7 = (UIDragList *)GetIndex(__this_03,(void *)((ulonglong)uVar21 >> 0x20));
    pUVar13 = pUVar7;
    if (__this_03->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_180,0x14);
      item = (UIDragList *)(*(code *)*puStack_17c)(fStack_180);
      __this_00.y = extraout_s1_00;
      __this_00.x = extraout_s0_00;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_188);
      pUVar8 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar7->klass + 1),item);
      if (pUVar8 == pUVar7) {
        return;
      }
      unaff_d8._0_4_ = (DragState *)0x3f000000;
      unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
      unaff_r11 = &fStack_180;
      bVar2 = true;
      pUVar17 = pUVar7;
LAB_00240f20:
      pUVar14 = pUVar7;
      do {
        pUVar13 = pUVar8;
        pUVar8 = __this_03;
        unaff_r10 = pUVar17;
        if (__this_03->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        item = (UIDragList *)(*(code *)*puStack_17c)(fStack_180,pUVar13);
        if (__this_03->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar9 = (UIDraggableListItem *)(*(code *)*puStack_17c)(fStack_180,pUVar14);
        pCStack_1a0 = pCStack_184;
        in_stack_fffffe5c = pvStack_188;
        if (bVar2) {
          step_00.y = extraout_s1_01;
          step_00.x = extraout_s0_01;
          SetHigherThan(__this_03,(UIDraggableListItem *)item,pUVar9,true,step_00,pvStack_188);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar9 = (UIDraggableListItem *)(*(code *)*puStack_17c)(fStack_180,pUVar13);
          if (pUVar9 == (UIDraggableListItem *)0x0) break;
          uVar21 = FloatVectorMult(CONCAT44(extraout_s1_02,__this_03->height),0x3f0000003f000000,2,
                                   0x20);
          bVar3 = UIDraggableListItem::IsHigherThan(pUVar9,(float)uVar21,(void *)(float)uVar21);
          pUVar8 = (UIDragList *)(uint)bVar3;
          item = __this_03;
          unaff_r10 = __this_03;
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          item = (UIDragList *)(*(code *)*puStack_17c)(fStack_180);
          if (pUVar8 == (UIDragList *)0x1) goto LAB_00241032;
          pUVar8 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar13->klass + 1),item);
        }
        else {
          step.y = extraout_s1_01;
          step.x = extraout_s0_01;
          SetLowerThan(__this_03,(UIDraggableListItem *)item,pUVar9,true,step,pvStack_188);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          item = (UIDragList *)(*(code *)*puStack_17c)(fStack_180);
          if (__this_03->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar4 = (*(code *)*puStack_17c)(fStack_180);
          pUVar8 = (UIDragList *)
                   ___modsi3((undefined1 *)((int)&pUVar13[-1].mLastPos.x + 3) +
                             (int)&(item->m_UnityRuntimeReferenceData).instanceID,uVar4);
        }
        pUVar14 = pUVar13;
        if (pUVar8 == pUVar17) {
          return;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar21 = func_0x00e899f0();
  pcStackY_1a8 = SetHigherThan + 1;
  UStackY_1cc.m_UnityRuntimeReferenceData.cachedPtr = pUVar8;
  pUStackY_1bc = unaff_r10;
  pUStackY_1b8 = item;
  pUStackY_1b4 = pUVar13;
  pUStackY_1b0 = pUVar14;
  pppuStackY_1ac = &ppuStack_158;
  if ((__this_05 != (UnityEngine_Component *)0x0) &&
     (pvStackY_1e4 = in_stack_fffffe5c,
     pUVar6 = UnityEngine.Component::get_transform(__this_05,(void *)0x0),
     pUVar6 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_1cc,pUVar6);
    pvStackY_1f0 = UStackY_1cc.monitor;
    fStackY_1ec = (float)UStackY_1cc.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_1e0 = pCStack_1a0;
    step_02.y = (float)extraout_d2_01;
    step_02.x = extraout_s3_01;
    SetHigherThan((UIDragList *)auStackY_1d8,(UIDraggableListItem *)uVar21,UVar1,
                  SUB81((ulonglong)uVar21 >> 0x20,0),step_02,UStackY_1cc.klass);
    return;
  }
  uVar22 = func_0x00e899f0();
  fStackY_1f4 = 3.312091e-39;
  unique0x10000d26 = unaff_d8;
  pUStackY_204 = (UIDragListState *)((ulonglong)uVar21 >> 0x20);
  pUStackY_200 = (UIDraggableListItem *)uVar21;
  ppppuStackY_1f8 = &pppuStackY_1ac;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar22,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_218,pUVar6);
    uVar21 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar22)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_02,UStackY_218.monitor),uVar21,2);
    return;
  }
  uVar21 = func_0x00e899f0();
  pUVar9 = (UIDraggableListItem *)uVar21;
  pcStackY_21c = SetLowerThan + 1;
  fStackY_22c = 0.0;
  pUStackY_234 = pUVar8;
  pUStackY_230 = unaff_r10;
  pppppuStackY_220 = &ppppuStackY_1f8;
  _fStackY_228 = uVar22;
  if (__this_06 != (UnityEngine_Component *)0x0) {
    pUVar6 = UnityEngine.Component::get_transform(__this_06,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_24c + 0xc),pUVar6);
      iStackY_264 = iStackY_23c;
      fStackY_260 = fStackY_238;
      pvStackY_258 = UStackY_218.klass;
      pCStackY_254 = UStackY_218.monitor;
      step_03.y = (float)extraout_d2_02;
      step_03.x = extraout_s3_03;
      SetLowerThan((UIDragList *)auStackY_24c,pUVar9,UVar1,SUB81((ulonglong)uVar21 >> 0x20,0),
                   step_03,(void *)auStackY_24c._12_4_);
      return;
    }
  }
  uVar22 = func_0x00e899f0();
  uStackY_2d8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pUVar14 = (UIDragList *)uVar22;
  uStackY_268 = 0x24116b;
  pDStackY_290 = (DragState *)0x0;
  pUStackY_294 = (UpdatePositionState *)0x0;
  pCVar11 = extraout_r3;
  pUStackY_284 = pUVar8;
  pUStackY_280 = unaff_r10;
  pfStackY_27c = unaff_r11;
  pUStackY_274 = pUVar9;
  ppppppuStackY_26c = &pppppuStackY_220;
  if (pUVar14->mItemList != (void *)0x0) {
    fStackY_278 = (float)((ulonglong)uVar21 >> 0x20);
    func_0x00e97d5c(&pUStackY_28c,0x14);
    uVar21 = (*pUStackY_288->klass)(pUStackY_28c);
    if (((int)uVar21 == 0) || (pUVar14->dir != 1)) {
      return;
    }
    iVar5 = GetIndex(pUVar14,(void *)((ulonglong)uVar21 >> 0x20));
    pCVar11 = extraout_r3;
    uVar21 = CONCAT44(fStackY_278,pUVar14);
    uVar22 = CONCAT44(uStackY_2d8,iVar5);
    if (pUVar14->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_28c,0x14);
      uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
      __this_01.y = extraout_s1_03;
      __this_01.x = extraout_s0_02;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_294);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_2ac.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar11 = extraout_r3;
      uVar21 = CONCAT44(fStackY_278,pUVar14);
      uVar22 = CONCAT44(uStackY_2d8,iVar5);
      if (pUVar14->mItemList != (void *)0x0) {
        pvStackY_2d4 = UStackY_2ac.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_28c,0x1f);
        pUVar9 = (UIDraggableListItem *)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
        pDStackY_2fc = pDStackY_290;
        step_01.y = extraout_s1_04;
        step_01.x = extraout_s0_03;
        SetZeroCenter(pUVar14,pUVar9,SUB41(uStackY_2d8,0),step_01,pUStackY_294);
        iVar10 = ___modsi3(iVar5 + 1,uVar4);
        if (iVar10 == iVar5) {
          return;
        }
        iStackY_2e4 = iVar5 + -1;
        uStackY_2e0 = 1;
        pCVar15 = pCStackY_298;
        pDVar16 = pDStackY_29c;
        iStackY_2dc = iVar5;
        do {
          iVar12 = iVar5;
          iVar5 = iVar10;
          while( true ) {
            pCVar11 = pCVar15;
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar22 = CONCAT44(uStackY_2d8,iVar12);
            if (pUVar14->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_28c,0x1f);
            __this_04 = (UnityEngine_Component *)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar22 = CONCAT44(uStackY_2d8,iVar12);
            if (__this_04 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar6 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar22 = CONCAT44(uStackY_2d8,iVar12);
            if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_2ac,pUVar6);
            uVar22 = CONCAT44(uStackY_2d8,iVar12);
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            fVar19 = UVar1.y;
            fVar20 = UVar1.z;
            if ((float)UStackY_2ac.monitor <= 0.0) break;
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            uVar22 = CONCAT44(uStackY_2d8,iVar12);
            if (pUVar14->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStackY_2ac.monitor,fVar19,fVar20,&pUStackY_28c,0x1f);
            bVar2 = (bool)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
            uStackY_2f4 = uStackY_2d8;
            pUStackY_2f0 = pUStackY_294;
            pDStackY_2ec = pDStackY_290;
            step_04.y = extraout_s4;
            step_04.x = extraout_s3_04;
            targetVector_00.y = (float)extraout_s1_05;
            targetVector_00.x = (float)extraout_s0_04;
            targetVector_00.z = extraout_s2_00;
            pDStackY_2fc = pDVar16;
            UVar1 = SetHigherThan((UIDragList *)(auStackY_2d0 + 0x18),(UIDraggableListItem *)pUVar14
                                  ,targetVector_00,bVar2,step_04,pvStackY_2d4);
            pCVar15 = pCStackY_2b0;
            pDVar16 = pDStackY_2b4;
            uVar22 = CONCAT44(uStackY_2d8,&pUStackY_28c);
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            if (pUVar14->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_2d4 = (void *)auStackY_2d0._24_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_28c,0x14);
            uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
            iVar10 = ___modsi3(iVar5 + 1,uVar4);
            iVar12 = iVar5;
            iVar5 = iVar10;
            if (iVar10 == iStackY_2dc) {
              return;
            }
          }
          pvVar18 = UStackY_2ac.monitor;
          if ((uStackY_2e0 & 1) != 0) {
            if (pUVar14->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStackY_2ac.monitor,fVar19,fVar20,&pUStackY_28c,0x14);
            pCVar11 = (CalculatePositionState *)(*pUStackY_288->klass)(pUStackY_28c);
            uVar22 = CONCAT44(uStackY_2d8,iVar12);
            uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
            if (pUVar14->mItemList == (void *)0x0) break;
            func_0x00e97d5c(&pUStackY_28c,0x14);
            uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
            UVar1 = UnityEngine.Vector3::get_zero(auStackY_2d0 + 0xc,(void *)0x0);
            iVar5 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar11->klass + iStackY_2e4,uVar4);
            pvStackY_2d4 = (void *)auStackY_2d0._12_4_;
            pCVar11 = (CalculatePositionState *)auStackY_2d0._20_4_;
            pDVar16 = (DragState *)auStackY_2d0._16_4_;
            pvVar18 = extraout_s0_05;
            fVar19 = extraout_s1_06;
            fVar20 = extraout_s2_01;
            iStackY_2dc = iVar12;
          }
          uVar22 = CONCAT44(uStackY_2d8,pUVar14);
          uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
          if (pUVar14->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar18,fVar19,fVar20,&pUStackY_28c,0x1f);
          bVar2 = (bool)(*pUStackY_288->klass)(pUStackY_28c,iVar5);
          uStackY_2f4 = uStackY_2d8;
          pUStackY_2f0 = pUStackY_294;
          pDStackY_2ec = pDStackY_290;
          step_05.y = extraout_s4_00;
          step_05.x = extraout_s3_05;
          targetVector.y = (float)extraout_s1_07;
          targetVector.x = (float)extraout_s0_06;
          targetVector.z = extraout_s2_02;
          pDStackY_2fc = pDVar16;
          UVar1 = SetLowerThan((UIDragList *)auStackY_2d0,(UIDraggableListItem *)pUVar14,
                               targetVector,bVar2,step_05,pvStackY_2d4);
          pCVar15 = (CalculatePositionState *)auStackY_2d0._8_4_;
          pDVar16 = (DragState *)auStackY_2d0._4_4_;
          uVar22 = CONCAT44(uStackY_2d8,pUVar14);
          uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
          if (pUVar14->mItemList == (void *)0x0) break;
          pvStackY_2d4 = (void *)auStackY_2d0._0_4_;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_28c,0x14);
          uStackY_2e0 = (*pUStackY_288->klass)(pUStackY_28c);
          uVar22 = CONCAT44(uStackY_2d8,pUVar14);
          uVar21 = CONCAT44(fStackY_278,&pUStackY_28c);
          pCVar11 = pCVar15;
          if (pUVar14->mItemList == (void *)0x0) break;
          func_0x00e97d5c(&pUStackY_28c,0x14);
          uVar4 = (*pUStackY_288->klass)(pUStackY_28c);
          iVar10 = ___modsi3(iVar5 + (uStackY_2e0 - 1),uVar4);
          uStackY_2e0 = 0;
          if (iVar10 == iStackY_2dc) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStackY_2d8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  fStackY_278 = (float)((ulonglong)uVar21 >> 0x20);
  func_0x00e899f0();
  uStackY_300 = 0x2413e5;
  uStackY_310 = (int)uVar22;
  uStackY_30c = (int)uVar21;
  pCStackY_308 = pCVar11;
  ppppppiStackY_304 = (int ******)&ppppppuStackY_26c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_31c,(void *)0x0);
  step_06.y = (float)extraout_d2_03;
  step_06.x = extraout_s3_06;
  SetPosition(pUStackY_318,item_00,immediately,UVar1,step_06,pvStackY_31c);
  return;
LAB_00241032:
  if (__this_03->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar4 = (*(code *)*puStack_17c)(fStack_180);
  pUVar8 = (UIDragList *)
           ___modsi3((undefined1 *)((int)&pUVar7[-1].mLastPos.z + 3) + (int)item,uVar4);
  bVar2 = false;
  pUVar17 = pUVar14;
  if (pUVar8 == pUVar14) {
    return;
  }
  goto LAB_00240f20;
}



// void UIDragList__Reposition (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23ce8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Reposition(UIDragList *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  bool bVar3;
  UIDragList *pUVar4;
  UIDragList *pUVar5;
  UIDraggableListItem *pUVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  int iVar10;
  UnityEngine_Component *__this_02;
  CalculatePositionState *pCVar11;
  UIDraggableListItem *item;
  bool immediately;
  UnityEngine_Component *__this_03;
  UnityEngine_Component *__this_04;
  CalculatePositionState *extraout_r3;
  UIDragList *unaff_r4;
  int iVar12;
  UIDragList *unaff_r5;
  UIDragList *unaff_r6;
  CalculatePositionState *pCVar13;
  DragState *pDVar14;
  UIDragList *unaff_r10;
  UIDragList *pUVar15;
  float *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  void *extraout_s0_04;
  void *pvVar16;
  undefined4 extraout_s0_05;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar17;
  undefined4 extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s1_06;
  float x;
  float x_00;
  float fVar18;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float y;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float y_00;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  UnityEngine_Vector2 step_06;
  void *pvStackY_1cc;
  UIDragList *pUStackY_1c8;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  CalculatePositionState *pCStackY_1b8;
  undefined1 *****pppppuStackY_1b4;
  undefined4 uStackY_1b0;
  DragState *pDStackY_1ac;
  undefined4 uStackY_1a4;
  UpdatePositionState *pUStackY_1a0;
  DragState *pDStackY_19c;
  int iStackY_194;
  uint uStackY_190;
  int iStackY_18c;
  undefined4 uStackY_188;
  void *pvStackY_184;
  undefined1 auStackY_180 [28];
  DragState *pDStackY_164;
  CalculatePositionState *pCStackY_160;
  UnityEngine_Transform UStackY_15c;
  DragState *pDStackY_14c;
  CalculatePositionState *pCStackY_148;
  UpdatePositionState *pUStackY_144;
  DragState *pDStackY_140;
  UIDragListState *pUStackY_13c;
  UIDragListState *pUStackY_138;
  UIDragList *pUStackY_134;
  UIDragList *pUStackY_130;
  float *pfStackY_12c;
  float fStackY_128;
  UIDraggableListItem *pUStackY_124;
  undefined1 ****ppppuStackY_11c;
  undefined4 uStackY_118;
  int iStackY_114;
  float fStackY_110;
  void *pvStackY_108;
  CalculatePositionState *pCStackY_104;
  undefined1 auStackY_fc [16];
  int iStackY_ec;
  float fStackY_e8;
  UIDragList *pUStackY_e4;
  UIDragList *pUStackY_e0;
  float fStackY_dc;
  float fStackY_d8;
  void *pvStackY_d4;
  undefined1 ***pppuStackY_d0;
  code *pcStackY_cc;
  UnityEngine_Transform UStackY_c8;
  UIDragListState *pUStackY_b4;
  UIDraggableListItem *pUStackY_b0;
  undefined1 **ppuStackY_a8;
  float fStackY_a4;
  void *pvStackY_a0;
  float fStackY_9c;
  void *pvStackY_94;
  CalculatePositionState *pCStackY_90;
  undefined1 auStackY_88 [12];
  UnityEngine_Transform UStackY_7c;
  UIDragList *pUStackY_6c;
  UIDragList *pUStackY_68;
  UIDragList *pUStackY_64;
  UIDragList *pUStackY_60;
  undefined1 *puStackY_5c;
  code *pcStackY_58;
  void *in_stack_ffffffac;
  CalculatePositionState *pCStack_50;
  void *pvStack_38;
  CalculatePositionState *pCStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  pCStack_34 = (CalculatePositionState *)0x0;
  pvStack_38 = (void *)0x0;
  pUVar5 = __this;
  if (__this->mItemList != (void *)0x0) {
    func_0x00e97d5c(&fStack_30,0x14);
    uVar19 = (*(code *)*uStack_2c)(fStack_30);
    if (((int)uVar19 == 0) || (__this->dir != 1)) {
      return;
    }
    pUVar4 = (UIDragList *)GetIndex(__this,(void *)((ulonglong)uVar19 >> 0x20));
    unaff_r5 = pUVar4;
    if (__this->mItemList != (void *)0x0) {
      func_0x00e97d5c(&fStack_30,0x14);
      unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30);
      __this_00.y = extraout_s1;
      __this_00.x = extraout_s0;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_38);
      pUVar5 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar4->klass + 1),unaff_r4);
      if (pUVar5 == pUVar4) {
        return;
      }
      unaff_d8._0_4_ = (DragState *)0x3f000000;
      unaff_d8._4_4_ = (UIDragListState *)0x3f000000;
      unaff_r11 = &fStack_30;
      bVar3 = true;
      pUVar15 = pUVar4;
LAB_00240f20:
      unaff_r6 = pUVar4;
      do {
        unaff_r5 = pUVar5;
        pUVar5 = __this;
        unaff_r10 = pUVar15;
        if (__this->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30,unaff_r5);
        if (__this->mItemList == (void *)0x0) break;
        func_0x00e97d5c(unaff_r11,0x1f);
        pUVar6 = (UIDraggableListItem *)(*(code *)*uStack_2c)(fStack_30,unaff_r6);
        pCStack_50 = pCStack_34;
        in_stack_ffffffac = pvStack_38;
        if (bVar3) {
          step_00.y = extraout_s1_00;
          step_00.x = extraout_s0_00;
          SetHigherThan(__this,(UIDraggableListItem *)unaff_r4,pUVar6,true,step_00,pvStack_38);
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x1f);
          pUVar6 = (UIDraggableListItem *)(*(code *)*uStack_2c)(fStack_30,unaff_r5);
          if (pUVar6 == (UIDraggableListItem *)0x0) break;
          uVar19 = FloatVectorMult(CONCAT44(extraout_s1_01,__this->height),0x3f0000003f000000,2,0x20
                                  );
          bVar2 = UIDraggableListItem::IsHigherThan(pUVar6,(float)uVar19,(void *)(float)uVar19);
          pUVar5 = (UIDragList *)(uint)bVar2;
          unaff_r4 = __this;
          unaff_r10 = __this;
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30);
          if (pUVar5 == (UIDragList *)0x1) goto LAB_00241032;
          pUVar5 = (UIDragList *)___modsi3((undefined1 *)((int)&unaff_r5->klass + 1),unaff_r4);
        }
        else {
          step.y = extraout_s1_00;
          step.x = extraout_s0_00;
          SetLowerThan(__this,(UIDraggableListItem *)unaff_r4,pUVar6,true,step,pvStack_38);
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          unaff_r4 = (UIDragList *)(*(code *)*uStack_2c)(fStack_30);
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r11,0x14);
          uVar7 = (*(code *)*uStack_2c)(fStack_30);
          pUVar5 = (UIDragList *)
                   ___modsi3((undefined1 *)((int)&unaff_r5[-1].mLastPos.x + 3) +
                             (int)&(unaff_r4->m_UnityRuntimeReferenceData).instanceID,uVar7);
        }
        unaff_r6 = unaff_r5;
        if (pUVar5 == pUVar15) {
          return;
        }
      } while( true );
    }
  }
LAB_0024106c:
  uVar19 = func_0x00e899f0();
  pcStackY_58 = SetHigherThan + 1;
  UStackY_7c.m_UnityRuntimeReferenceData.cachedPtr = pUVar5;
  pUStackY_6c = unaff_r10;
  pUStackY_68 = unaff_r4;
  pUStackY_64 = unaff_r5;
  pUStackY_60 = unaff_r6;
  puStackY_5c = auStackY_88 + 0x80;
  if ((__this_03 != (UnityEngine_Component *)0x0) &&
     (pvStackY_94 = in_stack_ffffffac,
     pUVar8 = UnityEngine.Component::get_transform(__this_03,(void *)0x0),
     pUVar8 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_7c,pUVar8);
    pvStackY_a0 = UStackY_7c.monitor;
    fStackY_9c = (float)UStackY_7c.m_UnityRuntimeReferenceData.instanceID;
    pCStackY_90 = pCStack_50;
    step_02.y = extraout_s4;
    step_02.x = extraout_s3;
    SetHigherThan((UIDragList *)auStackY_88,(UIDraggableListItem *)uVar19,UVar1,
                  SUB81((ulonglong)uVar19 >> 0x20,0),step_02,UStackY_7c.klass);
    return;
  }
  uVar20 = func_0x00e899f0();
  fStackY_a4 = 3.312091e-39;
  unique0x10000964 = unaff_d8;
  pUStackY_b4 = (UIDragListState *)((ulonglong)uVar19 >> 0x20);
  pUStackY_b0 = (UIDraggableListItem *)uVar19;
  ppuStackY_a8 = &puStackY_5c;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar20,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_c8,pUVar8);
    uVar19 = FloatVectorMult(CONCAT44(UVar1.y,((UnityEngine_Component *)uVar20)[2].
                                              m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_00,UStackY_c8.monitor),uVar19,2);
    return;
  }
  uVar19 = func_0x00e899f0();
  pUVar6 = (UIDraggableListItem *)uVar19;
  pcStackY_cc = SetLowerThan + 1;
  fStackY_dc = 0.0;
  pUStackY_e4 = pUVar5;
  pUStackY_e0 = unaff_r10;
  pppuStackY_d0 = &ppuStackY_a8;
  _fStackY_d8 = uVar20;
  if (__this_04 != (UnityEngine_Component *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_localPosition
                        ((UnityEngine_Transform *)(auStackY_fc + 0xc),pUVar8);
      iStackY_114 = iStackY_ec;
      fStackY_110 = fStackY_e8;
      pvStackY_108 = UStackY_c8.klass;
      pCStackY_104 = UStackY_c8.monitor;
      step_03.y = extraout_s4_00;
      step_03.x = extraout_s3_01;
      SetLowerThan((UIDragList *)auStackY_fc,pUVar6,UVar1,SUB81((ulonglong)uVar19 >> 0x20,0),step_03
                   ,(void *)auStackY_fc._12_4_);
      return;
    }
  }
  uVar20 = func_0x00e899f0();
  uStackY_188 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pUVar4 = (UIDragList *)uVar20;
  uStackY_118 = 0x24116b;
  pDStackY_140 = (DragState *)0x0;
  pUStackY_144 = (UpdatePositionState *)0x0;
  pCVar11 = extraout_r3;
  pUStackY_134 = pUVar5;
  pUStackY_130 = unaff_r10;
  pfStackY_12c = unaff_r11;
  pUStackY_124 = pUVar6;
  ppppuStackY_11c = &pppuStackY_d0;
  if (pUVar4->mItemList != (void *)0x0) {
    fStackY_128 = (float)((ulonglong)uVar19 >> 0x20);
    func_0x00e97d5c(&pUStackY_13c,0x14);
    uVar19 = (*pUStackY_138->klass)(pUStackY_13c);
    if (((int)uVar19 == 0) || (pUVar4->dir != 1)) {
      return;
    }
    iVar9 = GetIndex(pUVar4,(void *)((ulonglong)uVar19 >> 0x20));
    pCVar11 = extraout_r3;
    uVar19 = CONCAT44(fStackY_128,pUVar4);
    uVar20 = CONCAT44(uStackY_188,iVar9);
    if (pUVar4->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStackY_13c,0x14);
      uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
      __this_01.y = extraout_s1_02;
      __this_01.x = extraout_s0_01;
      UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pUStackY_144);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStackY_15c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar11 = extraout_r3;
      uVar19 = CONCAT44(fStackY_128,pUVar4);
      uVar20 = CONCAT44(uStackY_188,iVar9);
      if (pUVar4->mItemList != (void *)0x0) {
        pvStackY_184 = UStackY_15c.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_13c,0x1f);
        pUVar6 = (UIDraggableListItem *)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
        pDStackY_1ac = pDStackY_140;
        step_01.y = extraout_s1_03;
        step_01.x = extraout_s0_02;
        SetZeroCenter(pUVar4,pUVar6,SUB41(uStackY_188,0),step_01,pUStackY_144);
        iVar10 = ___modsi3(iVar9 + 1,uVar7);
        if (iVar10 == iVar9) {
          return;
        }
        iStackY_194 = iVar9 + -1;
        uStackY_190 = 1;
        pCVar13 = pCStackY_148;
        pDVar14 = pDStackY_14c;
        iStackY_18c = iVar9;
        do {
          iVar12 = iVar9;
          iVar9 = iVar10;
          while( true ) {
            pCVar11 = pCVar13;
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar20 = CONCAT44(uStackY_188,iVar12);
            if (pUVar4->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(&pUStackY_13c,0x1f);
            __this_02 = (UnityEngine_Component *)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar20 = CONCAT44(uStackY_188,iVar12);
            if (__this_02 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar8 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar20 = CONCAT44(uStackY_188,iVar12);
            if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStackY_15c,pUVar8);
            uVar20 = CONCAT44(uStackY_188,iVar12);
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            fVar17 = UVar1.y;
            fVar18 = UVar1.z;
            if ((float)UStackY_15c.monitor <= 0.0) break;
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            uVar20 = CONCAT44(uStackY_188,iVar12);
            if (pUVar4->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStackY_15c.monitor,fVar17,fVar18,&pUStackY_13c,0x1f);
            bVar3 = (bool)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
            uStackY_1a4 = uStackY_188;
            pUStackY_1a0 = pUStackY_144;
            pDStackY_19c = pDStackY_140;
            step_04.y = extraout_s4_01;
            step_04.x = extraout_s3_02;
            targetVector.y = (float)extraout_s1_04;
            targetVector.x = (float)extraout_s0_03;
            targetVector.z = extraout_s2;
            pDStackY_1ac = pDVar14;
            UVar1 = SetHigherThan((UIDragList *)(auStackY_180 + 0x18),(UIDraggableListItem *)pUVar4,
                                  targetVector,bVar3,step_04,pvStackY_184);
            pCVar13 = pCStackY_160;
            pDVar14 = pDStackY_164;
            uVar20 = CONCAT44(uStackY_188,&pUStackY_13c);
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            if (pUVar4->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStackY_184 = (void *)auStackY_180._24_4_;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_13c,0x14);
            uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
            iVar10 = ___modsi3(iVar9 + 1,uVar7);
            iVar12 = iVar9;
            iVar9 = iVar10;
            if (iVar10 == iStackY_18c) {
              return;
            }
          }
          pvVar16 = UStackY_15c.monitor;
          if ((uStackY_190 & 1) != 0) {
            if (pUVar4->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStackY_15c.monitor,fVar17,fVar18,&pUStackY_13c,0x14);
            pCVar11 = (CalculatePositionState *)(*pUStackY_138->klass)(pUStackY_13c);
            uVar20 = CONCAT44(uStackY_188,iVar12);
            uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
            if (pUVar4->mItemList == (void *)0x0) break;
            func_0x00e97d5c(&pUStackY_13c,0x14);
            uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
            UVar1 = UnityEngine.Vector3::get_zero(auStackY_180 + 0xc,(void *)0x0);
            iVar9 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar11->klass + iStackY_194,uVar7);
            pvStackY_184 = (void *)auStackY_180._12_4_;
            pCVar11 = (CalculatePositionState *)auStackY_180._20_4_;
            pDVar14 = (DragState *)auStackY_180._16_4_;
            pvVar16 = extraout_s0_04;
            fVar17 = extraout_s1_05;
            fVar18 = extraout_s2_00;
            iStackY_18c = iVar12;
          }
          uVar20 = CONCAT44(uStackY_188,pUVar4);
          uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
          if (pUVar4->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar16,fVar17,fVar18,&pUStackY_13c,0x1f);
          bVar3 = (bool)(*pUStackY_138->klass)(pUStackY_13c,iVar9);
          uStackY_1a4 = uStackY_188;
          pUStackY_1a0 = pUStackY_144;
          pDStackY_19c = pDStackY_140;
          step_05.y = extraout_s4_02;
          step_05.x = extraout_s3_03;
          UVar1.y = (float)extraout_s1_06;
          UVar1.x = (float)extraout_s0_05;
          UVar1.z = extraout_s2_01;
          pDStackY_1ac = pDVar14;
          UVar1 = SetLowerThan((UIDragList *)auStackY_180,(UIDraggableListItem *)pUVar4,UVar1,bVar3,
                               step_05,pvStackY_184);
          pCVar13 = (CalculatePositionState *)auStackY_180._8_4_;
          pDVar14 = (DragState *)auStackY_180._4_4_;
          uVar20 = CONCAT44(uStackY_188,pUVar4);
          uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
          if (pUVar4->mItemList == (void *)0x0) break;
          pvStackY_184 = (void *)auStackY_180._0_4_;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStackY_13c,0x14);
          uStackY_190 = (*pUStackY_138->klass)(pUStackY_13c);
          uVar20 = CONCAT44(uStackY_188,pUVar4);
          uVar19 = CONCAT44(fStackY_128,&pUStackY_13c);
          pCVar11 = pCVar13;
          if (pUVar4->mItemList == (void *)0x0) break;
          func_0x00e97d5c(&pUStackY_13c,0x14);
          uVar7 = (*pUStackY_138->klass)(pUStackY_13c);
          iVar10 = ___modsi3(iVar9 + (uStackY_190 - 1),uVar7);
          uStackY_190 = 0;
          if (iVar10 == iStackY_18c) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStackY_188 = (undefined4)((ulonglong)uVar20 >> 0x20);
  fStackY_128 = (float)((ulonglong)uVar19 >> 0x20);
  func_0x00e899f0();
  uStackY_1b0 = 0x2413e5;
  uStackY_1c0 = (int)uVar20;
  uStackY_1bc = (int)uVar19;
  pCStackY_1b8 = pCVar11;
  pppppuStackY_1b4 = &ppppuStackY_11c;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStackY_1cc,(void *)0x0);
  step_06.y = extraout_s4_03;
  step_06.x = extraout_s3_04;
  SetPosition(pUStackY_1c8,item,immediately,UVar1,step_06,pvStackY_1cc);
  return;
LAB_00241032:
  if (__this->mItemList == (void *)0x0) goto LAB_0024106c;
  func_0x00e97d5c(unaff_r11,0x14);
  uVar7 = (*(code *)*uStack_2c)(fStack_30);
  pUVar5 = (UIDragList *)
           ___modsi3((undefined1 *)((int)&pUVar4[-1].mLastPos.z + 3) + (int)unaff_r4,uVar7);
  bVar3 = false;
  pUVar15 = unaff_r6;
  if (pUVar5 == unaff_r6) {
    return;
  }
  goto LAB_00240f20;
}



// void UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetHigherThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector3 targetVector;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Component *pUVar4;
  UIDragList *item_00;
  UIDragList *__this_01;
  int iVar5;
  undefined4 uVar6;
  UIDraggableListItem *item_01;
  int iVar7;
  CalculatePositionState *pCVar8;
  bool immediately_00;
  UIDraggableListItem *item_02;
  bool immediately_01;
  UnityEngine_Component *__this_02;
  CalculatePositionState *extraout_r3;
  int iVar9;
  CalculatePositionState *pCVar10;
  DragState *pDVar11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  void *extraout_s0_02;
  void *pvVar12;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar13;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float x;
  float fVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float y;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined8 uVar15;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  UnityEngine_Vector2 step_04;
  UnityEngine_Vector2 step_05;
  void *pvStack_178;
  UIDragList *pUStack_174;
  undefined4 uStack_16c;
  UIDragList *pUStack_168;
  CalculatePositionState *pCStack_164;
  undefined1 ****ppppuStack_160;
  undefined4 uStack_15c;
  DragState *pDStack_158;
  undefined4 uStack_150;
  UpdatePositionState *pUStack_14c;
  DragState *pDStack_148;
  int iStack_140;
  uint uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  DragState *pDStack_128;
  CalculatePositionState *pCStack_124;
  void *pvStack_120;
  DragState *pDStack_11c;
  CalculatePositionState *pCStack_118;
  void *pvStack_114;
  DragState *pDStack_110;
  CalculatePositionState *pCStack_10c;
  UnityEngine_Transform UStack_108;
  DragState *pDStack_f8;
  CalculatePositionState *pCStack_f4;
  UpdatePositionState *pUStack_f0;
  DragState *pDStack_ec;
  UIDragListState *pUStack_e8;
  UIDragListState *pUStack_e4;
  undefined1 ***pppuStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b4;
  CalculatePositionState *pCStack_b0;
  undefined1 auStack_a8 [12];
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  undefined1 **ppuStack_7c;
  code *pcStack_78;
  void *pvStack_74;
  CalculatePositionState *pCStack_70;
  undefined1 *puStack_54;
  float fStack_50;
  void *pvStack_4c;
  float fStack_48;
  uint uStack_44;
  void *pvStack_40;
  undefined1 auStack_34 [12];
  void *pvStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  
  if ((targetItem != (UIDraggableListItem *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)targetItem,(void *)0x0)
     , pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_28,pUVar3);
    pvStack_4c = pvStack_24;
    fStack_48 = uStack_20;
    pvStack_40 = method;
    step_01.y = extraout_s4;
    step_01.x = extraout_s3;
    uStack_44 = (uint)immediately;
    SetHigherThan((UIDragList *)auStack_34,(UIDraggableListItem *)__this,UVar1,SUB41(item,0),step_01
                  ,pvStack_28);
    return;
  }
  pUVar4 = (UnityEngine_Component *)func_0x00e899f0();
  fStack_50 = 3.312091e-39;
  puStack_54 = auStack_34 + 0x2c;
  pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_74,pUVar3);
    uVar15 = FloatVectorMult(CONCAT44(UVar1.y,pUVar4[2].m_UnityRuntimeReferenceData.instanceID),
                             0xbf000000bf000000,2,0x20);
    FloatVectorAdd(CONCAT44(extraout_s3_00,pCStack_70),uVar15,2);
    return;
  }
  item_00 = (UIDragList *)func_0x00e899f0();
  pcStack_78 = SetLowerThan + 1;
  ppuStack_7c = &puStack_54;
  if ((__this_02 != (UnityEngine_Component *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_transform(__this_02,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_9c,pUVar3);
    pvStack_c0 = pvStack_98;
    pvStack_bc = pvStack_94;
    pvStack_b4 = pvStack_74;
    pCStack_b0 = pCStack_70;
    step_02.y = extraout_s4_00;
    step_02.x = extraout_s3_01;
    SetLowerThan((UIDragList *)auStack_a8,(UIDraggableListItem *)item_00,UVar1,immediately_00,
                 step_02,pvStack_9c);
    return;
  }
  uVar15 = func_0x00e899f0();
  uStack_134 = (undefined4)((ulonglong)uVar15 >> 0x20);
  __this_01 = (UIDragList *)uVar15;
  fStack_c4 = 3.312326e-39;
  pDStack_ec = (DragState *)0x0;
  pUStack_f0 = (UpdatePositionState *)0x0;
  pCVar8 = extraout_r3;
  pppuStack_c8 = &ppuStack_7c;
  if (__this_01->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_e8,0x14);
    uVar15 = (*pUStack_e4->klass)(pUStack_e8);
    if (((int)uVar15 == 0) || (__this_01->dir != 1)) {
      return;
    }
    iVar5 = GetIndex(__this_01,(void *)((ulonglong)uVar15 >> 0x20));
    item_00 = __this_01;
    pCVar8 = extraout_r3;
    uVar15 = CONCAT44(uStack_134,iVar5);
    if (__this_01->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_e8,0x14);
      uVar6 = (*pUStack_e4->klass)(pUStack_e8);
      __this_00.y = extraout_s1;
      __this_00.x = extraout_s0;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pUStack_f0);
      UVar1 = UnityEngine.Vector3::get_zero
                        (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pCVar8 = extraout_r3;
      uVar15 = CONCAT44(uStack_134,iVar5);
      if (__this_01->mItemList != (void *)0x0) {
        pvStack_130 = UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,&pUStack_e8,0x1f);
        item_01 = (UIDraggableListItem *)(*pUStack_e4->klass)(pUStack_e8,iVar5);
        pDStack_158 = pDStack_ec;
        step_00.y = extraout_s1_00;
        step_00.x = extraout_s0_00;
        SetZeroCenter(__this_01,item_01,SUB41(uStack_134,0),step_00,pUStack_f0);
        iVar7 = ___modsi3(iVar5 + 1,uVar6);
        if (iVar7 == iVar5) {
          return;
        }
        iStack_140 = iVar5 + -1;
        uStack_13c = 1;
        item_00 = (UIDragList *)&pUStack_e8;
        pCVar10 = pCStack_f4;
        pDVar11 = pDStack_f8;
        iStack_138 = iVar5;
        do {
          iVar9 = iVar5;
          iVar5 = iVar7;
          while( true ) {
            pCVar8 = pCVar10;
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(item_00,0x1f);
            pUVar4 = (UnityEngine_Component *)(*pUStack_e4->klass)(pUStack_e8,iVar5);
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (pUVar4 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar3 = UnityEngine.Component::get_transform(pUVar4,(void *)0x0);
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UVar1 = UnityEngine.Transform::get_localPosition(&UStack_108,pUVar3);
            uVar15 = CONCAT44(uStack_134,iVar9);
            fVar13 = UVar1.y;
            fVar14 = UVar1.z;
            if ((float)UStack_108.monitor <= 0.0) break;
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(UStack_108.monitor,fVar13,fVar14,item_00,0x1f);
            bVar2 = (bool)(*pUStack_e4->klass)(pUStack_e8,iVar5);
            uStack_150 = uStack_134;
            pUStack_14c = pUStack_f0;
            pDStack_148 = pDStack_ec;
            step_03.y = extraout_s4_01;
            step_03.x = extraout_s3_02;
            targetVector.y = (float)extraout_s1_01;
            targetVector.x = (float)extraout_s0_01;
            targetVector.z = extraout_s2;
            pDStack_158 = pDVar11;
            UVar1 = SetHigherThan((UIDragList *)&pvStack_114,(UIDraggableListItem *)__this_01,
                                  targetVector,bVar2,step_03,pvStack_130);
            pCVar10 = pCStack_10c;
            pDVar11 = pDStack_110;
            uVar15 = CONCAT44(uStack_134,item_00);
            if (__this_01->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_130 = pvStack_114;
            func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,item_00,0x14);
            uVar6 = (*pUStack_e4->klass)(pUStack_e8);
            iVar7 = ___modsi3(iVar5 + 1,uVar6);
            iVar9 = iVar5;
            iVar5 = iVar7;
            if (iVar7 == iStack_138) {
              return;
            }
          }
          pvVar12 = UStack_108.monitor;
          if ((uStack_13c & 1) != 0) {
            if (__this_01->mItemList == (void *)0x0) break;
            func_0x00e97d5c(UStack_108.monitor,fVar13,fVar14,item_00,0x14);
            pCVar8 = (CalculatePositionState *)(*pUStack_e4->klass)(pUStack_e8);
            uVar15 = CONCAT44(uStack_134,iVar9);
            if (__this_01->mItemList == (void *)0x0) break;
            func_0x00e97d5c(item_00,0x14);
            uVar6 = (*pUStack_e4->klass)(pUStack_e8);
            UVar1 = UnityEngine.Vector3::get_zero(&pvStack_120,(void *)0x0);
            iVar5 = ___modsi3(UVar1.x,UVar1.y,UVar1.z,(int)&pCVar8->klass + iStack_140,uVar6);
            pvStack_130 = pvStack_120;
            pCVar8 = pCStack_118;
            pDVar11 = pDStack_11c;
            pvVar12 = extraout_s0_02;
            fVar13 = extraout_s1_02;
            fVar14 = extraout_s2_00;
            iStack_138 = iVar9;
          }
          uVar15 = CONCAT44(uStack_134,__this_01);
          if (__this_01->mItemList == (void *)0x0) break;
          func_0x00e97d5c(pvVar12,fVar13,fVar14,item_00,0x1f);
          bVar2 = (bool)(*pUStack_e4->klass)(pUStack_e8,iVar5);
          uStack_150 = uStack_134;
          pUStack_14c = pUStack_f0;
          pDStack_148 = pDStack_ec;
          step_04.y = extraout_s4_02;
          step_04.x = extraout_s3_03;
          UVar1.y = (float)extraout_s1_03;
          UVar1.x = (float)extraout_s0_03;
          UVar1.z = extraout_s2_01;
          pDStack_158 = pDVar11;
          UVar1 = SetLowerThan((UIDragList *)&pvStack_12c,(UIDraggableListItem *)__this_01,UVar1,
                               bVar2,step_04,pvStack_130);
          pCVar10 = pCStack_124;
          pDVar11 = pDStack_128;
          uVar15 = CONCAT44(uStack_134,__this_01);
          if (__this_01->mItemList == (void *)0x0) break;
          pvStack_130 = pvStack_12c;
          func_0x00e97d5c(UVar1.x,UVar1.y,UVar1.z,item_00,0x14);
          uStack_13c = (*pUStack_e4->klass)(pUStack_e8);
          uVar15 = CONCAT44(uStack_134,__this_01);
          pCVar8 = pCVar10;
          if (__this_01->mItemList == (void *)0x0) break;
          func_0x00e97d5c(item_00,0x14);
          uVar6 = (*pUStack_e4->klass)(pUStack_e8);
          iVar7 = ___modsi3(iVar5 + (uStack_13c - 1),uVar6);
          uStack_13c = 0;
          if (iVar7 == iStack_138) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_134 = (undefined4)((ulonglong)uVar15 >> 0x20);
  func_0x00e899f0();
  uStack_15c = 0x2413e5;
  uStack_16c = (int)uVar15;
  pUStack_168 = item_00;
  pCStack_164 = pCVar8;
  ppppuStack_160 = &pppuStack_c8;
  UVar1 = UnityEngine.Vector3::get_zero(&pvStack_178,(void *)0x0);
  step_05.y = extraout_s4_03;
  step_05.x = extraout_s3_04;
  SetPosition(pUStack_174,item_02,immediately_01,UVar1,step_05,pvStack_178);
  return;
}



// void UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UIDraggableListItem_o* targetItem, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetLowerThan
               (UIDragList *__this,UIDraggableListItem *item,UIDraggableListItem *targetItem,
               bool immediately,UnityEngine_Vector2 step,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UIDragList *__this_00;
  int iVar3;
  undefined4 uVar4;
  UIDraggableListItem *item_00;
  int iVar5;
  UnityEngine_Component *__this_01;
  CalculatePositionState *pCVar6;
  UIDraggableListItem *item_01;
  bool immediately_00;
  int iVar7;
  CalculatePositionState *pCVar8;
  DragState *pDVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  undefined1 auVar11 [12];
  undefined8 extraout_var_00;
  undefined1 auVar12 [12];
  undefined8 extraout_var_01;
  UnityEngine_Vector3 targetVector;
  undefined8 extraout_var_02;
  float extraout_s3;
  float y;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined8 uVar13;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 step_01;
  UnityEngine_Vector2 step_02;
  UnityEngine_Vector2 step_03;
  void *pvStack_104;
  UIDragList *pUStack_100;
  undefined4 uStack_f8;
  UIDragList *pUStack_f4;
  CalculatePositionState *pCStack_f0;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  DragState *pDStack_e4;
  undefined4 uStack_dc;
  UpdatePositionState *pUStack_d8;
  DragState *pDStack_d4;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  DragState *pDStack_b4;
  CalculatePositionState *pCStack_b0;
  void *pvStack_ac;
  DragState *pDStack_a8;
  CalculatePositionState *pCStack_a4;
  void *pvStack_a0;
  DragState *pDStack_9c;
  CalculatePositionState *pCStack_98;
  UnityEngine_Transform UStack_94;
  DragState *pDStack_84;
  CalculatePositionState *pCStack_80;
  UpdatePositionState *pUStack_7c;
  DragState *pDStack_78;
  UIDragListState *pUStack_74;
  UIDragListState *pUStack_70;
  undefined1 *puStack_54;
  float fStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  CalculatePositionState *pCStack_44;
  void *pvStack_40;
  undefined1 auStack_34 [12];
  void *pvStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  
  pCVar6 = (CalculatePositionState *)(uint)immediately;
  if ((targetItem != (UIDraggableListItem *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)targetItem,(void *)0x0)
     , pUVar2 != (UnityEngine_Transform *)0x0)) {
    UVar10 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&pvStack_28,pUVar2);
    pvStack_4c = pvStack_24;
    pvStack_48 = uStack_20;
    pvStack_40 = method;
    step_00.y = extraout_s4;
    step_00.x = extraout_s3;
    pCStack_44 = pCVar6;
    SetLowerThan((UIDragList *)auStack_34,(UIDraggableListItem *)__this,UVar10,SUB41(item,0),step_00
                 ,pvStack_28);
    return;
  }
  uVar13 = func_0x00e899f0();
  uStack_c0 = (undefined4)((ulonglong)uVar13 >> 0x20);
  __this_00 = (UIDragList *)uVar13;
  fStack_50 = 3.312326e-39;
  pDStack_78 = (DragState *)0x0;
  pUStack_7c = (UpdatePositionState *)0x0;
  puStack_54 = auStack_34 + 0x2c;
  if (__this_00->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_74,0x14);
    uVar13 = (*pUStack_70->klass)(pUStack_74);
    if (((int)uVar13 == 0) || (__this_00->dir != 1)) {
      return;
    }
    iVar3 = GetIndex(__this_00,(void *)((ulonglong)uVar13 >> 0x20));
    __this = __this_00;
    uVar13 = CONCAT44(uStack_c0,iVar3);
    if (__this_00->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_74,0x14);
      uVar4 = (*pUStack_70->klass)(pUStack_74);
      auVar11._4_8_ = extraout_var;
      auVar11._0_4_ = extraout_s0;
      UnityEngine.Vector2::_ctor
                (auVar11._0_8_,(float)((ulonglong)extraout_var >> 0x20),y,&pUStack_7c);
      UnityEngine.Vector3::get_zero(&UStack_94.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      uVar13 = CONCAT44(uStack_c0,iVar3);
      if (__this_00->mItemList != (void *)0x0) {
        pvStack_bc = UStack_94.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(&pUStack_74,0x1f);
        item_00 = (UIDraggableListItem *)(*pUStack_70->klass)(pUStack_74,iVar3);
        auVar12._4_8_ = extraout_var_00;
        auVar12._0_4_ = extraout_s0_00;
        pDStack_e4 = pDStack_78;
        SetZeroCenter(__this_00,item_00,SUB41(uStack_c0,0),auVar12._0_8_,pUStack_7c);
        iVar5 = ___modsi3(iVar3 + 1,uVar4);
        if (iVar5 == iVar3) {
          return;
        }
        iStack_cc = iVar3 + -1;
        uStack_c8 = 1;
        __this = (UIDragList *)&pUStack_74;
        pCVar8 = pCStack_80;
        pDVar9 = pDStack_84;
        iStack_c4 = iVar3;
        do {
          iVar7 = iVar3;
          iVar3 = iVar5;
          while( true ) {
            pCVar6 = pCVar8;
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_00->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(__this,0x1f);
            __this_01 = (UnityEngine_Component *)(*pUStack_70->klass)(pUStack_74,iVar3);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_01 == (UnityEngine_Component *)0x0) goto LAB_002413e0;
            pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(&UStack_94,pUVar2);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if ((float)UStack_94.monitor <= 0.0) break;
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_00->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(__this,0x1f);
            bVar1 = (bool)(*pUStack_70->klass)(pUStack_74,iVar3);
            targetVector.y = (float)(int)extraout_var_01;
            targetVector.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            targetVector.x = extraout_s0_01;
            uStack_dc = uStack_c0;
            pUStack_d8 = pUStack_7c;
            pDStack_d4 = pDStack_78;
            step_01.y = extraout_s4_00;
            step_01.x = extraout_s3_00;
            pDStack_e4 = pDVar9;
            SetHigherThan((UIDragList *)&pvStack_a0,(UIDraggableListItem *)__this_00,targetVector,
                          bVar1,step_01,pvStack_bc);
            pCVar8 = pCStack_98;
            pDVar9 = pDStack_9c;
            uVar13 = CONCAT44(uStack_c0,__this);
            if (__this_00->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_bc = pvStack_a0;
            func_0x00e97d5c(__this,0x14);
            uVar4 = (*pUStack_70->klass)(pUStack_74);
            iVar5 = ___modsi3(iVar3 + 1,uVar4);
            iVar7 = iVar3;
            iVar3 = iVar5;
            if (iVar5 == iStack_c4) {
              return;
            }
          }
          if ((uStack_c8 & 1) != 0) {
            if (__this_00->mItemList == (void *)0x0) break;
            func_0x00e97d5c(__this,0x14);
            pCVar6 = (CalculatePositionState *)(*pUStack_70->klass)(pUStack_74);
            uVar13 = CONCAT44(uStack_c0,iVar7);
            if (__this_00->mItemList == (void *)0x0) break;
            func_0x00e97d5c(__this,0x14);
            uVar4 = (*pUStack_70->klass)(pUStack_74);
            UnityEngine.Vector3::get_zero(&pvStack_ac,(void *)0x0);
            iVar3 = ___modsi3((int)&pCVar6->klass + iStack_cc,uVar4);
            pvStack_bc = pvStack_ac;
            pCVar6 = pCStack_a4;
            pDVar9 = pDStack_a8;
            iStack_c4 = iVar7;
          }
          uVar13 = CONCAT44(uStack_c0,__this_00);
          if (__this_00->mItemList == (void *)0x0) break;
          func_0x00e97d5c(__this,0x1f);
          bVar1 = (bool)(*pUStack_70->klass)(pUStack_74,iVar3);
          UVar10.y = (float)(int)extraout_var_02;
          UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          UVar10.x = extraout_s0_02;
          uStack_dc = uStack_c0;
          pUStack_d8 = pUStack_7c;
          pDStack_d4 = pDStack_78;
          step_02.y = extraout_s4_01;
          step_02.x = extraout_s3_01;
          pDStack_e4 = pDVar9;
          SetLowerThan((UIDragList *)&pvStack_b8,(UIDraggableListItem *)__this_00,UVar10,bVar1,
                       step_02,pvStack_bc);
          pCVar8 = pCStack_b0;
          pDVar9 = pDStack_b4;
          uVar13 = CONCAT44(uStack_c0,__this_00);
          if (__this_00->mItemList == (void *)0x0) break;
          pvStack_bc = pvStack_b8;
          func_0x00e97d5c(__this,0x14);
          uStack_c8 = (*pUStack_70->klass)(pUStack_74);
          uVar13 = CONCAT44(uStack_c0,__this_00);
          pCVar6 = pCVar8;
          if (__this_00->mItemList == (void *)0x0) break;
          func_0x00e97d5c(__this,0x14);
          uVar4 = (*pUStack_70->klass)(pUStack_74);
          iVar5 = ___modsi3(iVar3 + (uStack_c8 - 1),uVar4);
          uStack_c8 = 0;
          if (iVar5 == iStack_c4) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  uStack_c0 = (undefined4)((ulonglong)uVar13 >> 0x20);
  func_0x00e899f0();
  uStack_e8 = 0x2413e5;
  uStack_f8 = (int)uVar13;
  pUStack_f4 = __this;
  pCStack_f0 = pCVar6;
  ppuStack_ec = &puStack_54;
  UVar10 = UnityEngine.Vector3::get_zero(&pvStack_104,(void *)0x0);
  step_03.y = extraout_s4_02;
  step_03.x = extraout_s3_02;
  SetPosition(pUStack_100,item_01,immediately_00,UVar10,step_03,pvStack_104);
  return;
}



// void UIDragList__Format (UIDragList_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x23d16c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::Format(UIDragList *__this,bool immediately,void *method)

{
  bool bVar1;
  UIDragList *pUVar2;
  undefined4 uVar3;
  UIDraggableListItem *item;
  UIDragList *pUVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *method_00;
  UIDraggableListItem *item_00;
  bool immediately_00;
  UIDragList *pUVar5;
  UIDragList *unaff_r5;
  CalculatePositionState *unaff_r6;
  CalculatePositionState *pCVar6;
  DragState *pDVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined8 extraout_var;
  undefined1 auVar8 [12];
  undefined8 extraout_var_00;
  undefined1 auVar9 [12];
  undefined8 extraout_var_01;
  UnityEngine_Vector3 targetVector;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar10;
  float y;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  UnityEngine_Vector2 step;
  UnityEngine_Vector2 step_00;
  UnityEngine_Vector2 step_01;
  undefined8 uVar11;
  void *pvStack_b8;
  UIDragList *pUStack_b4;
  UIDragList *pUStack_ac;
  UIDragList *pUStack_a8;
  CalculatePositionState *pCStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  DragState *pDStack_98;
  uint uStack_90;
  UpdatePositionState *pUStack_8c;
  DragState *pDStack_88;
  undefined1 *puStack_80;
  uint uStack_7c;
  UIDragList *pUStack_78;
  uint uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  DragState *pDStack_68;
  CalculatePositionState *pCStack_64;
  void *pvStack_60;
  DragState *pDStack_5c;
  CalculatePositionState *pCStack_58;
  void *pvStack_54;
  DragState *pDStack_50;
  CalculatePositionState *pCStack_4c;
  UnityEngine_Transform UStack_48;
  DragState *pDStack_38;
  CalculatePositionState *pCStack_34;
  UpdatePositionState *pUStack_30;
  DragState *pDStack_2c;
  UIDragListState *pUStack_28;
  undefined4 uStack_24;
  
  uStack_74 = (uint)immediately;
  pDStack_2c = (DragState *)0x0;
  pUStack_30 = (UpdatePositionState *)0x0;
  pUVar5 = __this;
  if (__this->mItemList != (void *)0x0) {
    func_0x00e97d5c(&pUStack_28,0x14);
    uVar11 = (*uStack_24->klass)(pUStack_28);
    if (((int)uVar11 == 0) || (__this->dir != 1)) {
      return;
    }
    pUVar2 = (UIDragList *)GetIndex(__this,(void *)((ulonglong)uVar11 >> 0x20));
    pUVar5 = pUVar2;
    unaff_r5 = __this;
    if (__this->mItemList != (void *)0x0) {
      func_0x00e97d5c(&pUStack_28,0x14);
      uVar3 = (*uStack_24->klass)(pUStack_28);
      auVar8._4_8_ = extraout_var;
      auVar8._0_4_ = extraout_s0;
      UnityEngine.Vector2::_ctor
                (auVar8._0_8_,(float)((ulonglong)extraout_var >> 0x20),y,&pUStack_30);
      UnityEngine.Vector3::get_zero(&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (__this->mItemList != (void *)0x0) {
        pvStack_70 = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
        func_0x00e97d5c(&pUStack_28,0x1f);
        item = (UIDraggableListItem *)(*uStack_24->klass)(pUStack_28,pUVar2);
        auVar9._4_8_ = extraout_var_00;
        auVar9._0_4_ = extraout_s0_00;
        pDStack_98 = pDStack_2c;
        SetZeroCenter(__this,item,SUB41(uStack_74,0),auVar9._0_8_,pUStack_30);
        pUVar4 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar2->klass + 1),uVar3);
        if (pUVar4 == pUVar2) {
          return;
        }
        puStack_80 = (undefined1 *)((int)&pUVar2[-1].mLastPos.z + 3);
        uStack_7c = 1;
        unaff_r5 = (UIDragList *)&pUStack_28;
        pCVar6 = pCStack_34;
        pDVar7 = pDStack_38;
        pUStack_78 = pUVar2;
        do {
          pUVar5 = pUVar2;
          pUVar2 = pUVar4;
          while( true ) {
            unaff_r6 = pCVar6;
            if (__this->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(unaff_r5,0x1f);
            __this_00 = (UnityEngine_Component *)(*uStack_24->klass)(pUStack_28,pUVar2);
            if ((__this_00 == (UnityEngine_Component *)0x0) ||
               (method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0),
               method_00 == (UnityEngine_Transform *)0x0)) goto LAB_002413e0;
            UnityEngine.Transform::get_localPosition(&UStack_48,method_00);
            if ((float)UStack_48.monitor <= 0.0) break;
            if (__this->mItemList == (void *)0x0) goto LAB_002413e0;
            func_0x00e97d5c(unaff_r5,0x1f);
            bVar1 = (bool)(*uStack_24->klass)(pUStack_28,pUVar2);
            targetVector.y = (float)(int)extraout_var_01;
            targetVector.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            targetVector.x = extraout_s0_01;
            uStack_90 = uStack_74;
            pUStack_8c = pUStack_30;
            pDStack_88 = pDStack_2c;
            step.y = extraout_s4;
            step.x = extraout_s3;
            pDStack_98 = pDVar7;
            SetHigherThan((UIDragList *)&pvStack_54,(UIDraggableListItem *)__this,targetVector,bVar1
                          ,step,pvStack_70);
            pCVar6 = pCStack_4c;
            pDVar7 = pDStack_50;
            pUVar5 = unaff_r5;
            if (__this->mItemList == (void *)0x0) goto LAB_002413e0;
            pvStack_70 = pvStack_54;
            func_0x00e97d5c(unaff_r5,0x14);
            uVar3 = (*uStack_24->klass)(pUStack_28);
            pUVar4 = (UIDragList *)___modsi3((undefined1 *)((int)&pUVar2->klass + 1),uVar3);
            pUVar5 = pUVar2;
            pUVar2 = pUVar4;
            if (pUVar4 == pUStack_78) {
              return;
            }
          }
          if ((uStack_7c & 1) != 0) {
            if (__this->mItemList == (void *)0x0) break;
            func_0x00e97d5c(unaff_r5,0x14);
            unaff_r6 = (CalculatePositionState *)(*uStack_24->klass)(pUStack_28);
            if (__this->mItemList == (void *)0x0) break;
            func_0x00e97d5c(unaff_r5,0x14);
            uVar3 = (*uStack_24->klass)(pUStack_28);
            UnityEngine.Vector3::get_zero(&pvStack_60,(void *)0x0);
            pUVar2 = (UIDragList *)___modsi3(puStack_80 + (int)unaff_r6,uVar3);
            pvStack_70 = pvStack_60;
            unaff_r6 = pCStack_58;
            pDVar7 = pDStack_5c;
            pUStack_78 = pUVar5;
          }
          pUVar5 = __this;
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r5,0x1f);
          bVar1 = (bool)(*uStack_24->klass)(pUStack_28,pUVar2);
          UVar10.y = (float)(int)extraout_var_02;
          UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          UVar10.x = extraout_s0_02;
          uStack_90 = uStack_74;
          pUStack_8c = pUStack_30;
          pDStack_88 = pDStack_2c;
          step_00.y = extraout_s4_00;
          step_00.x = extraout_s3_00;
          pDStack_98 = pDVar7;
          SetLowerThan((UIDragList *)&pvStack_6c,(UIDraggableListItem *)__this,UVar10,bVar1,step_00,
                       pvStack_70);
          pCVar6 = pCStack_64;
          pDVar7 = pDStack_68;
          if (__this->mItemList == (void *)0x0) break;
          pvStack_70 = pvStack_6c;
          func_0x00e97d5c(unaff_r5,0x14);
          uStack_7c = (*uStack_24->klass)(pUStack_28);
          unaff_r6 = pCVar6;
          if (__this->mItemList == (void *)0x0) break;
          func_0x00e97d5c(unaff_r5,0x14);
          uVar3 = (*uStack_24->klass)(pUStack_28);
          pUVar4 = (UIDragList *)___modsi3((int)pUVar2 + (uStack_7c - 1),uVar3);
          uStack_7c = 0;
          if (pUVar4 == pUStack_78) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_002413e0:
  func_0x00e899f0();
  uStack_9c = 0x2413e5;
  pUStack_ac = pUVar5;
  pUStack_a8 = unaff_r5;
  pCStack_a4 = unaff_r6;
  iStack_a0 = (int)register0x00000054 + -8;
  UVar10 = UnityEngine.Vector3::get_zero(&pvStack_b8,(void *)0x0);
  step_01.y = extraout_s4_01;
  step_01.x = extraout_s3_01;
  SetPosition(pUStack_b4,item_00,immediately_00,UVar10,step_01,pvStack_b8);
  return;
}



// void UIDragList__SetZeroCenter (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d3e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetZeroCenter
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector3 pos;
  float extraout_s3;
  float extraout_s4;
  UnityEngine_Vector2 step_00;
  void *pvStack_20;
  UIDragList *pUStack_1c;
  
  pos = UnityEngine.Vector3::get_zero(&pvStack_20,(void *)0x0);
  step_00.y = extraout_s4;
  step_00.x = extraout_s3;
  SetPosition(pUStack_1c,item,immediately,pos,step_00,pvStack_20);
  return;
}



// UnityEngine_Vector3_o UIDragList__SetHigherThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetHigherThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float in_s5;
  float extraout_s5;
  UnityEngine_Vector2 step_00;
  bool in_stack_00000008;
  UIDragList *in_stack_0000000c;
  void *pvStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(targetVector,step.x,step.y,in_s5,&uStack_2c);
  UVar1.y = (float)extraout_s4;
  UVar1.x = (float)extraout_s3;
  UVar1.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Addition(&pvStack_38,targetVector,UVar1,(void *)0x0);
  step_00.y = extraout_s4_00;
  step_00.x = extraout_s3_00;
  SetPosition(in_stack_0000000c,(UIDraggableListItem *)(uint)immediately,in_stack_00000008,UVar1,
              step_00,pvStack_38);
  __this->klass = pvStack_38;
  __this->monitor = pvStack_34;
  (__this->m_UnityRuntimeReferenceData).instanceID = iStack_30;
  return UVar1;
}



// UnityEngine_Vector3_o UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetLowerThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float in_s5;
  float extraout_s5;
  UnityEngine_Vector2 step_00;
  bool in_stack_00000008;
  UIDragList *in_stack_0000000c;
  void *pvStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(targetVector,step.x,step.y,in_s5,&uStack_2c);
  UVar1.y = (float)extraout_s4;
  UVar1.x = (float)extraout_s3;
  UVar1.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&pvStack_38,targetVector,UVar1,(void *)0x0);
  step_00.y = extraout_s4_00;
  step_00.x = extraout_s3_00;
  SetPosition(in_stack_0000000c,(UIDraggableListItem *)(uint)immediately,in_stack_00000008,UVar1,
              step_00,pvStack_38);
  __this->klass = pvStack_38;
  __this->monitor = pvStack_34;
  (__this->m_UnityRuntimeReferenceData).instanceID = iStack_30;
  return UVar1;
}



// void UIDragList__SetPosition (UIDragList_o* __this, UIDraggableListItem_o* item, bool immediately, UnityEngine_Vector3_o pos, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d4f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetPosition
               (UIDragList *__this,UIDraggableListItem *item,bool immediately,
               UnityEngine_Vector3 pos,UnityEngine_Vector2 step,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  UIDraggableListItem *pUStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (item == (UIDraggableListItem *)0x0) {
    iVar1 = func_0x00e899f0(__this);
    __this_00.y = extraout_s1;
    __this_00.x = extraout_s0;
    uStack_1c = 0x24153b;
    *(undefined4 *)(iVar1 + 0x10) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x14) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
    uStack_28 = 0;
    uStack_2c = 0;
    pUStack_24 = item;
    iStack_20 = (int)register0x00000054 + -8;
    UnityEngine.Vector2::_ctor(__this_00,x,y,&uStack_2c);
    *(undefined4 *)(iVar1 + 0x1c) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x20) = uStack_28;
    return;
  }
  (item->mTargetPosition).x = (float)method;
  (item->mTargetPosition).y = in_stack_00000000;
  (item->mTargetPosition).z = in_stack_00000004;
  uStack_14 = (void *)0x0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(pos._0_8_,pos.z,step.x,&fStack_18);
  (item->mMoveSpeed).x = fStack_18;
  (item->mMoveSpeed).y = (float)uStack_14;
  if (immediately) {
    UIDraggableListItem::MoveToTarget(item,uStack_14);
  }
  return;
}



