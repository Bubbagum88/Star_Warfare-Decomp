// GameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GameUIScript___ctor (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x2164a8

void GameUIScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e69c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e69c = '\x01';
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x40000000;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_Collections_IEnumerator_o* GameUIScript__Start (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x216508

void GameUIScript::Start(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 in_q4 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar17;
  undefined4 uStack_d0;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141e6a0 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ef5c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x3cc);
    *(undefined4 *)PTR_DAT_0127ef5c = uVar3;
    cRam0141e6a0 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  uVar3 = System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x10) = param_1;
    return;
  }
  iVar5 = func_0x00e899f0(uVar3);
  uStack_40 = in_q4._0_8_;
  uStack_38 = in_q4._8_8_;
  uStack_24 = param_1;
  iStack_20 = iVar4;
  if (cRam0141e6a4 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800001ed);
    *(undefined4 *)PTR_DAT_0127ed98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x500);
    *(undefined4 *)PTR_DAT_0127f1d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x504);
    cRam0141e6a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1e8 = uVar3;
  }
  fStack_44 = 0.0;
  auVar12._4_12_ = in_q4._4_12_;
  auVar12._0_4_ = *(undefined4 *)(iVar5 + 0x20);
  uVar3 = UnityEngine.Time::get_deltaTime(0,0);
  uVar10 = FloatVectorSub(auVar12._0_8_,CONCAT44(uVar3,uVar3),2,0x20);
  *(int *)(iVar5 + 0x20) = (int)uVar10;
  auVar13._4_12_ = auVar12._4_12_;
  auVar13._0_4_ = *(undefined4 *)(iVar5 + 0x28);
  uVar3 = UnityEngine.Time::get_timeScale((int)uVar10,0,0);
  auVar14._0_8_ = auVar13._0_8_;
  auVar14._12_4_ = uVar3;
  auVar14._8_4_ = uVar3;
  fVar6 = (float)UnityEngine.Time::get_deltaTime(0,0);
  uVar10 = FloatVectorAdd(auVar14._0_8_,CONCAT44(fVar6,auVar14._8_4_ / fVar6),2);
  *(float *)(iVar5 + 0x28) = (float)uVar10;
  uVar11 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x18)),0x3f8000003f800000,2);
  *(float *)(iVar5 + 0x18) = (float)uVar11;
  if (*(float *)(iVar5 + 0x20) <= 0.0) {
    fStack_44 = (float)uVar10 / (float)uVar11;
    uVar3 = System.Single::ToString(&fStack_44,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1d8,uVar3,0);
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x1c);
  }
  iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x2c),0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127f1e8,0);
    iVar7 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar7 == 1) {
      if (iVar4 == 0) {
        iVar4 = func_0x00e899f0();
        uStack_80 = auVar14._0_8_;
        uStack_78 = auVar14._8_8_;
        if (cRam0141e6a8 == '\0') {
          uVar3 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar3;
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar3;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar3;
          uVar3 = func_0x00e8f1d0(0x8f);
          *(undefined4 *)PTR_DAT_0127c93c = uVar3;
          uVar3 = func_0x00e8f1d0(0x1d);
          *(undefined4 *)PTR_DAT_0127c47c = uVar3;
          uVar3 = func_0x00e8f1d0(0x505);
          cRam0141e6a8 = '\x01';
          *(undefined4 *)PTR_DAT_0127f1ec = uVar3;
        }
        uVar3 = 0;
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_90 = 0;
        uStack_8c = uVar15;
        uStack_88 = uVar16;
        uStack_84 = uVar17;
        UnityEngine.Rect::_ctor(&uStack_90,0x41200000,0x43020000,0x43480000,0x42c80000,0);
        puVar1 = PTR_DAT_0127c248;
        uVar9 = *(undefined4 *)(iVar4 + 0x24);
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.GUI::Label(0,uStack_90,uStack_8c,uStack_88,uStack_84,uVar9,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 == 0) goto LAB_0021aaee;
        iVar4 = GameApp::GetGameWorld(iVar4,0);
        if (iVar4 != 0) {
          iVar5 = GameWorld::GetPlayer(iVar4,0);
          if (iVar5 == 0) {
            uStack_cc = uVar3;
            uStack_c8 = uVar15;
            uStack_c4 = uVar16;
            uStack_c0 = uVar17;
          }
          else {
            uStack_a0 = uVar3;
            uStack_9c = uVar15;
            uStack_98 = uVar16;
            uStack_94 = uVar17;
            UnityEngine.Rect::_ctor(&uStack_a0,0x432a0000,0x41a00000,0x42c80000,0x42c80000,0);
            uStack_a4 = Player::get_Hp(iVar5,0);
            puVar2 = PTR_DAT_0127c318;
            uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_a4);
            uStack_a8 = Player::get_MaxHp(iVar5,0);
            uVar8 = func_0x00e91990(*(undefined4 *)puVar2,&uStack_a8);
            puVar2 = PTR_DAT_0127c380;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c93c,uVar8,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            UnityEngine.GUI::Label(0,uStack_a0,uStack_9c,uStack_98,uStack_94,uVar9,0);
            iVar7 = Player::GetWeapon(iVar5,0);
            if (iVar7 != 0) {
              uStack_b8 = uVar3;
              uStack_b4 = uVar15;
              uStack_b0 = uVar16;
              uStack_ac = uVar17;
              UnityEngine.Rect::_ctor(&uStack_b8,0x44598000,0x428c0000,0x42c80000,0x42c80000,0);
              iVar7 = Player::GetWeapon(iVar5,0);
              if (iVar7 == 0) {
LAB_0021aaee:
                func_0x00e899f0();
                return;
              }
              uVar9 = Weapon::get_Name(iVar7,0);
              iVar5 = Player::GetWeapon(iVar5,0);
              if (iVar5 == 0) goto LAB_0021aaee;
              uStack_bc = Weapon::get_Damage(iVar5,0);
              uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_bc);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c47c,uVar8,0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.GUI::Label(0,uStack_b8,uStack_b4,uStack_b0,uStack_ac,uVar9,0);
            }
            uStack_cc = uVar3;
            uStack_c8 = uVar15;
            uStack_c4 = uVar16;
            uStack_c0 = uVar17;
          }
          UnityEngine.Rect::_ctor(&uStack_cc,0x41200000,0x43200000,0x43480000,0x42c80000,0);
          uStack_d0 = GameWorld::get_DifficultyLevel(iVar4,0);
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_d0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1ec,uVar3,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.GUI::Label(0,uStack_cc,uStack_c8,uStack_c4,uStack_c0,uVar3,0);
        }
        return;
      }
      uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (iVar4,*(undefined4 *)PTR_DAT_0127ed98);
      *(undefined4 *)(iVar5 + 0x2c) = uVar3;
    }
  }
  return;
}



// void GameUIScript__Update (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x216564

void GameUIScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 extraout_s3;
  undefined8 uVar11;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 in_q4 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar17;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  float fStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_30 = in_q4._0_8_;
  uStack_28 = in_q4._8_8_;
  if (cRam0141e6a4 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x800001ed);
    *(undefined4 *)PTR_DAT_0127ed98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x500);
    *(undefined4 *)PTR_DAT_0127f1d8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x504);
    cRam0141e6a4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1e8 = uVar3;
  }
  fStack_34 = 0.0;
  auVar12._4_12_ = in_q4._4_12_;
  auVar12._0_4_ = *(undefined4 *)(param_1 + 0x20);
  uVar3 = UnityEngine.Time::get_deltaTime(0,0);
  uVar10 = FloatVectorSub(auVar12._0_8_,CONCAT44(uVar3,uVar3),2,0x20);
  *(int *)(param_1 + 0x20) = (int)uVar10;
  auVar13._4_12_ = auVar12._4_12_;
  auVar13._0_4_ = *(undefined4 *)(param_1 + 0x28);
  uVar3 = UnityEngine.Time::get_timeScale((int)uVar10,0,0);
  auVar14._0_8_ = auVar13._0_8_;
  auVar14._12_4_ = uVar3;
  auVar14._8_4_ = uVar3;
  fVar4 = (float)UnityEngine.Time::get_deltaTime(0,0);
  uVar10 = FloatVectorAdd(auVar14._0_8_,CONCAT44(fVar4,auVar14._8_4_ / fVar4),2);
  *(float *)(param_1 + 0x28) = (float)uVar10;
  uVar11 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x18)),0x3f8000003f800000,2
                         );
  *(float *)(param_1 + 0x18) = (float)uVar11;
  if (*(float *)(param_1 + 0x20) <= 0.0) {
    fStack_34 = (float)uVar10 / (float)uVar11;
    uVar3 = System.Single::ToString(&fStack_34,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1d8,uVar3,0);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  }
  iVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x2c),0,0);
  if (iVar5 == 1) {
    iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127f1e8,0);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    if (iVar6 == 1) {
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
        uStack_70 = auVar14._0_8_;
        uStack_68 = auVar14._8_8_;
        if (cRam0141e6a8 == '\0') {
          uVar3 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar3;
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar3;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar3;
          uVar3 = func_0x00e8f1d0(0x8f);
          *(undefined4 *)PTR_DAT_0127c93c = uVar3;
          uVar3 = func_0x00e8f1d0(0x1d);
          *(undefined4 *)PTR_DAT_0127c47c = uVar3;
          uVar3 = func_0x00e8f1d0(0x505);
          cRam0141e6a8 = '\x01';
          *(undefined4 *)PTR_DAT_0127f1ec = uVar3;
        }
        uVar3 = 0;
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_80 = 0;
        uStack_7c = uVar15;
        uStack_78 = uVar16;
        uStack_74 = uVar17;
        UnityEngine.Rect::_ctor(&uStack_80,0x41200000,0x43020000,0x43480000,0x42c80000,0);
        puVar1 = PTR_DAT_0127c248;
        uVar9 = *(undefined4 *)(iVar5 + 0x24);
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        UnityEngine.GUI::Label(0,uStack_80,uStack_7c,uStack_78,uStack_74,uVar9,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_0021aaee;
        iVar5 = GameApp::GetGameWorld(iVar5,0);
        if (iVar5 != 0) {
          iVar6 = GameWorld::GetPlayer(iVar5,0);
          if (iVar6 == 0) {
            uStack_bc = uVar3;
            uStack_b8 = uVar15;
            uStack_b4 = uVar16;
            uStack_b0 = uVar17;
          }
          else {
            uStack_90 = uVar3;
            uStack_8c = uVar15;
            uStack_88 = uVar16;
            uStack_84 = uVar17;
            UnityEngine.Rect::_ctor(&uStack_90,0x432a0000,0x41a00000,0x42c80000,0x42c80000,0);
            uStack_94 = Player::get_Hp(iVar6,0);
            puVar2 = PTR_DAT_0127c318;
            uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_94);
            uStack_98 = Player::get_MaxHp(iVar6,0);
            uVar7 = func_0x00e91990(*(undefined4 *)puVar2,&uStack_98);
            puVar2 = PTR_DAT_0127c380;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c93c,uVar7,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            UnityEngine.GUI::Label(0,uStack_90,uStack_8c,uStack_88,uStack_84,uVar9,0);
            iVar8 = Player::GetWeapon(iVar6,0);
            if (iVar8 != 0) {
              uStack_a8 = uVar3;
              uStack_a4 = uVar15;
              uStack_a0 = uVar16;
              uStack_9c = uVar17;
              UnityEngine.Rect::_ctor(&uStack_a8,0x44598000,0x428c0000,0x42c80000,0x42c80000,0);
              iVar8 = Player::GetWeapon(iVar6,0);
              if (iVar8 == 0) {
LAB_0021aaee:
                func_0x00e899f0();
                return;
              }
              uVar9 = Weapon::get_Name(iVar8,0);
              iVar6 = Player::GetWeapon(iVar6,0);
              if (iVar6 == 0) goto LAB_0021aaee;
              uStack_ac = Weapon::get_Damage(iVar6,0);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_ac);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,uVar9,*(undefined4 *)PTR_DAT_0127c47c,uVar7,0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              UnityEngine.GUI::Label(0,uStack_a8,uStack_a4,uStack_a0,uStack_9c,uVar9,0);
            }
            uStack_bc = uVar3;
            uStack_b8 = uVar15;
            uStack_b4 = uVar16;
            uStack_b0 = uVar17;
          }
          UnityEngine.Rect::_ctor(&uStack_bc,0x41200000,0x43200000,0x43480000,0x42c80000,0);
          uStack_c0 = GameWorld::get_DifficultyLevel(iVar5,0);
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1ec,uVar3,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.GUI::Label(0,uStack_bc,uStack_b8,uStack_b4,uStack_b0,uVar3,0);
        }
        return;
      }
      uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (iVar5,*(undefined4 *)PTR_DAT_0127ed98);
      *(undefined4 *)(param_1 + 0x2c) = uVar3;
    }
  }
  return;
}



// void GameUIScript__OnGUI (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x21670c

void GameUIScript::OnGUI(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141e6a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar3;
    uVar3 = func_0x00e8f1d0(0x505);
    cRam0141e6a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1ec = uVar3;
  }
  uVar3 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar9;
  uStack_38 = uVar10;
  uStack_34 = uVar11;
  UnityEngine.Rect::_ctor(&uStack_40,0x41200000,0x43020000,0x43480000,0x42c80000,0);
  puVar1 = PTR_DAT_0127c248;
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  UnityEngine.GUI::Label(0,uStack_40,uStack_3c,uStack_38,uStack_34,uVar8,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0021aaee;
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  if (iVar4 != 0) {
    iVar5 = GameWorld::GetPlayer(iVar4,0);
    if (iVar5 == 0) {
      uStack_7c = uVar3;
      uStack_78 = uVar9;
      uStack_74 = uVar10;
      uStack_70 = uVar11;
    }
    else {
      uStack_50 = uVar3;
      uStack_4c = uVar9;
      uStack_48 = uVar10;
      uStack_44 = uVar11;
      UnityEngine.Rect::_ctor(&uStack_50,0x432a0000,0x41a00000,0x42c80000,0x42c80000,0);
      uStack_54 = Player::get_Hp(iVar5,0);
      puVar2 = PTR_DAT_0127c318;
      uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_54);
      uStack_58 = Player::get_MaxHp(iVar5,0);
      uVar6 = func_0x00e91990(*(undefined4 *)puVar2,&uStack_58);
      puVar2 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar8 = System.String::Concat(0,uVar8,*(undefined4 *)PTR_DAT_0127c93c,uVar6,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.GUI::Label(0,uStack_50,uStack_4c,uStack_48,uStack_44,uVar8,0);
      iVar7 = Player::GetWeapon(iVar5,0);
      if (iVar7 != 0) {
        uStack_68 = uVar3;
        uStack_64 = uVar9;
        uStack_60 = uVar10;
        uStack_5c = uVar11;
        UnityEngine.Rect::_ctor(&uStack_68,0x44598000,0x428c0000,0x42c80000,0x42c80000,0);
        iVar7 = Player::GetWeapon(iVar5,0);
        if (iVar7 == 0) {
LAB_0021aaee:
          func_0x00e899f0();
          return;
        }
        uVar8 = Weapon::get_Name(iVar7,0);
        iVar5 = Player::GetWeapon(iVar5,0);
        if (iVar5 == 0) goto LAB_0021aaee;
        uStack_6c = Weapon::get_Damage(iVar5,0);
        uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_6c);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar8 = System.String::Concat(0,uVar8,*(undefined4 *)PTR_DAT_0127c47c,uVar6,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        UnityEngine.GUI::Label(0,uStack_68,uStack_64,uStack_60,uStack_5c,uVar8,0);
      }
      uStack_7c = uVar3;
      uStack_78 = uVar9;
      uStack_74 = uVar10;
      uStack_70 = uVar11;
    }
    UnityEngine.Rect::_ctor(&uStack_7c,0x41200000,0x43200000,0x43480000,0x42c80000,0);
    uStack_80 = GameWorld::get_DifficultyLevel(iVar4,0);
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_80);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1ec,uVar3,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.GUI::Label(0,uStack_7c,uStack_78,uStack_74,uStack_70,uVar3,0);
  }
  return;
}



// void GameUIScript__LostFunction (GameUIScript_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x216af4

void GameUIScript::LostFunction(void)

{
  return;
}



