// LootManagerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LootManagerScript___ctor (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b138

void LootManagerScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141db00 == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141db00 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  uVar1 = *(undefined4 *)PTR_DAT_0127dbc4;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,10);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,10);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void LootManagerScript__Start (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b1c8

void LootManagerScript::Start(void)

{
  return;
}



// void LootManagerScript__Update (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b1cc

void LootManagerScript::Update(void)

{
  return;
}



// void LootManagerScript__SpawnItem (LootManagerScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x18b1d0

void LootManagerScript::SpawnItem(int *param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar9;
  int *unaff_r6;
  int *piVar10;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar13;
  undefined4 extraout_s1_04;
  longlong lVar14;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d10;
  
code_r0x0018f1d0:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d8;
  if (cRam0141db04 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    uVar2 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar2;
    uVar2 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x2fb);
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar2;
    cRam0141db04 = '\x01';
  }
  piVar5 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  piVar4 = (int *)0x141db04;
  piVar9 = param_2;
  if (iVar3 == 0) {
LAB_0018f828:
    func_0x00e899f0();
    piVar10 = piVar5;
    unaff_r10 = param_1;
  }
  else {
    piVar4 = (int *)GameApp::GetGameWorld(iVar3,0);
    iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar3 == 0) || (uVar2 = UnityEngine.Object::get_name(iVar3,0), piVar4 == (int *)0x0))
    goto LAB_0018f828;
    piVar4 = (int *)GameWorld::GetEnemyByID(piVar4,uVar2,0);
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0018f828;
    iVar3 = GameMode::IsSingle(iVar3,0);
    if (iVar3 != 1) {
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        param_1 = (int *)0x0;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0xec),iVar3,0)
        ;
        if (piVar4 != (int *)0x0) {
          piVar9 = (int *)Enemy::GetLoot(piVar4,param_2,0);
          piVar4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          *(undefined4 *)((int)register0x00000054 + -0x108) =
               *(undefined4 *)((int)register0x00000054 + -0xe4);
          *(int **)((int)register0x00000054 + -0x104) = piVar9;
          *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
          ItemSpawnRequest::_ctor
                    (piVar4,(uint)param_2 & 0xff,*(undefined4 *)((int)register0x00000054 + -0xec),
                     *(undefined4 *)((int)register0x00000054 + -0xe8));
          if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          unaff_r6 = param_2;
          if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
            NetworkManager::SendRequest(iVar3,piVar4,0);
            return;
          }
        }
      }
      goto LAB_0018f828;
    }
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1b8,0);
    piVar10 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      piVar10 = piVar5;
    }
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1bc,0);
    piVar5 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar6;
    }
    unaff_r6 = piVar10;
    if (piVar4 == (int *)0x0) goto LAB_0018f828;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0x26,piVar4);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
              ((undefined1 *)((int)register0x00000054 + -0x44),
               *(undefined4 *)((int)register0x00000054 + -0x38));
    unaff_r11 = (int *)0x0;
    uVar2 = Enemy::GetFloorHeight(piVar4,0);
    unaff_d8 = CONCAT44(uVar2,uVar2);
    uVar2 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    if (param_2 == (int *)0x1) {
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        *(int **)((int)register0x00000054 + -0xf0) = piVar4;
        unaff_r11 = (int *)0x0;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x84),iVar3,0)
        ;
        uVar15 = *(undefined4 *)((int)register0x00000054 + -0x84);
        unaff_d10 = CONCAT44(uVar2,uVar15);
        iVar3 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x90),iVar3,0);
          uVar12 = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
          UnityEngine.Vector3::_ctor
                    ((undefined1 *)((int)register0x00000054 + -0x9c),uVar15,(int)uVar12,
                     *(undefined4 *)((int)register0x00000054 + -0x88));
          UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0xac),0,0);
          unaff_r6 = *(int **)((int)register0x00000054 + -0xa4);
          piVar9 = *(int **)((int)register0x00000054 + -0xa0);
          piVar4 = *(int **)((int)register0x00000054 + -0x94);
          *(int **)((int)register0x00000054 + -0x108) = piVar4;
          *(undefined4 *)((int)register0x00000054 + -0x104) =
               *(undefined4 *)((int)register0x00000054 + -0xac);
          *(undefined4 *)((int)register0x00000054 + -0x100) =
               *(undefined4 *)((int)register0x00000054 + -0xa8);
          *(int **)((int)register0x00000054 + -0xfc) = unaff_r6;
          *(int **)((int)register0x00000054 + -0xf8) = piVar9;
          *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
          unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                       (0,piVar5,*(undefined4 *)((int)register0x00000054 + -0x9c),
                                        *(undefined4 *)((int)register0x00000054 + -0x98));
          puVar1 = PTR_DAT_0127cb34;
          if ((((unaff_r11 != (int *)0x0) && (*unaff_r11 == *(int *)PTR_DAT_0127c750)) &&
              (unaff_r11 != (int *)0x0)) &&
             (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (unaff_r11,*(undefined4 *)PTR_DAT_0127cb34), piVar4 = (int *)puVar1,
             iVar3 != 0)) {
            *(undefined4 *)(iVar3 + 0x10) = 1;
            iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (unaff_r11,*(undefined4 *)puVar1);
            if (iVar3 != 0) {
              uVar12 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_s1,uRam0018f830),2);
              *(int *)(iVar3 + 0x34) = (int)uVar12;
              iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((int)uVar12,unaff_r11,*(undefined4 *)puVar1);
              if (iVar3 != 0) {
                uVar12 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
                *(int *)(iVar3 + 0x30) = (int)uVar12;
                piVar4 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                          ((int)uVar12,unaff_r11,*(undefined4 *)puVar1);
                iVar3 = Enemy::GetLoot(*(undefined4 *)((int)register0x00000054 + -0xf0),1,0);
                if (piVar4 != (int *)0x0) {
LAB_0018f6d0:
                  piVar4[0xe] = iVar3;
                  param_2 = piVar9;
                  piVar10 = unaff_r6;
                  goto LAB_0018f6d2;
                }
              }
            }
          }
        }
      }
      goto LAB_0018f828;
    }
    if (param_2 != (int *)0x0) {
LAB_0018f6d2:
      piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1c0,0);
      param_1 = (int *)0x0;
      if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
        param_1 = piVar9;
      }
      piVar9 = param_2;
      unaff_r6 = piVar10;
      if (unaff_r11 != (int *)0x0) {
        piVar5 = (int *)0x0;
        iVar3 = UnityEngine.GameObject::get_transform(unaff_r11,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0xb8),iVar3,0);
          *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
          UnityEngine.Quaternion::Euler((undefined1 *)((int)register0x00000054 + -200),0,0,0);
          piVar9 = *(int **)((int)register0x00000054 + -0xc0);
          unaff_r6 = *(int **)((int)register0x00000054 + -0xbc);
          *(undefined4 *)((int)register0x00000054 + -0x108) =
               *(undefined4 *)((int)register0x00000054 + -0xb0);
          *(undefined4 *)((int)register0x00000054 + -0x104) =
               *(undefined4 *)((int)register0x00000054 + -200);
          *(undefined4 *)((int)register0x00000054 + -0x100) =
               *(undefined4 *)((int)register0x00000054 + -0xc4);
          *(int **)((int)register0x00000054 + -0xfc) = piVar9;
          *(int **)((int)register0x00000054 + -0xf8) = unaff_r6;
          *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
          piVar4 = (int *)UnityEngine.Object::Instantiate
                                    (0,param_1,*(undefined4 *)((int)register0x00000054 + -0xb8),
                                     *(undefined4 *)((int)register0x00000054 + -0xb4));
          if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
             (piVar4 != (int *)0x0)) {
            UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (piVar4,*(undefined4 *)PTR_DAT_0127dea8);
            unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar4,0);
            UnityEngine.Vector3::get_one((undefined1 *)((int)register0x00000054 + -0xd4),0,0);
            *(undefined4 *)((int)register0x00000054 + -0x108) =
                 *(undefined4 *)((int)register0x00000054 + -0xcc);
            *(undefined4 *)((int)register0x00000054 + -0x104) = 0x3ecccccd;
            *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
            UnityEngine.Vector3::op_Multiply
                      ((undefined1 *)((int)register0x00000054 + -0xe0),0,
                       *(undefined4 *)((int)register0x00000054 + -0xd4),
                       *(undefined4 *)((int)register0x00000054 + -0xd0));
            piVar5 = (int *)0x0;
            if (unaff_r6 != (int *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
              UnityEngine.Transform::set_localScale
                        (unaff_r6,*(undefined4 *)((int)register0x00000054 + -0xe0),
                         *(undefined4 *)((int)register0x00000054 + -0xdc),
                         *(undefined4 *)((int)register0x00000054 + -0xd8));
              iVar3 = UnityEngine.GameObject::get_transform(piVar4,0);
              uVar2 = UnityEngine.GameObject::get_transform(unaff_r11,0);
              piVar4 = (int *)0x0;
              if (iVar3 != 0) {
                UnityEngine.Transform::set_parent(iVar3,uVar2,0);
                puVar1 = PTR_DAT_0127ccac;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccac + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccac + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_tag
                          (unaff_r11,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),0);
                return;
              }
            }
          }
        }
      }
      goto LAB_0018f828;
    }
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    piVar5 = piVar10;
    if (iVar3 == 0) goto LAB_0018f828;
    *(int **)((int)register0x00000054 + -0xf0) = piVar4;
    unaff_r11 = (int *)0x0;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x50),iVar3,0);
    uVar15 = *(undefined4 *)((int)register0x00000054 + -0x50);
    unaff_d10 = CONCAT44(uVar2,uVar15);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 == 0) goto LAB_0018f828;
    UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x5c),iVar3,0);
    uVar12 = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
    UnityEngine.Vector3::_ctor
              ((undefined1 *)((int)register0x00000054 + -0x68),uVar15,(int)uVar12,
               *(undefined4 *)((int)register0x00000054 + -0x54));
    UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x78),0,0);
    piVar9 = *(int **)((int)register0x00000054 + -0x70);
    piVar4 = *(int **)((int)register0x00000054 + -0x6c);
    unaff_r6 = *(int **)((int)register0x00000054 + -0x60);
    *(int **)((int)register0x00000054 + -0x108) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x104) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x100) =
         *(undefined4 *)((int)register0x00000054 + -0x74);
    *(int **)((int)register0x00000054 + -0xfc) = piVar9;
    *(int **)((int)register0x00000054 + -0xf8) = piVar4;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
    unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                 (0,piVar10,*(undefined4 *)((int)register0x00000054 + -0x68),
                                  *(undefined4 *)((int)register0x00000054 + -100));
    puVar1 = PTR_DAT_0127cb34;
    if (((unaff_r11 == (int *)0x0) || (*unaff_r11 != *(int *)PTR_DAT_0127c750)) ||
       ((unaff_r11 == (int *)0x0 ||
        (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (unaff_r11,*(undefined4 *)PTR_DAT_0127cb34), piVar4 = (int *)puVar1,
        iVar3 == 0)))) goto LAB_0018f828;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(unaff_r11,*(undefined4 *)puVar1);
    if (iVar3 == 0) goto LAB_0018f828;
    uVar12 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_s1_00,uRam0018f830),2);
    *(int *)(iVar3 + 0x34) = (int)uVar12;
    iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      ((int)uVar12,unaff_r11,*(undefined4 *)puVar1);
    if (iVar3 == 0) goto LAB_0018f828;
    uVar12 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
    *(int *)(iVar3 + 0x30) = (int)uVar12;
    piVar4 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((int)uVar12,unaff_r11,*(undefined4 *)puVar1);
    iVar3 = Enemy::GetLoot(*(undefined4 *)((int)register0x00000054 + -0xf0),0,0);
    unaff_r10 = param_1;
    if (piVar4 != (int *)0x0) goto LAB_0018f6d0;
  }
  param_1 = (int *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x10c) = 0x18f831;
  *(undefined1 **)((int)register0x00000054 + -0x110) =
       (undefined1 *)((int)register0x00000054 + -0xa1);
  *(int **)((int)register0x00000054 + -0x114) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x118) = piVar9;
  *(int **)((int)register0x00000054 + -0x11c) = piVar4;
  *(int **)((int)register0x00000054 + -0x120) = piVar10;
  *(undefined8 *)((int)register0x00000054 + -0x128) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x130) = unaff_d8;
  fVar7 = (float)UnityEngine.Random::get_value(0,0);
  if ((float)param_1[4] <= fVar7) {
    return;
  }
  fVar7 = (float)UnityEngine.Random::get_value(0,0);
  lVar14 = (ulonglong)extraout_s1_01 << 0x20;
  iVar3 = param_1[5];
  if (iVar3 != 0) {
    piVar9 = (int *)0x0;
    uVar12 = 0;
    iVar11 = 0x10;
    do {
      uVar2 = (undefined4)((ulonglong)lVar14 >> 0x20);
      if (*(int *)(iVar3 + 0xc) <= (int)piVar9) {
        return;
      }
      iVar3 = param_1[6];
      piVar4 = (int *)0x0;
      if (iVar3 == 0) break;
      if (*(int **)(iVar3 + 0xc) <= piVar9) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = extraout_s1_02;
      }
      uVar13 = CONCAT44(uVar2,*(float *)(iVar3 + iVar11));
      if (0.0 < *(float *)(iVar3 + iVar11)) {
        iVar3 = param_1[6];
        piVar4 = (int *)0x0;
        if (iVar3 == 0) break;
        if (*(int **)(iVar3 + 0xc) <= piVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = extraout_s1_03;
        }
        uVar13 = FloatVectorAdd(uVar12,CONCAT44(uVar2,*(undefined4 *)(iVar3 + iVar11)),2);
        if (fVar7 <= (float)uVar13) goto LAB_0018f90c;
      }
      uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
      piVar4 = (int *)param_1[6];
      if (piVar4 == (int *)0x0) break;
      if ((int *)piVar4[3] <= piVar9) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = extraout_s1_04;
      }
      puVar8 = (undefined4 *)((int)piVar4 + iVar11);
      iVar3 = param_1[5];
      iVar11 = iVar11 + 4;
      piVar9 = (int *)((int)piVar9 + 1);
      lVar14 = CONCAT44(uVar2,*puVar8);
      uVar12 = FloatVectorAdd(uVar12,lVar14,2);
      if (iVar3 == 0) break;
    } while( true );
  }
LAB_0018f93c:
  iVar3 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x134) = 0x18f941;
  *(undefined1 **)((int)register0x00000054 + -0x138) =
       (undefined1 *)((int)register0x00000054 + -0x110);
  *(int **)((int)register0x00000054 + -0x13c) = piVar9;
  *(int **)((int)register0x00000054 + -0x140) = piVar4;
  if (cRam0141db08 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c8a4;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar2;
    cRam0141db08 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  *(undefined4 *)(iVar3 + 0x18) = 0x40400000;
  *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
  *(undefined1 *)(iVar3 + 0x34) = 1;
  UnityEngine.Color::get_yellow((undefined1 *)((int)register0x00000054 + -0x150),0,0);
  uVar12 = *(undefined8 *)((int)register0x00000054 + -0x148);
  *(undefined8 *)(iVar3 + 0x38) = *(undefined8 *)((int)register0x00000054 + -0x150);
  *(undefined8 *)(iVar3 + 0x40) = uVar12;
  UnityEngine.MonoBehaviour::_ctor(iVar3,0);
  return;
LAB_0018f90c:
  iVar3 = param_1[5];
  piVar4 = (int *)0x0;
  if (iVar3 == 0) goto LAB_0018f93c;
  if (*(int **)(iVar3 + 0xc) <= piVar9) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  param_2 = *(int **)(iVar3 + (int)piVar9 * 4 + 0x10);
  unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x130);
  unaff_d10 = *(undefined8 *)((int)register0x00000054 + -0x128);
  unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x120);
  unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x11c);
  unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x118);
  unaff_r6 = *(int **)((int)register0x00000054 + -0x114);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x110);
  unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x10c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
  goto code_r0x0018f1d0;
}



// void LootManagerScript__OnLoot (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x18b834

void LootManagerScript::OnLoot(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int iVar9;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar10;
  undefined4 extraout_s1_04;
  longlong lVar11;
  undefined8 unaff_d8;
  undefined4 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  
code_r0x0018f834:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
  fVar4 = (float)UnityEngine.Random::get_value(0,0);
  if ((float)param_1[4] <= fVar4) {
    return;
  }
  fVar4 = (float)UnityEngine.Random::get_value(0,0);
  lVar11 = (ulonglong)extraout_s1_01 << 0x20;
  iVar7 = param_1[5];
  if (iVar7 != 0) {
    unaff_r5 = (int *)0x0;
    uVar13 = 0;
    iVar9 = 0x10;
    do {
      uVar6 = (undefined4)((ulonglong)lVar11 >> 0x20);
      if (*(int *)(iVar7 + 0xc) <= (int)unaff_r5) {
        return;
      }
      iVar7 = param_1[6];
      unaff_r4 = (int *)0x0;
      if (iVar7 == 0) break;
      if (*(int **)(iVar7 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = extraout_s1_02;
      }
      uVar10 = CONCAT44(uVar6,*(float *)(iVar7 + iVar9));
      if (0.0 < *(float *)(iVar7 + iVar9)) {
        iVar7 = param_1[6];
        unaff_r4 = (int *)0x0;
        if (iVar7 == 0) break;
        if (*(int **)(iVar7 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = extraout_s1_03;
        }
        uVar10 = FloatVectorAdd(uVar13,CONCAT44(uVar6,*(undefined4 *)(iVar7 + iVar9)),2);
        if (fVar4 <= (float)uVar10) goto LAB_0018f90c;
      }
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      unaff_r4 = (int *)param_1[6];
      if (unaff_r4 == (int *)0x0) break;
      if ((int *)unaff_r4[3] <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = extraout_s1_04;
      }
      puVar5 = (undefined4 *)((int)unaff_r4 + iVar9);
      iVar7 = param_1[5];
      iVar9 = iVar9 + 4;
      unaff_r5 = (int *)((int)unaff_r5 + 1);
      lVar11 = CONCAT44(uVar6,*puVar5);
      uVar13 = FloatVectorAdd(uVar13,lVar11,2);
      if (iVar7 == 0) break;
    } while( true );
  }
  goto LAB_0018f93c;
LAB_0018f90c:
  iVar7 = param_1[5];
  unaff_r4 = (int *)0x0;
  if (iVar7 == 0) {
LAB_0018f93c:
    iVar7 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x18f941;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int **)((int)register0x00000054 + -0x34) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x38) = unaff_r4;
    if (cRam0141db08 == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127c8a4;
    }
    else {
      uVar6 = func_0x00e8f1d0(0x69);
      *(undefined4 *)PTR_DAT_0127c8a4 = uVar6;
      cRam0141db08 = '\x01';
    }
    *(undefined4 *)(iVar7 + 0x10) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x28) = uVar6;
    *(undefined4 *)(iVar7 + 0x18) = 0x40400000;
    *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
    *(undefined1 *)(iVar7 + 0x34) = 1;
    UnityEngine.Color::get_yellow((undefined1 *)((int)register0x00000054 + -0x48),0,0);
    uVar13 = *(undefined8 *)((int)register0x00000054 + -0x40);
    *(undefined8 *)(iVar7 + 0x38) = *(undefined8 *)((int)register0x00000054 + -0x48);
    *(undefined8 *)(iVar7 + 0x40) = uVar13;
    UnityEngine.MonoBehaviour::_ctor(iVar7,0);
    return;
  }
  if (*(int **)(iVar7 + 0xc) <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  piVar8 = *(int **)(iVar7 + (int)unaff_r5 * 4 + 0x10);
  unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x28);
  unaff_d10 = *(undefined8 *)((int)register0x00000054 + -0x20);
  uVar6 = *(undefined4 *)((int)register0x00000054 + -0x18);
  unaff_r6 = *(int **)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar6;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d8;
  if (cRam0141db04 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    uVar6 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar6;
    uVar6 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar6;
    uVar6 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar6;
    uVar6 = func_0x00e8f1d0(0x2fb);
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar6;
    cRam0141db04 = '\x01';
  }
  piVar2 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  unaff_r4 = (int *)0x141db04;
  unaff_r5 = piVar8;
  if (iVar7 != 0) {
    unaff_r4 = (int *)GameApp::GetGameWorld(iVar7,0);
    iVar7 = UnityEngine.Component::get_gameObject(param_1,0);
    if ((iVar7 != 0) && (uVar6 = UnityEngine.Object::get_name(iVar7,0), unaff_r4 != (int *)0x0)) {
      unaff_r4 = (int *)GameWorld::GetEnemyByID(unaff_r4,uVar6,0);
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
        iVar7 = GameMode::IsSingle(iVar7,0);
        if (iVar7 == 1) {
          piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1b8,0);
          unaff_r8 = (int *)0x0;
          if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
            unaff_r8 = piVar2;
          }
          piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1bc,0);
          piVar2 = (int *)0x0;
          if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
            piVar2 = piVar3;
          }
          unaff_r6 = unaff_r8;
          if (unaff_r4 != (int *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x38),0x26,unaff_r4);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x34))
                      ((undefined1 *)((int)register0x00000054 + -0x44),
                       *(undefined4 *)((int)register0x00000054 + -0x38));
            unaff_r11 = (int *)0x0;
            uVar6 = Enemy::GetFloorHeight(unaff_r4,0);
            unaff_d8 = CONCAT44(uVar6,uVar6);
            uVar6 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
            if (piVar8 == (int *)0x1) {
              iVar7 = UnityEngine.Component::get_transform(param_1,0);
              if (iVar7 != 0) {
                *(int **)((int)register0x00000054 + -0xf0) = unaff_r4;
                unaff_r11 = (int *)0x0;
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x84),iVar7,0);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x84);
                unaff_d10 = CONCAT44(uVar6,uVar12);
                iVar7 = UnityEngine.Component::get_transform(param_1,0);
                if (iVar7 != 0) {
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -0x90),iVar7,0);
                  uVar13 = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
                  *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                  UnityEngine.Vector3::_ctor
                            ((undefined1 *)((int)register0x00000054 + -0x9c),uVar12,(int)uVar13,
                             *(undefined4 *)((int)register0x00000054 + -0x88));
                  UnityEngine.Quaternion::get_identity
                            ((undefined1 *)((int)register0x00000054 + -0xac),0,0);
                  unaff_r6 = *(int **)((int)register0x00000054 + -0xa4);
                  unaff_r5 = *(int **)((int)register0x00000054 + -0xa0);
                  unaff_r4 = *(int **)((int)register0x00000054 + -0x94);
                  *(int **)((int)register0x00000054 + -0x108) = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x104) =
                       *(undefined4 *)((int)register0x00000054 + -0xac);
                  *(undefined4 *)((int)register0x00000054 + -0x100) =
                       *(undefined4 *)((int)register0x00000054 + -0xa8);
                  *(int **)((int)register0x00000054 + -0xfc) = unaff_r6;
                  *(int **)((int)register0x00000054 + -0xf8) = unaff_r5;
                  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                  unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                               (0,piVar2,*(undefined4 *)
                                                          ((int)register0x00000054 + -0x9c),
                                                *(undefined4 *)((int)register0x00000054 + -0x98));
                  puVar1 = PTR_DAT_0127cb34;
                  if (((unaff_r11 != (int *)0x0) && (*unaff_r11 == *(int *)PTR_DAT_0127c750)) &&
                     ((unaff_r11 != (int *)0x0 &&
                      (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         (unaff_r11,*(undefined4 *)PTR_DAT_0127cb34),
                      unaff_r4 = (int *)puVar1, iVar7 != 0)))) {
                    *(undefined4 *)(iVar7 + 0x10) = 1;
                    iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (unaff_r11,*(undefined4 *)puVar1);
                    if (iVar7 != 0) {
                      uVar13 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_s1,uRam0018f830),2);
                      *(int *)(iVar7 + 0x34) = (int)uVar13;
                      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((int)uVar13,unaff_r11,*(undefined4 *)puVar1);
                      if (iVar7 != 0) {
                        uVar13 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
                        *(int *)(iVar7 + 0x30) = (int)uVar13;
                        unaff_r4 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                    ((int)uVar13,unaff_r11,*(undefined4 *)puVar1);
                        iVar7 = Enemy::GetLoot(*(undefined4 *)((int)register0x00000054 + -0xf0),1,0)
                        ;
                        if (unaff_r4 != (int *)0x0) {
LAB_0018f6d0:
                          unaff_r4[0xe] = iVar7;
                          piVar8 = unaff_r5;
                          unaff_r8 = unaff_r6;
                          goto LAB_0018f6d2;
                        }
                      }
                    }
                  }
                }
              }
            }
            else if (piVar8 == (int *)0x0) {
              iVar7 = UnityEngine.Component::get_transform(param_1,0);
              piVar2 = unaff_r8;
              if (iVar7 != 0) {
                *(int **)((int)register0x00000054 + -0xf0) = unaff_r4;
                unaff_r11 = (int *)0x0;
                UnityEngine.Transform::get_position
                          ((undefined1 *)((int)register0x00000054 + -0x50),iVar7,0);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x50);
                unaff_d10 = CONCAT44(uVar6,uVar12);
                iVar7 = UnityEngine.Component::get_transform(param_1,0);
                if (iVar7 != 0) {
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -0x5c),iVar7,0);
                  uVar13 = FloatVectorAdd(unaff_d8,0x3f8000003f800000,2);
                  *(undefined4 *)((int)register0x00000054 + -100) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                  UnityEngine.Vector3::_ctor
                            ((undefined1 *)((int)register0x00000054 + -0x68),uVar12,(int)uVar13,
                             *(undefined4 *)((int)register0x00000054 + -0x54));
                  UnityEngine.Quaternion::get_identity
                            ((undefined1 *)((int)register0x00000054 + -0x78),0,0);
                  unaff_r5 = *(int **)((int)register0x00000054 + -0x70);
                  unaff_r4 = *(int **)((int)register0x00000054 + -0x6c);
                  unaff_r6 = *(int **)((int)register0x00000054 + -0x60);
                  *(int **)((int)register0x00000054 + -0x108) = unaff_r6;
                  *(undefined4 *)((int)register0x00000054 + -0x104) =
                       *(undefined4 *)((int)register0x00000054 + -0x78);
                  *(undefined4 *)((int)register0x00000054 + -0x100) =
                       *(undefined4 *)((int)register0x00000054 + -0x74);
                  *(int **)((int)register0x00000054 + -0xfc) = unaff_r5;
                  *(int **)((int)register0x00000054 + -0xf8) = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                  unaff_r11 = (int *)UnityEngine.Object::Instantiate
                                               (0,unaff_r8,
                                                *(undefined4 *)((int)register0x00000054 + -0x68),
                                                *(undefined4 *)((int)register0x00000054 + -100));
                  puVar1 = PTR_DAT_0127cb34;
                  if ((((unaff_r11 != (int *)0x0) && (*unaff_r11 == *(int *)PTR_DAT_0127c750)) &&
                      (unaff_r11 != (int *)0x0)) &&
                     (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (unaff_r11,*(undefined4 *)PTR_DAT_0127cb34),
                     unaff_r4 = (int *)puVar1, iVar7 != 0)) {
                    *(undefined4 *)(iVar7 + 0x10) = 0;
                    iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (unaff_r11,*(undefined4 *)puVar1);
                    if (iVar7 != 0) {
                      uVar13 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_s1_00,uRam0018f830),2);
                      *(int *)(iVar7 + 0x34) = (int)uVar13;
                      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((int)uVar13,unaff_r11,*(undefined4 *)puVar1);
                      if (iVar7 != 0) {
                        uVar13 = FloatVectorAdd(unaff_d8,0x3fc000003fc00000,2);
                        *(int *)(iVar7 + 0x30) = (int)uVar13;
                        unaff_r4 = (int *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                    ((int)uVar13,unaff_r11,*(undefined4 *)puVar1);
                        iVar7 = Enemy::GetLoot(*(undefined4 *)((int)register0x00000054 + -0xf0),0,0)
                        ;
                        unaff_r10 = param_1;
                        if (unaff_r4 == (int *)0x0) goto LAB_0018f82c;
                        goto LAB_0018f6d0;
                      }
                    }
                  }
                }
              }
            }
            else {
LAB_0018f6d2:
              piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1c0,0);
              param_1 = (int *)0x0;
              if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
                param_1 = piVar3;
              }
              unaff_r5 = piVar8;
              unaff_r6 = unaff_r8;
              if (unaff_r11 != (int *)0x0) {
                piVar2 = (int *)0x0;
                iVar7 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                if (iVar7 != 0) {
                  UnityEngine.Transform::get_position
                            ((undefined1 *)((int)register0x00000054 + -0xb8),iVar7,0);
                  *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
                  UnityEngine.Quaternion::Euler
                            ((undefined1 *)((int)register0x00000054 + -200),0,0,0);
                  unaff_r5 = *(int **)((int)register0x00000054 + -0xc0);
                  unaff_r6 = *(int **)((int)register0x00000054 + -0xbc);
                  *(undefined4 *)((int)register0x00000054 + -0x108) =
                       *(undefined4 *)((int)register0x00000054 + -0xb0);
                  *(undefined4 *)((int)register0x00000054 + -0x104) =
                       *(undefined4 *)((int)register0x00000054 + -200);
                  *(undefined4 *)((int)register0x00000054 + -0x100) =
                       *(undefined4 *)((int)register0x00000054 + -0xc4);
                  *(int **)((int)register0x00000054 + -0xfc) = unaff_r5;
                  *(int **)((int)register0x00000054 + -0xf8) = unaff_r6;
                  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
                  unaff_r4 = (int *)UnityEngine.Object::Instantiate
                                              (0,param_1,
                                               *(undefined4 *)((int)register0x00000054 + -0xb8),
                                               *(undefined4 *)((int)register0x00000054 + -0xb4));
                  if (((unaff_r4 != (int *)0x0) && (*unaff_r4 == *(int *)PTR_DAT_0127c750)) &&
                     (unaff_r4 != (int *)0x0)) {
                    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (unaff_r4,*(undefined4 *)PTR_DAT_0127dea8);
                    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(unaff_r4,0);
                    UnityEngine.Vector3::get_one
                              ((undefined1 *)((int)register0x00000054 + -0xd4),0,0);
                    *(undefined4 *)((int)register0x00000054 + -0x108) =
                         *(undefined4 *)((int)register0x00000054 + -0xcc);
                    *(undefined4 *)((int)register0x00000054 + -0x104) = 0x3ecccccd;
                    *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
                    UnityEngine.Vector3::op_Multiply
                              ((undefined1 *)((int)register0x00000054 + -0xe0),0,
                               *(undefined4 *)((int)register0x00000054 + -0xd4),
                               *(undefined4 *)((int)register0x00000054 + -0xd0));
                    piVar2 = (int *)0x0;
                    if (unaff_r6 != (int *)0x0) {
                      *(undefined4 *)((int)register0x00000054 + -0x108) = 0;
                      UnityEngine.Transform::set_localScale
                                (unaff_r6,*(undefined4 *)((int)register0x00000054 + -0xe0),
                                 *(undefined4 *)((int)register0x00000054 + -0xdc),
                                 *(undefined4 *)((int)register0x00000054 + -0xd8));
                      iVar7 = UnityEngine.GameObject::get_transform(unaff_r4,0);
                      uVar6 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                      unaff_r4 = (int *)0x0;
                      if (iVar7 != 0) {
                        UnityEngine.Transform::set_parent(iVar7,uVar6,0);
                        puVar1 = PTR_DAT_0127ccac;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccac + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccac + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        UnityEngine.GameObject::set_tag
                                  (unaff_r11,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c)
                                   ,0);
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
          iVar7 = UnityEngine.Component::get_transform(param_1,0);
          if (iVar7 != 0) {
            param_1 = (int *)0x0;
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0xec),iVar7,0);
            if (unaff_r4 != (int *)0x0) {
              unaff_r5 = (int *)Enemy::GetLoot(unaff_r4,piVar8,0);
              unaff_r4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
              *(undefined4 *)((int)register0x00000054 + -0x108) =
                   *(undefined4 *)((int)register0x00000054 + -0xe4);
              *(int **)((int)register0x00000054 + -0x104) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
              ItemSpawnRequest::_ctor
                        (unaff_r4,(uint)piVar8 & 0xff,
                         *(undefined4 *)((int)register0x00000054 + -0xec),
                         *(undefined4 *)((int)register0x00000054 + -0xe8));
              if (((*(byte *)(*piVar2 + 0xad) & 1) != 0) && (*(int *)(*piVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              unaff_r6 = piVar8;
              if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
                NetworkManager::SendRequest(iVar7,unaff_r4,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  unaff_r8 = piVar2;
  unaff_r10 = param_1;
LAB_0018f82c:
  unaff_lr = 0x18f831;
  param_1 = (int *)func_0x00e899f0();
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0xa1);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x108);
  goto code_r0x0018f834;
}



