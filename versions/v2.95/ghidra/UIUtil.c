// UIUtil - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIUtil___ctor (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x7e4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::_ctor(UIUtil *__this,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorIndex = 0;
  __this->subArmorIndex = 0;
  *(undefined4 *)((int)&__this->weaponIndex + 1) = 0;
  *(undefined4 *)((int)&__this->subArmorIndex + 1) = 0;
  return;
}



// bool UIUtil__LoadAllAvatar (UIUtil_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x7e4bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtil::LoadAllAvatar(UIUtil *__this,int type,bool active,bool isShop,void *method)

{
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  Armor *pAVar8;
  int iVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Component *__this_00;
  Armor *pAVar12;
  UnityEngine_Object *pUVar13;
  Prime31_ThreadingCallbackHelper *method_00;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Renderer *__this_01;
  void *pvVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  Weapon *pWVar20;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Shader *extraout_r2;
  uint uVar21;
  int iVar22;
  Armor *unaff_r6;
  UnityEngine_Material *__this_03;
  UnityEngine_Transform *unaff_r8;
  undefined *unaff_r10;
  int unaff_r11;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Quaternion UVar24;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  UnityEngine_Transform *pUStack_f4;
  undefined *puStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  uint uStack_e8;
  Armor *pAStack_e4;
  void ***pppvStack_e0;
  undefined4 uStack_dc;
  UnityEngine_Shader *pUStack_d8;
  UnityEngine_Transform *pUStack_d4;
  undefined *puStack_d0;
  int iStack_cc;
  Weapon *pWStack_c8;
  Armor *pAStack_c4;
  Armor *pAStack_c0;
  void **ppvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  Weapon *pWStack_98;
  Armor *pAStack_94;
  uint uStack_90;
  UnityEngine_Object *pUStack_8c;
  UnityEngine_Object *pUStack_88;
  UnityEngine_Object *pUStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [24];
  void *apvStack_60 [3];
  undefined4 uStack_54;
  void *apvStack_50 [3];
  void *apvStack_44 [3];
  undefined4 uStack_38;
  void *apvStack_34 [3];
  void *pvStack_28;
  undefined4 *puStack_24;
  
  uStack_80 = (uint)isShop;
  uStack_90 = (uint)active;
  puStack_7c = (undefined4 *)type;
  if (cRam0141c61c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x18e);
    *(undefined4 *)PTR_DAT_0127d0f8 = uVar5;
    uVar5 = func_0x00e8f1d0(399);
    *(undefined4 *)PTR_DAT_0127d0fc = uVar5;
    uVar5 = func_0x00e8f1d0(400);
    *(undefined4 *)PTR_DAT_0127d100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x191);
    *(undefined4 *)PTR_DAT_0127d104 = uVar5;
    uVar5 = func_0x00e8f1d0(0x192);
    *(undefined4 *)PTR_DAT_0127d108 = uVar5;
    uVar5 = func_0x00e8f1d0(0x193);
    *(undefined4 *)PTR_DAT_0127d10c = uVar5;
    uVar5 = func_0x00e8f1d0(0x194);
    *(undefined4 *)PTR_DAT_0127d110 = uVar5;
    uVar5 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x11f);
    *(undefined4 *)PTR_DAT_0127cf3c = uVar5;
    cRam0141c61c = '\x01';
  }
  pAVar8 = (Armor *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
    unaff_r6 = UserState::GetArmor(pUVar7,(void *)0x0);
    UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127d0f8,(void *)0x0);
    UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127d0fc,(void *)0x0);
    UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127d100,(void *)0x0);
    UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127d104,(void *)0x0);
    pUStack_84 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127d108,(void *)0x0);
    pUStack_88 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127d10c,(void *)0x0);
    pUStack_8c = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127d110,(void *)0x0);
    if ((int)puStack_7c < 5) {
      if (unaff_r6 != (Armor *)0x0) {
        func_0x00e97d5c(&pvStack_28,0x1f,unaff_r6);
        __this = (UIUtil *)(*(code *)*puStack_24)(pvStack_28,puStack_7c);
        puVar1 = PTR_DAT_0127c750;
        pWStack_98 = (Weapon *)__this;
        if ((Weapon *)__this != (Weapon *)0x0) {
          unaff_r11 = 0;
          pAStack_94 = (Armor *)PTR_DAT_0127ca34;
          puStack_a8 = (undefined4 *)PTR_DAT_0127cf38;
          puStack_ac = (undefined4 *)PTR_DAT_0127cf3c;
          piStack_9c = (int *)PTR_DAT_0127ccd8;
          piStack_a0 = (int *)PTR_DAT_0127cb44;
          puStack_a4 = (undefined4 *)PTR_DAT_0127c6e4;
          do {
            unaff_r6 = (Armor *)&pvStack_28;
            func_0x00e97d5c(unaff_r6,0x14,__this);
            iVar9 = (*(code *)*puStack_24)(pvStack_28);
            if (iVar9 <= unaff_r11) {
              return true;
            }
            func_0x00e97d5c(unaff_r6,0x1f,__this);
            pAVar12 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
            unaff_r10 = puVar1;
            if (pAVar12 == (Armor *)0x0) break;
            pUVar10 = Armor::get_Equipment(pAVar12,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar2) {
              if (uStack_80 == 0) {
                func_0x00e97d5c(unaff_r6,0x1f,__this);
                pAVar12 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
                if (pAVar12 == (Armor *)0x0) break;
                bVar3 = Armor::get_Level(pAVar12,(void *)0x0);
                if (bVar3 != 0) {
                  func_0x00e97d5c(unaff_r6,0x1f,__this);
                  pAVar12 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
                  if (pAVar12 == (Armor *)0x0) break;
                  bVar3 = Armor::get_Level(pAVar12,(void *)0x0);
                  if (bVar3 != 0xf) goto LAB_00082b2a;
                }
              }
              else {
LAB_00082b2a:
                func_0x00e97d5c(unaff_r6,0x1f,__this);
                pAVar12 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
                unaff_r8 = (UnityEngine_Transform *)puVar1;
                if (pAVar12 == (Armor *)0x0) break;
                unaff_r10 = (undefined *)0x0;
                Armor::CreateArmor(pAVar12,(void *)0x0);
                func_0x00e97d5c(unaff_r6,0x1f,__this);
                pAVar12 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
                if (pAVar12 == (Armor *)0x0) break;
                unaff_r6 = (Armor *)Armor::get_Equipment(pAVar12,(void *)0x0);
                if (puStack_7c == (undefined4 *)0x1 && unaff_r11 == 0x14) {
                  if (unaff_r6 == (Armor *)0x0) break;
                  pUVar14 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                  if (((*(byte *)((int)pAStack_94->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAStack_94->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this = (UIUtil *)0x0;
                  if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                  __this = (UIUtil *)
                           UnityEngine.Transform::Find
                                     (pUVar14,*(System_String **)
                                               (*(int *)((int)pAStack_94->klass + 0x50) + 0x14),
                                      (void *)0x0);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)__this,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    pUVar15 = UnityEngine.Resources::Load
                                        ((void *)0x0,(System_String *)*puStack_a8,(void *)0x0);
                    pUVar13 = (UnityEngine_Object *)0x0;
                    if (pUVar15 != (UnityEngine_Object *)0x0) {
                      if (pUVar15->klass != *(void **)puVar1) {
                        pUVar15 = (UnityEngine_Object *)0x0;
                      }
                      pUVar13 = pUVar15;
                    }
                    pAVar8 = (Armor *)UnityEngine.Object::Instantiate
                                                ((void *)0x0,pUVar13,(void *)0x0);
                    if ((((pAVar8 == (Armor *)0x0) || (pAVar8->klass != *(void **)puVar1)) ||
                        (pAVar8 == (Armor *)0x0)) ||
                       (pUVar14 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pAVar8,(void *)0x0),
                       pUVar14 == (UnityEngine_Transform *)0x0)) break;
                    UnityEngine.Transform::set_parent
                              (pUVar14,(UnityEngine_Transform *)__this,(void *)0x0);
                    pUVar14 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pAVar8,(void *)0x0);
                    UVar23 = UnityEngine.Vector3::get_zero(apvStack_34,(void *)0x0);
                    __this = (UIUtil *)0x0;
                    if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                    uStack_b4 = 0;
                    UnityEngine.Transform::set_localPosition(pUVar14,UVar23,apvStack_34[0]);
                    pUVar14 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pAVar8,(void *)0x0);
                    UVar24 = UnityEngine.Quaternion::get_identity(apvStack_44,(void *)0x0);
                    __this = (UIUtil *)0x0;
                    unaff_r10 = (undefined *)0x0;
                    if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                    uStack_b4 = uStack_38;
                    uStack_b0 = 0;
                    UnityEngine.Transform::set_localRotation(pUVar14,UVar24,apvStack_44[0]);
                  }
                  unaff_r10 = (undefined *)0x0;
                  pUVar14 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                  if (((*(byte *)((int)pAStack_94->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAStack_94->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this = (UIUtil *)0x0;
                  if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                  __this = (UIUtil *)
                           UnityEngine.Transform::Find
                                     (pUVar14,*(System_String **)
                                               (*(int *)((int)pAStack_94->klass + 0x50) + 0x10),
                                      (void *)0x0);
                  bVar2 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)__this,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar2) {
                    pUVar15 = UnityEngine.Resources::Load
                                        ((void *)0x0,(System_String *)*puStack_ac,(void *)0x0);
                    pUVar13 = (UnityEngine_Object *)0x0;
                    if (pUVar15 != (UnityEngine_Object *)0x0) {
                      if (pUVar15->klass != *(void **)puVar1) {
                        pUVar15 = (UnityEngine_Object *)0x0;
                      }
                      pUVar13 = pUVar15;
                    }
                    pAVar8 = (Armor *)UnityEngine.Object::Instantiate
                                                ((void *)0x0,pUVar13,(void *)0x0);
                    if (((pAVar8 == (Armor *)0x0) || (pAVar8->klass != *(void **)puVar1)) ||
                       ((pAVar8 == (Armor *)0x0 ||
                        (pUVar14 = UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pAVar8,(void *)0x0),
                        pUVar14 == (UnityEngine_Transform *)0x0)))) break;
                    UnityEngine.Transform::set_parent
                              (pUVar14,(UnityEngine_Transform *)__this,(void *)0x0);
                    pUVar14 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pAVar8,(void *)0x0);
                    UVar23 = UnityEngine.Vector3::get_zero(apvStack_50,(void *)0x0);
                    __this = (UIUtil *)0x0;
                    if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                    uStack_b4 = 0;
                    UnityEngine.Transform::set_localPosition(pUVar14,UVar23,apvStack_50[0]);
                    __this = (UIUtil *)
                             UnityEngine.GameObject::get_transform
                                       ((UnityEngine_GameObject *)pAVar8,(void *)0x0);
                    UVar24 = UnityEngine.Quaternion::get_identity(apvStack_60,(void *)0x0);
                    unaff_r10 = (undefined *)0x0;
                    if ((Weapon *)__this == (Weapon *)0x0) break;
                    uStack_b4 = uStack_54;
                    uStack_b0 = 0;
                    UnityEngine.Transform::set_localRotation
                              ((UnityEngine_Transform *)__this,UVar24,apvStack_60[0]);
                  }
                }
                unaff_r10 = (undefined *)0x0;
                if (unaff_r6 == (Armor *)0x0) break;
                __this = (UIUtil *)
                         UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                iVar9 = *piStack_9c;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *piStack_9c;
                }
                pAVar8 = *(Armor **)(*(int *)(iVar9 + 0x50) + 100);
                unaff_r10 = puVar1;
                if (pAVar8 == (Armor *)0x0) break;
                if (*(undefined4 **)&pAVar8->armorID <= puStack_7c) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((Weapon *)__this == (Weapon *)0x0) break;
                __this = (UIUtil *)
                         UnityEngine.Transform::FindChild
                                   ((UnityEngine_Transform *)__this,
                                    (System_String *)(&pAVar8->equipment)[(int)puStack_7c],
                                    (void *)0x0);
                pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUStack_84,(void *)0x0);
                if (((pUVar13 == (UnityEngine_Object *)0x0) || (pUVar13->klass != *(void **)puVar1))
                   || (pUVar13 == (UnityEngine_Object *)0x0)) break;
                pAVar8 = (Armor *)UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                pUVar14 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                if (pAVar8 == (Armor *)0x0) break;
                UnityEngine.Transform::set_parent
                          ((UnityEngine_Transform *)pAVar8,pUVar14,(void *)0x0);
                pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUStack_88,(void *)0x0);
                if (((pUVar13 == (UnityEngine_Object *)0x0) || (pUVar13->klass != *(void **)puVar1))
                   || (pUVar13 == (UnityEngine_Object *)0x0)) break;
                pAVar8 = (Armor *)UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                pUVar14 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                if (pAVar8 == (Armor *)0x0) break;
                UnityEngine.Transform::set_parent
                          ((UnityEngine_Transform *)pAVar8,pUVar14,(void *)0x0);
                pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUStack_8c,(void *)0x0);
                if (((pUVar13 == (UnityEngine_Object *)0x0) || (pUVar13->klass != *(void **)puVar1))
                   || (pUVar13 == (UnityEngine_Object *)0x0)) break;
                pAVar8 = (Armor *)UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                pUVar14 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                if (pAVar8 == (Armor *)0x0) break;
                UnityEngine.Transform::set_parent
                          ((UnityEngine_Transform *)pAVar8,pUVar14,(void *)0x0);
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                pAVar12 = unaff_r6;
                if (bVar2) {
                  if ((Weapon *)__this == (Weapon *)0x0) break;
                  pAVar12 = (Armor *)UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)__this,(void *)0x0);
                }
                if (((*(byte *)(*piStack_a0 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_a0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r6 = (Armor *)0x0;
                if (pAVar12 == (Armor *)0x0) break;
                __this = (UIUtil *)
                         UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                   ((UnityEngine_GameObject *)pAVar12,(void *)*puStack_a4);
                unaff_r6 = (Armor *)&pvStack_28;
                func_0x00e97d5c(unaff_r6,0x1f,pWStack_98);
                pAVar8 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
                if (((Weapon *)__this == (Weapon *)0x0) ||
                   (UVar23 = UnityEngine.BoxCollider::get_center
                                       ((UnityEngine_BoxCollider *)(auStack_78 + 0xc),__this),
                   pAVar8 == (Armor *)0x0)) break;
                uStack_b4 = 0;
                Armor::set_Center(pAVar8,UVar23,(void *)auStack_78._12_4_);
                __this = (UIUtil *)pWStack_98;
                func_0x00e97d5c(unaff_r6,0x1f,pWStack_98);
                pAVar12 = (Armor *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
                if ((pAVar12 == (Armor *)0x0) ||
                   (pUVar10 = Armor::get_Equipment(pAVar12,(void *)0x0),
                   pUVar10 == (UnityEngine_GameObject *)0x0)) break;
                UnityEngine.GameObject::SetActive(pUVar10,SUB41(uStack_90,0),(void *)0x0);
              }
            }
            unaff_r11 = unaff_r11 + 1;
          } while( true );
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar6 != (GameApp *)0x0) &&
          (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) &&
         (pAVar8 = UserState::GetWeapons(pUVar7,(void *)0x0),
         pUVar14 = (UnityEngine_Transform *)PTR_DAT_0127c750, pAStack_94 = pAVar8,
         pAVar8 != (Armor *)0x0)) {
        unaff_r11 = __this->weaponIndex;
        puStack_7c = (undefined4 *)PTR_DAT_0127c6e4;
        do {
          unaff_r6 = (Armor *)&pvStack_28;
          func_0x00e97d5c(unaff_r6,0x14,pAVar8);
          iVar9 = (*(code *)*puStack_24)(pvStack_28);
          if (iVar9 <= unaff_r11) {
            return true;
          }
          func_0x00e97d5c(unaff_r6,0x1f,pAVar8);
          __this = (UIUtil *)(*(code *)*puStack_24)(pvStack_28,unaff_r11);
          unaff_r8 = pUVar14;
          if ((Weapon *)__this == (Weapon *)0x0) break;
          pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if ((!bVar2) &&
             ((uStack_80 != 0 ||
              ((bVar3 = Weapon::get_Level((Weapon *)__this,(void *)0x0), bVar3 != 0 &&
               (bVar3 = Weapon::get_Level((Weapon *)__this,(void *)0x0), bVar3 != 0xf)))))) {
            Weapon::CreateGunForUI((Weapon *)__this,(void *)0x0);
            pAVar8 = (Armor *)Weapon::get_Gun((Weapon *)__this,(void *)0x0);
            pAVar12 = pAVar8;
            if (unaff_r11 < 0x27) {
              if (unaff_r11 - 0x18U < 2) {
LAB_00082838:
                pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
                if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                   pUVar11 == (UnityEngine_Transform *)0x0)) break;
                __this_00 = (UnityEngine_Component *)
                            UnityEngine.Transform::GetChild(pUVar11,1,(void *)0x0);
                if (__this_00 == (UnityEngine_Component *)0x0) goto LAB_00082f48;
              }
              else if (unaff_r11 == 0x16) {
                pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
                if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                   pUVar11 == (UnityEngine_Transform *)0x0)) break;
                __this_00 = (UnityEngine_Component *)
                            UnityEngine.Transform::GetChild(pUVar11,1,(void *)0x0);
                if (__this_00 == (UnityEngine_Component *)0x0) goto LAB_00082f4c;
              }
              else {
                if (unaff_r11 != 0x17) goto LAB_000828c4;
                pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
                if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
                   (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                   pUVar11 == (UnityEngine_Transform *)0x0)) break;
                __this_00 = (UnityEngine_Component *)
                            UnityEngine.Transform::GetChild(pUVar11,0,(void *)0x0);
                if (__this_00 == (UnityEngine_Component *)0x0) goto LAB_00082f50;
              }
LAB_000828bc:
              pAVar12 = (Armor *)UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            }
            else {
              if (unaff_r11 == 0x27) goto LAB_00082838;
              if (unaff_r11 == 0x2c) {
                pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
                if (((pUVar10 != (UnityEngine_GameObject *)0x0) &&
                    (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                    pUVar11 != (UnityEngine_Transform *)0x0)) &&
                   (__this_00 = (UnityEngine_Component *)
                                UnityEngine.Transform::GetChild(pUVar11,1,(void *)0x0),
                   __this_00 != (UnityEngine_Component *)0x0)) goto LAB_000828bc;
                break;
              }
            }
LAB_000828c4:
            pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUStack_84,(void *)0x0);
            pAVar8 = pAVar12;
            if (((pUVar13 == (UnityEngine_Object *)0x0) || (pUVar13->klass != pUVar14->klass)) ||
               (pUVar13 == (UnityEngine_Object *)0x0)) break;
            unaff_r8 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
            pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
            unaff_r10 = (undefined *)pUVar14;
            if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
               (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
               unaff_r8 == (UnityEngine_Transform *)0x0)) break;
            UnityEngine.Transform::set_parent(unaff_r8,pUVar11,(void *)0x0);
            pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUStack_88,(void *)0x0);
            unaff_r6 = pAVar12;
            unaff_r8 = pUVar14;
            if ((pUVar13 == (UnityEngine_Object *)0x0) ||
               ((pUVar13->klass != pUVar14->klass || (pUVar13 == (UnityEngine_Object *)0x0))))
            break;
            pAVar8 = (Armor *)UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
            pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
            if ((pUVar10 == (UnityEngine_GameObject *)0x0) ||
               (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
               pAVar8 == (Armor *)0x0)) break;
            UnityEngine.Transform::set_parent((UnityEngine_Transform *)pAVar8,pUVar11,(void *)0x0);
            pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUStack_8c,(void *)0x0);
            if (((pUVar13 == (UnityEngine_Object *)0x0) || (pUVar13->klass != pUVar14->klass)) ||
               (pUVar13 == (UnityEngine_Object *)0x0)) break;
            pAVar8 = (Armor *)UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
            pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
            if (((pUVar10 == (UnityEngine_GameObject *)0x0) ||
                (pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
                pAVar8 == (Armor *)0x0)) ||
               (UnityEngine.Transform::set_parent
                          ((UnityEngine_Transform *)pAVar8,pUVar11,(void *)0x0),
               pAVar12 == (Armor *)0x0)) break;
            method_00 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                  ((UnityEngine_GameObject *)pAVar12,(void *)*puStack_7c);
            unaff_r6 = (Armor *)&pvStack_28;
            if (method_00 == (Prime31_ThreadingCallbackHelper *)0x0) break;
            UVar23 = UnityEngine.BoxCollider::get_center
                               ((UnityEngine_BoxCollider *)auStack_78,method_00);
            uStack_b4 = 0;
            Weapon::set_Center((Weapon *)__this,UVar23,(void *)auStack_78._0_4_);
            pUVar10 = Weapon::get_Gun((Weapon *)__this,(void *)0x0);
            pAVar8 = pAStack_94;
            if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
            UnityEngine.GameObject::SetActive(pUVar10,SUB41(uStack_90,0),(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 1;
        } while( true );
      }
    }
  }
  func_0x00e899f0();
  pUVar14 = unaff_r8;
LAB_00082f48:
  func_0x00e899f0();
LAB_00082f4c:
  func_0x00e899f0();
LAB_00082f50:
  func_0x00e899f0();
  uStack_b8 = 0x82f55;
  uVar21 = 0x141c620;
  pUStack_d8 = extraout_r2;
  pUStack_d4 = pUVar14;
  puStack_d0 = unaff_r10;
  iStack_cc = unaff_r11;
  pWStack_c8 = (Weapon *)__this;
  pAStack_c4 = pAVar8;
  pAStack_c0 = unaff_r6;
  ppvStack_bc = apvStack_34 + 0xb;
  if (cRam0141c620 == '\0') {
    uVar5 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
    cRam0141c620 = '\x01';
  }
  pUVar10 = __this_02;
  if (((__this_02 != (UnityEngine_GameObject *)0x0) &&
      (__this_01 = UnityEngine.GameObject::get_renderer(__this_02,(void *)0x0),
      __this_01 != (UnityEngine_Renderer *)0x0)) &&
     (pvVar16 = UnityEngine.Renderer::get_materials(__this_01,(void *)0x0),
     puVar1 = PTR_DAT_0127cf80, pvVar16 != (void *)0x0)) {
    unaff_r10 = (undefined *)((int)pvVar16 + 0x10);
    uVar21 = 0;
    while( true ) {
      uVar17 = *(uint *)((int)pvVar16 + 0xc);
      if ((int)uVar17 <= (int)uVar21) {
        return SUB41(uVar17,0);
      }
      if (uVar17 <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_03 = *(UnityEngine_Material **)(unaff_r10 + uVar21 * 4);
      unaff_r6 = (Armor *)0x0;
      pUVar14 = (UnityEngine_Transform *)puVar1;
      if (__this_03 == (UnityEngine_Material *)0x0) break;
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Material::get_mainTexture(__this_03,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        pUVar10 = (UnityEngine_GameObject *)
                  UnityEngine.Material::GetTexture(__this_03,*(System_String **)puVar1,(void *)0x0);
      }
      UnityEngine.Material::set_shader(__this_03,pUStack_d8,(void *)0x0);
      UnityEngine.Material::SetTexture
                (__this_03,*(System_String **)puVar1,(UnityEngine_Texture *)pUVar10,(void *)0x0);
      uVar21 = uVar21 + 1;
    }
  }
  func_0x00e899f0();
  uStack_dc = 0x83027;
  pUStack_f4 = pUVar14;
  puStack_f0 = unaff_r10;
  pUStack_ec = pUVar10;
  uStack_e8 = uVar21;
  pAStack_e4 = unaff_r6;
  pppvStack_e0 = &ppvStack_bc;
  if (cRam0141c624 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
    pvVar16 = UserState::GetArmor(pUVar7,(void *)0x0);
    if (pvVar16 == (void *)0x0) goto LAB_00083260;
    iVar9 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_fc,0x14,pvVar16);
      iVar18 = (*(code *)*puStack_f8)(uStack_fc);
      if (iVar18 <= iVar9) break;
      func_0x00e97d5c(&uStack_fc,0x1f,pvVar16);
      iVar18 = (*(code *)*puStack_f8)(uStack_fc,iVar9);
      if (iVar18 == 0) goto LAB_0008325c;
      iVar22 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_fc,0x14,iVar18);
        iVar19 = (*(code *)*puStack_f8)(uStack_fc);
        if (iVar19 <= iVar22) break;
        func_0x00e97d5c(&uStack_fc,0x1f,iVar18);
        pAVar8 = (Armor *)(*(code *)*puStack_f8)(uStack_fc,iVar22);
        if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
        pUVar10 = Armor::get_Equipment(pAVar8,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_fc,0x1f,iVar18);
          pAVar8 = (Armor *)(*(code *)*puStack_f8)(uStack_fc,iVar22);
          if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
          pUVar10 = Armor::get_Equipment(pAVar8,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
          func_0x00e97d5c(&uStack_fc,0x1f,iVar18);
          pAVar8 = (Armor *)(*(code *)*puStack_f8)(uStack_fc,iVar22);
          if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
          Armor::set_Equipment(pAVar8,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar22 = iVar22 + 1;
      }
      iVar9 = iVar9 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) &&
       (pvVar16 = UserState::GetWeapons(pUVar7,(void *)0x0), pvVar16 != (void *)0x0)) {
      iVar9 = 0;
      do {
        func_0x00e97d5c(&uStack_fc,0x14,pvVar16);
        iVar18 = (*(code *)*puStack_f8)(uStack_fc);
        if (iVar18 <= iVar9) {
          return SUB41(iVar18,0);
        }
        func_0x00e97d5c(&uStack_fc,0x1f,pvVar16);
        pWVar20 = (Weapon *)(*(code *)*puStack_f8)(uStack_fc,iVar9);
        if (pWVar20 == (Weapon *)0x0) break;
        pUVar10 = Weapon::get_Gun(pWVar20,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_fc,0x1f,pvVar16);
          pWVar20 = (Weapon *)(*(code *)*puStack_f8)(uStack_fc,iVar9);
          if (pWVar20 == (Weapon *)0x0) break;
          pUVar10 = Weapon::get_Gun(pWVar20,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,(void *)0x0);
          func_0x00e97d5c(&uStack_fc,0x1f,pvVar16);
          pWVar20 = (Weapon *)(*(code *)*puStack_f8)(uStack_fc,iVar9);
          if (pWVar20 == (Weapon *)0x0) break;
          Weapon::set_Gun(pWVar20,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar9 = iVar9 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  uVar4 = func_0x00e899f0();
  return (bool)uVar4;
}



// void UIUtil__SetShader (UIUtil_o* __this, UnityEngine_GameObject_o* obj, UnityEngine_Shader_o* shader, const MethodInfo* method);
// RVA 0x7ef54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::SetShader(UIUtil *__this,UnityEngine_GameObject *obj,UnityEngine_Shader *shader,
                      void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Renderer *__this_00;
  void *pvVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  int iVar9;
  Armor *pAVar10;
  UnityEngine_GameObject *pUVar11;
  Weapon *pWVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r6;
  UnityEngine_Material *__this_01;
  undefined *unaff_r8;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined *puStack_40;
  int iStack_3c;
  UnityEngine_GameObject *pUStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar13 = 0x141c620;
  uStack_24 = shader;
  if (cRam0141c620 == '\0') {
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141c620 = '\x01';
  }
  if (((obj != (UnityEngine_GameObject *)0x0) &&
      (__this_00 = UnityEngine.GameObject::get_renderer(obj,(void *)0x0),
      __this_00 != (UnityEngine_Renderer *)0x0)) &&
     (pvVar4 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0), puVar1 = PTR_DAT_0127cf80
     , pvVar4 != (void *)0x0)) {
    unaff_r10 = (int)pvVar4 + 0x10;
    uVar13 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar13) {
        return;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_01 = *(UnityEngine_Material **)(unaff_r10 + uVar13 * 4);
      unaff_r6 = 0;
      unaff_r8 = puVar1;
      if (__this_01 == (UnityEngine_Material *)0x0) break;
      obj = (UnityEngine_GameObject *)UnityEngine.Material::get_mainTexture(__this_01,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)obj,(UnityEngine_Object *)0x0,(void *)0x0
                        );
      if (bVar2) {
        obj = (UnityEngine_GameObject *)
              UnityEngine.Material::GetTexture(__this_01,*(System_String **)puVar1,(void *)0x0);
      }
      UnityEngine.Material::set_shader(__this_01,uStack_24,(void *)0x0);
      UnityEngine.Material::SetTexture
                (__this_01,*(System_String **)puVar1,(UnityEngine_Texture *)obj,(void *)0x0);
      uVar13 = uVar13 + 1;
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x83027;
  puStack_40 = unaff_r8;
  iStack_3c = unaff_r10;
  pUStack_38 = obj;
  uStack_34 = uVar13;
  uStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141c624 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
    pvVar4 = UserState::GetArmor(pUVar7,(void *)0x0);
    if (pvVar4 == (void *)0x0) goto LAB_00083260;
    iVar5 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_48,0x14,pvVar4);
      iVar8 = (*(code *)*puStack_44)(uStack_48);
      if (iVar8 <= iVar5) break;
      func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
      iVar8 = (*(code *)*puStack_44)(uStack_48,iVar5);
      if (iVar8 == 0) goto LAB_0008325c;
      iVar14 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_48,0x14,iVar8);
        iVar9 = (*(code *)*puStack_44)(uStack_48);
        if (iVar9 <= iVar14) break;
        func_0x00e97d5c(&uStack_48,0x1f,iVar8);
        pAVar10 = (Armor *)(*(code *)*puStack_44)(uStack_48,iVar14);
        if (pAVar10 == (Armor *)0x0) goto LAB_0008325c;
        pUVar11 = Armor::get_Equipment(pAVar10,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_48,0x1f,iVar8);
          pAVar10 = (Armor *)(*(code *)*puStack_44)(uStack_48,iVar14);
          if (pAVar10 == (Armor *)0x0) goto LAB_0008325c;
          pUVar11 = Armor::get_Equipment(pAVar10,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
          func_0x00e97d5c(&uStack_48,0x1f,iVar8);
          pAVar10 = (Armor *)(*(code *)*puStack_44)(uStack_48,iVar14);
          if (pAVar10 == (Armor *)0x0) goto LAB_0008325c;
          Armor::set_Equipment(pAVar10,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar14 = iVar14 + 1;
      }
      iVar5 = iVar5 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar6 != (GameApp *)0x0) &&
        (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) &&
       (pvVar4 = UserState::GetWeapons(pUVar7,(void *)0x0), pvVar4 != (void *)0x0)) {
      iVar5 = 0;
      do {
        func_0x00e97d5c(&uStack_48,0x14,pvVar4);
        iVar8 = (*(code *)*puStack_44)(uStack_48);
        if (iVar8 <= iVar5) {
          return;
        }
        func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
        pWVar12 = (Weapon *)(*(code *)*puStack_44)(uStack_48,iVar5);
        if (pWVar12 == (Weapon *)0x0) break;
        pUVar11 = Weapon::get_Gun(pWVar12,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
          pWVar12 = (Weapon *)(*(code *)*puStack_44)(uStack_48,iVar5);
          if (pWVar12 == (Weapon *)0x0) break;
          pUVar11 = Weapon::get_Gun(pWVar12,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
          func_0x00e97d5c(&uStack_48,0x1f,pvVar4);
          pWVar12 = (Weapon *)(*(code *)*puStack_44)(uStack_48,iVar5);
          if (pWVar12 == (Weapon *)0x0) break;
          Weapon::set_Gun(pWVar12,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  func_0x00e899f0();
  return;
}



// void UIUtil__FreeAllAvatar (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x7f028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::FreeAllAvatar(UIUtil *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  Armor *pAVar8;
  UnityEngine_GameObject *pUVar9;
  Weapon *pWVar10;
  int iVar11;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c624 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar4 != (UserState *)0x0)) {
    pvVar5 = UserState::GetArmor(pUVar4,(void *)0x0);
    if (pvVar5 == (void *)0x0) goto LAB_00083260;
    iVar2 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_24,0x14,pvVar5);
      iVar6 = (*(code *)*puStack_20)(uStack_24);
      if (iVar6 <= iVar2) break;
      func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
      iVar6 = (*(code *)*puStack_20)(uStack_24,iVar2);
      if (iVar6 == 0) goto LAB_0008325c;
      iVar11 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_24,0x14,iVar6);
        iVar7 = (*(code *)*puStack_20)(uStack_24);
        if (iVar7 <= iVar11) break;
        func_0x00e97d5c(&uStack_24,0x1f,iVar6);
        pAVar8 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar11);
        if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
        pUVar9 = Armor::get_Equipment(pAVar8,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          func_0x00e97d5c(&uStack_24,0x1f,iVar6);
          pAVar8 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
          pUVar9 = Armor::get_Equipment(pAVar8,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
          func_0x00e97d5c(&uStack_24,0x1f,iVar6);
          pAVar8 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
          Armor::set_Equipment(pAVar8,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar11 = iVar11 + 1;
      }
      iVar2 = iVar2 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar3 != (GameApp *)0x0) &&
        (pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar4 != (UserState *)0x0)) &&
       (pvVar5 = UserState::GetWeapons(pUVar4,(void *)0x0), pvVar5 != (void *)0x0)) {
      iVar2 = 0;
      do {
        func_0x00e97d5c(&uStack_24,0x14,pvVar5);
        iVar6 = (*(code *)*puStack_20)(uStack_24);
        if (iVar6 <= iVar2) {
          return;
        }
        func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
        pWVar10 = (Weapon *)(*(code *)*puStack_20)(uStack_24,iVar2);
        if (pWVar10 == (Weapon *)0x0) break;
        pUVar9 = Weapon::get_Gun(pWVar10,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
          pWVar10 = (Weapon *)(*(code *)*puStack_20)(uStack_24,iVar2);
          if (pWVar10 == (Weapon *)0x0) break;
          pUVar9 = Weapon::get_Gun(pWVar10,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
          func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
          pWVar10 = (Weapon *)(*(code *)*puStack_20)(uStack_24,iVar2);
          if (pWVar10 == (Weapon *)0x0) break;
          Weapon::set_Gun(pWVar10,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  func_0x00e899f0();
  return;
}



