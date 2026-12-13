// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
