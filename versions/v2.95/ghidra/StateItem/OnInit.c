// StateItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
