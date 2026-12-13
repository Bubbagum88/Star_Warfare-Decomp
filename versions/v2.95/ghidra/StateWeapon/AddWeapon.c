// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
