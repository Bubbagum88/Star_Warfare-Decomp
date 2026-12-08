// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateWeapon___ctor (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x234854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::_ctor(StateWeapon *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141e998 == '\0') {
    uVar1 = func_0x00e8e7f8(0x40c);
    *(undefined4 *)PTR_DAT_0127f47c = uVar1;
    uVar1 = func_0x00e8e7f8(0x40d);
    *(undefined4 *)PTR_DAT_0127f290 = uVar1;
    uVar1 = func_0x00e8e864(0x8000020d);
    *(undefined4 *)PTR_DAT_0127f424 = uVar1;
    uVar1 = func_0x00e8e864(0x8000020e);
    *(undefined4 *)PTR_DAT_0127f284 = uVar1;
    cRam0141e998 = '\x01';
  }
  __this->rate = 10.0;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f47c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f424);
  __this->mItemList = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f290);
  System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
            (pvVar2,*(void **)PTR_DAT_0127f284);
  __this->mWeaponDic = pvVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateWeapon__OnInit (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x234934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::OnInit(StateWeapon *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  UIDragList *__this_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar3;
  void *weaponList;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pUVar1 = UserStateUI::GetInstance(__this,method);
  if (pUVar1 == (UserStateUI *)0x0) goto LAB_0023899a;
  iVar4 = pUVar1->mWeaponIndex;
  pUVar1 = UserStateUI::GetInstance(pUVar1,method_00);
  if (pUVar1 == (UserStateUI *)0x0) goto LAB_0023899a;
  weaponList = pUVar1->mWeaponList;
  AddWeapon(__this,weaponList,method_01);
  if (weaponList == (void *)0x0) goto LAB_0023899a;
  func_0x00e97d5c(&uStack_1c,0x14,weaponList);
  iVar2 = (*(code *)*puStack_18)(uStack_1c);
  pvVar3 = extraout_r2;
  if (iVar2 == 2) {
LAB_00238982:
    AddWeapon(__this,weaponList,pvVar3);
    pvVar3 = extraout_r2_01;
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x14,weaponList);
    iVar2 = (*(code *)*puStack_18)(uStack_1c);
    pvVar3 = extraout_r2_00;
    if (iVar2 == 3) goto LAB_00238982;
  }
  __this_00 = __this->uiDragList;
  if (__this_00 != (UIDragList *)0x0) {
    __this_00->mNextIndex = iVar4;
    UIDragList::AddPlugin(__this_00,__this,pvVar3);
    return;
  }
LAB_0023899a:
  func_0x00e899f0();
  return;
}



// void StateWeapon__AddWeapon (StateWeapon_o* __this, System_Collections_Generic_List_Weapon__o* weaponList, const MethodInfo* method);
// RVA 0x2349a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::AddWeapon(StateWeapon *__this,void *weaponList,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  UIDraggableListItem *item;
  StateWeapon *pSVar5;
  UIDragList *pUVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  void *pvVar9;
  Weapon *extraout_r1;
  System_String *extraout_r1_00;
  UIDraggableListItem *extraout_r1_01;
  UIDragList *pUVar10;
  UISprite *pUVar11;
  UISprite *extraout_r1_02;
  UISprite *extraout_r1_03;
  UISprite *extraout_r2;
  UIDragList *extraout_r2_00;
  undefined4 *puVar12;
  undefined4 unaff_r8;
  float value;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 auStack_130 [8];
  void *pvStack_128;
  void *pvStack_124;
  int iStack_120;
  UIDragList *pUStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  UISprite *pUStack_ec;
  undefined4 *puStack_e8;
  StateWeapon *pSStack_e4;
  Weapon *pWStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e99c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_130;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b634;
  puStack_70 = &UNK_00238ffd;
  pSStack_e4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020f);
    *(undefined4 *)PTR_DAT_0127f3a4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x52b);
    *(undefined4 *)PTR_DAT_0127f5e4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x52c);
    *(undefined4 *)PTR_DAT_0127f5e8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x52d);
    *(undefined4 *)PTR_DAT_0127f5ec = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x52e);
    *(undefined4 *)PTR_DAT_0127f5f0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x52f);
    cRam0141e99c = '\x01';
    *(undefined4 *)PTR_DAT_0127f5f4 = uVar3;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar12 = &uStack_b4;
  uStack_b4 = 0;
  if (weaponList == (void *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,weaponList);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_118 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_f0 = (undefined4 *)PTR_DAT_0127f3a4;
    puStack_f8 = (undefined4 *)PTR_DAT_0127eda8;
    puStack_fc = (undefined4 *)PTR_DAT_0127f5e4;
    puStack_108 = (undefined4 *)PTR_DAT_0127f5f0;
    puStack_100 = (undefined4 *)PTR_DAT_0127f5e8;
    puStack_114 = (undefined4 *)PTR_DAT_0127f5f4;
    puStack_104 = (undefined4 *)PTR_DAT_0127c318;
    piStack_10c = (int *)PTR_DAT_0127c380;
    puStack_110 = (undefined4 *)PTR_DAT_0127f5ec;
    puStack_f4 = (undefined4 *)PTR_DAT_0127c750;
    while( true ) {
      puStack_90 = (undefined4 *)0x34;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_118);
      if (!bVar2) break;
      puStack_90 = (undefined4 *)0x35;
      pWStack_e0 = (Weapon *)
                   System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_b4,(void *)*puStack_e8);
      pSVar5 = pSStack_e4;
      if (pSStack_e4->mWeaponDic == (void *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        pSVar5 = (StateWeapon *)func_0x00e899f0();
      }
      pUStack_ec = (UISprite *)pSVar5->mWeaponIndex;
      puStack_90 = (undefined4 *)0x2;
      func_0x00e97d5c(&uStack_a4,0x12);
      puStack_90 = (undefined4 *)0x3;
      (*(code *)*puStack_a0)(uStack_a4,pUStack_ec,pWStack_e0);
      puStack_90 = (undefined4 *)0x4;
      pUStack_ec = (UISprite *)
                   UnityEngine.Object::Instantiate
                             ((void *)0x0,(UnityEngine_Object *)pSStack_e4->weaponItem,(void *)0x0);
      if (pUStack_ec == (UISprite *)0x0) {
        pUStack_ec = (UISprite *)0x0;
      }
      else if (pUStack_ec->klass != (void *)*puStack_f4) {
        pUStack_ec = (UISprite *)0x0;
      }
      if (pWStack_e0 == (Weapon *)0x0) {
        puStack_90 = (undefined4 *)0x5;
        func_0x00e899f0();
        pWStack_e0 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x6;
      pSVar4 = Weapon::get_Name(pWStack_e0,(void *)0x0);
      pUVar11 = pUStack_ec;
      if (pUStack_ec == (UISprite *)0x0) {
        puStack_90 = (undefined4 *)0x7;
        func_0x00e899f0();
        pSVar4 = extraout_r1_00;
        pUVar11 = extraout_r2;
      }
      puStack_90 = (undefined4 *)0x8;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar11,pSVar4,(void *)0x0);
      pUStack_11c = pSStack_e4->uiDragList;
      puStack_90 = (undefined4 *)0x9;
      item = (UIDraggableListItem *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUStack_ec,(void *)*puStack_f0);
      pUVar6 = pUStack_11c;
      if (pUStack_11c == (UIDragList *)0x0) {
        puStack_90 = (undefined4 *)0xa;
        func_0x00e899f0();
        item = extraout_r1_01;
        pUVar6 = extraout_r2_00;
      }
      puStack_90 = (undefined4 *)0xb;
      UIDragList::AddItem(pUVar6,item,pUVar6);
      puStack_90 = (undefined4 *)0xc;
      pvStack_124 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                              ((UnityEngine_GameObject *)pUStack_ec,true,(void *)*puStack_f8);
      if (pvStack_124 == (void *)0x0) {
        puStack_90 = (undefined4 *)0x33;
        uVar13 = func_0x00e899f0();
      }
      else {
        iStack_120 = (int)pvStack_124 + 0x10;
        uVar13 = ZEXT48(pvStack_124);
      }
      while( true ) {
        pUVar10 = (UIDragList *)(uVar13 >> 0x20);
        pUVar6 = *(UIDragList **)((int)uVar13 + 0xc);
        if ((int)pUVar6 <= (int)pUVar10) break;
        pUStack_11c = pUVar10;
        if (pUVar6 <= pUVar10) {
          puStack_90 = (undefined4 *)0xd;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xe;
          func_0x00e89944();
        }
        pUStack_ec = *(UISprite **)(iStack_120 + (int)pUStack_11c * 4);
        puStack_90 = (undefined4 *)0xf;
        iVar7 = Weapon::get_GunID(pWStack_e0,(void *)0x0);
        if (iVar7 == 0x15) {
          pUVar11 = pUStack_ec;
          if (pUStack_ec == (UISprite *)0x0) {
            puStack_90 = (undefined4 *)0x25;
            func_0x00e899f0();
            pUVar11 = extraout_r1_02;
          }
          puStack_90 = (undefined4 *)0x26;
          pUVar8 = (UnityEngine_Object *)
                   UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar11,(void *)0x0);
          if (pUVar8 == (UnityEngine_Object *)0x0) {
            puStack_90 = (undefined4 *)0x27;
            pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x28;
          pSVar4 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
          if (pSVar4 == (System_String *)0x0) {
            puStack_90 = (undefined4 *)0x29;
            pSVar4 = (System_String *)func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x2a;
          bVar2 = System.String::Equals(pSVar4,(System_String *)*puStack_fc,(void *)0x0);
          if (bVar2) {
            puStack_90 = (undefined4 *)0x2b;
            UISprite::set_spriteName(pUStack_ec,(System_String *)*puStack_108,(void *)0x0);
          }
          else {
            puStack_90 = (undefined4 *)0x2c;
            pUVar8 = (UnityEngine_Object *)
                     UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_ec,(void *)0x0);
            if (pUVar8 == (UnityEngine_Object *)0x0) {
              puStack_90 = (undefined4 *)0x2d;
              pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x2e;
            pSVar4 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
            if (pSVar4 == (System_String *)0x0) {
              puStack_90 = (undefined4 *)0x2f;
              pSVar4 = (System_String *)func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x30;
            bVar2 = System.String::Equals(pSVar4,(System_String *)*puStack_100,(void *)0x0);
            if (bVar2) {
              puStack_90 = (undefined4 *)0x31;
              UISprite::set_spriteName(pUStack_ec,(System_String *)*puStack_114,(void *)0x0);
              puStack_90 = (undefined4 *)0x32;
              UISprite::set_fillAmount(pUStack_ec,value,(void *)0x0);
            }
          }
        }
        else {
          pUVar11 = pUStack_ec;
          if (pUStack_ec == (UISprite *)0x0) {
            puStack_90 = (undefined4 *)0x10;
            func_0x00e899f0();
            pUVar11 = extraout_r1_03;
          }
          puStack_90 = (undefined4 *)0x11;
          pUVar8 = (UnityEngine_Object *)
                   UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar11,(void *)0x0);
          if (pUVar8 == (UnityEngine_Object *)0x0) {
            puStack_90 = (undefined4 *)0x12;
            pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x13;
          pSVar4 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
          if (pSVar4 == (System_String *)0x0) {
            puStack_90 = (undefined4 *)0x14;
            pSVar4 = (System_String *)func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x15;
          bVar2 = System.String::Equals(pSVar4,(System_String *)*puStack_fc,(void *)0x0);
          if (!bVar2) {
            puStack_90 = (undefined4 *)0x16;
            pUVar8 = (UnityEngine_Object *)
                     UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_ec,(void *)0x0);
            if (pUVar8 == (UnityEngine_Object *)0x0) {
              puStack_90 = (undefined4 *)0x17;
              pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x18;
            pSVar4 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
            if (pSVar4 == (System_String *)0x0) {
              puStack_90 = (undefined4 *)0x19;
              pSVar4 = (System_String *)func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x1a;
            bVar2 = System.String::Equals(pSVar4,(System_String *)*puStack_100,(void *)0x0);
            if (!bVar2) goto LAB_00238d8c;
          }
          puStack_90 = (undefined4 *)0x1b;
          iVar7 = Weapon::get_GunID(pWStack_e0,(void *)0x0);
          if (iVar7 < 0x27) {
            puStack_90 = (undefined4 *)0x20;
            iStack_cc = Weapon::get_GunID(pWStack_e0,(void *)0x0);
            puStack_90 = (undefined4 *)0x21;
            pvVar9 = (void *)func_0x00e91990(*puStack_104,&iStack_cc);
            if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x22;
              pvStack_128 = pvVar9;
              func_0x00e97f1c();
              pvVar9 = pvStack_128;
            }
            puStack_90 = (undefined4 *)0x23;
            pSVar4 = System.String::Concat((void *)0x0,(void *)*puStack_110,pvVar9,(void *)0x0);
          }
          else {
            puStack_90 = (undefined4 *)0x1c;
            iStack_c8 = Weapon::get_GunID(pWStack_e0,(void *)0x0);
            iStack_c8 = iStack_c8 + 1;
            puStack_90 = (undefined4 *)0x1d;
            pvVar9 = (void *)func_0x00e91990(*puStack_104,&iStack_c8);
            if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x1e;
              pvStack_128 = pvVar9;
              func_0x00e97f1c();
              pvVar9 = pvStack_128;
            }
            puStack_90 = (undefined4 *)0x1f;
            pSVar4 = System.String::Concat((void *)0x0,(void *)*puStack_110,pvVar9,(void *)0x0);
          }
          puStack_90 = (undefined4 *)0x24;
          UISprite::set_spriteName(pUStack_ec,pSVar4,(void *)0x0);
        }
LAB_00238d8c:
        uVar13 = CONCAT44((undefined1 *)((int)&pUStack_11c->klass + 1),pvStack_124);
      }
      pSStack_e4->mWeaponIndex = pSStack_e4->mWeaponIndex + 1;
    }
    unaff_r8 = 0;
    puVar12 = (undefined4 *)0xffffffff;
    uStack_dc = uStack_b4;
    uStack_d8 = uStack_b0;
    uStack_d4 = uStack_ac;
    uStack_d0 = uStack_a8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar7 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  puStack_90 = puVar12;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar14 = func_0x00237844(unaff_r8);
  *(int *)((int)uVar14 + 0x4c) = (int)((ulonglong)uVar14 >> 0x20);
  return;
}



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



// void StateWeapon__HideItemWithout (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x235634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::HideItemWithout(StateWeapon *__this,int index,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GUILayoutEntry *pUVar6;
  UnityEngine_Transform *pUVar7;
  UIDraggableListItem *pUVar8;
  Weapon *__this_02;
  LaserCannon *__this_03;
  float extraout_r0;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *method_00;
  UnityEngine_Vector3 UVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  UnityEngine_Vector3 __this_04;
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
  
  if (__this->mItemList != (void *)0x0) {
    func_0x00e97d5c(&iStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(iStack_20);
    if (0 < iVar3) {
      if (__this->mItemList == (void *)0x0) goto LAB_002396de;
      func_0x00e97d5c(&iStack_20,0x14);
      uVar4 = (*(code *)*puStack_1c)(iStack_20);
      for (iVar3 = ___modsi3(index + 1,uVar4); iVar3 != index; iVar3 = ___modsi3(iVar3 + 1,uVar4)) {
        if (__this->mItemList == (void *)0x0) goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x1f);
        iVar5 = (*(code *)*puStack_1c)(iStack_20,iVar3);
        __this_00 = (UnityEngine_Component *)0x0;
        if (iVar5 != 0) {
          __this_00 = *(UnityEngine_Component **)(iVar5 + 0x10);
        }
        if (((iVar5 == 0 || __this_00 == (UnityEngine_Component *)0x0) ||
            (__this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
            __this_01 == (UnityEngine_GameObject *)0x0)) ||
           (UnityEngine.GameObject::SetActive(__this_01,false,(void *)0x0),
           __this->mItemList == (void *)0x0)) goto LAB_002396de;
        func_0x00e97d5c(&iStack_20,0x14);
        uVar4 = (*(code *)*puStack_1c)(iStack_20);
      }
    }
    return;
  }
LAB_002396de:
  iVar3 = func_0x00e899f0();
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
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar4;
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar4;
    cRam0141e9a0 = '\x01';
  }
  uStack_dc = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_d4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  iStack_14c = iVar3;
  if (*(void **)(iVar3 + 0x20) == (void *)0x0) {
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
    iStack_b0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_f8 + 0xc,*(void **)(iVar3 + 0x20));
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
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_150);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_b0 = 1;
        func_0x00e899f0();
        pUVar6 = extraout_r1;
      }
      uVar15 = CONCAT44(pUVar6,pUVar6->minHeight);
      if (pUVar6->minHeight == 0.0) {
        iStack_b0 = 2;
        uVar15 = func_0x00e899f0();
      }
      pSStack_148 = (SWUIDraggableItem *)((ulonglong)uVar15 >> 0x20);
      iStack_b0 = 3;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar15,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      iStack_b0 = 5;
      UVar9 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_f8,pUVar7);
      auVar10._4_8_ = UVar9._4_8_;
      auVar10._0_4_ = auStack_f8._4_4_;
      auVar11._8_4_ = UVar9.z;
      auVar11._0_8_ = FloatVectorAbsolute(auVar10._0_8_,4);
      auVar12._4_8_ = auVar11._4_8_;
      auVar12._0_4_ = (float)auVar11._0_8_ / *(float *)(iStack_14c + 0x1c);
      pUVar8 = pSStack_148-><UIDraggableListItem>k__BackingField;
      uVar15 = FloatVectorSub(0x3f8000003f800000,auVar12._0_8_,2,0x20);
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 6;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 7;
      pUStack_160 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      iStack_b0 = 8;
      UVar9 = UnityEngine.Vector3::get_one(auStack_104,(void *)0x0);
      uVar15 = FloatVectorMax(0x3f0000003f000000,uVar15,2,0x20);
      iStack_b0 = 9;
      uStack_168 = 0;
      uStack_170 = uStack_fc;
      pvStack_16c = (void *)uVar15;
      UVar9 = UnityEngine.Vector3::op_Multiply(apvStack_110,UVar9,d,(void *)0x0);
      pUVar7 = pUStack_160;
      if (pUStack_160 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 10;
        UVar9.x = (float)func_0x00e899f0();
        UVar9.y = (float)(int)extraout_var;
        UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      iStack_b0 = 0xb;
      uStack_170 = 0;
      UnityEngine.Transform::set_localScale(pUVar7,UVar9,apvStack_110[0]);
      uVar16 = UVar9._4_8_;
      iVar3 = *(int *)(iStack_14c + 0x14);
      if (iVar3 == 0) {
        iStack_b0 = 0xc;
        iVar3 = func_0x00e899f0();
        uVar16 = extraout_var_00;
      }
      auVar13._0_4_ = pSStack_148-><SpriteWidth>k__BackingField;
      auVar13._4_8_ = uVar16;
      uVar17 = FloatVectorMult(uVar15,auVar13._0_8_,2,0x20);
      auVar14._0_4_ = *(undefined4 *)(iVar3 + 0x14);
      auVar14._4_8_ = uVar16;
      pUVar8 = pSStack_148-><UIDraggableListItem>k__BackingField;
      uVar16 = FloatVectorSub(auVar14._0_8_,uVar17,2,0x20);
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 0xd;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 0xe;
      pUStack_160 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
      pUVar8 = pSStack_148-><UIDraggableListItem>k__BackingField;
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 0xf;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 0x10;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 0x11;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      iStack_b0 = 0x12;
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_128 + 0xc),pUVar7);
      pUVar8 = pSStack_148-><UIDraggableListItem>k__BackingField;
      if (pUVar8 == (UIDraggableListItem *)0x0) {
        iStack_b0 = 0x13;
        pUVar8 = (UIDraggableListItem *)func_0x00e899f0();
      }
      iStack_b0 = 0x14;
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 0x15;
        func_0x00e899f0();
        pUVar7 = extraout_r1_02;
      }
      iStack_b0 = 0x16;
      UVar9 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_128,pUVar7);
      __this_04.z = UVar9.z;
      __this_04._0_8_ = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
      uStack_130 = 0;
      pvStack_134 = (void *)0x0;
      uStack_12c = 0;
      iStack_b0 = 0x17;
      uStack_170 = 0;
      UnityEngine.Vector3::_ctor(__this_04,x,y,z,&pvStack_134);
      pUVar7 = pUStack_160;
      if (pUStack_160 == (UnityEngine_Transform *)0x0) {
        iStack_b0 = 0x18;
        __this_04.x = (float)func_0x00e899f0();
        __this_04.y = (float)(int)extraout_var_01;
        __this_04.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      }
      iStack_b0 = 0x19;
      uStack_170 = 0;
      UnityEngine.Transform::set_localPosition(pUVar7,__this_04,pvStack_134);
      iStack_b0 = 0x1a;
      SWUIDraggableItem::SetSpriteAlpha(pSStack_148,__this_04.x,(void *)uVar15);
      uVar15 = FloatVectorMult(uVar15,0x4120000041200000,2,0x20);
      iStack_b0 = 0x1b;
      uVar15 = FPToFixed(uVar15,0,0,3,0x20);
      SWUIDraggableItem::SetDepth(pSStack_148,(int)uVar15,method_00);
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
      iVar3 = Weapon::get_GunID(__this_02,(void *)0x0);
      if (iVar3 == 0x15) {
        if (*(int *)(iStack_14c + 0x24) == 0) {
          iStack_b0 = 0x21;
          func_0x00e899f0();
        }
        iStack_b0 = 0x22;
        func_0x00e97d5c(&uStack_bc,0x14);
        iStack_b0 = 0x23;
        uVar4 = (*(code *)*puStack_b8)(uStack_bc,iStack_154);
        iStack_b0 = 0x24;
        __this_03 = (LaserCannon *)func_0x00239d48(uVar4,*puStack_15c);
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
    iVar3 = -1;
    uStack_144 = (undefined4)uStack_dc;
    uStack_140 = uStack_dc._4_4_;
    uStack_13c = (undefined4)uStack_d4;
    uStack_138 = uStack_d4._4_4_;
    iStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
    if (iVar5 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  iStack_b0 = iVar3;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  func_0x00237844(index);
  return;
}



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



// void StateWeapon__TouchPress (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x235ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchPress(StateWeapon *__this,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  int iVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  InputController *pIVar9;
  StateWeapon *__this_02;
  GameUITouchEvent *pGVar10;
  Weapon *pWVar11;
  void *pvVar12;
  StateWeapon *__this_03;
  int index;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UserState *pUVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 unaff_r8;
  undefined8 uVar16;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  UserState *pUStack_118;
  StateWeapon *pSStack_114;
  GameUITouchEvent *pGStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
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
  StateWeapon *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  uVar15 = (uint)bRam0141e9a4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b74c;
  puStack_70 = &UNK_0023a081;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    bRam0141e9a4 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_ac;
  uStack_ac = 0;
  if (__this->mItemList == (void *)0x0) goto LAB_0023a19a;
  pSStack_90 = (StateWeapon *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,__this->mItemList);
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f2ac;
  puStack_d4 = (undefined4 *)PTR_DAT_0127f2fc;
  while( true ) {
    pSStack_90 = (StateWeapon *)0x6;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_ac,(void *)*puStack_d0);
    if (!bVar2) break;
    pSStack_90 = (StateWeapon *)0x7;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_ac,(void *)*puStack_d4);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      pSStack_90 = (StateWeapon *)0x1;
      pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
    }
    __this_00 = (UnityEngine_Component *)pUVar4->minHeight;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      pSStack_90 = (StateWeapon *)0x2;
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
    }
    pSStack_90 = (StateWeapon *)0x3;
    __this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      pSStack_90 = (StateWeapon *)0x4;
      __this_01 = (UnityEngine_GameObject *)func_0x00e899f0();
    }
    pSStack_90 = (StateWeapon *)0x5;
    UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
  }
  unaff_r8 = 0;
  puVar14 = (undefined4 *)0x1;
  uVar15 = 0xffffffff;
  uStack_cc = uStack_ac;
  uStack_c8 = uStack_a8;
  uStack_c4 = uStack_a4;
  uStack_c0 = uStack_a0;
  pSStack_90 = (StateWeapon *)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
  if (iVar5 == 0) goto LAB_0023a1aa;
  pSStack_90 = (StateWeapon *)0xffffffff;
  func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
  pSStack_90 = (StateWeapon *)0xffffffff;
  (*(code *)*puStack_98)(uStack_9c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pSStack_90 = (StateWeapon *)0xffffffff;
    func_0x00e97f1c();
  }
  __this = (StateWeapon *)0xffffffff;
  pSStack_90 = (StateWeapon *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pSStack_90 = (StateWeapon *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 != (GameWorld *)0x0) {
      __this = (StateWeapon *)0xffffffff;
      pSStack_90 = (StateWeapon *)0xffffffff;
      pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
      if (pLVar8 == (LocalPlayer *)0x0) goto LAB_0023a1a4;
      pSStack_90 = (StateWeapon *)0xffffffff;
      pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0);
      if (pIVar9 != (InputController *)0x0) {
        pSStack_90 = (StateWeapon *)0xffffffff;
        InputController::set_BlockCamera(pIVar9,true,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
LAB_0023a19a:
    pSStack_90 = (StateWeapon *)0xffffffff;
    func_0x00e899f0();
  }
LAB_0023a1a4:
  pSStack_90 = __this;
  func_0x00e899f0();
LAB_0023a1aa:
  pSStack_90 = (StateWeapon *)uVar15;
  func_0x00e899f0();
  pSStack_90 = (StateWeapon *)0xffffffff;
  func_0x00237844(unaff_r8);
  pSStack_90 = (StateWeapon *)0xffffffff;
  uVar16 = __Unwind_SjLj_Resume();
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iStack_f4 = (int)uVar16 + iVar5;
  __this_02 = (StateWeapon *)(iStack_f4 * 0x20);
  uStack_e4 = 0x23a1c7;
  uStack_f8 = unaff_r8;
  puStack_f0 = puVar14;
  uStack_ec = uVar15;
  puStack_e8 = puVar1;
  if (cRam0141e9a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x403,iVar5,(int)uVar16 << 4);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141e9a8 = '\x01';
  }
  pGVar10 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  pUVar13 = (UserState *)0x0;
  System.Object::_ctor(pGVar10,(void *)0x0);
  if (pGVar10 != (GameUITouchEvent *)0x0) {
    pGVar10-><EventAction>k__BackingField = 0;
    pGVar10-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pUVar13 = GameApp::GetUserState(pGVar6,(void *)0x0), __this_02->mWeaponDic != (void *)0x0))
    {
      func_0x00e97d5c(&uStack_100,0x14);
      pWVar11 = (Weapon *)(*(code *)*puStack_fc)(uStack_100,iVar5);
      if (pUVar13 != (UserState *)0x0) {
        iStack_104 = UserState::GetWeaponBagIndex(pUVar13,pWVar11,(void *)0x0);
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_104);
        pGVar10-><ArgObject>k__BackingField = pvVar12;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this_02,pGVar10,method_00);
        HideItemWithout(__this_02,iVar5,method_01);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar6 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
            (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 != (LocalPlayer *)0x0)) &&
           (pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0),
           pIVar9 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar9,false,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  index = (int)((ulonglong)uVar16 >> 0x20);
  __this_03 = (StateWeapon *)uVar16;
  uStack_108 = 0x23a30d;
  iStack_11c = iVar5;
  pUStack_118 = pUVar13;
  pSStack_114 = __this_02;
  pGStack_110 = pGVar10;
  ppuStack_10c = &puStack_e8;
  if (cRam0141e9ac == '\0') {
    uVar3 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141e9ac = '\x01';
  }
  pGVar10 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(pGVar10,(void *)0x0);
  if (pGVar10 != (GameUITouchEvent *)0x0) {
    pGVar10-><EventAction>k__BackingField = 0;
    pGVar10-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pUVar13 = GameApp::GetUserState(pGVar6,(void *)0x0), __this_03->mWeaponDic != (void *)0x0))
    {
      func_0x00e97d5c(&uStack_124,0x14);
      pWVar11 = (Weapon *)(*(code *)*puStack_120)(uStack_124,index);
      if (pUVar13 != (UserState *)0x0) {
        iStack_128 = UserState::GetWeaponBagIndex(pUVar13,pWVar11,(void *)0x0);
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_128);
        pGVar10-><ArgObject>k__BackingField = pvVar12;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this_03,pGVar10,method_02);
        HideItemWithout(__this_03,index,method_03);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar6 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
            (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 != (LocalPlayer *)0x0)) &&
           (pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0),
           pIVar9 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar9,false,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      return;
    }
    pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
    if (pLVar8 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0);
    if (pIVar9 != (InputController *)0x0) {
      pIVar9->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void StateWeapon__TouchRelease (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x2361d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchRelease(StateWeapon *__this,int index,void *method)

{
  undefined4 uVar1;
  GameUITouchEvent *pGVar2;
  GameApp *pGVar3;
  Weapon *pWVar4;
  void *pvVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  InputController *pIVar8;
  StateWeapon *__this_00;
  int iVar9;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UserState *pUVar10;
  undefined8 uVar11;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  UserState *pUStack_38;
  StateWeapon *pSStack_34;
  GameUITouchEvent *pGStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e9a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9a8 = '\x01';
  }
  pGVar2 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  pUVar10 = (UserState *)0x0;
  System.Object::_ctor(pGVar2,(void *)0x0);
  if (pGVar2 != (GameUITouchEvent *)0x0) {
    pGVar2-><EventAction>k__BackingField = 0;
    pGVar2-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pUVar10 = GameApp::GetUserState(pGVar3,(void *)0x0), __this->mWeaponDic != (void *)0x0)) {
      func_0x00e97d5c(&uStack_20,0x14);
      pWVar4 = (Weapon *)(*(code *)*uStack_1c)(uStack_20,index);
      if (pUVar10 != (UserState *)0x0) {
        iStack_24 = UserState::GetWeaponBagIndex(pUVar10,pWVar4,(void *)0x0);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
        pGVar2-><ArgObject>k__BackingField = pvVar5;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,pGVar2,method_00);
        HideItemWithout(__this,index,method_01);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar3 != (GameApp *)0x0) &&
             (pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
            (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 != (LocalPlayer *)0x0)) &&
           (pIVar8 = Player::get_InputController((Player *)pLVar7,(void *)0x0),
           pIVar8 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar8,false,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar11 >> 0x20);
  __this_00 = (StateWeapon *)uVar11;
  uStack_28 = 0x23a30d;
  iStack_3c = index;
  pUStack_38 = pUVar10;
  pSStack_34 = __this;
  pGStack_30 = pGVar2;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141e9ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9ac = '\x01';
  }
  pGVar2 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(pGVar2,(void *)0x0);
  if (pGVar2 != (GameUITouchEvent *)0x0) {
    pGVar2-><EventAction>k__BackingField = 0;
    pGVar2-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pUVar10 = GameApp::GetUserState(pGVar3,(void *)0x0), __this_00->mWeaponDic != (void *)0x0))
    {
      func_0x00e97d5c(&uStack_44,0x14);
      pWVar4 = (Weapon *)(*(code *)*puStack_40)(uStack_44,iVar9);
      if (pUVar10 != (UserState *)0x0) {
        iStack_48 = UserState::GetWeaponBagIndex(pUVar10,pWVar4,(void *)0x0);
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
        pGVar2-><ArgObject>k__BackingField = pvVar5;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this_00,pGVar2,method_02);
        HideItemWithout(__this_00,iVar9,method_03);
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar3 != (GameApp *)0x0) &&
             (pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
            (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 != (LocalPlayer *)0x0)) &&
           (pIVar8 = Player::get_InputController((Player *)pLVar7,(void *)0x0),
           pIVar8 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar8,false,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
      return;
    }
    pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
    if (pLVar7 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar8 = Player::get_InputController((Player *)pLVar7,(void *)0x0);
    if (pIVar8 != (InputController *)0x0) {
      pIVar8->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void StateWeapon__TouchClick (StateWeapon_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x23630c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchClick(StateWeapon *__this,int index,void *method)

{
  undefined4 uVar1;
  GameUITouchEvent *touchEvent;
  GameApp *pGVar2;
  UserState *__this_00;
  Weapon *w;
  void *pvVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  InputController *pIVar6;
  int iVar7;
  void *method_00;
  void *method_01;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e9ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e9ac = '\x01';
  }
  touchEvent = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(touchEvent,(void *)0x0);
  if (touchEvent != (GameUITouchEvent *)0x0) {
    touchEvent-><EventAction>k__BackingField = 0;
    touchEvent-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar2 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetUserState(pGVar2,(void *)0x0), __this->mWeaponDic != (void *)0x0)) {
      func_0x00e97d5c(&uStack_20,0x14);
      w = (Weapon *)(*(code *)*puStack_1c)(uStack_20,index);
      if (__this_00 != (UserState *)0x0) {
        iStack_24 = UserState::GetWeaponBagIndex(__this_00,w,(void *)0x0);
        pvVar3 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
        touchEvent-><ArgObject>k__BackingField = pvVar3;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,touchEvent,method_00);
        HideItemWithout(__this,index,method_01);
        pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar2 != (GameApp *)0x0) &&
             (pGVar4 = GameApp::GetGameWorld(pGVar2,(void *)0x0), pGVar4 != (GameWorld *)0x0)) &&
            (pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0), pLVar5 != (LocalPlayer *)0x0)) &&
           (pIVar6 = Player::get_InputController((Player *)pLVar5,(void *)0x0),
           pIVar6 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar6,false,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 != (GameApp *)0x0) {
    pGVar4 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      return;
    }
    pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    if (pLVar5 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar6 = Player::get_InputController((Player *)pLVar5,(void *)0x0);
    if (pIVar6 != (InputController *)0x0) {
      pIVar6->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void StateWeapon__OnDisable (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x236448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::OnDisable(StateWeapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  InputController *pIVar2;
  
  if (cRam0141e9b0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (__this_02 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar2 = Player::get_InputController((Player *)__this_02,(void *)0x0);
    if (pIVar2 != (InputController *)0x0) {
      pIVar2->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



