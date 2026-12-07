// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GiftBombScript___ctor (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x1229b4

void GiftBombScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d1e4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e8);
    *(undefined4 *)PTR_DAT_0127dbc4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141d1e4 = '\x01';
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
  *(undefined4 *)(param_1 + 0x2c) = 0x40800000;
  *(undefined4 *)(param_1 + 0x20) = 5;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GiftBombScript__Update (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x122a5c

void GiftBombScript::Update(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_r4;
  undefined *puVar8;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  uint uVar10;
  undefined1 *unaff_r7;
  undefined1 *puVar11;
  int unaff_r8;
  undefined *unaff_r10;
  int *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar12;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  longlong lVar13;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined1 auStack_90 [128];
  
  puVar12 = auStack_90 + 0x80;
  puVar11 = auStack_90 + 0x88;
  uVar9 = 0x141d1e8;
  if (cRam0141d1e8 == '\0') {
    uVar1 = func_0x00e8f1d0(0x233);
    *(undefined4 *)PTR_DAT_0127dcd8 = uVar1;
    cRam0141d1e8 = '\x01';
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    if (*(int *)(param_1 + 0x28) != 0) {
      if (*(char *)(*(int *)(param_1 + 0x28) + 0x18) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x38) = 1;
      uVar1 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x30) = uVar1;
      *(undefined4 *)(param_1 + 0x34) = 0;
      return;
    }
  }
  else {
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar14 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                            CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x30)),2,0x20);
    if (*(float *)(param_1 + 0x2c) < (float)uVar14) {
      Explode(param_1);
      uVar9 = unaff_r5;
      iVar7 = unaff_r8;
      goto GiftBombScript_OnLoot;
    }
    uVar1 = UnityEngine.Time::get_time(0,0);
    uVar14 = FloatVectorSub(CONCAT44(uVar1,uVar1),
                            CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x34)),2,0x20);
    if ((float)uVar14 <= 0.5) {
      return;
    }
    iVar7 = AudioManager::GetInstance(0,0);
    if (iVar7 != 0) {
      AudioManager::PlaySound(iVar7,*(undefined4 *)PTR_DAT_0127dcd8,0);
      uVar1 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(param_1 + 0x34) = uVar1;
      return;
    }
  }
  uVar1 = 0x126b37;
  iVar7 = func_0x00e899f0();
  do {
    *(undefined4 *)(puVar12 + -4) = uVar1;
    *(undefined1 **)(puVar12 + -8) = puVar11;
    *(uint *)(puVar12 + -0xc) = unaff_r6;
    *(uint *)(puVar12 + -0x10) = uVar9;
    *(int *)(puVar12 + -0x14) = param_1;
    unaff_r7 = puVar12 + -8;
    *(int **)(puVar12 + -0x18) = unaff_r11;
    *(undefined **)(puVar12 + -0x1c) = unaff_r10;
    *(int *)(puVar12 + -0x20) = unaff_r8;
    *(undefined8 *)(puVar12 + -0x28) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)(puVar12 + -0x74);
    unaff_r4 = 0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar1 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar1;
      uVar1 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar1;
      uVar1 = func_0x00e8f1d0(0x234);
      *(undefined4 *)PTR_DAT_0127dcdc = uVar1;
      uVar1 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar1;
      cRam0141d1f0 = '\x01';
    }
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcdc,0);
    unaff_r11 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar2;
    }
    unaff_r10 = (undefined *)0x0;
    iVar6 = UnityEngine.Component::get_transform(iVar7,0);
    if (iVar6 != 0) {
      UnityEngine.Transform::get_position(puVar12 + -0x34,iVar6,0);
      UnityEngine.Quaternion::get_identity(puVar12 + -0x44,0,0);
      unaff_r6 = *(uint *)(puVar12 + -0x3c);
      unaff_r4 = *(uint *)(puVar12 + -0x38);
      *(undefined4 *)(puVar12 + -0x74) = *(undefined4 *)(puVar12 + -0x2c);
      *(undefined4 *)(puVar12 + -0x70) = *(undefined4 *)(puVar12 + -0x44);
      *(undefined4 *)(puVar12 + -0x6c) = *(undefined4 *)(puVar12 + -0x40);
      *(uint *)(puVar12 + -0x68) = unaff_r6;
      *(uint *)(puVar12 + -100) = unaff_r4;
      *(undefined4 *)(puVar12 + -0x60) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r11,*(undefined4 *)(puVar12 + -0x34),*(undefined4 *)(puVar12 + -0x30));
      uVar9 = AudioManager::GetInstance(0,0);
      iVar6 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar6 != 0) {
        unaff_r11 = (int *)0x0;
        UnityEngine.Transform::get_position(puVar12 + -0x50,iVar6,0);
        if (uVar9 != 0) {
          unaff_r10 = *(undefined **)(puVar12 + -0x48);
          uVar1 = *(undefined4 *)PTR_DAT_0127d52c;
          *(undefined **)(puVar12 + -0x74) = unaff_r10;
          *(undefined4 *)(puVar12 + -0x70) = 0;
          AudioManager::PlaySoundAt
                    (uVar9,uVar1,*(undefined4 *)(puVar12 + -0x50),*(undefined4 *)(puVar12 + -0x4c));
          if (*(int *)(iVar7 + 0x28) != 0) {
            uVar1 = UnityEngine.Component::get_gameObject(*(int *)(iVar7 + 0x28),0);
            UnityEngine.Object::Destroy(0,uVar1,0);
            iVar6 = UnityEngine.Component::get_transform(iVar7,0);
            if (iVar6 != 0) {
              unaff_r4 = 0;
              uVar1 = UnityEngine.Transform::get_position(puVar12 + -0x5c,iVar6,0);
              unaff_r10 = PTR_DAT_0127cc1c;
              uVar15 = *(undefined4 *)(iVar7 + 0x24);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15);
              iVar6 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                uVar1 = func_0x00e97f1c();
                iVar6 = *(int *)unaff_r10;
              }
              uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x14);
              uVar9 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x24);
              *(undefined4 *)(puVar12 + -0x6c) = 0;
              *(undefined4 *)(puVar12 + -0x74) = uVar15;
              unaff_r6 = 1 << (uVar10 & 0x1f);
              *(uint *)(puVar12 + -0x70) = 1 << (uVar9 & 0x1f) | unaff_r6;
              uVar9 = UnityEngine.Physics::OverlapSphere
                                (uVar1,0,*(undefined4 *)(puVar12 + -0x5c),
                                 *(undefined4 *)(puVar12 + -0x58),*(undefined4 *)(puVar12 + -0x54));
              if (uVar9 != 0) {
                unaff_r11 = (int *)(uVar9 + 0x10);
                unaff_r4 = 0;
                while( true ) {
                  if ((int)*(uint *)(uVar9 + 0xc) <= (int)unaff_r4) {
                    return;
                  }
                  if (*(uint *)(uVar9 + 0xc) <= unaff_r4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((unaff_r11[unaff_r4] == 0) ||
                     (iVar6 = UnityEngine.Component::get_gameObject(unaff_r11[unaff_r4],0),
                     iVar6 == 0)) break;
                  unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
                  iVar6 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) {
                    if (*(int *)(iVar7 + 0x1c) == 0) break;
                    Player::OnHit(*(int *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20),0);
                  }
                  unaff_r4 = unaff_r4 + 1;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x126d7f;
    param_1 = func_0x00e899f0();
GiftBombScript_OnLoot:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = uVar9;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = iVar7;
    *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    fVar3 = (float)UnityEngine.Random::get_value(0,0);
    if (*(float *)(param_1 + 0x10) <= fVar3) {
      return;
    }
    fVar3 = (float)UnityEngine.Random::get_value(0,0);
    lVar13 = (ulonglong)extraout_s1_00 << 0x20;
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 != 0) {
      unaff_d8 = CONCAT44(fVar3,fVar3);
      uVar9 = 0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        uVar1 = (undefined4)((ulonglong)lVar13 >> 0x20);
        if (*(int *)(iVar7 + 0xc) <= (int)uVar9) {
          return;
        }
        iVar7 = *(int *)(param_1 + 0x18);
        unaff_r4 = 0;
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar1 = extraout_s1_01;
        }
        uVar14 = CONCAT44(uVar1,*(float *)(iVar7 + unaff_r6));
        if (0.0 < *(float *)(iVar7 + unaff_r6)) {
          iVar7 = *(int *)(param_1 + 0x18);
          unaff_r4 = 0;
          if (iVar7 == 0) break;
          if (*(uint *)(iVar7 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar1 = extraout_s1_02;
          }
          uVar14 = FloatVectorAdd(unaff_d10,CONCAT44(uVar1,*(undefined4 *)(iVar7 + unaff_r6)),2);
          if (fVar3 <= (float)uVar14) {
            iVar7 = *(int *)(param_1 + 0x14);
            unaff_r4 = 0;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar14 = CONCAT44(*(undefined4 *)(iVar7 + uVar9 * 4 + 0x10),param_1);
              puVar8 = *(undefined **)((int)register0x00000054 + -0x14);
              iVar6 = *(int *)((int)register0x00000054 + -0x10);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
              puVar11 = *(undefined1 **)((int)register0x00000054 + -8);
              uVar1 = *(undefined4 *)((int)register0x00000054 + -4);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
        unaff_r4 = *(uint *)(param_1 + 0x18);
        if (unaff_r4 == 0) break;
        if (*(uint *)(unaff_r4 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar1 = extraout_s1_03;
        }
        puVar4 = (undefined4 *)(unaff_r4 + unaff_r6);
        iVar7 = *(int *)(param_1 + 0x14);
        unaff_r6 = unaff_r6 + 4;
        uVar9 = uVar9 + 1;
        lVar13 = CONCAT44(uVar1,*puVar4);
        unaff_d10 = FloatVectorAdd(unaff_d10,lVar13,2);
      } while (iVar7 != 0);
    }
    uVar14 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    iVar7 = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x126e8d;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x34) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x38) = uVar9;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r4;
    puVar11 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x40) = param_1;
    puVar8 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar1 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar1;
      cRam0141d1ec = '\x01';
    }
    if ((iVar6 == 0) || (iVar5 = UnityEngine.Component::get_gameObject(iVar6,0), iVar5 == 0)) {
LAB_00126f44:
      uVar1 = 0x126f49;
      uVar14 = func_0x00e899f0();
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
code_r0x00126f48:
      uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar15 = (undefined4)uVar14;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar1;
      *(undefined1 **)((int)register0x00000054 + -8) = puVar11;
      *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = iVar6;
      *(undefined **)((int)register0x00000054 + -0x14) = puVar8;
      if (cRam0141d1f4 == '\0') {
        uVar1 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
        uVar1 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
        uVar1 = func_0x00e8e7f8(0x1ea);
        *(undefined4 *)PTR_DAT_0127db98 = uVar1;
        cRam0141d1f4 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = Lobby::GetInstance(0,0);
      if (iVar7 != 0) {
        iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
        if (iVar7 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0))
          goto LAB_00127098;
          iVar7 = GameMode::IsSingle(iVar7,0);
          if (iVar7 != 1) {
            return;
          }
        }
        iVar7 = UnityEngine.Component::get_transform(uVar15,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x20),iVar7,0);
          uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x28) = 1;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          ItemSpawnRequest::_ctor
                    (uVar15,uVar9 & 0xff,*(undefined4 *)((int)register0x00000054 + -0x20),
                     *(undefined4 *)((int)register0x00000054 + -0x1c));
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
            NetworkManager::SendRequest(iVar7,uVar15,0);
            return;
          }
        }
      }
LAB_00127098:
      uVar1 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x12709d;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x38) = uVar15;
      *(uint *)((int)register0x00000054 + -0x3c) = uVar9;
      if (cRam0141d1f8 == '\0') {
        uVar15 = func_0x00e8e7f8(0x188);
        *(undefined4 *)PTR_DAT_0127d6c8 = uVar15;
        uVar15 = func_0x00e8e7f8(0x1eb);
        *(undefined4 *)PTR_DAT_0127dbd4 = uVar15;
        uVar15 = func_0x00e8e7f8(0x18a);
        *(undefined4 *)PTR_DAT_0127d73c = uVar15;
        cRam0141d1f8 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CoopMantis::_ctor(uVar1,0);
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
      System.Object::_ctor(uVar1,0);
      puVar8 = PTR_DAT_0127d73c;
      iVar7 = *(int *)PTR_DAT_0127d73c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar8;
      }
      **(undefined4 **)(iVar7 + 0x50) = uVar1;
      return;
    }
    unaff_r6 = UnityEngine.GameObject::get_layer(iVar5,0);
    puVar8 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar5 + 0x50) + 0x14)) {
      iVar5 = UnityEngine.Component::get_gameObject(iVar6,0);
      if (iVar5 == 0) goto LAB_00126f44;
      iVar6 = UnityEngine.GameObject::get_layer(iVar5,0);
      iVar5 = *(int *)puVar8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar8;
      }
      if (iVar6 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
        return;
      }
    }
    unaff_r8 = *(int *)((int)register0x00000054 + -0x40);
    param_1 = *(int *)((int)register0x00000054 + -0x3c);
    uVar9 = *(uint *)((int)register0x00000054 + -0x38);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x34);
    puVar11 = *(undefined1 **)((int)register0x00000054 + -0x30);
    uVar1 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    puVar12 = (undefined1 *)((int)register0x00000054 + -0x28);
  } while( true );
}



// void GiftBombScript__Explode (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x122b38

void GiftBombScript::Explode(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 unaff_r4;
  uint uVar8;
  undefined *puVar9;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar10;
  undefined4 unaff_r7;
  undefined1 *puVar11;
  undefined4 unaff_r8;
  undefined *unaff_r10;
  int *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar12;
  uint extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar13;
  undefined4 extraout_s1_02;
  longlong lVar14;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    uVar8 = 0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar1 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar1;
      uVar1 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar1;
      uVar1 = func_0x00e8f1d0(0x234);
      *(undefined4 *)PTR_DAT_0127dcdc = uVar1;
      uVar1 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar1;
      cRam0141d1f0 = '\x01';
    }
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcdc,0);
    unaff_r11 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar2;
    }
    unaff_r10 = (undefined *)0x0;
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x34),iVar3,0);
      UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x44),0,0);
      unaff_r6 = *(uint *)((int)register0x00000054 + -0x3c);
      uVar8 = *(uint *)((int)register0x00000054 + -0x38);
      *(undefined4 *)((int)register0x00000054 + -0x74) =
           *(undefined4 *)((int)register0x00000054 + -0x2c);
      *(undefined4 *)((int)register0x00000054 + -0x70) =
           *(undefined4 *)((int)register0x00000054 + -0x44);
      *(undefined4 *)((int)register0x00000054 + -0x6c) =
           *(undefined4 *)((int)register0x00000054 + -0x40);
      *(uint *)((int)register0x00000054 + -0x68) = unaff_r6;
      *(uint *)((int)register0x00000054 + -100) = uVar8;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x34),
                 *(undefined4 *)((int)register0x00000054 + -0x30));
      unaff_r5 = AudioManager::GetInstance(0,0);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar3 != 0) {
        unaff_r11 = (int *)0x0;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x50),iVar3,0)
        ;
        if (unaff_r5 != 0) {
          unaff_r10 = *(undefined **)((int)register0x00000054 + -0x48);
          uVar1 = *(undefined4 *)PTR_DAT_0127d52c;
          *(undefined **)((int)register0x00000054 + -0x74) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
          AudioManager::PlaySoundAt
                    (unaff_r5,uVar1,*(undefined4 *)((int)register0x00000054 + -0x50),
                     *(undefined4 *)((int)register0x00000054 + -0x4c));
          if (*(int *)(param_1 + 0x28) != 0) {
            uVar1 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x28),0);
            UnityEngine.Object::Destroy(0,uVar1,0);
            iVar3 = UnityEngine.Component::get_transform(param_1,0);
            if (iVar3 != 0) {
              uVar8 = 0;
              uVar1 = UnityEngine.Transform::get_position
                                ((undefined1 *)((int)register0x00000054 + -0x5c),iVar3,0);
              unaff_r10 = PTR_DAT_0127cc1c;
              uVar15 = *(undefined4 *)(param_1 + 0x24);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15);
              iVar3 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                uVar1 = func_0x00e97f1c();
                iVar3 = *(int *)unaff_r10;
              }
              uVar10 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x14);
              uVar4 = *(uint *)(*(int *)(iVar3 + 0x50) + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x74) = uVar15;
              unaff_r6 = 1 << (uVar10 & 0x1f);
              *(uint *)((int)register0x00000054 + -0x70) = 1 << (uVar4 & 0x1f) | unaff_r6;
              unaff_r5 = UnityEngine.Physics::OverlapSphere
                                   (uVar1,0,*(undefined4 *)((int)register0x00000054 + -0x5c),
                                    *(undefined4 *)((int)register0x00000054 + -0x58),
                                    *(undefined4 *)((int)register0x00000054 + -0x54));
              if (unaff_r5 != 0) {
                unaff_r11 = (int *)(unaff_r5 + 0x10);
                uVar8 = 0;
                while( true ) {
                  if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)uVar8) {
                    return;
                  }
                  if (*(uint *)(unaff_r5 + 0xc) <= uVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((unaff_r11[uVar8] == 0) ||
                     (iVar3 = UnityEngine.Component::get_gameObject(unaff_r11[uVar8],0), iVar3 == 0)
                     ) break;
                  unaff_r6 = UnityEngine.GameObject::get_layer(iVar3,0);
                  iVar3 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar3 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(uint *)(*(int *)(iVar3 + 0x50) + 0x14)) {
                    if (*(int *)(param_1 + 0x1c) == 0) break;
                    Player::OnHit(*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),0);
                  }
                  uVar8 = uVar8 + 1;
                }
              }
            }
          }
        }
      }
    }
    iVar3 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x126d7f;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x80) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x84) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x88) = uVar8;
    *(int *)((int)register0x00000054 + -0x8c) = param_1;
    *(undefined8 *)((int)register0x00000054 + -0x94) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x9c) = unaff_d8;
    fVar5 = (float)UnityEngine.Random::get_value(0,0);
    if (*(float *)(iVar3 + 0x10) <= fVar5) {
      return;
    }
    fVar5 = (float)UnityEngine.Random::get_value(0,0);
    lVar14 = (ulonglong)extraout_s1 << 0x20;
    iVar7 = *(int *)(iVar3 + 0x14);
    if (iVar7 != 0) {
      unaff_d8 = CONCAT44(fVar5,fVar5);
      unaff_r5 = 0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        uVar1 = (undefined4)((ulonglong)lVar14 >> 0x20);
        if (*(int *)(iVar7 + 0xc) <= (int)unaff_r5) {
          return;
        }
        iVar7 = *(int *)(iVar3 + 0x18);
        uVar8 = 0;
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar1 = extraout_s1_00;
        }
        uVar13 = CONCAT44(uVar1,*(float *)(iVar7 + unaff_r6));
        if (0.0 < *(float *)(iVar7 + unaff_r6)) {
          iVar7 = *(int *)(iVar3 + 0x18);
          uVar8 = 0;
          if (iVar7 == 0) break;
          if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar1 = extraout_s1_01;
          }
          uVar13 = FloatVectorAdd(unaff_d10,CONCAT44(uVar1,*(undefined4 *)(iVar7 + unaff_r6)),2);
          if (fVar5 <= (float)uVar13) {
            iVar7 = *(int *)(iVar3 + 0x14);
            uVar8 = 0;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar13 = CONCAT44(*(undefined4 *)(iVar7 + unaff_r5 * 4 + 0x10),iVar3);
              puVar9 = *(undefined **)((int)register0x00000054 + -0x88);
              iVar7 = *(int *)((int)register0x00000054 + -0x84);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0x80);
              puVar11 = *(undefined1 **)((int)register0x00000054 + -0x7c);
              uVar1 = *(undefined4 *)((int)register0x00000054 + -0x78);
              puVar12 = (undefined1 *)((int)register0x00000054 + -0x74);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar8 = *(uint *)(iVar3 + 0x18);
        if (uVar8 == 0) break;
        if (*(uint *)(uVar8 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar1 = extraout_s1_02;
        }
        puVar6 = (undefined4 *)(uVar8 + unaff_r6);
        iVar7 = *(int *)(iVar3 + 0x14);
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = unaff_r5 + 1;
        lVar14 = CONCAT44(uVar1,*puVar6);
        unaff_d10 = FloatVectorAdd(unaff_d10,lVar14,2);
      } while (iVar7 != 0);
    }
    uVar13 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    param_1 = (int)uVar13;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x126e8d;
    *(undefined1 **)((int)register0x00000054 + -0xa4) =
         (undefined1 *)((int)register0x00000054 + -0x7c);
    *(uint *)((int)register0x00000054 + -0xa8) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0xac) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0xb0) = uVar8;
    puVar11 = (undefined1 *)((int)register0x00000054 + -0xa4);
    puVar12 = (undefined1 *)((int)register0x00000054 + -0xb4);
    *(int *)((int)register0x00000054 + -0xb4) = iVar3;
    puVar9 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar1 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar1;
      cRam0141d1ec = '\x01';
    }
    if ((iVar7 == 0) || (iVar3 = UnityEngine.Component::get_gameObject(iVar7,0), iVar3 == 0)) {
LAB_00126f44:
      uVar1 = 0x126f49;
      uVar13 = func_0x00e899f0();
code_r0x00126f48:
      uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar15 = (undefined4)uVar13;
      *(undefined4 *)(puVar12 + -4) = uVar1;
      *(undefined1 **)(puVar12 + -8) = puVar11;
      *(uint *)(puVar12 + -0xc) = unaff_r6;
      *(int *)(puVar12 + -0x10) = iVar7;
      *(undefined **)(puVar12 + -0x14) = puVar9;
      if (cRam0141d1f4 == '\0') {
        uVar1 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
        uVar1 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
        uVar1 = func_0x00e8e7f8(0x1ea);
        *(undefined4 *)PTR_DAT_0127db98 = uVar1;
        cRam0141d1f4 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = Lobby::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
        if (iVar3 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0))
          goto LAB_00127098;
          iVar3 = GameMode::IsSingle(iVar3,0);
          if (iVar3 != 1) {
            return;
          }
        }
        iVar3 = UnityEngine.Component::get_transform(uVar15,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(puVar12 + -0x20,iVar3,0);
          uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          *(undefined4 *)(puVar12 + -0x2c) = *(undefined4 *)(puVar12 + -0x18);
          *(undefined4 *)(puVar12 + -0x28) = 1;
          *(undefined4 *)(puVar12 + -0x24) = 0;
          ItemSpawnRequest::_ctor
                    (uVar15,uVar8 & 0xff,*(undefined4 *)(puVar12 + -0x20),
                     *(undefined4 *)(puVar12 + -0x1c));
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = GameApp::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
            NetworkManager::SendRequest(iVar3,uVar15,0);
            return;
          }
        }
      }
LAB_00127098:
      uVar1 = func_0x00e899f0();
      *(undefined4 *)(puVar12 + -0x30) = 0x12709d;
      *(undefined1 **)(puVar12 + -0x34) = puVar12 + -8;
      *(undefined4 *)(puVar12 + -0x38) = uVar15;
      *(uint *)(puVar12 + -0x3c) = uVar8;
      if (cRam0141d1f8 == '\0') {
        uVar15 = func_0x00e8e7f8(0x188);
        *(undefined4 *)PTR_DAT_0127d6c8 = uVar15;
        uVar15 = func_0x00e8e7f8(0x1eb);
        *(undefined4 *)PTR_DAT_0127dbd4 = uVar15;
        uVar15 = func_0x00e8e7f8(0x18a);
        *(undefined4 *)PTR_DAT_0127d73c = uVar15;
        cRam0141d1f8 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CoopMantis::_ctor(uVar1,0);
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
      System.Object::_ctor(uVar1,0);
      puVar9 = PTR_DAT_0127d73c;
      iVar3 = *(int *)PTR_DAT_0127d73c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar9;
      }
      **(undefined4 **)(iVar3 + 0x50) = uVar1;
      return;
    }
    unaff_r6 = UnityEngine.GameObject::get_layer(iVar3,0);
    puVar9 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar9;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar3 + 0x50) + 0x14)) {
      iVar3 = UnityEngine.Component::get_gameObject(iVar7,0);
      if (iVar3 == 0) goto LAB_00126f44;
      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
      iVar7 = *(int *)puVar9;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar9;
      }
      if (iVar3 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
        return;
      }
    }
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0xb4);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0xb0);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0xac);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0xa8);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0xa4);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0xa0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x9c);
  } while( true );
}



// void GiftBombScript__OnLoot (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x122d80

void GiftBombScript::OnLoot(int param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint unaff_r4;
  undefined *puVar8;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  int unaff_r8;
  undefined *unaff_r10;
  int *unaff_r11;
  undefined4 unaff_lr;
  uint extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar11;
  undefined4 extraout_s1_02;
  longlong lVar12;
  undefined4 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    fVar3 = (float)UnityEngine.Random::get_value(0,0);
    if (*(float *)(param_1 + 0x10) <= fVar3) {
      return;
    }
    fVar3 = (float)UnityEngine.Random::get_value(0,0);
    lVar12 = (ulonglong)extraout_s1 << 0x20;
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 != 0) {
      unaff_d8 = CONCAT44(fVar3,fVar3);
      unaff_r5 = 0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        uVar5 = (undefined4)((ulonglong)lVar12 >> 0x20);
        if (*(int *)(iVar7 + 0xc) <= (int)unaff_r5) {
          return;
        }
        iVar7 = *(int *)(param_1 + 0x18);
        unaff_r4 = 0;
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = extraout_s1_00;
        }
        uVar11 = CONCAT44(uVar5,*(float *)(iVar7 + unaff_r6));
        if (0.0 < *(float *)(iVar7 + unaff_r6)) {
          iVar7 = *(int *)(param_1 + 0x18);
          unaff_r4 = 0;
          if (iVar7 == 0) break;
          if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s1_01;
          }
          uVar11 = FloatVectorAdd(unaff_d10,CONCAT44(uVar5,*(undefined4 *)(iVar7 + unaff_r6)),2);
          if (fVar3 <= (float)uVar11) {
            iVar7 = *(int *)(param_1 + 0x14);
            unaff_r4 = 0;
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar11 = CONCAT44(*(undefined4 *)(iVar7 + unaff_r5 * 4 + 0x10),param_1);
              puVar8 = *(undefined **)((int)register0x00000054 + -0x14);
              iVar7 = *(int *)((int)register0x00000054 + -0x10);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
              puVar10 = *(undefined1 **)((int)register0x00000054 + -8);
              uVar5 = *(undefined4 *)((int)register0x00000054 + -4);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
        unaff_r4 = *(uint *)(param_1 + 0x18);
        if (unaff_r4 == 0) break;
        if (*(uint *)(unaff_r4 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = extraout_s1_02;
        }
        puVar4 = (undefined4 *)(unaff_r4 + unaff_r6);
        iVar7 = *(int *)(param_1 + 0x14);
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = unaff_r5 + 1;
        lVar12 = CONCAT44(uVar5,*puVar4);
        unaff_d10 = FloatVectorAdd(unaff_d10,lVar12,2);
      } while (iVar7 != 0);
    }
    uVar11 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    unaff_r8 = (int)uVar11;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x126e8d;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x34) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x38) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r4;
    puVar10 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x40) = param_1;
    puVar8 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      cRam0141d1ec = '\x01';
    }
    if ((iVar7 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar7,0), iVar6 == 0)) {
LAB_00126f44:
      uVar5 = 0x126f49;
      uVar11 = func_0x00e899f0();
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
code_r0x00126f48:
      uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
      uVar13 = (undefined4)uVar11;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
      *(undefined1 **)((int)register0x00000054 + -8) = puVar10;
      *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = iVar7;
      *(undefined **)((int)register0x00000054 + -0x14) = puVar8;
      if (cRam0141d1f4 == '\0') {
        uVar5 = func_0x00e8e7f8(0xdc);
        *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
        uVar5 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
        uVar5 = func_0x00e8e7f8(0x1ea);
        *(undefined4 *)PTR_DAT_0127db98 = uVar5;
        cRam0141d1f4 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = Lobby::GetInstance(0,0);
      if (iVar7 != 0) {
        iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
        if (iVar7 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0))
          goto LAB_00127098;
          iVar7 = GameMode::IsSingle(iVar7,0);
          if (iVar7 != 1) {
            return;
          }
        }
        iVar7 = UnityEngine.Component::get_transform(uVar13,0);
        if (iVar7 != 0) {
          UnityEngine.Transform::get_position
                    ((undefined1 *)((int)register0x00000054 + -0x20),iVar7,0);
          uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x28) = 1;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          ItemSpawnRequest::_ctor
                    (uVar13,uVar2 & 0xff,*(undefined4 *)((int)register0x00000054 + -0x20),
                     *(undefined4 *)((int)register0x00000054 + -0x1c));
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
            NetworkManager::SendRequest(iVar7,uVar13,0);
            return;
          }
        }
      }
LAB_00127098:
      uVar5 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x12709d;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x38) = uVar13;
      *(uint *)((int)register0x00000054 + -0x3c) = uVar2;
      if (cRam0141d1f8 == '\0') {
        uVar13 = func_0x00e8e7f8(0x188);
        *(undefined4 *)PTR_DAT_0127d6c8 = uVar13;
        uVar13 = func_0x00e8e7f8(0x1eb);
        *(undefined4 *)PTR_DAT_0127dbd4 = uVar13;
        uVar13 = func_0x00e8e7f8(0x18a);
        *(undefined4 *)PTR_DAT_0127d73c = uVar13;
        cRam0141d1f8 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CoopMantis::_ctor(uVar5,0);
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
      System.Object::_ctor(uVar5,0);
      puVar8 = PTR_DAT_0127d73c;
      iVar7 = *(int *)PTR_DAT_0127d73c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar8;
      }
      **(undefined4 **)(iVar7 + 0x50) = uVar5;
      return;
    }
    unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
    puVar8 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar8;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) {
      iVar6 = UnityEngine.Component::get_gameObject(iVar7,0);
      if (iVar6 == 0) goto LAB_00126f44;
      iVar7 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar6 = *(int *)puVar8;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar8;
      }
      if (iVar7 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
        return;
      }
    }
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x38);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x34);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *(uint *)((int)register0x00000054 + -0x34) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x38) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(int **)((int)register0x00000054 + -0x40) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x44) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar5;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
    unaff_r4 = 0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8f1d0(0x234);
      *(undefined4 *)PTR_DAT_0127dcdc = uVar5;
      uVar5 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar5;
      cRam0141d1f0 = '\x01';
    }
    piVar1 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcdc,0);
    unaff_r11 = (int *)0x0;
    if ((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar1;
    }
    unaff_r10 = (undefined *)0x0;
    iVar7 = UnityEngine.Component::get_transform(unaff_r8,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x5c),iVar7,0);
      UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x6c),0,0);
      unaff_r6 = *(uint *)((int)register0x00000054 + -100);
      unaff_r4 = *(uint *)((int)register0x00000054 + -0x60);
      *(undefined4 *)((int)register0x00000054 + -0x9c) =
           *(undefined4 *)((int)register0x00000054 + -0x54);
      *(undefined4 *)((int)register0x00000054 + -0x98) =
           *(undefined4 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)((int)register0x00000054 + -0x94) =
           *(undefined4 *)((int)register0x00000054 + -0x68);
      *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
      *(uint *)((int)register0x00000054 + -0x8c) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x5c),
                 *(undefined4 *)((int)register0x00000054 + -0x58));
      unaff_r5 = AudioManager::GetInstance(0,0);
      iVar7 = UnityEngine.Component::get_transform(unaff_r8,0);
      if (iVar7 != 0) {
        unaff_r11 = (int *)0x0;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x78),iVar7,0)
        ;
        if (unaff_r5 != 0) {
          unaff_r10 = *(undefined **)((int)register0x00000054 + -0x70);
          uVar5 = *(undefined4 *)PTR_DAT_0127d52c;
          *(undefined **)((int)register0x00000054 + -0x9c) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          AudioManager::PlaySoundAt
                    (unaff_r5,uVar5,*(undefined4 *)((int)register0x00000054 + -0x78),
                     *(undefined4 *)((int)register0x00000054 + -0x74));
          if (*(int *)(unaff_r8 + 0x28) != 0) {
            uVar5 = UnityEngine.Component::get_gameObject(*(int *)(unaff_r8 + 0x28),0);
            UnityEngine.Object::Destroy(0,uVar5,0);
            iVar7 = UnityEngine.Component::get_transform(unaff_r8,0);
            if (iVar7 != 0) {
              unaff_r4 = 0;
              uVar5 = UnityEngine.Transform::get_position
                                ((undefined1 *)((int)register0x00000054 + -0x84),iVar7,0);
              unaff_r10 = PTR_DAT_0127cc1c;
              uVar13 = *(undefined4 *)(unaff_r8 + 0x24);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar13);
              iVar7 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                uVar5 = func_0x00e97f1c();
                iVar7 = *(int *)unaff_r10;
              }
              uVar9 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x14);
              uVar2 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar13;
              unaff_r6 = 1 << (uVar9 & 0x1f);
              *(uint *)((int)register0x00000054 + -0x98) = 1 << (uVar2 & 0x1f) | unaff_r6;
              unaff_r5 = UnityEngine.Physics::OverlapSphere
                                   (uVar5,0,*(undefined4 *)((int)register0x00000054 + -0x84),
                                    *(undefined4 *)((int)register0x00000054 + -0x80),
                                    *(undefined4 *)((int)register0x00000054 + -0x7c));
              if (unaff_r5 != 0) {
                unaff_r11 = (int *)(unaff_r5 + 0x10);
                unaff_r4 = 0;
                while( true ) {
                  if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) {
                    return;
                  }
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((unaff_r11[unaff_r4] == 0) ||
                     (iVar7 = UnityEngine.Component::get_gameObject(unaff_r11[unaff_r4],0),
                     iVar7 == 0)) break;
                  unaff_r6 = UnityEngine.GameObject::get_layer(iVar7,0);
                  iVar7 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(uint *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                    if (*(int *)(unaff_r8 + 0x1c) == 0) break;
                    Player::OnHit(*(int *)(unaff_r8 + 0x1c),*(undefined4 *)(unaff_r8 + 0x20),0);
                  }
                  unaff_r4 = unaff_r4 + 1;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x126d7f;
    param_1 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x9c);
  } while( true );
}



// void GiftBombScript__OnTriggerEnter (GiftBombScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x122e8c

void GiftBombScript::OnTriggerEnter(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint unaff_r4;
  undefined *puVar9;
  uint unaff_r5;
  uint uVar10;
  uint unaff_r6;
  undefined1 *puVar11;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  int *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar12;
  uint extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar13;
  undefined4 extraout_s1_02;
  longlong lVar14;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  
  uVar13 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    iVar8 = (int)uVar13;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar11 = (undefined1 *)((int)register0x00000054 + -8);
    puVar12 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    puVar9 = (undefined *)0x141d1ec;
    if (cRam0141d1ec == '\0') {
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      cRam0141d1ec = '\x01';
    }
    if ((iVar7 == 0) || (iVar6 = UnityEngine.Component::get_gameObject(iVar7,0), iVar6 == 0)) break;
    unaff_r6 = UnityEngine.GameObject::get_layer(iVar6,0);
    puVar9 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar9;
    }
    if (unaff_r6 != *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) {
      iVar6 = UnityEngine.Component::get_gameObject(iVar7,0);
      if (iVar6 == 0) break;
      iVar7 = UnityEngine.GameObject::get_layer(iVar6,0);
      iVar6 = *(int *)puVar9;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar9;
      }
      if (iVar7 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
        return;
      }
    }
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x10);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar5;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    unaff_r4 = 0x141d1f0;
    if (cRam0141d1f0 == '\0') {
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8f1d0(0x234);
      *(undefined4 *)PTR_DAT_0127dcdc = uVar5;
      uVar5 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar5;
      cRam0141d1f0 = '\x01';
    }
    piVar1 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dcdc,0);
    unaff_r11 = (int *)0x0;
    if ((piVar1 != (int *)0x0) && (*piVar1 == *(int *)PTR_DAT_0127c750)) {
      unaff_r11 = piVar1;
    }
    unaff_r10 = (undefined *)0x0;
    iVar7 = UnityEngine.Component::get_transform(iVar8,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x34),iVar7,0);
      UnityEngine.Quaternion::get_identity((undefined1 *)((int)register0x00000054 + -0x44),0,0);
      unaff_r6 = *(uint *)((int)register0x00000054 + -0x3c);
      unaff_r4 = *(uint *)((int)register0x00000054 + -0x38);
      *(undefined4 *)((int)register0x00000054 + -0x74) =
           *(undefined4 *)((int)register0x00000054 + -0x2c);
      *(undefined4 *)((int)register0x00000054 + -0x70) =
           *(undefined4 *)((int)register0x00000054 + -0x44);
      *(undefined4 *)((int)register0x00000054 + -0x6c) =
           *(undefined4 *)((int)register0x00000054 + -0x40);
      *(uint *)((int)register0x00000054 + -0x68) = unaff_r6;
      *(uint *)((int)register0x00000054 + -100) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      UnityEngine.Object::Instantiate
                (0,unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x34),
                 *(undefined4 *)((int)register0x00000054 + -0x30));
      unaff_r5 = AudioManager::GetInstance(0,0);
      iVar7 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar7 != 0) {
        unaff_r11 = (int *)0x0;
        UnityEngine.Transform::get_position((undefined1 *)((int)register0x00000054 + -0x50),iVar7,0)
        ;
        if (unaff_r5 != 0) {
          unaff_r10 = *(undefined **)((int)register0x00000054 + -0x48);
          uVar5 = *(undefined4 *)PTR_DAT_0127d52c;
          *(undefined **)((int)register0x00000054 + -0x74) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
          AudioManager::PlaySoundAt
                    (unaff_r5,uVar5,*(undefined4 *)((int)register0x00000054 + -0x50),
                     *(undefined4 *)((int)register0x00000054 + -0x4c));
          if (*(int *)(iVar8 + 0x28) != 0) {
            uVar5 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x28),0);
            UnityEngine.Object::Destroy(0,uVar5,0);
            iVar7 = UnityEngine.Component::get_transform(iVar8,0);
            if (iVar7 != 0) {
              unaff_r4 = 0;
              uVar5 = UnityEngine.Transform::get_position
                                ((undefined1 *)((int)register0x00000054 + -0x5c),iVar7,0);
              unaff_r10 = PTR_DAT_0127cc1c;
              uVar15 = *(undefined4 *)(iVar8 + 0x24);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15);
              iVar7 = *(int *)PTR_DAT_0127cc1c;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                uVar5 = func_0x00e97f1c();
                iVar7 = *(int *)unaff_r10;
              }
              uVar10 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x14);
              uVar2 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x74) = uVar15;
              unaff_r6 = 1 << (uVar10 & 0x1f);
              *(uint *)((int)register0x00000054 + -0x70) = 1 << (uVar2 & 0x1f) | unaff_r6;
              unaff_r5 = UnityEngine.Physics::OverlapSphere
                                   (uVar5,0,*(undefined4 *)((int)register0x00000054 + -0x5c),
                                    *(undefined4 *)((int)register0x00000054 + -0x58),
                                    *(undefined4 *)((int)register0x00000054 + -0x54));
              if (unaff_r5 != 0) {
                unaff_r11 = (int *)(unaff_r5 + 0x10);
                unaff_r4 = 0;
                while( true ) {
                  if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) {
                    return;
                  }
                  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((unaff_r11[unaff_r4] == 0) ||
                     (iVar7 = UnityEngine.Component::get_gameObject(unaff_r11[unaff_r4],0),
                     iVar7 == 0)) break;
                  unaff_r6 = UnityEngine.GameObject::get_layer(iVar7,0);
                  iVar7 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(uint *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                    if (*(int *)(iVar8 + 0x1c) == 0) break;
                    Player::OnHit(*(int *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20),0);
                  }
                  unaff_r4 = unaff_r4 + 1;
                }
              }
            }
          }
        }
      }
    }
    unaff_r8 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0x126d7f;
    *(undefined1 **)((int)register0x00000054 + -0x7c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x80) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x84) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x88) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x7c);
    *(int *)((int)register0x00000054 + -0x8c) = iVar8;
    *(undefined8 *)((int)register0x00000054 + -0x94) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x9c) = unaff_d8;
    fVar3 = (float)UnityEngine.Random::get_value(0,0);
    if (*(float *)(unaff_r8 + 0x10) <= fVar3) {
      return;
    }
    fVar3 = (float)UnityEngine.Random::get_value(0,0);
    lVar14 = (ulonglong)extraout_s1 << 0x20;
    iVar8 = *(int *)(unaff_r8 + 0x14);
    if (iVar8 != 0) {
      unaff_d8 = CONCAT44(fVar3,fVar3);
      unaff_r5 = 0;
      unaff_d10 = 0;
      unaff_r6 = 0x10;
      do {
        uVar5 = (undefined4)((ulonglong)lVar14 >> 0x20);
        if (*(int *)(iVar8 + 0xc) <= (int)unaff_r5) {
          return;
        }
        iVar8 = *(int *)(unaff_r8 + 0x18);
        unaff_r4 = 0;
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = extraout_s1_00;
        }
        uVar13 = CONCAT44(uVar5,*(float *)(iVar8 + unaff_r6));
        if (0.0 < *(float *)(iVar8 + unaff_r6)) {
          iVar8 = *(int *)(unaff_r8 + 0x18);
          unaff_r4 = 0;
          if (iVar8 == 0) break;
          if (*(uint *)(iVar8 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = extraout_s1_01;
          }
          uVar13 = FloatVectorAdd(unaff_d10,CONCAT44(uVar5,*(undefined4 *)(iVar8 + unaff_r6)),2);
          if (fVar3 <= (float)uVar13) {
            iVar8 = *(int *)(unaff_r8 + 0x14);
            unaff_r4 = 0;
            if (iVar8 != 0) {
              if (*(uint *)(iVar8 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar13 = CONCAT44(*(undefined4 *)(iVar8 + unaff_r5 * 4 + 0x10),unaff_r8);
              puVar9 = *(undefined **)((int)register0x00000054 + -0x88);
              iVar7 = *(int *)((int)register0x00000054 + -0x84);
              unaff_r6 = *(uint *)((int)register0x00000054 + -0x80);
              puVar11 = *(undefined1 **)((int)register0x00000054 + -0x7c);
              uVar5 = *(undefined4 *)((int)register0x00000054 + -0x78);
              puVar12 = (undefined1 *)((int)register0x00000054 + -0x74);
              goto code_r0x00126f48;
            }
            break;
          }
        }
        uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
        unaff_r4 = *(uint *)(unaff_r8 + 0x18);
        if (unaff_r4 == 0) break;
        if (*(uint *)(unaff_r4 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = extraout_s1_02;
        }
        puVar4 = (undefined4 *)(unaff_r4 + unaff_r6);
        iVar8 = *(int *)(unaff_r8 + 0x14);
        unaff_r6 = unaff_r6 + 4;
        unaff_r5 = unaff_r5 + 1;
        lVar14 = CONCAT44(uVar5,*puVar4);
        unaff_d10 = FloatVectorAdd(unaff_d10,lVar14,2);
      } while (iVar8 != 0);
    }
    unaff_lr = 0x126e8d;
    uVar13 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x9c);
  }
  uVar5 = 0x126f49;
  uVar13 = func_0x00e899f0();
code_r0x00126f48:
  uVar2 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar15 = (undefined4)uVar13;
  *(undefined4 *)(puVar12 + -4) = uVar5;
  *(undefined1 **)(puVar12 + -8) = puVar11;
  *(uint *)(puVar12 + -0xc) = unaff_r6;
  *(int *)(puVar12 + -0x10) = iVar7;
  *(undefined **)(puVar12 + -0x14) = puVar9;
  if (cRam0141d1f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar5;
    cRam0141d1f4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar8 = Lobby::get_IsMasterPlayer(iVar8,0);
    if (iVar8 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_00127098;
      iVar8 = GameMode::IsSingle(iVar8,0);
      if (iVar8 != 1) {
        return;
      }
    }
    iVar8 = UnityEngine.Component::get_transform(uVar15,0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(puVar12 + -0x20,iVar8,0);
      uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      *(undefined4 *)(puVar12 + -0x2c) = *(undefined4 *)(puVar12 + -0x18);
      *(undefined4 *)(puVar12 + -0x28) = 1;
      *(undefined4 *)(puVar12 + -0x24) = 0;
      ItemSpawnRequest::_ctor
                (uVar15,uVar2 & 0xff,*(undefined4 *)(puVar12 + -0x20),
                 *(undefined4 *)(puVar12 + -0x1c));
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
        NetworkManager::SendRequest(iVar8,uVar15,0);
        return;
      }
    }
  }
LAB_00127098:
  uVar5 = func_0x00e899f0();
  *(undefined4 *)(puVar12 + -0x30) = 0x12709d;
  *(undefined1 **)(puVar12 + -0x34) = puVar12 + -8;
  *(undefined4 *)(puVar12 + -0x38) = uVar15;
  *(uint *)(puVar12 + -0x3c) = uVar2;
  if (cRam0141d1f8 == '\0') {
    uVar15 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x1eb);
    *(undefined4 *)PTR_DAT_0127dbd4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar15;
    cRam0141d1f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor(uVar5,0);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(uVar5,0);
  puVar9 = PTR_DAT_0127d73c;
  iVar8 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar9;
  }
  **(undefined4 **)(iVar8 + 0x50) = uVar5;
  return;
}



// void GiftBombScript__SpawnItem (GiftBombScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x122f48

void GiftBombScript::SpawnItem(undefined4 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d1f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    cRam0141d1f4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_00127098;
      iVar3 = GameMode::IsSingle(iVar3,0);
      if (iVar3 != 1) {
        return;
      }
    }
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_20,iVar3,0);
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      ItemSpawnRequest::_ctor(uVar2,param_2,uStack_20,uStack_1c,uStack_18,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 != 0)) {
        NetworkManager::SendRequest(iVar3,uVar2,0);
        return;
      }
    }
  }
LAB_00127098:
  uVar2 = func_0x00e899f0();
  if (cRam0141d1f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1eb);
    *(undefined4 *)PTR_DAT_0127dbd4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar4;
    cRam0141d1f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor(uVar2,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(uVar2,0);
  puVar1 = PTR_DAT_0127d73c;
  iVar3 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar3 + 0x50) = uVar2;
  return;
}



