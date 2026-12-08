// LootManagerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LootManagerScript___ctor (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::_ctor(LootManagerScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141db00 == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141db00 = '\x01';
  }
  __this->dropRate = 1.0;
  uVar1 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->itemTables = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,10);
  __this->rateTables = pvVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void LootManagerScript__Start (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b1c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::Start(LootManagerScript *__this,void *method)

{
  return;
}



// void LootManagerScript__Update (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::Update(LootManagerScript *__this,void *method)

{
  return;
}



// void LootManagerScript__SpawnItem (LootManagerScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x18b1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::SpawnItem(LootManagerScript *__this,int itemType,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  Enemy *__this_00;
  UnityEngine_GameObject *__this_01;
  System_String *enemyID;
  GameMode *__this_02;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Collider *pUVar10;
  NetworkManager *__this_03;
  LootManagerScript *pLVar11;
  UnityEngine_Transform *pUVar12;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar13;
  UnityEngine_MonoBehaviour *__this_04;
  void *pvVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Transform *unaff_r6;
  int iVar16;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  LootManagerScript *unaff_r10;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined8 uVar17;
  UnityEngine_Vector3 UVar18;
  float x;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  UnityEngine_Quaternion UVar21;
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  float x_00;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float d;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  undefined4 extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  
code_r0x0018f1d0:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(LootManagerScript **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d8;
  if (cRam0141db04 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar4;
    uVar4 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar4;
    uVar4 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar4;
    uVar4 = func_0x00e8f1d0(0x2fb);
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar4;
    cRam0141db04 = '\x01';
  }
  pUVar6 = (UnityEngine_Object *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  __this_00 = (Enemy *)0x141db04;
  pUVar15 = (UnityEngine_Transform *)itemType;
  if (pGVar5 == (GameApp *)0x0) {
LAB_0018f828:
    func_0x00e899f0();
    pUVar8 = (UnityEngine_Transform *)pUVar6;
    unaff_r10 = __this;
  }
  else {
    __this_00 = (Enemy *)GameApp::GetGameWorld(pGVar5,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_01 == (UnityEngine_GameObject *)0x0) ||
       (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0),
       __this_00 == (Enemy *)0x0)) goto LAB_0018f828;
    __this_00 = GameWorld::GetEnemyByID((GameWorld *)__this_00,enemyID,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (__this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_02 == (GameMode *)0x0))
    goto LAB_0018f828;
    bVar3 = GameMode::IsSingle(__this_02,(void *)0x0);
    if (!bVar3) {
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        __this = (LootManagerScript *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0xec),pUVar8);
        if (__this_00 != (Enemy *)0x0) {
          pUVar15 = (UnityEngine_Transform *)Enemy::GetLoot(__this_00,itemType,(void *)0x0);
          __this_00 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          auVar23._4_12_ = extraout_var;
          auVar23._0_4_ = extraout_s0;
          *(undefined4 *)((int)register0x00000054 + -0x108) =
               *(undefined4 *)((int)register0x00000054 + -0xe4);
          *(UnityEngine_Transform **)((int)register0x00000054 + -0x104) = pUVar15;
          *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
          ItemSpawnRequest::_ctor
                    ((ItemSpawnRequest *)__this_00,(byte)itemType,auVar23._0_12_,
                     *(int *)((int)register0x00000054 + -0xec),
                     *(void **)((int)register0x00000054 + -0xe8));
          if (((*(byte *)(*(int *)pUVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = (UnityEngine_Transform *)itemType;
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
             __this_03 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_03,__this_00,(void *)0x0);
            return;
          }
        }
      }
      goto LAB_0018f828;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0);
    pUVar8 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = (UnityEngine_Transform *)pUVar6;
    }
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar7;
    }
    unaff_r6 = pUVar8;
    if (__this_00 == (Enemy *)0x0) goto LAB_0018f828;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0x26,__this_00);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
              ((undefined1 *)((int)register0x00000054 + -0x44),
               *(undefined4 *)((int)register0x00000054 + -0x38));
    unaff_r11 = (UnityEngine_Object *)0x0;
    Enemy::GetFloorHeight(__this_00,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
    uVar4 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    if ((UnityEngine_Transform *)itemType == (UnityEngine_Transform *)0x1) {
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        *(Enemy **)((int)register0x00000054 + -0xf0) = __this_00;
        unaff_r11 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),pUVar8);
        unaff_d10 = CONCAT44(uVar4,*(undefined4 *)((int)register0x00000054 + -0x84));
        pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          auVar19._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x90),pUVar8);
          auVar19._12_4_ = x;
          auVar20._8_8_ = auVar19._8_8_;
          auVar20._0_8_ = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar20._0_12_,x,y,z,(undefined1 *)((int)register0x00000054 + -0x9c));
          UVar21 = UnityEngine.Quaternion::get_identity
                             ((undefined1 *)((int)register0x00000054 + -0xac),(void *)0x0);
          unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xa4);
          pUVar15 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xa0);
          __this_00 = *(Enemy **)((int)register0x00000054 + -0x94);
          *(Enemy **)((int)register0x00000054 + -0x108) = __this_00;
          *(undefined4 *)((int)register0x00000054 + -0x104) =
               *(undefined4 *)((int)register0x00000054 + -0xac);
          *(undefined4 *)((int)register0x00000054 + -0x100) =
               *(undefined4 *)((int)register0x00000054 + -0xa8);
          *(UnityEngine_Transform **)((int)register0x00000054 + -0xfc) = unaff_r6;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0xf8) = pUVar15;
          *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
          rotation.x = UVar21.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          unaff_r11 = UnityEngine.Object::Instantiate
                                ((void *)0x0,pUVar6,UVar21._0_12_,rotation,
                                 *(void **)((int)register0x00000054 + -0x9c));
          puVar2 = PTR_DAT_0127cb34;
          if ((((unaff_r11 != (UnityEngine_Object *)0x0) &&
               (unaff_r11->klass == *(void **)PTR_DAT_0127c750)) &&
              (unaff_r11 != (UnityEngine_Object *)0x0)) &&
             (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 ((UnityEngine_GameObject *)unaff_r11,*(void **)PTR_DAT_0127cb34),
             __this_00 = (Enemy *)puVar2, pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
            pUVar9[1].klass = (void *)0x1;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
            if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
              auVar22._4_12_ = UVar21._4_12_;
              auVar22._0_4_ = 0x3f99999a;
              uVar17 = FloatVectorAdd(unaff_d8,auVar22._0_8_,2);
              pUVar9[3].monitor = (void *)uVar17;
              pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
              if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
                uVar17 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
                pUVar9[3].klass = (void *)uVar17;
                __this_00 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2
                                               );
                pUVar10 = (UnityEngine_Collider *)
                          Enemy::GetLoot(*(Enemy **)((int)register0x00000054 + -0xf0),1,(void *)0x0)
                ;
                if (__this_00 != (Enemy *)0x0) {
LAB_0018f6d0:
                  __this_00->collider = pUVar10;
                  itemType = (int)pUVar15;
                  pUVar8 = unaff_r6;
                  goto LAB_0018f6d2;
                }
              }
            }
          }
        }
      }
      goto LAB_0018f828;
    }
    if ((UnityEngine_Transform *)itemType != (UnityEngine_Transform *)0x0) {
LAB_0018f6d2:
      pLVar11 = (LootManagerScript *)
                UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
      __this = (LootManagerScript *)0x0;
      if ((pLVar11 != (LootManagerScript *)0x0) && (pLVar11->klass == *(void **)PTR_DAT_0127c750)) {
        __this = pLVar11;
      }
      pUVar15 = (UnityEngine_Transform *)itemType;
      unaff_r6 = pUVar8;
      if (unaff_r11 != (UnityEngine_Object *)0x0) {
        pUVar6 = (UnityEngine_Object *)0x0;
        pUVar8 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UVar18 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0xb8),pUVar8);
          *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
          UVar21 = UnityEngine.Quaternion::Euler
                             ((undefined1 *)((int)register0x00000054 + -200),UVar18.x,UVar18.y,
                              UVar18.z,(void *)0x0);
          pUVar15 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xc0);
          unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xbc);
          *(undefined4 *)((int)register0x00000054 + -0x108) =
               *(undefined4 *)((int)register0x00000054 + -0xb0);
          *(undefined4 *)((int)register0x00000054 + -0x104) =
               *(undefined4 *)((int)register0x00000054 + -200);
          *(undefined4 *)((int)register0x00000054 + -0x100) =
               *(undefined4 *)((int)register0x00000054 + -0xc4);
          *(UnityEngine_Transform **)((int)register0x00000054 + -0xfc) = pUVar15;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0xf8) = unaff_r6;
          *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
          rotation_01.x = UVar21.w;
          rotation_01.y = (float)extraout_s4_01;
          rotation_01.w = (float)extraout_s6_01;
          rotation_01.z = (float)extraout_s5_01;
          __this_00 = (Enemy *)UnityEngine.Object::Instantiate
                                         ((void *)0x0,(UnityEngine_Object *)__this,UVar21._0_12_,
                                          rotation_01,*(void **)((int)register0x00000054 + -0xb8));
          if (((__this_00 != (Enemy *)0x0) && (__this_00->klass == *(void **)PTR_DAT_0127c750)) &&
             (__this_00 != (Enemy *)0x0)) {
            UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      ((UnityEngine_GameObject *)__this_00,*(void **)PTR_DAT_0127dea8);
            unaff_r6 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)__this_00,(void *)0x0);
            UVar18 = UnityEngine.Vector3::get_one
                               ((undefined1 *)((int)register0x00000054 + -0xd4),(void *)0x0);
            *(undefined4 *)((int)register0x00000054 + -0x108) =
                 *(undefined4 *)((int)register0x00000054 + -0xcc);
            *(undefined4 *)((int)register0x00000054 + -0x104) = 0x3ecccccd;
            *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
            UVar18 = UnityEngine.Vector3::op_Multiply
                               ((undefined1 *)((int)register0x00000054 + -0xe0),UVar18,d,(void *)0x0
                               );
            pUVar6 = (UnityEngine_Object *)0x0;
            if (unaff_r6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
              UnityEngine.Transform::set_localScale
                        (unaff_r6,UVar18,*(void **)((int)register0x00000054 + -0xe0));
              pUVar8 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)__this_00,(void *)0x0);
              pUVar12 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
              __this_00 = (Enemy *)0x0;
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_parent(pUVar8,pUVar12,(void *)0x0);
                puVar2 = PTR_DAT_0127ccac;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccac + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccac + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_tag
                          ((UnityEngine_GameObject *)unaff_r11,
                           *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c),(void *)0x0);
                return;
              }
            }
          }
        }
      }
      goto LAB_0018f828;
    }
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)pUVar8;
    if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0018f828;
    *(Enemy **)((int)register0x00000054 + -0xf0) = __this_00;
    unaff_r11 = (UnityEngine_Object *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x50),pUVar12);
    unaff_d10 = CONCAT44(uVar4,*(undefined4 *)((int)register0x00000054 + -0x50));
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0018f828;
    auVar24._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar12);
    auVar24._12_4_ = x_00;
    auVar25._8_8_ = auVar24._8_8_;
    auVar25._0_8_ = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
    UnityEngine.Vector3::_ctor
              (auVar25._0_12_,x_00,y_00,z_00,(undefined1 *)((int)register0x00000054 + -0x68));
    UVar21 = UnityEngine.Quaternion::get_identity
                       ((undefined1 *)((int)register0x00000054 + -0x78),(void *)0x0);
    pUVar15 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x70);
    __this_00 = *(Enemy **)((int)register0x00000054 + -0x6c);
    unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x60);
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x108) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x104) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x100) =
         *(undefined4 *)((int)register0x00000054 + -0x74);
    *(UnityEngine_Transform **)((int)register0x00000054 + -0xfc) = pUVar15;
    *(Enemy **)((int)register0x00000054 + -0xf8) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
    rotation_00.x = UVar21.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    unaff_r11 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,UVar21._0_12_,rotation_00,
                           *(void **)((int)register0x00000054 + -0x68));
    puVar2 = PTR_DAT_0127cb34;
    if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
        (unaff_r11->klass != *(void **)PTR_DAT_0127c750)) ||
       ((unaff_r11 == (UnityEngine_Object *)0x0 ||
        (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)unaff_r11,*(void **)PTR_DAT_0127cb34),
        __this_00 = (Enemy *)puVar2, pUVar9 == (UnityEngine_SpriteRenderer *)0x0))))
    goto LAB_0018f828;
    pUVar9[1].klass = (void *)0x0;
    pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
    if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0018f828;
    auVar26._4_12_ = UVar21._4_12_;
    auVar26._0_4_ = 0x3f99999a;
    uVar17 = FloatVectorAdd(unaff_d8,auVar26._0_8_,2);
    pUVar9[3].monitor = (void *)uVar17;
    pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
    if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0018f828;
    uVar17 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
    pUVar9[3].klass = (void *)uVar17;
    __this_00 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
    pUVar10 = (UnityEngine_Collider *)
              Enemy::GetLoot(*(Enemy **)((int)register0x00000054 + -0xf0),0,(void *)0x0);
    unaff_r10 = __this;
    if (__this_00 != (Enemy *)0x0) goto LAB_0018f6d0;
  }
  __this = (LootManagerScript *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x10c) = 0x18f831;
  *(undefined1 **)((int)register0x00000054 + -0x110) =
       (undefined1 *)((int)register0x00000054 + -0xa1);
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x114) = unaff_r6;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x118) = pUVar15;
  *(Enemy **)((int)register0x00000054 + -0x11c) = __this_00;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x120) = pUVar8;
  *(undefined8 *)((int)register0x00000054 + -0x128) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x130) = unaff_d8;
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if (__this->dropRate <= extraout_r0_00) {
    return;
  }
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  auVar1._12_4_ = 0;
  auVar1._0_12_ = extraout_var_00;
  auVar27 = auVar1 << 0x20;
  pvVar14 = __this->itemTables;
  if (pvVar14 != (void *)0x0) {
    pUVar15 = (UnityEngine_Transform *)0x0;
    uVar17 = 0;
    iVar16 = 0x10;
    do {
      auVar30 = auVar27._4_12_;
      if (*(int *)((int)pvVar14 + 0xc) <= (int)pUVar15) {
        return;
      }
      pvVar14 = __this->rateTables;
      __this_00 = (Enemy *)0x0;
      if (pvVar14 == (void *)0x0) break;
      if (*(UnityEngine_Transform **)((int)pvVar14 + 0xc) <= pUVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar30 = extraout_var_01;
      }
      if (0.0 < *(float *)((int)pvVar14 + iVar16)) {
        pvVar14 = __this->rateTables;
        __this_00 = (Enemy *)0x0;
        if (pvVar14 == (void *)0x0) break;
        if (*(UnityEngine_Transform **)((int)pvVar14 + 0xc) <= pUVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar30 = extraout_var_02;
        }
        auVar28._0_4_ = *(undefined4 *)((int)pvVar14 + iVar16);
        auVar28._4_12_ = auVar30;
        auVar29._8_8_ = auVar30._4_8_;
        auVar29._0_8_ = FloatVectorAdd(uVar17,auVar28._0_8_,2);
        auVar30 = auVar29._4_12_;
        if (extraout_r0_01 <= (float)auVar29._0_8_) goto LAB_0018f90c;
      }
      __this_00 = __this->rateTables;
      if (__this_00 == (Enemy *)0x0) break;
      if (__this_00->enemyTransform <= pUVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar30 = extraout_var_03;
      }
      puVar13 = (undefined4 *)((int)&__this_00->klass + iVar16);
      pvVar14 = __this->itemTables;
      iVar16 = iVar16 + 4;
      pUVar15 = (UnityEngine_Transform *)((int)&pUVar15->klass + 1);
      auVar27._0_4_ = *puVar13;
      auVar27._4_12_ = auVar30;
      uVar17 = FloatVectorAdd(uVar17,auVar27._0_8_,2);
      if (pvVar14 == (void *)0x0) break;
    } while( true );
  }
LAB_0018f93c:
  __this_04 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x134) = 0x18f941;
  *(undefined1 **)((int)register0x00000054 + -0x138) =
       (undefined1 *)((int)register0x00000054 + -0x110);
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x13c) = pUVar15;
  *(Enemy **)((int)register0x00000054 + -0x140) = __this_00;
  if (cRam0141db08 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c8a4;
  }
  else {
    iVar16 = func_0x00e8f1d0(0x69);
    *(int *)PTR_DAT_0127c8a4 = iVar16;
    cRam0141db08 = '\x01';
  }
  __this_04[1].klass = (void *)0x3f800000;
  __this_04[2].m_UnityRuntimeReferenceData.instanceID = iVar16;
  __this_04[1].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
  __this_04[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
  *(undefined1 *)&__this_04[3].monitor = 1;
  UnityEngine.Color::get_yellow((undefined1 *)((int)register0x00000054 + -0x150),(void *)0x0);
  uVar17 = *(undefined8 *)((int)register0x00000054 + -0x148);
  __this_04[3].m_UnityRuntimeReferenceData =
       *(UnityEngine_ReferenceData *)((int)register0x00000054 + -0x150);
  __this_04[4].klass = (void *)(int)uVar17;
  __this_04[4].monitor = (void *)(int)((ulonglong)uVar17 >> 0x20);
  UnityEngine.MonoBehaviour::_ctor(__this_04,(void *)0x0);
  return;
LAB_0018f90c:
  pvVar14 = __this->itemTables;
  __this_00 = (Enemy *)0x0;
  if (pvVar14 == (void *)0x0) goto LAB_0018f93c;
  if (*(UnityEngine_Transform **)((int)pvVar14 + 0xc) <= pUVar15) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  itemType = *(undefined4 *)((int)pvVar14 + (int)pUVar15 * 4 + 0x10);
  unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x130);
  unaff_d10 = *(undefined8 *)((int)register0x00000054 + -0x128);
  unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x120);
  unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x11c);
  unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x118);
  unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x114);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x110);
  unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x10c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
  goto code_r0x0018f1d0;
}



// void LootManagerScript__OnLoot (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::OnLoot(LootManagerScript *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  GameApp *pGVar4;
  UnityEngine_GameObject *__this_00;
  System_String *enemyID;
  GameMode *__this_01;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  undefined4 extraout_r0;
  UnityEngine_SpriteRenderer *pUVar7;
  UnityEngine_Collider *pUVar8;
  NetworkManager *__this_02;
  LootManagerScript *pLVar9;
  UnityEngine_Transform *pUVar10;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar11;
  UnityEngine_MonoBehaviour *__this_03;
  void *pvVar12;
  UnityEngine_Transform *pUVar13;
  Enemy *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_Transform *unaff_r6;
  int iVar14;
  undefined1 *unaff_r7;
  UnityEngine_Transform *unaff_r8;
  undefined4 uVar15;
  LootManagerScript *unaff_r10;
  UnityEngine_Object *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  float x;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  float x_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float d;
  undefined1 extraout_var_00 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar28 [12];
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  undefined4 extraout_s5;
  float z_00;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar29;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  
code_r0x0018f834:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(Enemy **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x18) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if (__this->dropRate <= extraout_r0_00) {
    return;
  }
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  auVar1._12_4_ = 0;
  auVar1._0_12_ = extraout_var_00;
  auVar25 = auVar1 << 0x20;
  pvVar12 = __this->itemTables;
  if (pvVar12 != (void *)0x0) {
    unaff_r5 = (UnityEngine_Transform *)0x0;
    uVar29 = 0;
    iVar14 = 0x10;
    do {
      auVar28 = auVar25._4_12_;
      if (*(int *)((int)pvVar12 + 0xc) <= (int)unaff_r5) {
        return;
      }
      pvVar12 = __this->rateTables;
      unaff_r4 = (Enemy *)0x0;
      if (pvVar12 == (void *)0x0) break;
      if (*(UnityEngine_Transform **)((int)pvVar12 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar28 = extraout_var_01;
      }
      if (0.0 < *(float *)((int)pvVar12 + iVar14)) {
        pvVar12 = __this->rateTables;
        unaff_r4 = (Enemy *)0x0;
        if (pvVar12 == (void *)0x0) break;
        if (*(UnityEngine_Transform **)((int)pvVar12 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          auVar28 = extraout_var_02;
        }
        auVar26._0_4_ = *(undefined4 *)((int)pvVar12 + iVar14);
        auVar26._4_12_ = auVar28;
        auVar27._8_8_ = auVar28._4_8_;
        auVar27._0_8_ = FloatVectorAdd(uVar29,auVar26._0_8_,2);
        auVar28 = auVar27._4_12_;
        if (extraout_r0_01 <= (float)auVar27._0_8_) goto LAB_0018f90c;
      }
      unaff_r4 = __this->rateTables;
      if (unaff_r4 == (Enemy *)0x0) break;
      if (unaff_r4->enemyTransform <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
        auVar28 = extraout_var_03;
      }
      puVar11 = (undefined4 *)((int)&unaff_r4->klass + iVar14);
      pvVar12 = __this->itemTables;
      iVar14 = iVar14 + 4;
      unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
      auVar25._0_4_ = *puVar11;
      auVar25._4_12_ = auVar28;
      uVar29 = FloatVectorAdd(uVar29,auVar25._0_8_,2);
      if (pvVar12 == (void *)0x0) break;
    } while( true );
  }
  goto LAB_0018f93c;
LAB_0018f90c:
  pvVar12 = __this->itemTables;
  unaff_r4 = (Enemy *)0x0;
  if (pvVar12 == (void *)0x0) {
LAB_0018f93c:
    __this_03 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x18f941;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x34) = unaff_r5;
    *(Enemy **)((int)register0x00000054 + -0x38) = unaff_r4;
    if (cRam0141db08 == '\x01') {
      iVar14 = *(int *)PTR_DAT_0127c8a4;
    }
    else {
      iVar14 = func_0x00e8f1d0(0x69);
      *(int *)PTR_DAT_0127c8a4 = iVar14;
      cRam0141db08 = '\x01';
    }
    __this_03[1].klass = (void *)0x3f800000;
    __this_03[2].m_UnityRuntimeReferenceData.instanceID = iVar14;
    __this_03[1].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
    __this_03[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
    *(undefined1 *)&__this_03[3].monitor = 1;
    UnityEngine.Color::get_yellow((undefined1 *)((int)register0x00000054 + -0x48),(void *)0x0);
    uVar29 = *(undefined8 *)((int)register0x00000054 + -0x40);
    __this_03[3].m_UnityRuntimeReferenceData =
         *(UnityEngine_ReferenceData *)((int)register0x00000054 + -0x48);
    __this_03[4].klass = (void *)(int)uVar29;
    __this_03[4].monitor = (void *)(int)((ulonglong)uVar29 >> 0x20);
    UnityEngine.MonoBehaviour::_ctor(__this_03,(void *)0x0);
    return;
  }
  if (*(UnityEngine_Transform **)((int)pvVar12 + 0xc) <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar13 = *(UnityEngine_Transform **)((int)pvVar12 + (int)unaff_r5 * 4 + 0x10);
  unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x28);
  unaff_d10 = *(undefined8 *)((int)register0x00000054 + -0x20);
  uVar15 = *(undefined4 *)((int)register0x00000054 + -0x18);
  unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(LootManagerScript **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar15;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d8;
  if (cRam0141db04 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar15;
    uVar15 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar15;
    uVar15 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar15;
    uVar15 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar15;
    uVar15 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar15;
    uVar15 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar15;
    uVar15 = func_0x00e8f1d0(0x2fb);
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar15;
    cRam0141db04 = '\x01';
  }
  pUVar5 = (UnityEngine_Object *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r4 = (Enemy *)0x141db04;
  unaff_r5 = pUVar13;
  if (pGVar4 != (GameApp *)0x0) {
    unaff_r4 = (Enemy *)GameApp::GetGameWorld(pGVar4,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
       (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0),
       unaff_r4 != (Enemy *)0x0)) {
      unaff_r4 = GameWorld::GetEnemyByID((GameWorld *)unaff_r4,enemyID,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsSingle(__this_01,(void *)0x0);
        if (bVar3) {
          pUVar5 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
          if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)
             ) {
            unaff_r8 = (UnityEngine_Transform *)pUVar5;
          }
          pUVar6 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0);
          pUVar5 = (UnityEngine_Object *)0x0;
          if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)
             ) {
            pUVar5 = pUVar6;
          }
          unaff_r6 = unaff_r8;
          if (unaff_r4 != (Enemy *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0x26,unaff_r4);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                      ((undefined1 *)((int)register0x00000054 + -0x44),
                       *(undefined4 *)((int)register0x00000054 + -0x38));
            unaff_r11 = (UnityEngine_Object *)0x0;
            Enemy::GetFloorHeight(unaff_r4,(void *)0x0);
            unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
            uVar15 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
            if (pUVar13 == (UnityEngine_Transform *)0x1) {
              pUVar13 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this,(void *)0x0);
              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                *(Enemy **)((int)register0x00000054 + -0xf0) = unaff_r4;
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),pUVar13);
                unaff_d10 = CONCAT44(uVar15,*(undefined4 *)((int)register0x00000054 + -0x84));
                pUVar13 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  auVar17._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0x90),pUVar13
                                 );
                  auVar17._12_4_ = x;
                  auVar18._8_8_ = auVar17._8_8_;
                  auVar18._0_8_ = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
                  *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar18._0_12_,x,y,z,(undefined1 *)((int)register0x00000054 + -0x9c));
                  UVar19 = UnityEngine.Quaternion::get_identity
                                     ((undefined1 *)((int)register0x00000054 + -0xac),(void *)0x0);
                  unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xa4);
                  unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xa0);
                  unaff_r4 = *(Enemy **)((int)register0x00000054 + -0x94);
                  *(Enemy **)((int)register0x00000054 + -0x108) = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x104) =
                       *(undefined4 *)((int)register0x00000054 + -0xac);
                  *(undefined4 *)((int)register0x00000054 + -0x100) =
                       *(undefined4 *)((int)register0x00000054 + -0xa8);
                  *(UnityEngine_Transform **)((int)register0x00000054 + -0xfc) = unaff_r6;
                  *(UnityEngine_Transform **)((int)register0x00000054 + -0xf8) = unaff_r5;
                  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                  rotation.x = UVar19.w;
                  rotation.y = (float)extraout_s4;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5;
                  unaff_r11 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,pUVar5,UVar19._0_12_,rotation,
                                         *(void **)((int)register0x00000054 + -0x9c));
                  puVar2 = PTR_DAT_0127cb34;
                  if (((unaff_r11 != (UnityEngine_Object *)0x0) &&
                      (unaff_r11->klass == *(void **)PTR_DAT_0127c750)) &&
                     ((unaff_r11 != (UnityEngine_Object *)0x0 &&
                      (pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                          ((UnityEngine_GameObject *)unaff_r11,
                                           *(void **)PTR_DAT_0127cb34), unaff_r4 = (Enemy *)puVar2,
                      pUVar7 != (UnityEngine_SpriteRenderer *)0x0)))) {
                    pUVar7[1].klass = (void *)0x1;
                    pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
                    if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
                      auVar20._4_12_ = UVar19._4_12_;
                      auVar20._0_4_ = 0x3f99999a;
                      uVar29 = FloatVectorAdd(unaff_d8,auVar20._0_8_,2);
                      pUVar7[3].monitor = (void *)uVar29;
                      pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
                      if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
                        uVar29 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
                        pUVar7[3].klass = (void *)uVar29;
                        unaff_r4 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                      ((UnityEngine_GameObject *)unaff_r11,
                                                       *(void **)puVar2);
                        pUVar8 = (UnityEngine_Collider *)
                                 Enemy::GetLoot(*(Enemy **)((int)register0x00000054 + -0xf0),1,
                                                (void *)0x0);
                        if (unaff_r4 != (Enemy *)0x0) {
LAB_0018f6d0:
                          unaff_r4->collider = pUVar8;
                          pUVar13 = unaff_r5;
                          unaff_r8 = unaff_r6;
                          goto LAB_0018f6d2;
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pUVar13 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this,(void *)0x0);
              pUVar5 = (UnityEngine_Object *)unaff_r8;
              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                *(Enemy **)((int)register0x00000054 + -0xf0) = unaff_r4;
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x50),pUVar13);
                unaff_d10 = CONCAT44(uVar15,*(undefined4 *)((int)register0x00000054 + -0x50));
                pUVar13 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  auVar22._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar13
                                 );
                  auVar22._12_4_ = x_00;
                  auVar23._8_8_ = auVar22._8_8_;
                  auVar23._0_8_ = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
                  *(undefined4 *)((int)register0x00000054 + -100) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar23._0_12_,x_00,y_00,z_00,
                             (undefined1 *)((int)register0x00000054 + -0x68));
                  UVar19 = UnityEngine.Quaternion::get_identity
                                     ((undefined1 *)((int)register0x00000054 + -0x78),(void *)0x0);
                  unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x70);
                  unaff_r4 = *(Enemy **)((int)register0x00000054 + -0x6c);
                  unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x60);
                  *(UnityEngine_Transform **)((int)register0x00000054 + -0x108) = unaff_r6;
                  *(undefined4 *)((int)register0x00000054 + -0x104) =
                       *(undefined4 *)((int)register0x00000054 + -0x78);
                  *(undefined4 *)((int)register0x00000054 + -0x100) =
                       *(undefined4 *)((int)register0x00000054 + -0x74);
                  *(UnityEngine_Transform **)((int)register0x00000054 + -0xfc) = unaff_r5;
                  *(Enemy **)((int)register0x00000054 + -0xf8) = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                  rotation_00.x = UVar19.w;
                  rotation_00.y = (float)extraout_s4_00;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_00;
                  unaff_r11 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar19._0_12_,
                                         rotation_00,*(void **)((int)register0x00000054 + -0x68));
                  puVar2 = PTR_DAT_0127cb34;
                  if ((((unaff_r11 != (UnityEngine_Object *)0x0) &&
                       (unaff_r11->klass == *(void **)PTR_DAT_0127c750)) &&
                      (unaff_r11 != (UnityEngine_Object *)0x0)) &&
                     (pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)unaff_r11,
                                          *(void **)PTR_DAT_0127cb34), unaff_r4 = (Enemy *)puVar2,
                     pUVar7 != (UnityEngine_SpriteRenderer *)0x0)) {
                    pUVar7[1].klass = (void *)0x0;
                    pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
                    if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
                      auVar24._4_12_ = UVar19._4_12_;
                      auVar24._0_4_ = 0x3f99999a;
                      uVar29 = FloatVectorAdd(unaff_d8,auVar24._0_8_,2);
                      pUVar7[3].monitor = (void *)uVar29;
                      pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar2);
                      if (pUVar7 != (UnityEngine_SpriteRenderer *)0x0) {
                        uVar29 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
                        pUVar7[3].klass = (void *)uVar29;
                        unaff_r4 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                      ((UnityEngine_GameObject *)unaff_r11,
                                                       *(void **)puVar2);
                        pUVar8 = (UnityEngine_Collider *)
                                 Enemy::GetLoot(*(Enemy **)((int)register0x00000054 + -0xf0),0,
                                                (void *)0x0);
                        unaff_r10 = __this;
                        if (unaff_r4 == (Enemy *)0x0) goto LAB_0018f82c;
                        goto LAB_0018f6d0;
                      }
                    }
                  }
                }
              }
            }
            else {
LAB_0018f6d2:
              pLVar9 = (LootManagerScript *)
                       UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
              __this = (LootManagerScript *)0x0;
              if ((pLVar9 != (LootManagerScript *)0x0) &&
                 (pLVar9->klass == *(void **)PTR_DAT_0127c750)) {
                __this = pLVar9;
              }
              unaff_r5 = pUVar13;
              unaff_r6 = unaff_r8;
              if (unaff_r11 != (UnityEngine_Object *)0x0) {
                pUVar5 = (UnityEngine_Object *)0x0;
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  UVar16 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0xb8),
                                      pUVar13);
                  *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
                  UVar19 = UnityEngine.Quaternion::Euler
                                     ((undefined1 *)((int)register0x00000054 + -200),UVar16.x,
                                      UVar16.y,UVar16.z,(void *)0x0);
                  unaff_r5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xc0);
                  unaff_r6 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xbc);
                  *(undefined4 *)((int)register0x00000054 + -0x108) =
                       *(undefined4 *)((int)register0x00000054 + -0xb0);
                  *(undefined4 *)((int)register0x00000054 + -0x104) =
                       *(undefined4 *)((int)register0x00000054 + -200);
                  *(undefined4 *)((int)register0x00000054 + -0x100) =
                       *(undefined4 *)((int)register0x00000054 + -0xc4);
                  *(UnityEngine_Transform **)((int)register0x00000054 + -0xfc) = unaff_r5;
                  *(UnityEngine_Transform **)((int)register0x00000054 + -0xf8) = unaff_r6;
                  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                  rotation_01.x = UVar19.w;
                  rotation_01.y = (float)extraout_s4_01;
                  rotation_01.w = (float)extraout_s6_01;
                  rotation_01.z = (float)extraout_s5_01;
                  unaff_r4 = (Enemy *)UnityEngine.Object::Instantiate
                                                ((void *)0x0,(UnityEngine_Object *)__this,
                                                 UVar19._0_12_,rotation_01,
                                                 *(void **)((int)register0x00000054 + -0xb8));
                  if (((unaff_r4 != (Enemy *)0x0) && (unaff_r4->klass == *(void **)PTR_DAT_0127c750)
                      ) && (unaff_r4 != (Enemy *)0x0)) {
                    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              ((UnityEngine_GameObject *)unaff_r4,*(void **)PTR_DAT_0127dea8);
                    unaff_r6 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)unaff_r4,(void *)0x0);
                    UVar16 = UnityEngine.Vector3::get_one
                                       ((undefined1 *)((int)register0x00000054 + -0xd4),(void *)0x0)
                    ;
                    *(undefined4 *)((int)register0x00000054 + -0x108) =
                         *(undefined4 *)((int)register0x00000054 + -0xcc);
                    *(undefined4 *)((int)register0x00000054 + -0x104) = 0x3ecccccd;
                    *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
                    UVar16 = UnityEngine.Vector3::op_Multiply
                                       ((undefined1 *)((int)register0x00000054 + -0xe0),UVar16,d,
                                        (void *)0x0);
                    pUVar5 = (UnityEngine_Object *)0x0;
                    if (unaff_r6 != (UnityEngine_Transform *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                      UnityEngine.Transform::set_localScale
                                (unaff_r6,UVar16,*(void **)((int)register0x00000054 + -0xe0));
                      pUVar13 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)unaff_r4,(void *)0x0);
                      pUVar10 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                      unaff_r4 = (Enemy *)0x0;
                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::set_parent(pUVar13,pUVar10,(void *)0x0);
                        puVar2 = PTR_DAT_0127ccac;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccac + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccac + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        UnityEngine.GameObject::set_tag
                                  ((UnityEngine_GameObject *)unaff_r11,
                                   *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c),
                                   (void *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pUVar10 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            __this = (LootManagerScript *)0x0;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0xec),pUVar10);
            if (unaff_r4 != (Enemy *)0x0) {
              unaff_r5 = (UnityEngine_Transform *)Enemy::GetLoot(unaff_r4,(int)pUVar13,(void *)0x0);
              unaff_r4 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
              auVar21._4_12_ = extraout_var;
              auVar21._0_4_ = extraout_s0;
              *(undefined4 *)((int)register0x00000054 + -0x108) =
                   *(undefined4 *)((int)register0x00000054 + -0xe4);
              *(UnityEngine_Transform **)((int)register0x00000054 + -0x104) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
              ItemSpawnRequest::_ctor
                        ((ItemSpawnRequest *)unaff_r4,(byte)pUVar13,auVar21._0_12_,
                         *(int *)((int)register0x00000054 + -0xec),
                         *(void **)((int)register0x00000054 + -0xe8));
              if (((*(byte *)(*(int *)pUVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pUVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r6 = pUVar13;
              if ((pGVar4 != (GameApp *)0x0) &&
                 (__this_02 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
                 __this_02 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_02,unaff_r4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  unaff_r8 = (UnityEngine_Transform *)pUVar5;
  unaff_r10 = __this;
LAB_0018f82c:
  unaff_lr = 0x18f831;
  __this = (LootManagerScript *)func_0x00e899f0();
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0xa1);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
  goto code_r0x0018f834;
}



