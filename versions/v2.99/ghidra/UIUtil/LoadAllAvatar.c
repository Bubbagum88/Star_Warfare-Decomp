// UIUtil - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIUtil__LoadAllAvatar (UIUtil_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x527e64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtil::LoadAllAvatar(UIUtil *__this,int type,bool active,bool isShop,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  void *pvVar5;
  UnityEngine_Object *original;
  UnityEngine_Object *original_00;
  UnityEngine_Object *original_01;
  int iVar6;
  Weapon *__this_00;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  WWWBehaviorScript *pWVar12;
  Armor *pAVar13;
  DeviceLogUI *pDVar14;
  DeviceLogUI *pDVar15;
  undefined4 uVar16;
  UnityEngine_Transform *pUVar17;
  UnityEngine_Object *pUVar18;
  System_String *pSVar19;
  int iVar20;
  UnityEngine_Vector3 UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar25 [16];
  UnityEngine_BoxCollider UStack_40;
  void *apvStack_30 [3];
  
  if (cRam00e731c1 == '\0') {
    func_0x00b9583c(0x2f15);
    cRam00e731c1 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = UserState::GetArmor(pUVar4,(void *)0x0);
  UnityEngine.Shader::Find((void *)0x0,_DAT_00e72148,(void *)0x0);
  UnityEngine.Shader::Find((void *)0x0,_DAT_00e7214c,(void *)0x0);
  UnityEngine.Shader::Find((void *)0x0,_DAT_00e72150,(void *)0x0);
  UnityEngine.Shader::Find((void *)0x0,_DAT_00e72154,(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,_DAT_00e72158,(void *)0x0);
  original_00 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7215c,(void *)0x0);
  original_01 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e72160,(void *)0x0);
  if (type < 5) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,type,_DAT_00e68a98);
    iVar20 = 0;
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68aa4);
      if (iVar6 <= iVar20) break;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar5,iVar20,_DAT_00e68a9c);
      if (pAVar13 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = Armor::get_Equipment(pAVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        if (isShop) {
LAB_005388b4:
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar5,iVar20,_DAT_00e68a9c);
          if (pAVar13 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          Armor::CreateArmor(pAVar13,(void *)0x0);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar5,iVar20,_DAT_00e68a9c);
          if (pAVar13 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = Armor::get_Equipment(pAVar13,(void *)0x0);
          if (type == 1 && iVar20 == 0x14) {
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar19 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x14);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar19,(void *)0x0);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar1) {
              pDVar14 = (DeviceLogUI *)
                        UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e4c,(void *)0x0);
              pDVar15 = (DeviceLogUI *)0x0;
              if (pDVar14 != (DeviceLogUI *)0x0) {
                if (pDVar14->klass != _DAT_00e64608) {
                  pDVar14 = (DeviceLogUI *)0x0;
                }
                pDVar15 = pDVar14;
              }
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pDVar15 = UnityEngine.Object::Instantiate<DeviceLogUI>
                                  ((void *)0x0,pDVar15,_DAT_00e683b0);
              if (pDVar15 == (DeviceLogUI *)0x0) {
                func_0x00bbf674();
              }
              pUVar11 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pDVar15,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::set_parent(pUVar11,pUVar9,(void *)0x0);
              if (pDVar15 == (DeviceLogUI *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)pDVar15,(void *)0x0);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar21 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                auVar23._0_4_ = func_0x00bbf674();
                auVar23._4_12_ = extraout_var_00;
                UVar21 = auVar23._0_12_;
              }
              UnityEngine.Transform::set_localPosition(pUVar9,UVar21,apvStack_30[0]);
              if (pDVar15 == (DeviceLogUI *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)pDVar15,(void *)0x0);
              if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              value = UnityEngine.Quaternion::get_identity(&UStack_40,(void *)0x0);
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                value.x = (float)func_0x00bbf674();
                value.y = (float)extraout_var_01._0_4_;
                value.z = (float)extraout_var_01._4_4_;
                value.w = (float)extraout_var_01._8_4_;
              }
              UnityEngine.Transform::set_localRotation(pUVar9,value,UStack_40.klass);
            }
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar19 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x10);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar19,(void *)0x0);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar1) {
              pDVar14 = (DeviceLogUI *)
                        UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e50,(void *)0x0);
              pDVar15 = (DeviceLogUI *)0x0;
              if (pDVar14 != (DeviceLogUI *)0x0) {
                if (pDVar14->klass != _DAT_00e64608) {
                  pDVar14 = (DeviceLogUI *)0x0;
                }
                pDVar15 = pDVar14;
              }
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pDVar15 = UnityEngine.Object::Instantiate<DeviceLogUI>
                                  ((void *)0x0,pDVar15,_DAT_00e683b0);
              if (pDVar15 == (DeviceLogUI *)0x0) {
                func_0x00bbf674();
              }
              pUVar11 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pDVar15,(void *)0x0);
              if (pUVar11 == (UnityEngine_Transform *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.Transform::set_parent(pUVar11,pUVar9,(void *)0x0);
              if (pDVar15 == (DeviceLogUI *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)pDVar15,(void *)0x0);
              if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UVar21 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                auVar24._0_4_ = func_0x00bbf674();
                auVar24._4_12_ = extraout_var_02;
                UVar21 = auVar24._0_12_;
              }
              UnityEngine.Transform::set_localPosition(pUVar9,UVar21,apvStack_30[0]);
              if (pDVar15 == (DeviceLogUI *)0x0) {
                func_0x00bbf674();
              }
              pUVar9 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)pDVar15,(void *)0x0);
              if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              value_00 = UnityEngine.Quaternion::get_identity(&UStack_40,(void *)0x0);
              if (pUVar9 == (UnityEngine_Transform *)0x0) {
                value_00.x = (float)func_0x00bbf674();
                value_00.y = (float)extraout_var_03._0_4_;
                value_00.z = (float)extraout_var_03._4_4_;
                value_00.w = (float)extraout_var_03._8_4_;
              }
              UnityEngine.Transform::set_localRotation(pUVar9,value_00,UStack_40.klass);
            }
          }
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 100);
          if (iVar6 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar6 + 0xc) <= (uint)type) {
            uVar16 = func_0x00bc04b4();
            func_0x00bbf534(uVar16,0);
          }
          pSVar19 = *(System_String **)(iVar6 + type * 4 + 0x10);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar19,(void *)0x0);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
          pUVar18 = (UnityEngine_Object *)0x0;
          if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != _DAT_00e64608)) ||
             (pUVar18 = pUVar8, pUVar8 == (UnityEngine_Object *)0x0)) {
            pUVar8 = pUVar18;
            func_0x00bbf674();
          }
          pUVar11 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar8,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
          if (pUVar11 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar11,pUVar17,(void *)0x0);
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
          pUVar18 = (UnityEngine_Object *)0x0;
          if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != _DAT_00e64608)) ||
             (pUVar18 = pUVar8, pUVar8 == (UnityEngine_Object *)0x0)) {
            pUVar8 = pUVar18;
            func_0x00bbf674();
          }
          pUVar11 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar8,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
          if (pUVar11 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar11,pUVar17,(void *)0x0);
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
          pUVar18 = (UnityEngine_Object *)0x0;
          if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != _DAT_00e64608)) ||
             (pUVar18 = pUVar8, pUVar8 == (UnityEngine_Object *)0x0)) {
            func_0x00bbf674();
          }
          pUVar11 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar18,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
          if (pUVar11 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar11,pUVar17,(void *)0x0);
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar9,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar12 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar7,_DAT_00e6911c);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar5,iVar20,_DAT_00e68a9c);
          if (pWVar12 == (WWWBehaviorScript *)0x0) {
            func_0x00bbf674();
          }
          UVar21 = UnityEngine.BoxCollider::get_center(&UStack_40,pWVar12);
          if (pAVar13 == (Armor *)0x0) {
            auVar25._0_4_ = func_0x00bbf674();
            auVar25._4_12_ = extraout_var_04;
            UVar21 = auVar25._0_12_;
          }
          Armor::set_Center(pAVar13,UVar21,UStack_40.klass);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar5,iVar20,_DAT_00e68a9c);
          if (pAVar13 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = Armor::get_Equipment(pAVar13,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SetActive(pUVar7,active,(void *)0x0);
        }
        else {
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar5,iVar20,_DAT_00e68a9c);
          if (pAVar13 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Armor::get_Level(pAVar13,(void *)0x0);
          if (bVar2 != 0) {
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            pAVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar5,iVar20,_DAT_00e68a9c);
            if (pAVar13 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Armor::get_Level(pAVar13,(void *)0x0);
            if (bVar2 != 0xf) goto LAB_005388b4;
          }
        }
      }
      iVar20 = iVar20 + 1;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (pUVar4 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = UserState::GetWeapons(pUVar4,(void *)0x0);
    iVar20 = __this->weaponIndex;
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e689e8);
      if (iVar6 <= iVar20) break;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar5,iVar20,_DAT_00e689ec);
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = Weapon::get_Gun(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        if (isShop) {
LAB_00538198:
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
            Weapon::CreateGunForUI((Weapon *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            Weapon::CreateGunForUI(__this_00,(void *)0x0);
          }
          pUVar7 = Weapon::get_Gun(__this_00,(void *)0x0);
          if (iVar20 < 0x18) {
            if (iVar20 == 0x16) goto LAB_00538254;
            if (iVar20 != 0x17) goto LAB_005382c4;
            if (__this_00 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = Weapon::get_Gun(__this_00,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = 0;
LAB_005382a0:
            pUVar9 = UnityEngine.Transform::GetChild(pUVar9,iVar6,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar9,(void *)0x0);
          }
          else if ((iVar20 - 0x18U < 2) || (iVar20 == 0x27 || iVar20 == 0x2c)) {
LAB_00538254:
            if (__this_00 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            pUVar7 = Weapon::get_Gun(__this_00,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = 1;
            goto LAB_005382a0;
          }
LAB_005382c4:
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
          pUVar18 = (UnityEngine_Object *)0x0;
          if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != _DAT_00e64608)) ||
             (pUVar18 = pUVar8, pUVar8 == (UnityEngine_Object *)0x0)) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar18,(void *)0x0);
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = Weapon::get_Gun(__this_00,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
          pUVar18 = (UnityEngine_Object *)0x0;
          if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != _DAT_00e64608)) ||
             (pUVar18 = pUVar8, pUVar8 == (UnityEngine_Object *)0x0)) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar18,(void *)0x0);
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = Weapon::get_Gun(__this_00,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
          pUVar18 = (UnityEngine_Object *)0x0;
          if (((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != _DAT_00e64608)) ||
             (pUVar18 = pUVar8, pUVar8 == (UnityEngine_Object *)0x0)) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar18,(void *)0x0);
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          pUVar10 = Weapon::get_Gun(__this_00,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar12 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar7,_DAT_00e6911c);
          if (pWVar12 == (WWWBehaviorScript *)0x0) {
            func_0x00bbf674();
          }
          UVar21 = UnityEngine.BoxCollider::get_center(&UStack_40,pWVar12);
          if (__this_00 == (Weapon *)0x0) {
            auVar22._0_4_ = func_0x00bbf674();
            auVar22._4_12_ = extraout_var;
            Weapon::set_Center((Weapon *)0x0,auVar22._0_12_,UStack_40.klass);
            func_0x00bbf674();
          }
          else {
            Weapon::set_Center(__this_00,UVar21,UStack_40.klass);
          }
          pUVar7 = Weapon::get_Gun(__this_00,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SetActive(pUVar7,active,(void *)0x0);
        }
        else {
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
          if (bVar2 != 0) {
            if (__this_00 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
            if (bVar2 != 0xf) goto LAB_00538198;
          }
        }
      }
      iVar20 = iVar20 + 1;
    }
  }
  return true;
}
