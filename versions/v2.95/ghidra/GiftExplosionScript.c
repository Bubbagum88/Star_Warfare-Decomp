// GiftExplosionScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GiftExplosionScript___ctor (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2280

void GiftExplosionScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0x40a00000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GiftExplosionScript__Start (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2290

void GiftExplosionScript::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = (int)register0x00000054 + -8;
  if (cRam0141c9a0 == '\0') {
    uVar1 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar1;
    cRam0141c9a0 = '\x01';
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  iVar2 = AudioManager::GetInstance(0,0);
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if ((iVar3 != 0) && (UnityEngine.Transform::get_position(&uStack_24,iVar3,0), iVar2 != 0)) {
    AudioManager::PlaySoundAt(iVar2,*(undefined4 *)PTR_DAT_0127d52c,uStack_24,uStack_20,uStack_1c,0)
    ;
    return;
  }
  iVar2 = func_0x00e899f0();
  uVar6 = 0xb6329;
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar4 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x10)),2
                         ,0x20);
  if (0.0 < (float)uVar4) {
    uVar1 = UnityEngine.Component::get_gameObject(iVar2,0);
    UnityEngine.Object::Destroy(0,uVar1,0x3f800000,0,param_1,iVar5,uVar6);
  }
  if (*(char *)(iVar2 + 0x24) == '\0') {
    Explode(iVar2);
    *(undefined1 *)(iVar2 + 0x24) = 1;
    return;
  }
  return;
}



// void GiftExplosionScript__Update (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2328

void GiftExplosionScript::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10))
                         ,2,0x20);
  if (0.0 < (float)uVar2) {
    uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
    UnityEngine.Object::Destroy(0,uVar1,0x3f800000,0);
  }
  if (*(char *)(param_1 + 0x24) == '\0') {
    Explode(param_1);
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  return;
}



// void GiftExplosionScript__Explode (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2380

void GiftExplosionScript::Explode(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 uVar6;
  int extraout_r3;
  undefined4 uVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  int *piStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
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
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c9a4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_1d0;
  iStack_78 = iRam000b6b24 + 0xb63ba;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000b6b28 | 1) + 0xb63d4;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar2;
    cRam0141c9a4 = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_c4 = 0;
  uStack_b0 = 0;
  uStack_f8 = 0;
  uStack_fc = 0;
  uStack_b4 = 0;
  uStack_f4 = 0;
  uStack_e0 = 0;
  uStack_ac = 0;
  uStack_f0 = 0;
  uStack_dc = uStack_ec;
  uStack_d8 = uStack_e8;
  uStack_d4 = uStack_e4;
  uStack_d0 = uStack_ec;
  uStack_cc = uStack_e8;
  uStack_c8 = uStack_e4;
  uStack_c0 = uStack_ec;
  uStack_bc = uStack_e8;
  uStack_b8 = uStack_e4;
  uStack_a8 = uStack_ec;
  uStack_a4 = uStack_e8;
  uStack_a0 = uStack_e4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000b6af6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
LAB_000b6ad2:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    puStack_90 = (undefined *)0xffffffff;
    GameWorld::GetPlayer(iVar3,0);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetGameMode(iVar3,0);
      if (iVar3 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = GameMode::IsVSMode(iVar3,0);
        if ((iVar3 != 1) || (*(char *)(param_1 + 0x1c) == '\0')) goto LAB_000b6ad2;
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          piStack_198 = (int *)puVar8;
          puStack_90 = (undefined *)0xffffffff;
          iStack_18c = param_1;
          iVar3 = GameApp::GetGameWorld(iVar3,0);
          if (iVar3 == 0) goto LAB_000b6afc;
          puStack_90 = (undefined *)0xffffffff;
          iVar3 = GameWorld::GetPlayers(iVar3,0);
          if (iVar3 != 0) {
            puStack_90 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_10c,iVar3,*(undefined4 *)PTR_DAT_0127d2a8);
            uStack_ac = uStack_10c;
            uStack_a8 = uStack_108;
            uStack_a4 = uStack_104;
            uStack_a0 = uStack_100;
            puStack_184 = (undefined4 *)PTR_DAT_0127d13c;
            puStack_188 = (undefined4 *)PTR_DAT_0127d188;
            piStack_190 = (int *)PTR_DAT_0127cc1c;
            puStack_194 = (undefined4 *)PTR_DAT_0127cc34;
LAB_000b6630:
            puStack_90 = (undefined *)0x29;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_ac,*puStack_184);
            if (iVar3 == 1) {
              puStack_90 = (undefined *)0x2a;
              iStack_180 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_ac,*puStack_188);
              if (iStack_180 != 0) {
                puStack_90 = (undefined *)0x1;
                uVar2 = Player::GetTransform(iStack_180,0);
                puStack_90 = (undefined *)0x2;
                iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
                if (iVar3 == 1) {
                  puStack_90 = (undefined *)0x3;
                  iVar3 = Player::GetTransform(iStack_180,0);
                  if (iVar3 == 0) {
                    puStack_90 = (undefined *)0x4;
                    func_0x00e899f0();
                    iVar3 = extraout_r1;
                  }
                  puStack_90 = (undefined *)0x5;
                  UnityEngine.Transform::get_position(&uStack_118,iVar3,0);
                  uStack_120 = 0;
                  uStack_124 = 0;
                  uStack_11c = 0;
                  puStack_90 = (undefined *)0x6;
                  uStack_1d0 = 0;
                  UnityEngine.Vector3::_ctor(&uStack_124,0,0x3f800000,0);
                  puStack_90 = (undefined *)0x7;
                  uStack_1d0 = uStack_110;
                  uStack_1cc = uStack_124;
                  uStack_1c8 = uStack_120;
                  puStack_1c4 = (undefined4 *)uStack_11c;
                  uStack_1c0 = 0;
                  UnityEngine.Vector3::op_Addition(&iStack_130,0,uStack_118,uStack_114);
                  iVar3 = *(int *)(iStack_18c + 0x20);
                  if (iVar3 == 0) {
                    puStack_90 = (undefined *)0x8;
                    func_0x00e899f0();
                    iVar3 = extraout_r1_00;
                  }
                  iStack_19c = iStack_130;
                  uStack_1a0 = uStack_12c;
                  uStack_1a4 = uStack_128;
                  puStack_90 = (undefined *)0x9;
                  UnityEngine.Transform::get_position(&uStack_13c,iVar3,0);
                  puStack_90 = (undefined *)0xa;
                  uStack_1d0 = uStack_1a4;
                  uStack_1cc = uStack_13c;
                  uStack_1c8 = uStack_138;
                  puStack_1c4 = puStack_134;
                  uStack_1c0 = 0;
                  UnityEngine.Vector3::op_Subtraction(&uStack_148,0,iStack_19c,uStack_1a0);
                  uStack_f4 = uStack_140;
                  uStack_fc = uStack_148;
                  uStack_f8 = uStack_144;
                  puStack_90 = (undefined *)0xb;
                  fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_fc,0);
                  uVar12 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_18c + 0x14));
                  uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
                  if (fVar4 < (float)uVar12) {
                    iVar3 = *(int *)(iStack_18c + 0x20);
                    if (iVar3 == 0) {
                      puStack_90 = (undefined *)0xc;
                      func_0x00e899f0();
                      iVar3 = extraout_r1_01;
                    }
                    puStack_90 = (undefined *)0xd;
                    UnityEngine.Transform::get_position(&uStack_154,iVar3,0);
                    iVar3 = *(int *)(iStack_18c + 0x20);
                    if (iVar3 == 0) {
                      puStack_90 = (undefined *)0xe;
                      func_0x00e899f0();
                      iVar3 = extraout_r1_02;
                    }
                    puStack_90 = (undefined *)0xf;
                    UnityEngine.Transform::get_position(&uStack_160,iVar3,0);
                    puStack_90 = (undefined *)0x10;
                    uStack_1d0 = uStack_1a4;
                    uStack_1cc = uStack_160;
                    uStack_1c8 = uStack_15c;
                    puStack_1c4 = (undefined4 *)uStack_158;
                    uStack_1c0 = 0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_16c,0,iStack_19c,uStack_1a0);
                    puStack_90 = (undefined *)0x11;
                    uStack_1d0 = uStack_16c;
                    uStack_1cc = uStack_168;
                    uStack_1c8 = uStack_164;
                    puStack_1c4 = (undefined4 *)0x0;
                    uVar11 = UnityEngine.Ray::_ctor(&iStack_c4,uStack_154,uStack_150,uStack_14c);
                    iVar5 = *piStack_190;
                    uVar13 = *(undefined4 *)(iStack_18c + 0x14);
                    uVar2 = uStack_c0;
                    uVar6 = uStack_bc;
                    uVar7 = uStack_b0;
                    uVar9 = uStack_b4;
                    iVar3 = iStack_c4;
                    uVar10 = uStack_b8;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      uStack_1b0 = uStack_b0;
                      uStack_1ac = uStack_b4;
                      uStack_1a8 = uStack_b8;
                      uStack_1a4 = uStack_bc;
                      uStack_1a0 = uStack_c0;
                      iStack_19c = iStack_c4;
                      puStack_90 = (undefined *)0x12;
                      uVar11 = func_0x00e97f1c();
                      iVar5 = *piStack_190;
                      uVar2 = uStack_1a0;
                      uVar6 = uStack_1a4;
                      uVar7 = uStack_1b0;
                      uVar9 = uStack_1ac;
                      iVar3 = iStack_19c;
                      uVar10 = uStack_1a8;
                    }
                    puStack_1c4 = &uStack_f0;
                    iVar5 = *(int *)(iVar5 + 0x50);
                    puStack_90 = (undefined *)0x13;
                    uStack_1b8 = 0;
                    uStack_1bc = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 0x14) & 0x1f);
                    uStack_1d0 = uVar10;
                    uStack_1cc = uVar9;
                    uStack_1c8 = uVar7;
                    uStack_1c0 = uVar13;
                    iVar3 = UnityEngine.Physics::Raycast(uVar11,0,iVar3,uVar2,uVar6);
                    if (iVar3 == 1) {
                      puStack_90 = (undefined *)0x14;
                      iVar3 = UnityEngine.RaycastHit::get_collider(&uStack_f0,0);
                      if (iVar3 == 0) {
                        puStack_90 = (undefined *)0x15;
                        iVar3 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x16;
                      iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                      if (iVar3 == 0) {
                        puStack_90 = (undefined *)0x17;
                        iVar3 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x18;
                      iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
                      iVar5 = *piStack_190;
                      if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                        iStack_19c = iVar3;
                        if (*(int *)(iVar5 + 0x60) == 0) {
                          puStack_90 = (undefined *)0x19;
                          func_0x00e97f1c();
                          iVar5 = *piStack_190;
                          iVar3 = iStack_19c;
                        }
                        else {
                        }
                      }
                      if (iVar3 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
                        puStack_90 = (undefined *)0x1a;
                        iVar3 = UnityEngine.RaycastHit::get_collider(&uStack_f0,0);
                        if (iVar3 == 0) {
                          puStack_90 = (undefined *)0x1b;
                          iVar3 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x1c;
                        iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                        if (iVar3 == 0) {
                          puStack_90 = (undefined *)0x1d;
                          iVar3 = func_0x00e899f0();
                        }
                        puStack_90 = (undefined *)0x1e;
                        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
                        iVar5 = *piStack_190;
                        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                          iStack_19c = iVar3;
                          if (*(int *)(iVar5 + 0x60) == 0) {
                            puStack_90 = (undefined *)0x1f;
                            func_0x00e97f1c();
                            iVar5 = *piStack_190;
                            iVar3 = iStack_19c;
                          }
                          else {
                          }
                        }
                        if (iVar3 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_000b6630;
                      }
                      iStack_19c = *(int *)(iStack_18c + 0x18);
                      puStack_90 = (undefined *)0x20;
                      uStack_1a0 = Player::GetUserID(iStack_180,0);
                      puStack_90 = (undefined *)0x21;
                      iStack_180 = func_0x00e919f4(*puStack_194);
                      puStack_90 = (undefined *)0x22;
                      uStack_1d0 = 0;
                      PlayerHitPlayerRequest::_ctor
                                (iStack_180,(int)(short)iStack_19c,uStack_1a0,0x1b);
                      if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_198 + 0x60) == 0)) {
                        puStack_90 = (undefined *)0x23;
                        func_0x00e97f1c();
                      }
                      puStack_90 = (undefined *)0x24;
                      iVar3 = GameApp::GetInstance(0,0);
                      if (iVar3 == 0) {
                        puStack_90 = (undefined *)0x25;
                        iVar3 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x26;
                      iVar3 = GameApp::GetNetworkManager(iVar3,0);
                      if (iVar3 == 0) {
                        puStack_90 = (undefined *)0x27;
                        iVar3 = func_0x00e899f0();
                      }
                      puStack_90 = (undefined *)0x28;
                      NetworkManager::SendRequest(iVar3,iStack_180,0);
                    }
                  }
                }
              }
              goto LAB_000b6630;
            }
            param_1 = 0;
            puVar8 = (undefined *)0xffffffff;
            uStack_17c = uStack_ac;
            uStack_178 = uStack_a8;
            uStack_174 = uStack_a4;
            uStack_170 = uStack_a0;
            puStack_90 = (undefined *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
            if (iVar3 != 0) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
              puStack_90 = (undefined *)0xffffffff;
              (*(code *)*puStack_98)(uStack_9c);
              goto LAB_000b6ad2;
            }
            goto LAB_000b6b06;
          }
        }
      }
      goto LAB_000b6af6;
    }
  }
LAB_000b6afc:
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_000b6b06:
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(param_1);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  iVar3 = extraout_r3 * 0x20000000;
  *(undefined4 *)(iVar3 + 0x104) = 0x41a00000;
  Weapon::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 100) = 9999;
  *(undefined1 *)(iVar3 + 0xec) = 0;
  return;
}



