// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateItem___ctor (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22ea18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::_ctor(StateItem *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141e924 == '\0') {
    uVar2 = func_0x00e8e7f8(0x401);
    *(undefined4 *)PTR_DAT_0127ee38 = uVar2;
    uVar2 = func_0x00e8e864(0x800001fe);
    *(undefined4 *)PTR_DAT_0127ee20 = uVar2;
    cRam0141e924 = '\x01';
  }
  __this->moveTime = 2.0;
  __this->waitTime = 2.5;
  puVar1 = PTR_DAT_0127ee38;
  __this->initY = -30.0;
  __this->targetY = 50.0;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee20);
  __this->mItemList = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateItem__OnInit (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22eab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnInit(StateItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  undefined4 uVar9;
  UserStateUI *__this_00;
  void *pvVar10;
  uint uVar11;
  UnityEngine_Object *__this_01;
  void *pvVar12;
  UnityEngine_GameObject *pUVar13;
  System_String *pSVar14;
  void *pvVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Transform *pUVar17;
  uint uVar18;
  void *extraout_r2;
  UnityEngine_BoxCollider *__this_02;
  UISprite *__this_03;
  UnityEngine_Vector3 UVar19;
  undefined1 auVar20 [12];
  float x;
  undefined4 extraout_s3;
  float x_00;
  float x_01;
  float y;
  undefined4 extraout_s4;
  float y_00;
  float y_01;
  float z;
  float extraout_s5;
  float z_00;
  float z_01;
  undefined8 uVar21;
  UnityEngine_Vector3 b;
  int iStack_f4;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [24];
  UnityEngine_Transform UStack_b4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [24];
  void *apvStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_6c;
  void *apvStack_54 [3];
  void *apvStack_48 [3];
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141e928 == '\0') {
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x400);
    *(undefined4 *)PTR_DAT_0127eec4 = uVar9;
    uVar9 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x51a);
    *(undefined4 *)PTR_DAT_0127f240 = uVar9;
    uVar9 = func_0x00e8f1d0(0x51b);
    cRam0141e928 = '\x01';
    *(undefined4 *)PTR_DAT_0127f244 = uVar9;
  }
  ComponentUI::OnInit((ComponentUI *)__this,(void *)0x0);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) goto LAB_00232fae;
  pvVar10 = UserStateUI::GetItemPosition(__this_00,(void *)0x0);
  puVar7 = PTR_DAT_0127f244;
  puVar6 = PTR_DAT_0127f240;
  puVar5 = PTR_DAT_0127eec4;
  puVar4 = PTR_DAT_0127eda8;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if ((pvVar10 != (void *)0x0) && (uVar11 = *(uint *)((int)pvVar10 + 0xc), 0 < (int)uVar11)) {
    iStack_f4 = 0;
    for (uVar18 = 0; (int)uVar18 < (int)uVar11; uVar18 = uVar18 + 1) {
      if (uVar11 <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (0x50 < *(int *)((int)pvVar10 + uVar18 * 4 + 0x10)) {
        __this_01 = UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)__this->itemTemple,(void *)0x0);
        if ((((__this_01 == (UnityEngine_Object *)0x0) || (__this_01->klass != *(void **)puVar3)) ||
            (__this_01 == (UnityEngine_Object *)0x0)) ||
           (pvVar12 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                                ((UnityEngine_GameObject *)__this_01,true,*(void **)puVar4),
           pvVar12 == (void *)0x0)) goto LAB_00232fae;
        for (uVar11 = 0; (int)uVar11 < (int)*(uint *)((int)pvVar12 + 0xc); uVar11 = uVar11 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = *(UISprite **)((int)pvVar12 + uVar11 * 4 + 0x10);
          if (((__this_03 == (UISprite *)0x0) ||
              (pUVar13 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this_03,(void *)0x0),
              pUVar13 == (UnityEngine_GameObject *)0x0)) ||
             (pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0),
             pSVar14 == (System_String *)0x0)) goto LAB_00232fae;
          bVar8 = System.String::Equals(pSVar14,*(System_String **)puVar6,(void *)0x0);
          if (bVar8) {
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iStack_3c = *(int *)((int)pvVar10 + uVar18 * 4 + 0x10) + -0x52;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar14 = System.String::Concat((void *)0x0,*(void **)puVar7,pvVar15,(void *)0x0);
            UISprite::set_spriteName(__this_03,pSVar14,(void *)0x0);
          }
        }
        pUVar16 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_00232fae;
        UnityEngine.Transform::set_parent(pUVar16,pUVar17,(void *)0x0);
        pUVar16 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        UVar19 = UnityEngine.Vector3::get_zero(apvStack_48,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_00232fae;
        UnityEngine.Transform::set_localPosition(pUVar16,UVar19,apvStack_48[0]);
        pUVar16 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        UVar19 = UnityEngine.Vector3::get_zero(apvStack_54,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_00232fae;
        UnityEngine.Transform::set_localEulerAngles(pUVar16,UVar19,apvStack_54[0]);
        pUVar16 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_01,(void *)0x0);
        UVar19 = UnityEngine.Vector3::get_one
                           (&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_00232fae;
        UnityEngine.Transform::set_localScale
                  (pUVar16,UVar19,UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
        UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)__this_01,true,(void *)0x0);
        pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
        System.Object::_ctor(pvVar15,(void *)0x0);
        pvVar12 = extraout_r2;
        if (pvVar15 != (void *)0x0) {
          *(UnityEngine_Object **)((int)pvVar15 + 8) = __this_01;
          *(uint *)((int)pvVar15 + 0xc) = uVar18;
          pvVar12 = __this->mItemList;
        }
        if (pvVar15 == (void *)0x0 || pvVar12 == (void *)0x0) goto LAB_00232fae;
        iStack_f4 = iStack_f4 + 1;
        func_0x00e97d5c(&uStack_38,0x16);
        (*(code *)*puStack_34)(uStack_38,pvVar15);
        ComponentUI::AddButtonListener
                  ((ComponentUI *)__this,(UnityEngine_GameObject *)__this_01,(void *)0x0);
      }
      uVar11 = *(uint *)((int)pvVar10 + 0xc);
    }
    pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_00232fae;
    UVar19 = UnityEngine.Transform::get_localPosition(&UStack_6c,pUVar16);
    if (__this->uiGrid == (UIGrid *)0x0) goto LAB_00232fae;
    auVar20._4_8_ = UVar19._4_8_;
    auVar20._0_4_ = __this->uiGrid->cellWidth;
    uStack_74 = 0;
    uStack_78 = 0;
    uVar21 = FixedToFP(CONCAT44(iStack_f4 + -1,iStack_f4 + -1),0,0,0,0x20);
    uStack_70 = 0;
    uVar21 = FloatVectorMult(uVar21,auVar20._0_8_,2,0x20);
    UVar19._0_8_ = FloatVectorMult(uVar21,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector3::_ctor(UVar19,x,y,z,&uStack_78);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar19 = UnityEngine.Vector3::op_Subtraction(apvStack_84,UVar19,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition(pUVar16,UVar19,apvStack_84[0]);
    if (__this->uiGrid == (UIGrid *)0x0) goto LAB_00232fae;
    __this->uiGrid->repositionNow = true;
  }
  pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar17);
    pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      UVar19 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_9c,pUVar17)
      ;
      uStack_a4 = 0;
      UStack_b4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      uStack_a0 = 0;
      UnityEngine.Vector3::_ctor
                (UVar19,x_00,y_00,z_00,&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_localPosition
                  (pUVar16,UVar19,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
        __this_02 = __this->boxCollider;
        pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localPosition(&UStack_b4,pUVar16);
          if (__this->boxCollider != (UnityEngine_BoxCollider *)0x0) {
            UnityEngine.BoxCollider::get_center
                      ((UnityEngine_BoxCollider *)(auStack_cc + 0xc),__this->boxCollider);
            if (__this->boxCollider != (UnityEngine_BoxCollider *)0x0) {
              UVar19 = UnityEngine.BoxCollider::get_center
                                 ((UnityEngine_BoxCollider *)auStack_cc,__this->boxCollider);
              uStack_d4 = 0;
              pvStack_d8 = (void *)0x0;
              uStack_d0 = 0;
              UnityEngine.Vector3::_ctor(UVar19,x_01,y_01,z_01,&pvStack_d8);
              if (__this_02 != (UnityEngine_BoxCollider *)0x0) {
                UnityEngine.BoxCollider::set_center(__this_02,UVar19,pvStack_d8);
                pUVar13 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)__this,(void *)0x0);
                ComponentUI::AddButtonListener((ComponentUI *)__this,pUVar13,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00232fae:
  func_0x00e899f0();
  return;
}



// void StateItem__Update (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22efc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Update(StateItem *__this,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  UserStateUI *pUVar5;
  float extraout_r0;
  void *pvVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Object *__this_00;
  System_String *__this_01;
  int iVar9;
  undefined4 extraout_r0_00;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  UnityEngine_GUILayoutEntry *pUVar10;
  UnityEngine_Component *__this_02;
  UnityEngine_Component *extraout_r1_03;
  void *method_00;
  float fVar11;
  int extraout_r2;
  uint uVar12;
  undefined4 unaff_r8;
  ulonglong uVar13;
  undefined1 auStack_100 [12];
  void *pvStack_f4;
  UnityEngine_Component *pUStack_f0;
  float fStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  UnityEngine_GUILayoutEntry *pUStack_e0;
  int iStack_dc;
  void *pvStack_d8;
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
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  uVar12 = (uint)bRam0141e92c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b514;
  puStack_70 = &UNK_0023334d;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x402);
    *(undefined4 *)PTR_DAT_0127ed7c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000200);
    *(undefined4 *)PTR_DAT_0127ee00 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000201);
    *(undefined4 *)PTR_DAT_0127ed5c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001ff);
    *(undefined4 *)PTR_DAT_0127eda8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000202);
    *(undefined4 *)PTR_DAT_0127ed3c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x51a);
    *(undefined4 *)PTR_DAT_0127f240 = uVar4;
    bRam0141e92c = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar5 == (UserStateUI *)0x0) {
LAB_0023340a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    bVar3 = UserStateUI::IsItemListPop(pUVar5,(void *)0x0);
    cVar1 = '\0';
    if (bVar3) {
      cVar1 = __this->mIsItemPop;
    }
    pvVar6 = extraout_r1_00;
    if (bVar3 && cVar1 == '\0') {
      __this->mNextState = 1;
      uStack_90 = 0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->mUpdateTime = extraout_r0;
      pvVar6 = extraout_r1_01;
    }
    bVar2 = __this->mNextState;
    if (bVar2 != 0) {
      if (bVar2 == 3) {
        uStack_90 = 0xffffffff;
        Down(__this,pvVar6);
      }
      else if (bVar2 == 2) {
        uStack_90 = 0xffffffff;
        Wait(__this,pvVar6);
      }
      else if (bVar2 == 1) {
        uStack_90 = 0xffffffff;
        pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar5 == (UserStateUI *)0x0) goto LAB_0023340a;
        uStack_90 = 0xffffffff;
        bVar3 = UserStateUI::IsItemListUpForever(pUVar5,(void *)0x0);
        uStack_90 = 0xffffffff;
        Up(__this,bVar3,method_00);
      }
    }
    uStack_90 = 0xffffffff;
    pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar5 == (UserStateUI *)0x0) goto LAB_0023340a;
    uStack_90 = 0xffffffff;
    pvVar6 = UserStateUI::GetItemPosition(pUVar5,(void *)0x0);
    if ((pvVar6 == (void *)0x0) || (*(int *)((int)pvVar6 + 0xc) < 1)) {
LAB_002333e6:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (__this->mItemList != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,__this->mItemList);
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      uStack_a4 = uStack_b4;
      uStack_a0 = uStack_b0;
      iStack_dc = (int)pvVar6 + 0x10;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ed3c;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ed5c;
      puStack_e8 = (undefined4 *)PTR_DAT_0127eda8;
      puStack_e4 = (undefined4 *)PTR_DAT_0127f240;
      pvStack_d8 = pvVar6;
      while( true ) {
        uStack_90 = 0x12;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puStack_d0);
        if (!bVar3) break;
        uStack_90 = 0x13;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_ac,(void *)*puStack_d4);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          pUVar7 = extraout_r1_02;
        }
        fVar11 = pUVar7->maxWidth;
        if ((uint)*(float *)((int)pvStack_d8 + 0xc) <= (uint)fVar11) {
          uStack_90 = 2;
          fStack_ec = fVar11;
          pUStack_e0 = pUVar7;
          func_0x00e89b48();
          uStack_90 = 3;
          func_0x00e89944();
          pUVar7 = pUStack_e0;
          fVar11 = fStack_ec;
        }
        if (*(int *)(iStack_dc + (int)fVar11 * 4) < 0x51) {
          pUVar8 = (UnityEngine_GameObject *)pUVar7->minWidth;
          if (pUVar8 == (UnityEngine_GameObject *)0x0) {
            uStack_90 = 4;
            pUVar8 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 5;
          pvStack_f4 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                                 (pUVar8,true,(void *)*puStack_e8);
          if (pvStack_f4 == (void *)0x0) {
            uStack_90 = 0x11;
            uVar13 = func_0x00e899f0();
          }
          else {
            fStack_ec = (float)((int)pvStack_f4 + 0x10);
            uVar13 = ZEXT48(pvStack_f4);
          }
          while (pUVar10 = (UnityEngine_GUILayoutEntry *)(uVar13 >> 0x20),
                pUVar7 = *(UnityEngine_GUILayoutEntry **)((int)uVar13 + 0xc),
                (int)pUVar10 < (int)pUVar7) {
            pUStack_e0 = pUVar10;
            if (pUVar7 <= pUVar10) {
              uStack_90 = 6;
              func_0x00e89b48();
              uStack_90 = 7;
              func_0x00e89944();
            }
            __this_02 = *(UnityEngine_Component **)((int)fStack_ec + (int)pUStack_e0 * 4);
            if (__this_02 == (UnityEngine_Component *)0x0) {
              uStack_90 = 8;
              func_0x00e899f0();
              __this_02 = extraout_r1_03;
            }
            uStack_90 = 9;
            pUStack_f0 = __this_02;
            __this_00 = (UnityEngine_Object *)
                        UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
            if (__this_00 == (UnityEngine_Object *)0x0) {
              uStack_90 = 10;
              __this_00 = (UnityEngine_Object *)func_0x00e899f0();
            }
            uStack_90 = 0xb;
            __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
            if (__this_01 == (System_String *)0x0) {
              uStack_90 = 0xc;
              __this_01 = (System_String *)func_0x00e899f0();
            }
            uStack_90 = 0xd;
            bVar3 = System.String::Equals(__this_01,(System_String *)*puStack_e4,(void *)0x0);
            if (bVar3) {
              uStack_90 = 0xe;
              pUVar8 = UnityEngine.Component::get_gameObject(pUStack_f0,(void *)0x0);
              if (pUVar8 == (UnityEngine_GameObject *)0x0) {
                uStack_90 = 0xf;
                pUVar8 = (UnityEngine_GameObject *)func_0x00e899f0();
              }
              uStack_90 = 0x10;
              UnityEngine.GameObject::SetActive(pUVar8,false,(void *)0x0);
            }
            uVar13 = CONCAT44((undefined1 *)((int)&pUStack_e0->klass + 1),pvStack_f4);
          }
        }
      }
      unaff_r8 = 0;
      uVar12 = 0xffffffff;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_c4 = uStack_a4;
      uStack_c0 = uStack_a0;
      uStack_90 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed7c);
      if (iVar9 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_002333e6;
      }
      goto LAB_0023341a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0023341a:
  uStack_90 = uVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  *(short *)(extraout_r2 + 0x28) = (short)uVar12;
  *(undefined1 *)(iVar9 + 0x38) = extraout_r1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar9 + 0x3c) = extraout_r0_00;
  return;
}



// void StateItem__SwitchState (StateItem_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x22f440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::SwitchState(StateItem *__this,byte state,void *method)

{
  float extraout_r0;
  
  __this->mNextState = state;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateTime = extraout_r0;
  return;
}



// void StateItem__Up (StateItem_o* __this, bool forever, const MethodInfo* method);
// RVA 0x22f458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Up(StateItem *__this,bool forever,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  float y_00;
  float z;
  float extraout_s5;
  float z_00;
  undefined8 uVar5;
  UnityEngine_Vector3 b;
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [24];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  
  __this->mIsItemPop = true;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_3c,pUVar2);
    uVar5 = FloatVectorSub(CONCAT44(extraout_s3,__this->targetY),CONCAT44(UVar1.y,__this->initY),2,
                           0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_r0,extraout_r0),2,0x20);
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)uVar5 / __this->moveTime;
    UVar1.z = (float)uVar5;
    UnityEngine.Vector3::_ctor(UVar1,(float)((ulonglong)uVar5 >> 0x20),y,z,&uStack_48);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0;
    a.z = extraout_s2;
    UVar1 = UnityEngine.Vector3::op_Addition
                      (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,a,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition
              (pUVar2,UVar1,UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localPosition(&UStack_60,pUVar2);
      if ((float)UStack_60.monitor < __this->targetY) {
        return;
      }
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar3)
        ;
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)auStack_78,pUVar3);
          uStack_80 = 0;
          pvStack_84 = (void *)0x0;
          uStack_7c = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y_00,z_00,&pvStack_84);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            value.y = (float)extraout_s1_01;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_00;
            UnityEngine.Transform::set_localPosition(pUVar2,value,pvStack_84);
            if (forever) {
              return;
            }
            __this->mNextState = 2;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->mUpdateTime = extraout_r0_00;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                         CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x3c)),2,0x20);
  if (*(float *)(iVar4 + 0x24) < (float)uVar5) {
    *(undefined1 *)(iVar4 + 0x38) = 3;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar4 + 0x3c) = extraout_r0_02;
    return;
  }
  return;
}



// void StateItem__Wait (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22f5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Wait(StateItem *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_s3;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->mUpdateTime)
                         ,2,0x20);
  if ((float)uVar1 <= __this->waitTime) {
    return;
  }
  __this->mNextState = 3;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateTime = extraout_r0_00;
  return;
}



// void StateItem__Down (StateItem_o* __this, const MethodInfo* method);
// RVA 0x22f5ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Down(StateItem *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x;
  float y;
  undefined4 extraout_s4;
  float y_00;
  float z;
  float extraout_s5;
  float z_00;
  undefined8 uVar4;
  UnityEngine_Vector3 b;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_38,pUVar2);
    uVar4 = FloatVectorSub(CONCAT44(extraout_s3,__this->targetY),CONCAT44(UVar1.y,__this->initY),2,
                           0x20);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)uVar4 / __this->moveTime;
    UVar1.z = (float)uVar4;
    UnityEngine.Vector3::_ctor(UVar1,(float)((ulonglong)uVar4 >> 0x20),y,z,&uStack_44);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0;
    a.z = extraout_s2;
    UVar1 = UnityEngine.Vector3::op_Subtraction
                      (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,a,b,(void *)0x0);
    UnityEngine.Transform::set_localPosition
              (pUVar2,UVar1,UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localPosition(&UStack_5c,pUVar2);
      if (__this->initY < (float)UStack_5c.monitor) {
        return;
      }
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)(auStack_74 + 0xc),pUVar3)
        ;
        pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)auStack_74,pUVar3);
          uStack_7c = 0;
          pvStack_80 = (void *)0x0;
          uStack_78 = 0;
          UnityEngine.Vector3::_ctor(UVar1,x,y_00,z_00,&pvStack_80);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            value.y = (float)extraout_s1_01;
            value.x = (float)extraout_s0_00;
            value.z = extraout_s2_00;
            UnityEngine.Transform::set_localPosition(pUVar2,value,pvStack_80);
            __this->mNextState = 0;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->mUpdateTime = extraout_r0_00;
            __this->mIsItemPop = false;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void StateItem__OnClickThumb (StateItem_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x22f748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::OnClickThumb(StateItem *__this,UnityEngine_GameObject *go,void *method)

{
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *value;
  GameUITouchEvent *__this_01;
  UnityEngine_MonoBehaviour *__this_02;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  GameUITouchEvent *__this_03;
  int unaff_r6;
  undefined4 *unaff_r8;
  float y;
  float z;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  StateItem *pSStack_44;
  GameUITouchEvent *pGStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __this_03 = (GameUITouchEvent *)0x141e930;
  if (cRam0141e930 == '\0') {
    uVar3 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141e930 = '\x01';
  }
  ComponentUI::OnClickThumb((ComponentUI *)__this,go,(void *)0x0);
  puVar2 = PTR_DAT_0127c318;
  if (__this->mIsItemPop == false) {
    __this_01 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
    GameUITouchEvent::_ctor(__this_01,(void *)0x0);
    __this_03 = (GameUITouchEvent *)0x0;
    if (__this_01 != (GameUITouchEvent *)0x0) {
      GameUITouchEvent::set_EventID(__this_01,3,(void *)0x0);
      GameUITouchEvent::set_EventAction(__this_01,0,(void *)0x0);
      uVar6 = CONCAT44(__this_01,__this->mGameUI);
      if (__this->mGameUI == (GameUI *)0x0) {
        uVar6 = func_0x00e899f0(0,__this_01,0);
      }
      if (*(int *)((int)uVar6 + 0x28) == 0) {
        uVar3 = func_0x00e899f0();
        func_0x00e97d5c(&uStack_24,9,uVar3);
        (*(code *)*unaff_r8)(uStack_24);
        return;
      }
      func_0x00e97d5c((int)register0x00000054 + -0x14,0x16);
      (*(code *)*unaff_r5)(unaff_r4,(int)((ulonglong)uVar6 >> 0x20));
      return;
    }
  }
  else if (__this->mItemList != (void *)0x0) {
    unaff_r6 = 0;
    puStack_30 = (undefined4 *)PTR_DAT_0127edb0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*uStack_24)(uStack_28);
      if (iVar4 <= unaff_r6) {
        return;
      }
      if (__this->mItemList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*uStack_24)(uStack_28,unaff_r6);
      if (iVar4 == 0 || go == (UnityEngine_GameObject *)0x0) break;
      __this_03 = *(GameUITouchEvent **)(iVar4 + 8);
      func_0x00e97d5c(&uStack_28,0,go);
      iVar4 = (*(code *)*uStack_24)(uStack_28,__this_03);
      if (iVar4 != 0) {
        __this_03 = (GameUITouchEvent *)func_0x00e919f4(*puStack_30);
        GameUITouchEvent::_ctor(__this_03,(void *)0x0);
        if (__this_03 == (GameUITouchEvent *)0x0) break;
        GameUITouchEvent::set_EventID(__this_03,4,(void *)0x0);
        GameUITouchEvent::set_EventAction(__this_03,0,(void *)0x0);
        if (__this->mItemList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*uStack_24)(uStack_28,unaff_r6);
        if (iVar4 == 0) break;
        uStack_2c = *(undefined4 *)(iVar4 + 0xc);
        value = (void *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_2c);
        GameUITouchEvent::set_ArgObject(__this_03,value,(void *)0x0);
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this,__this_03,(void *)0x0);
      }
      unaff_r6 = unaff_r6 + 1;
    } while (__this->mItemList != (void *)0x0);
  }
  __this_02 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  uStack_34 = 0x2338e3;
  __this_02[2].klass = (void *)0x42c80000;
  pSStack_44 = __this;
  pGStack_40 = __this_03;
  iStack_3c = unaff_r6;
  iStack_38 = (int)register0x00000054 + -8;
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uStack_4c = 0;
  uStack_50 = 0;
  uVar6 = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
  pvStack_48 = (void *)0x0;
  uVar1 = FixedToFP(CONCAT44(iVar5 / 2,iVar5 / 2),0,0,0,0x20);
  __this_00.z = (float)uVar1;
  __this_00.x = (float)(int)uVar6;
  __this_00.y = (float)(int)((ulonglong)uVar6 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar1 >> 0x20),y,z,&uStack_50);
  __this_02[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_48;
  __this_02[2].monitor = (void *)uStack_50;
  __this_02[2].m_UnityRuntimeReferenceData.instanceID = uStack_4c;
  UnityEngine.MonoBehaviour::_ctor(__this_02,(void *)0x0);
  return;
}



