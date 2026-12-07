// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ImpactWaveScript___ctor (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb4bd0

void ImpactWaveScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141c9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar2;
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c9cc = '\x01';
  }
  *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined4 *)(param_1 + 0x70) = 0x41800000;
  puVar1 = PTR_DAT_0127d280;
  *(undefined4 *)(param_1 + 0x7c) = 0x42480000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d278);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ImpactWaveScript__Start (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb4cc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b92b2) */
/* WARNING: Removing unreachable block (ram,0x000b95a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float ImpactWaveScript::Start(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 extraout_s0;
  float fVar13;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  longlong lVar14;
  undefined4 extraout_s3;
  undefined8 uVar15;
  undefined8 unaff_d8;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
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
  undefined4 *puStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  int *piStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ***pppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141c9d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    uVar4 = func_0x00e8e864(0x800002ae);
    *(undefined4 *)PTR_DAT_0127d12c = uVar4;
    cRam0141c9d0 = '\x01';
  }
  uVar4 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  uVar4 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x68) = uVar4;
  iVar5 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar5 != 0) {
    iVar5 = UnityEngine.Component::GetComponent<GUILayer>(iVar5,*(undefined4 *)PTR_DAT_0127d12c);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
    puVar3 = PTR_DAT_0127cd10;
    lVar14 = CONCAT44(extraout_s1,extraout_s0);
    if (iVar6 != 1) {
LAB_000b8d9e:
      return (float)lVar14;
    }
    param_1 = 0;
    if (iVar5 != 0) {
      uVar4 = *(undefined4 *)(iVar5 + 0x10);
      iVar6 = *(int *)PTR_DAT_0127cd10;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
          lVar14 = (ulonglong)extraout_s1_00 << 0x20;
        }
        iVar6 = *(int *)puVar3;
      }
      lVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                               CONCAT44((int)((ulonglong)lVar14 >> 0x20),
                                        *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18)),2,0x20);
      *(int *)(iVar5 + 0x10) = (int)lVar14;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f266666;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      goto LAB_000b8d9e;
    }
  }
  iVar5 = func_0x00e899f0();
  iStack_1c = 0xb8da9;
  uStack_28 = 0x141c9d0;
  iStack_2c = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  uVar4 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(iVar5 + 0x78) = uVar4;
  uStack_50 = *(undefined4 *)(iVar5 + 0x38);
  uStack_4c = *(undefined4 *)(iVar5 + 0x3c);
  iVar6 = *(int *)(iVar5 + 0x30);
  uStack_48 = 0;
  UnityEngine.Vector3::op_Multiply
            (&uStack_38,0,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x34));
  uStack_4c = *(undefined4 *)(iVar5 + 0x78);
  uStack_48 = 0;
  uStack_50 = uStack_30;
  UnityEngine.Vector3::op_Multiply(uStack_4c,&uStack_44,0,uStack_38,uStack_34);
  if (iVar6 != 0) {
    uStack_50 = 0;
    uStack_4c = 0;
    UnityEngine.Transform::Translate(iVar6,uStack_44,uStack_40,uStack_3c);
    uVar4 = UnityEngine.Time::get_time(0,0);
    fVar13 = *(float *)(iVar5 + 0x5c);
    uVar15 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                            CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x68)),2,0x20);
    if (fVar13 < (float)uVar15) {
      uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
      fVar13 = (float)UnityEngine.Object::DestroyObject(0,uVar4,0);
    }
    return fVar13;
  }
  uVar15 = func_0x00e899f0();
  piVar7 = (int *)((ulonglong)uVar15 >> 0x20);
  iStack_100 = (int)uVar15;
  uStack_54 = 0xb8e3d;
  pppiStack_c4 = &ppiStack_58;
  puStack_bc = (undefined1 *)&uStack_1d0;
  iStack_c8 = _DAT_000b97a4 + 0xb8e7e;
  piVar11 = (int *)(uint)bRam0141c9d4;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (_DAT_000b97a8 | 1) + 0xb8e8e;
  ppiStack_58 = &piStack_20;
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar11 == (int *)0x0) {
    piVar11 = (int *)0xffffffff;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar4;
    piStack_e0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
    bRam0141c9d4 = 1;
  }
  piVar12 = (int *)PTR_DAT_0127cb14;
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  uStack_128 = 0;
  uStack_114 = uStack_124;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  if (*(char *)(iStack_100 + 0x65) == '\0') goto LAB_000b9742;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_e0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_e0 = (int *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_000b9772:
    piStack_e0 = (int *)0xffffffff;
    func_0x00e899f0();
    goto LAB_000b9778;
  }
  piStack_e0 = (int *)0xffffffff;
  iStack_fc = GameApp::GetGameWorld(iVar5,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    piStack_e0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piVar11 = (int *)0xffffffff;
  piStack_e0 = (int *)0xffffffff;
  iStack_f8 = Enemy::GetEnemyByCollider(0,piVar7,0);
  piStack_e0 = (int *)0xffffffff;
  piVar7 = (int *)UnityEngine.Random::Range(0,0,100,0);
  piStack_e0 = (int *)0xffffffff;
  iStack_f4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  piStack_e0 = (int *)0xffffffff;
  DamageProperty::_ctor(iStack_f4,0);
  piVar9 = piVar7;
  if (iStack_f4 == 0) goto LAB_000b9782;
  *(undefined4 *)(iStack_f4 + 0x14) = *(undefined4 *)(iStack_100 + 0x60);
  *(bool *)(iStack_f4 + 0x28) = (int)piVar7 < 0x50;
  *(undefined1 *)(iStack_f4 + 0x29) = *(undefined1 *)(iStack_100 + 100);
  *(undefined4 *)(iStack_f4 + 0x18) = *(undefined4 *)(iStack_100 + 0x58);
  if (iStack_f8 == 0) goto LAB_000b9778;
  piVar9 = (int *)0xffffffff;
  piStack_e0 = (int *)0xffffffff;
  uVar16 = UnityEngine.Object::get_name(iStack_f8,0);
  uVar17 = uVar16 & 0xffffffff00000000;
  if ((int)uVar16 == 0) goto LAB_000b9788;
  piStack_e0 = (int *)0xffffffff;
  iVar5 = System.String::StartsWith((int)uVar16,*(undefined4 *)PTR_DAT_0127cf98,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar11 = (int *)0xffffffff;
    piStack_e0 = (int *)0xffffffff;
    iVar6 = GameApp::GetInstance(0,0);
    iVar5 = iStack_f8;
    if (iVar6 == 0) goto LAB_000b9782;
    piStack_e0 = (int *)0xffffffff;
    piVar7 = (int *)GameApp::GetGameWorld(iVar6,0);
    piStack_e0 = (int *)0xffffffff;
    uVar4 = UnityEngine.Object::get_name(iVar5,0);
    if (piVar7 != (int *)0x0) {
      piStack_e0 = (int *)0xffffffff;
      iStack_f0 = GameWorld::GetEnemyByID(piVar7,uVar4,0);
      if (iStack_f0 == 0) goto LAB_000b9222;
      piStack_19c = piVar12;
      if (*(int *)(iStack_100 + 0x80) == 0) goto LAB_000b9778;
      piStack_e0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&uStack_138,*(int *)(iStack_100 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
      uStack_118 = uStack_138;
      uStack_114 = uStack_134;
      uStack_110 = uStack_130;
      uStack_10c = uStack_12c;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127d178;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        piStack_e0 = (int *)0x3;
        iVar5 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&uStack_118,*puStack_1a8);
        if (iVar5 != 1) {
          piVar11 = (int *)0x0;
          break;
        }
        piStack_e0 = (int *)0x4;
        piStack_1a0 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_118,*puStack_1a4);
        piStack_e0 = (int *)0x1;
        iVar5 = Enemy::get_EnemyID(iStack_f0,0);
        piVar11 = piStack_1a0;
        if (piStack_1a0 == (int *)0x0) {
          piStack_e0 = (int *)0x2;
          iVar5 = func_0x00e899f0();
        }
      } while (iVar5 != piVar11[2]);
      piVar12 = (int *)0x0;
      piVar7 = (int *)0xf3;
      uStack_148 = uStack_118;
      uStack_144 = uStack_114;
      uStack_140 = uStack_110;
      uStack_13c = uStack_10c;
      piStack_e0 = (int *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      if (iVar5 == 0) goto LAB_000b9772;
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_e0 = (int *)0xffffffff;
      (*(code *)*puStack_104)(uStack_108);
      piStack_1a0 = (int *)0x0;
      if (piVar11 == (int *)0x0) {
        piVar9 = (int *)0xffffffff;
        iVar6 = *(int *)(iStack_100 + 0x80);
        piStack_e0 = (int *)0xffffffff;
        piVar11 = (int *)Enemy::get_EnemyID(iStack_f0,0);
        piStack_e0 = (int *)0xffffffff;
        uVar4 = UnityEngine.Time::get_time(0,0);
        piStack_e0 = (int *)0xffffffff;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        piStack_e0 = (int *)0xffffffff;
        uVar17 = System.Object::_ctor(iVar5,0);
        *(int **)(iVar5 + 8) = piVar11;
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
        piVar12 = (int *)0x0;
        if (iVar6 == 0) goto LAB_000b9788;
        piStack_e0 = (int *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (iVar6,iVar5,*(undefined4 *)PTR_DAT_0127d26c);
        piVar7 = piVar9;
LAB_000b933c:
        piStack_e0 = (int *)0xffffffff;
        piVar12 = (int *)0x0;
        iVar6 = Enemy::GetTransform(iStack_f0,0);
        iVar5 = iStack_f4;
        if (iVar6 == 0) goto LAB_000b9772;
        piStack_e0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_154,iVar6,0);
        piStack_e0 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_160,0,0);
        piStack_e0 = (int *)0xffffffff;
        uStack_1d0 = uStack_158;
        uStack_1cc = 0x40000000;
        uStack_1c8 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_16c,0,uStack_160,uStack_15c);
        piStack_e0 = (int *)0xffffffff;
        uStack_1d0 = uStack_14c;
        uStack_1cc = uStack_16c;
        uStack_1c8 = uStack_168;
        piStack_1c4 = piStack_164;
        uStack_1c0 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_178,0,uStack_154,uStack_150);
        *(undefined4 *)(iStack_f4 + 0x24) = uStack_170;
        *(undefined8 *)(iStack_f4 + 0x1c) = uStack_178;
        piStack_e0 = (int *)0xffffffff;
        Enemy::HitEnemy(iStack_f0,iVar5,0);
        piVar11 = piStack_164;
      }
      else {
        piStack_e0 = (int *)0xffffffff;
        iVar5 = PenerateHitInfo::CouldHit(piVar11);
        if (iVar5 == 1) goto LAB_000b933c;
      }
      piVar12 = piStack_19c;
      goto LAB_000b93be;
    }
LAB_000b9778:
    piStack_e0 = (int *)0xffffffff;
    func_0x00e899f0();
    piVar9 = piVar7;
  }
  else {
LAB_000b9222:
    piVar11 = (int *)0xffffffff;
    piStack_1a0 = (int *)0x0;
LAB_000b93be:
    uStack_ec = 0;
    piStack_e0 = (int *)0xffffffff;
    iVar5 = UnityEngine.GameObject::get_layer(iStack_f8,0);
    puVar3 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x40)) {
LAB_000b96c8:
      piStack_e0 = (int *)0xffffffff;
      iVar5 = UnityEngine.GameObject::get_layer(iStack_f8,0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        piStack_e0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
LAB_000b9742:
        fVar13 = (float)__Unwind_SjLj_Unregister(auStack_e4);
        return fVar13;
      }
      piVar9 = (int *)0xffffffff;
      piStack_e0 = (int *)0xffffffff;
      uVar4 = UnityEngine.Object::get_name(iStack_f8,0);
      piStack_e0 = (int *)0xffffffff;
      uVar8 = System.Int32::Parse(0,uVar4,0);
      uVar17 = (ulonglong)uVar8 << 0x20;
      if (iStack_fc != 0) {
        piStack_e0 = (int *)0xffffffff;
        iVar5 = GameWorld::GetRemotePlayerByUserID(iStack_fc,uVar8,0);
        if (iVar5 != 0) {
          piStack_e0 = (int *)0xffffffff;
          DoPenetrateDamage(iStack_100);
        }
        goto LAB_000b9742;
      }
      goto LAB_000b9788;
    }
    piStack_e0 = (int *)0xffffffff;
    uVar4 = UnityEngine.Object::get_name(iStack_f8,0);
    piStack_e0 = (int *)0xffffffff;
    piVar7 = (int *)CMIGift::GetIdByName(0,uVar4,0);
    if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_e0 = (int *)0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_000b9778;
    piStack_e0 = (int *)0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) goto LAB_000b9772;
    piStack_e0 = (int *)0xffffffff;
    iStack_e8 = GameWorld::GetGiftWithId(iVar5,piVar7,0);
    if (iStack_e8 == 0) goto LAB_000b96c8;
    piStack_19c = piVar12;
    if (*(int *)(iStack_100 + 0x80) == 0) goto LAB_000b9778;
    piStack_e0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_188,*(int *)(iStack_100 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
    uStack_128 = uStack_188;
    uStack_124 = uStack_184;
    uStack_120 = uStack_180;
    uStack_11c = uStack_17c;
    puStack_1ac = (undefined4 *)PTR_DAT_0127d178;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_e0 = (int *)0x7;
      iVar5 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_128,*puStack_1ac);
      if (iVar5 != 1) {
        puVar10 = (undefined4 *)0x0;
        break;
      }
      piStack_e0 = (int *)0x8;
      puStack_1a4 = (undefined4 *)
                    System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                              (&uStack_128,*puStack_1a8);
      piStack_e0 = (int *)0x5;
      iVar5 = CMIGift::GetId(iStack_e8,0);
      puVar10 = puStack_1a4;
      if (puStack_1a4 == (undefined4 *)0x0) {
        piStack_e0 = (int *)0x6;
        iVar5 = func_0x00e899f0();
      }
    } while (iVar5 != puVar10[2]);
    piVar12 = piStack_1a0;
    piVar11 = (int *)0xffffffff;
    uStack_198 = uStack_128;
    uStack_194 = uStack_124;
    uStack_190 = uStack_120;
    uStack_18c = uStack_11c;
    piStack_e0 = (int *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    piVar9 = (int *)0x1f7;
    if (iVar5 != 0) {
      piStack_e0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_e0 = (int *)0xffffffff;
      (*(code *)*puStack_104)(uStack_108);
      piVar7 = piStack_19c;
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0xffffffff;
        iVar6 = *(int *)(iStack_100 + 0x80);
        piStack_e0 = (int *)0xffffffff;
        piVar12 = (int *)CMIGift::GetId(iStack_e8,0);
        piStack_e0 = (int *)0xffffffff;
        uVar4 = UnityEngine.Time::get_time(0,0);
        piStack_e0 = (int *)0xffffffff;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        piStack_e0 = (int *)0xffffffff;
        System.Object::_ctor(iVar5,0);
        *(int **)(iVar5 + 8) = piVar12;
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
        piVar9 = (int *)0x0;
        if (iVar6 == 0) goto LAB_000b9782;
        piStack_e0 = (int *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (iVar6,iVar5,*(undefined4 *)PTR_DAT_0127d26c);
      }
      else {
        piStack_e0 = (int *)0xffffffff;
        iVar5 = PenerateHitInfo::CouldHit(puVar10);
        if (iVar5 != 1) goto LAB_000b96c8;
      }
      if (*(char *)(iStack_100 + 100) != '\0') {
        piVar12 = (int *)0xffffffff;
        sVar2 = *(short *)(iStack_100 + 0x60);
        piStack_e0 = (int *)0xffffffff;
        piVar11 = (int *)CMIGift::GetId(iStack_e8,0);
        bVar1 = *(byte *)(iStack_100 + 0x58);
        piStack_e0 = (int *)0xffffffff;
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        piStack_e0 = (int *)0xffffffff;
        uStack_1cc = 0;
        uStack_1d0 = (uint)bVar1;
        PlayerHitItemRequest::_ctor(uVar4,(int)sVar2,piVar11,0);
        if (((*(byte *)(*piVar7 + 0xad) & 1) != 0) && (*(int *)(*piVar7 + 0x60) == 0)) {
          piStack_e0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_e0 = (int *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000b9778;
        piStack_e0 = (int *)0xffffffff;
        iVar5 = GameApp::GetNetworkManager(iVar5,0);
        if (iVar5 == 0) goto LAB_000b9772;
        piStack_e0 = (int *)0xffffffff;
        NetworkManager::SendRequest(iVar5,uVar4,0);
      }
      goto LAB_000b96c8;
    }
  }
LAB_000b9782:
  piStack_e0 = piVar11;
  uVar17 = func_0x00e899f0();
LAB_000b9788:
  piStack_e0 = piVar9;
  func_0x00e899f0((int)uVar17,(int)(uVar17 >> 0x20));
  piStack_e0 = (int *)0xffffffff;
  func_0x00085808(piVar12);
  piStack_e0 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ImpactWaveScript__Update (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb4da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b92b2) */
/* WARNING: Removing unreachable block (ram,0x000b95a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImpactWaveScript::Update(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 extraout_s3;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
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
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  int *piStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  uVar4 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  uStack_38 = *(undefined4 *)(param_1 + 0x38);
  uStack_34 = *(undefined4 *)(param_1 + 0x3c);
  iVar9 = *(int *)(param_1 + 0x30);
  uStack_30 = 0;
  UnityEngine.Vector3::op_Multiply
            (&uStack_20,0,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x34));
  uStack_34 = *(undefined4 *)(param_1 + 0x78);
  uStack_30 = 0;
  uStack_38 = iStack_18;
  UnityEngine.Vector3::op_Multiply(uStack_34,&iStack_2c,0,uStack_20,uStack_1c);
  if (iVar9 != 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    UnityEngine.Transform::Translate(iVar9,iStack_2c,uStack_28,uStack_24);
    uVar4 = UnityEngine.Time::get_time(0,0);
    uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                            CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x68)),2,0x20);
    if (*(float *)(param_1 + 0x5c) < (float)uVar13) {
      uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      UnityEngine.Object::DestroyObject(0,uVar4,0);
    }
    return;
  }
  uVar13 = func_0x00e899f0();
  piVar5 = (int *)((ulonglong)uVar13 >> 0x20);
  iStack_f0 = (int)uVar13;
  uStack_3c = 0xb8e3d;
  ppiStack_b4 = &piStack_40;
  puStack_ac = (undefined1 *)&uStack_1c0;
  iStack_b8 = _DAT_000b97a4 + 0xb8e7e;
  piVar11 = (int *)(uint)bRam0141c9d4;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_000b97a8 | 1) + 0xb8e8e;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar11 == (int *)0x0) {
    piVar11 = (int *)0xffffffff;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar4;
    piStack_d0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
    bRam0141c9d4 = 1;
  }
  piVar12 = (int *)PTR_DAT_0127cb14;
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_118 = 0;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_fc = uStack_10c;
  if (*(char *)(iStack_f0 + 0x65) == '\0') goto LAB_000b9742;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_d0 = (int *)0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 == 0) {
LAB_000b9772:
    piStack_d0 = (int *)0xffffffff;
    func_0x00e899f0();
    goto LAB_000b9778;
  }
  piStack_d0 = (int *)0xffffffff;
  iStack_ec = GameApp::GetGameWorld(iVar9,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    piStack_d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piVar11 = (int *)0xffffffff;
  piStack_d0 = (int *)0xffffffff;
  iStack_e8 = Enemy::GetEnemyByCollider(0,piVar5,0);
  piStack_d0 = (int *)0xffffffff;
  piVar5 = (int *)UnityEngine.Random::Range(0,0,100,0);
  piStack_d0 = (int *)0xffffffff;
  iStack_e4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  piStack_d0 = (int *)0xffffffff;
  DamageProperty::_ctor(iStack_e4,0);
  piVar8 = piVar5;
  if (iStack_e4 == 0) goto LAB_000b9782;
  *(undefined4 *)(iStack_e4 + 0x14) = *(undefined4 *)(iStack_f0 + 0x60);
  *(bool *)(iStack_e4 + 0x28) = (int)piVar5 < 0x50;
  *(undefined1 *)(iStack_e4 + 0x29) = *(undefined1 *)(iStack_f0 + 100);
  *(undefined4 *)(iStack_e4 + 0x18) = *(undefined4 *)(iStack_f0 + 0x58);
  if (iStack_e8 == 0) goto LAB_000b9778;
  piVar8 = (int *)0xffffffff;
  piStack_d0 = (int *)0xffffffff;
  uVar14 = UnityEngine.Object::get_name(iStack_e8,0);
  uVar15 = uVar14 & 0xffffffff00000000;
  if ((int)uVar14 == 0) goto LAB_000b9788;
  piStack_d0 = (int *)0xffffffff;
  iVar9 = System.String::StartsWith((int)uVar14,*(undefined4 *)PTR_DAT_0127cf98,0);
  if (iVar9 == 1) {
    if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
      piStack_d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar11 = (int *)0xffffffff;
    piStack_d0 = (int *)0xffffffff;
    iVar6 = GameApp::GetInstance(0,0);
    iVar9 = iStack_e8;
    if (iVar6 == 0) goto LAB_000b9782;
    piStack_d0 = (int *)0xffffffff;
    piVar5 = (int *)GameApp::GetGameWorld(iVar6,0);
    piStack_d0 = (int *)0xffffffff;
    uVar4 = UnityEngine.Object::get_name(iVar9,0);
    if (piVar5 != (int *)0x0) {
      piStack_d0 = (int *)0xffffffff;
      iStack_e0 = GameWorld::GetEnemyByID(piVar5,uVar4,0);
      if (iStack_e0 == 0) goto LAB_000b9222;
      piStack_18c = piVar12;
      if (*(int *)(iStack_f0 + 0x80) == 0) goto LAB_000b9778;
      piStack_d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&uStack_128,*(int *)(iStack_f0 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
      uStack_108 = uStack_128;
      uStack_104 = uStack_124;
      uStack_100 = uStack_120;
      uStack_fc = uStack_11c;
      puStack_198 = (undefined4 *)PTR_DAT_0127d178;
      puStack_194 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        piStack_d0 = (int *)0x3;
        iVar9 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&uStack_108,*puStack_198);
        if (iVar9 != 1) {
          piVar11 = (int *)0x0;
          break;
        }
        piStack_d0 = (int *)0x4;
        piStack_190 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_108,*puStack_194);
        piStack_d0 = (int *)0x1;
        iVar9 = Enemy::get_EnemyID(iStack_e0,0);
        piVar11 = piStack_190;
        if (piStack_190 == (int *)0x0) {
          piStack_d0 = (int *)0x2;
          iVar9 = func_0x00e899f0();
        }
      } while (iVar9 != piVar11[2]);
      piVar12 = (int *)0x0;
      piVar5 = (int *)0xf3;
      uStack_138 = uStack_108;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      piStack_d0 = (int *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      if (iVar9 == 0) goto LAB_000b9772;
      piStack_d0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_f8,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_d0 = (int *)0xffffffff;
      (*(code *)*puStack_f4)(uStack_f8);
      piStack_190 = (int *)0x0;
      if (piVar11 == (int *)0x0) {
        piVar8 = (int *)0xffffffff;
        iVar6 = *(int *)(iStack_f0 + 0x80);
        piStack_d0 = (int *)0xffffffff;
        piVar11 = (int *)Enemy::get_EnemyID(iStack_e0,0);
        piStack_d0 = (int *)0xffffffff;
        uVar4 = UnityEngine.Time::get_time(0,0);
        piStack_d0 = (int *)0xffffffff;
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        piStack_d0 = (int *)0xffffffff;
        uVar15 = System.Object::_ctor(iVar9,0);
        *(int **)(iVar9 + 8) = piVar11;
        *(undefined4 *)(iVar9 + 0xc) = uVar4;
        piVar12 = (int *)0x0;
        if (iVar6 == 0) goto LAB_000b9788;
        piStack_d0 = (int *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (iVar6,iVar9,*(undefined4 *)PTR_DAT_0127d26c);
        piVar5 = piVar8;
LAB_000b933c:
        piStack_d0 = (int *)0xffffffff;
        piVar12 = (int *)0x0;
        iVar6 = Enemy::GetTransform(iStack_e0,0);
        iVar9 = iStack_e4;
        if (iVar6 == 0) goto LAB_000b9772;
        piStack_d0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_144,iVar6,0);
        piStack_d0 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_150,0,0);
        piStack_d0 = (int *)0xffffffff;
        uStack_1c0 = uStack_148;
        uStack_1bc = 0x40000000;
        uStack_1b8 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_15c,0,uStack_150,uStack_14c);
        piStack_d0 = (int *)0xffffffff;
        uStack_1c0 = uStack_13c;
        uStack_1bc = uStack_15c;
        uStack_1b8 = uStack_158;
        piStack_1b4 = piStack_154;
        uStack_1b0 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_168,0,uStack_144,uStack_140);
        *(undefined4 *)(iStack_e4 + 0x24) = uStack_160;
        *(undefined8 *)(iStack_e4 + 0x1c) = uStack_168;
        piStack_d0 = (int *)0xffffffff;
        Enemy::HitEnemy(iStack_e0,iVar9,0);
        piVar11 = piStack_154;
      }
      else {
        piStack_d0 = (int *)0xffffffff;
        iVar9 = PenerateHitInfo::CouldHit(piVar11);
        if (iVar9 == 1) goto LAB_000b933c;
      }
      piVar12 = piStack_18c;
      goto LAB_000b93be;
    }
LAB_000b9778:
    piStack_d0 = (int *)0xffffffff;
    func_0x00e899f0();
    piVar8 = piVar5;
  }
  else {
LAB_000b9222:
    piVar11 = (int *)0xffffffff;
    piStack_190 = (int *)0x0;
LAB_000b93be:
    uStack_dc = 0;
    piStack_d0 = (int *)0xffffffff;
    iVar9 = UnityEngine.GameObject::get_layer(iStack_e8,0);
    puVar3 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      piStack_d0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    if (iVar9 != *(int *)(*(int *)(iVar6 + 0x50) + 0x40)) {
LAB_000b96c8:
      piStack_d0 = (int *)0xffffffff;
      iVar9 = UnityEngine.GameObject::get_layer(iStack_e8,0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        piStack_d0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      if (iVar9 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
LAB_000b9742:
        __Unwind_SjLj_Unregister(auStack_d4);
        return;
      }
      piVar8 = (int *)0xffffffff;
      piStack_d0 = (int *)0xffffffff;
      uVar4 = UnityEngine.Object::get_name(iStack_e8,0);
      piStack_d0 = (int *)0xffffffff;
      uVar7 = System.Int32::Parse(0,uVar4,0);
      uVar15 = (ulonglong)uVar7 << 0x20;
      if (iStack_ec != 0) {
        piStack_d0 = (int *)0xffffffff;
        iVar9 = GameWorld::GetRemotePlayerByUserID(iStack_ec,uVar7,0);
        if (iVar9 != 0) {
          piStack_d0 = (int *)0xffffffff;
          DoPenetrateDamage(iStack_f0);
        }
        goto LAB_000b9742;
      }
      goto LAB_000b9788;
    }
    piStack_d0 = (int *)0xffffffff;
    uVar4 = UnityEngine.Object::get_name(iStack_e8,0);
    piStack_d0 = (int *)0xffffffff;
    piVar5 = (int *)CMIGift::GetIdByName(0,uVar4,0);
    if (((*(byte *)(*piVar12 + 0xad) & 1) != 0) && (*(int *)(*piVar12 + 0x60) == 0)) {
      piStack_d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_d0 = (int *)0xffffffff;
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_000b9778;
    piStack_d0 = (int *)0xffffffff;
    iVar9 = GameApp::GetGameWorld(iVar9,0);
    if (iVar9 == 0) goto LAB_000b9772;
    piStack_d0 = (int *)0xffffffff;
    iStack_d8 = GameWorld::GetGiftWithId(iVar9,piVar5,0);
    if (iStack_d8 == 0) goto LAB_000b96c8;
    piStack_18c = piVar12;
    if (*(int *)(iStack_f0 + 0x80) == 0) goto LAB_000b9778;
    piStack_d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_178,*(int *)(iStack_f0 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
    uStack_118 = uStack_178;
    uStack_114 = uStack_174;
    uStack_110 = uStack_170;
    uStack_10c = uStack_16c;
    puStack_19c = (undefined4 *)PTR_DAT_0127d178;
    puStack_198 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_d0 = (int *)0x7;
      iVar9 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_118,*puStack_19c);
      if (iVar9 != 1) {
        puVar10 = (undefined4 *)0x0;
        break;
      }
      piStack_d0 = (int *)0x8;
      puStack_194 = (undefined4 *)
                    System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                              (&uStack_118,*puStack_198);
      piStack_d0 = (int *)0x5;
      iVar9 = CMIGift::GetId(iStack_d8,0);
      puVar10 = puStack_194;
      if (puStack_194 == (undefined4 *)0x0) {
        piStack_d0 = (int *)0x6;
        iVar9 = func_0x00e899f0();
      }
    } while (iVar9 != puVar10[2]);
    piVar12 = piStack_190;
    piVar11 = (int *)0xffffffff;
    uStack_188 = uStack_118;
    uStack_184 = uStack_114;
    uStack_180 = uStack_110;
    uStack_17c = uStack_10c;
    piStack_d0 = (int *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    piVar8 = (int *)0x1f7;
    if (iVar9 != 0) {
      piStack_d0 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_f8,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_d0 = (int *)0xffffffff;
      (*(code *)*puStack_f4)(uStack_f8);
      piVar5 = piStack_18c;
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0xffffffff;
        iVar6 = *(int *)(iStack_f0 + 0x80);
        piStack_d0 = (int *)0xffffffff;
        piVar12 = (int *)CMIGift::GetId(iStack_d8,0);
        piStack_d0 = (int *)0xffffffff;
        uVar4 = UnityEngine.Time::get_time(0,0);
        piStack_d0 = (int *)0xffffffff;
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        piStack_d0 = (int *)0xffffffff;
        System.Object::_ctor(iVar9,0);
        *(int **)(iVar9 + 8) = piVar12;
        *(undefined4 *)(iVar9 + 0xc) = uVar4;
        piVar8 = (int *)0x0;
        if (iVar6 == 0) goto LAB_000b9782;
        piStack_d0 = (int *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (iVar6,iVar9,*(undefined4 *)PTR_DAT_0127d26c);
      }
      else {
        piStack_d0 = (int *)0xffffffff;
        iVar9 = PenerateHitInfo::CouldHit(puVar10);
        if (iVar9 != 1) goto LAB_000b96c8;
      }
      if (*(char *)(iStack_f0 + 100) != '\0') {
        piVar12 = (int *)0xffffffff;
        sVar2 = *(short *)(iStack_f0 + 0x60);
        piStack_d0 = (int *)0xffffffff;
        piVar11 = (int *)CMIGift::GetId(iStack_d8,0);
        bVar1 = *(byte *)(iStack_f0 + 0x58);
        piStack_d0 = (int *)0xffffffff;
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        piStack_d0 = (int *)0xffffffff;
        uStack_1bc = 0;
        uStack_1c0 = (uint)bVar1;
        PlayerHitItemRequest::_ctor(uVar4,(int)sVar2,piVar11,0);
        if (((*(byte *)(*piVar5 + 0xad) & 1) != 0) && (*(int *)(*piVar5 + 0x60) == 0)) {
          piStack_d0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_d0 = (int *)0xffffffff;
        iVar9 = GameApp::GetInstance(0,0);
        if (iVar9 == 0) goto LAB_000b9778;
        piStack_d0 = (int *)0xffffffff;
        iVar9 = GameApp::GetNetworkManager(iVar9,0);
        if (iVar9 == 0) goto LAB_000b9772;
        piStack_d0 = (int *)0xffffffff;
        NetworkManager::SendRequest(iVar9,uVar4,0);
      }
      goto LAB_000b96c8;
    }
  }
LAB_000b9782:
  piStack_d0 = piVar11;
  uVar15 = func_0x00e899f0();
LAB_000b9788:
  piStack_d0 = piVar8;
  func_0x00e899f0((int)uVar15,(int)(uVar15 >> 0x20));
  piStack_d0 = (int *)0xffffffff;
  func_0x00085808(piVar12);
  piStack_d0 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ImpactWaveScript__OnTriggerStay (ImpactWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb4e3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b92b2) */
/* WARNING: Removing unreachable block (ram,0x000b95a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImpactWaveScript::OnTriggerStay(int param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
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
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_180;
  iStack_78 = _DAT_000b97a4 + 0xb8e7e;
  piVar10 = (int *)(uint)bRam0141c9d4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000b97a8 | 1) + 0xb8e8e;
  iStack_b0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
    bRam0141c9d4 = 1;
  }
  piVar11 = (int *)PTR_DAT_0127cb14;
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_c4 = uStack_d4;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  if (*(char *)(iStack_b0 + 0x65) == '\0') goto LAB_000b9742;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_90 = (int *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_000b9772:
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
    goto LAB_000b9778;
  }
  piStack_90 = (int *)0xffffffff;
  iStack_ac = GameApp::GetGameWorld(iVar5,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piVar10 = (int *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iStack_a8 = Enemy::GetEnemyByCollider(0,param_2,0);
  piStack_90 = (int *)0xffffffff;
  param_2 = (int *)UnityEngine.Random::Range(0,0,100,0);
  piStack_90 = (int *)0xffffffff;
  iStack_a4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  piStack_90 = (int *)0xffffffff;
  DamageProperty::_ctor(iStack_a4,0);
  piVar8 = param_2;
  if (iStack_a4 == 0) goto LAB_000b9782;
  *(undefined4 *)(iStack_a4 + 0x14) = *(undefined4 *)(iStack_b0 + 0x60);
  *(bool *)(iStack_a4 + 0x28) = (int)param_2 < 0x50;
  *(undefined1 *)(iStack_a4 + 0x29) = *(undefined1 *)(iStack_b0 + 100);
  *(undefined4 *)(iStack_a4 + 0x18) = *(undefined4 *)(iStack_b0 + 0x58);
  if (iStack_a8 == 0) goto LAB_000b9778;
  piVar8 = (int *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  uVar12 = UnityEngine.Object::get_name(iStack_a8,0);
  uVar13 = uVar12 & 0xffffffff00000000;
  if ((int)uVar12 == 0) goto LAB_000b9788;
  piStack_90 = (int *)0xffffffff;
  iVar5 = System.String::StartsWith((int)uVar12,*(undefined4 *)PTR_DAT_0127cf98,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar10 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar6 = GameApp::GetInstance(0,0);
    iVar5 = iStack_a8;
    if (iVar6 == 0) goto LAB_000b9782;
    piStack_90 = (int *)0xffffffff;
    param_2 = (int *)GameApp::GetGameWorld(iVar6,0);
    piStack_90 = (int *)0xffffffff;
    uVar4 = UnityEngine.Object::get_name(iVar5,0);
    if (param_2 != (int *)0x0) {
      piStack_90 = (int *)0xffffffff;
      iStack_a0 = GameWorld::GetEnemyByID(param_2,uVar4,0);
      if (iStack_a0 == 0) goto LAB_000b9222;
      piStack_14c = piVar11;
      if (*(int *)(iStack_b0 + 0x80) == 0) goto LAB_000b9778;
      piStack_90 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&uStack_e8,*(int *)(iStack_b0 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
      uStack_c8 = uStack_e8;
      uStack_c4 = uStack_e4;
      uStack_c0 = uStack_e0;
      uStack_bc = uStack_dc;
      puStack_158 = (undefined4 *)PTR_DAT_0127d178;
      puStack_154 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        piStack_90 = (int *)0x3;
        iVar5 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&uStack_c8,*puStack_158);
        if (iVar5 != 1) {
          piVar10 = (int *)0x0;
          break;
        }
        piStack_90 = (int *)0x4;
        piStack_150 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_c8,*puStack_154);
        piStack_90 = (int *)0x1;
        iVar5 = Enemy::get_EnemyID(iStack_a0,0);
        piVar10 = piStack_150;
        if (piStack_150 == (int *)0x0) {
          piStack_90 = (int *)0x2;
          iVar5 = func_0x00e899f0();
        }
      } while (iVar5 != piVar10[2]);
      piVar11 = (int *)0x0;
      param_2 = (int *)0xf3;
      uStack_f8 = uStack_c8;
      uStack_f4 = uStack_c4;
      uStack_f0 = uStack_c0;
      uStack_ec = uStack_bc;
      piStack_90 = (int *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      if (iVar5 == 0) goto LAB_000b9772;
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_b4)(uStack_b8);
      piStack_150 = (int *)0x0;
      if (piVar10 == (int *)0x0) {
        piVar8 = (int *)0xffffffff;
        iVar6 = *(int *)(iStack_b0 + 0x80);
        piStack_90 = (int *)0xffffffff;
        piVar10 = (int *)Enemy::get_EnemyID(iStack_a0,0);
        piStack_90 = (int *)0xffffffff;
        uVar4 = UnityEngine.Time::get_time(0,0);
        piStack_90 = (int *)0xffffffff;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        piStack_90 = (int *)0xffffffff;
        uVar13 = System.Object::_ctor(iVar5,0);
        *(int **)(iVar5 + 8) = piVar10;
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
        piVar11 = (int *)0x0;
        if (iVar6 == 0) goto LAB_000b9788;
        piStack_90 = (int *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (iVar6,iVar5,*(undefined4 *)PTR_DAT_0127d26c);
        param_2 = piVar8;
LAB_000b933c:
        piStack_90 = (int *)0xffffffff;
        piVar11 = (int *)0x0;
        iVar6 = Enemy::GetTransform(iStack_a0,0);
        iVar5 = iStack_a4;
        if (iVar6 == 0) goto LAB_000b9772;
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_104,iVar6,0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_110,0,0);
        piStack_90 = (int *)0xffffffff;
        uStack_180 = uStack_108;
        uStack_17c = 0x40000000;
        uStack_178 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_11c,0,uStack_110,uStack_10c);
        piStack_90 = (int *)0xffffffff;
        uStack_180 = uStack_fc;
        uStack_17c = uStack_11c;
        uStack_178 = uStack_118;
        piStack_174 = piStack_114;
        uStack_170 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_128,0,uStack_104,uStack_100);
        *(undefined4 *)(iStack_a4 + 0x24) = uStack_120;
        *(undefined8 *)(iStack_a4 + 0x1c) = uStack_128;
        piStack_90 = (int *)0xffffffff;
        Enemy::HitEnemy(iStack_a0,iVar5,0);
        piVar10 = piStack_114;
      }
      else {
        piStack_90 = (int *)0xffffffff;
        iVar5 = PenerateHitInfo::CouldHit(piVar10);
        if (iVar5 == 1) goto LAB_000b933c;
      }
      piVar11 = piStack_14c;
      goto LAB_000b93be;
    }
LAB_000b9778:
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
    piVar8 = param_2;
  }
  else {
LAB_000b9222:
    piVar10 = (int *)0xffffffff;
    piStack_150 = (int *)0x0;
LAB_000b93be:
    uStack_9c = 0;
    piStack_90 = (int *)0xffffffff;
    iVar5 = UnityEngine.GameObject::get_layer(iStack_a8,0);
    puVar3 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x40)) {
LAB_000b96c8:
      piStack_90 = (int *)0xffffffff;
      iVar5 = UnityEngine.GameObject::get_layer(iStack_a8,0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
LAB_000b9742:
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      piVar8 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      uVar4 = UnityEngine.Object::get_name(iStack_a8,0);
      piStack_90 = (int *)0xffffffff;
      uVar7 = System.Int32::Parse(0,uVar4,0);
      uVar13 = (ulonglong)uVar7 << 0x20;
      if (iStack_ac != 0) {
        piStack_90 = (int *)0xffffffff;
        iVar5 = GameWorld::GetRemotePlayerByUserID(iStack_ac,uVar7,0);
        if (iVar5 != 0) {
          piStack_90 = (int *)0xffffffff;
          DoPenetrateDamage(iStack_b0);
        }
        goto LAB_000b9742;
      }
      goto LAB_000b9788;
    }
    piStack_90 = (int *)0xffffffff;
    uVar4 = UnityEngine.Object::get_name(iStack_a8,0);
    piStack_90 = (int *)0xffffffff;
    param_2 = (int *)CMIGift::GetIdByName(0,uVar4,0);
    if (((*(byte *)(*piVar11 + 0xad) & 1) != 0) && (*(int *)(*piVar11 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_000b9778;
    piStack_90 = (int *)0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) goto LAB_000b9772;
    piStack_90 = (int *)0xffffffff;
    iStack_98 = GameWorld::GetGiftWithId(iVar5,param_2,0);
    if (iStack_98 == 0) goto LAB_000b96c8;
    piStack_14c = piVar11;
    if (*(int *)(iStack_b0 + 0x80) == 0) goto LAB_000b9778;
    piStack_90 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_138,*(int *)(iStack_b0 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
    uStack_d8 = uStack_138;
    uStack_d4 = uStack_134;
    uStack_d0 = uStack_130;
    uStack_cc = uStack_12c;
    puStack_15c = (undefined4 *)PTR_DAT_0127d178;
    puStack_158 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_90 = (int *)0x7;
      iVar5 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_d8,*puStack_15c);
      if (iVar5 != 1) {
        puVar9 = (undefined4 *)0x0;
        break;
      }
      piStack_90 = (int *)0x8;
      puStack_154 = (undefined4 *)
                    System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                              (&uStack_d8,*puStack_158);
      piStack_90 = (int *)0x5;
      iVar5 = CMIGift::GetId(iStack_98,0);
      puVar9 = puStack_154;
      if (puStack_154 == (undefined4 *)0x0) {
        piStack_90 = (int *)0x6;
        iVar5 = func_0x00e899f0();
      }
    } while (iVar5 != puVar9[2]);
    piVar11 = piStack_150;
    piVar10 = (int *)0xffffffff;
    uStack_148 = uStack_d8;
    uStack_144 = uStack_d4;
    uStack_140 = uStack_d0;
    uStack_13c = uStack_cc;
    piStack_90 = (int *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    piVar8 = (int *)0x1f7;
    if (iVar5 != 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_b4)(uStack_b8);
      param_2 = piStack_14c;
      if (puVar9 == (undefined4 *)0x0) {
        piVar10 = (int *)0xffffffff;
        iVar6 = *(int *)(iStack_b0 + 0x80);
        piStack_90 = (int *)0xffffffff;
        piVar11 = (int *)CMIGift::GetId(iStack_98,0);
        piStack_90 = (int *)0xffffffff;
        uVar4 = UnityEngine.Time::get_time(0,0);
        piStack_90 = (int *)0xffffffff;
        iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        piStack_90 = (int *)0xffffffff;
        System.Object::_ctor(iVar5,0);
        *(int **)(iVar5 + 8) = piVar11;
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
        piVar8 = (int *)0x0;
        if (iVar6 == 0) goto LAB_000b9782;
        piStack_90 = (int *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (iVar6,iVar5,*(undefined4 *)PTR_DAT_0127d26c);
      }
      else {
        piStack_90 = (int *)0xffffffff;
        iVar5 = PenerateHitInfo::CouldHit(puVar9);
        if (iVar5 != 1) goto LAB_000b96c8;
      }
      if (*(char *)(iStack_b0 + 100) != '\0') {
        piVar11 = (int *)0xffffffff;
        sVar2 = *(short *)(iStack_b0 + 0x60);
        piStack_90 = (int *)0xffffffff;
        piVar10 = (int *)CMIGift::GetId(iStack_98,0);
        bVar1 = *(byte *)(iStack_b0 + 0x58);
        piStack_90 = (int *)0xffffffff;
        uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        piStack_90 = (int *)0xffffffff;
        uStack_17c = 0;
        uStack_180 = (uint)bVar1;
        PlayerHitItemRequest::_ctor(uVar4,(int)sVar2,piVar10,0);
        if (((*(byte *)(*param_2 + 0xad) & 1) != 0) && (*(int *)(*param_2 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_90 = (int *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 == 0) goto LAB_000b9778;
        piStack_90 = (int *)0xffffffff;
        iVar5 = GameApp::GetNetworkManager(iVar5,0);
        if (iVar5 == 0) goto LAB_000b9772;
        piStack_90 = (int *)0xffffffff;
        NetworkManager::SendRequest(iVar5,uVar4,0);
      }
      goto LAB_000b96c8;
    }
  }
LAB_000b9782:
  piStack_90 = piVar10;
  uVar13 = func_0x00e899f0();
LAB_000b9788:
  piStack_90 = piVar8;
  func_0x00e899f0((int)uVar13,(int)(uVar13 >> 0x20));
  piStack_90 = (int *)0xffffffff;
  func_0x00085808(piVar11);
  piStack_90 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ImpactWaveScript__DoPenetrateDamage (ImpactWaveScript_o* __this, RemotePlayer_o* peneratePlayer, const MethodInfo* method);
// RVA 0xb580c

/* WARNING: Removing unreachable block (ram,0x000badcc) */
/* WARNING: Removing unreachable block (ram,0x000badca) */
/* WARNING: Removing unreachable block (ram,0x000bbb54) */
/* WARNING: Removing unreachable block (ram,0x000bbb56) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ****** ImpactWaveScript::DoPenetrateDamage(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int *******pppppppiVar3;
  int *piVar4;
  undefined *puVar5;
  int *****pppppiVar6;
  undefined4 uVar7;
  int iVar8;
  int ******ppppppiVar9;
  int *******pppppppiVar10;
  int iVar11;
  float fVar12;
  int *****pppppiVar13;
  int *piVar14;
  uint uVar15;
  int extraout_r1;
  int *******extraout_r1_00;
  int *******extraout_r1_01;
  int *******extraout_r1_02;
  int *******extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 uVar16;
  undefined4 extraout_r1_08;
  int *******extraout_r2;
  int *******extraout_r2_00;
  int *******extraout_r2_01;
  int *******extraout_r2_02;
  int *******extraout_r2_03;
  int *******extraout_r2_04;
  code *pcVar17;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 uVar18;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int *******pppppppiVar19;
  int ******ppppppiVar20;
  undefined8 *puVar21;
  int *******pppppppiVar22;
  int *******pppppppiVar23;
  int ******ppppppiVar24;
  undefined4 *puVar25;
  int *******pppppppiVar26;
  int ******unaff_r8;
  int ******ppppppiVar27;
  int *******unaff_r10;
  int ******ppppppiVar28;
  int *******unaff_r11;
  int *******pppppppiVar29;
  char cVar30;
  char cVar31;
  bool bVar32;
  undefined8 uVar33;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar34;
  double dVar35;
  int ******ppppppiStack_98c;
  int *******pppppppiStack_988;
  undefined4 uStack_984;
  undefined4 uStack_980;
  int *******pppppppiStack_97c;
  int ******ppppppiStack_978;
  undefined4 uStack_974;
  undefined4 uStack_970;
  undefined4 uStack_96c;
  int *******pppppppiStack_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  int *******pppppppiStack_954;
  int ******ppppppiStack_950;
  undefined4 uStack_94c;
  int *******pppppppiStack_948;
  undefined4 uStack_944;
  undefined4 uStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 *puStack_930;
  int *******pppppppiStack_92c;
  int *******pppppppiStack_928;
  int *******pppppppiStack_924;
  undefined *puStack_920;
  int *******pppppppiStack_91c;
  int *******pppppppiStack_918;
  int *****pppppiStack_914;
  undefined4 uStack_910;
  int *******pppppppiStack_90c;
  int *******pppppppiStack_908;
  int *******pppppppiStack_904;
  int *******pppppppiStack_900;
  undefined4 uStack_8fc;
  uint uStack_8f8;
  undefined4 uStack_8f4;
  int *******pppppppiStack_8f0;
  int *******pppppppiStack_8ec;
  int *******pppppppiStack_8e8;
  undefined *puStack_8e4;
  int *******pppppppiStack_8e0;
  int *******pppppppiStack_8dc;
  int *******pppppppiStack_8d8;
  int *******pppppppiStack_8d4;
  int *******pppppppiStack_8d0;
  int *******pppppppiStack_8cc;
  undefined4 uStack_8c8;
  int *******pppppppiStack_8c4;
  int *******pppppppiStack_8c0;
  int *******pppppppiStack_8bc;
  undefined8 uStack_8b8;
  undefined4 uStack_8b0;
  int *******pppppppiStack_8ac;
  int *******pppppppiStack_8a8;
  int *******pppppppiStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  int iStack_894;
  int iStack_890;
  undefined4 uStack_88c;
  int iStack_888;
  int iStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined8 uStack_84c;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  int *******pppppppiStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  int *******pppppppiStack_814;
  undefined8 uStack_810;
  undefined4 uStack_808;
  undefined8 uStack_804;
  undefined4 uStack_7fc;
  int ******ppppppiStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  int *******pppppppiStack_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  int *******pppppppiStack_7dc;
  undefined4 uStack_7d8;
  undefined4 uStack_7d4;
  int *******pppppppiStack_7d0;
  undefined4 uStack_7cc;
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  int *******pppppppiStack_7c0;
  int *******pppppppiStack_7bc;
  int *******pppppppiStack_7b8;
  int *******pppppppiStack_7b4;
  int *******pppppppiStack_7b0;
  int *******pppppppiStack_7ac;
  int *******pppppppiStack_7a8;
  int *******pppppppiStack_7a4;
  int *******pppppppiStack_7a0;
  int ****ppppiStack_79c;
  undefined4 uStack_798;
  int *******pppppppiStack_794;
  int *******pppppppiStack_790;
  int *******pppppppiStack_78c;
  int *******pppppppiStack_788;
  undefined4 uStack_784;
  uint uStack_780;
  undefined4 uStack_77c;
  int *******pppppppiStack_778;
  int *******pppppppiStack_774;
  int *******pppppppiStack_770;
  int ******ppppppiStack_76c;
  int *******pppppppiStack_768;
  int *******pppppppiStack_764;
  int *******pppppppiStack_760;
  int *******pppppppiStack_75c;
  int *******pppppppiStack_758;
  int *******pppppppiStack_754;
  undefined4 uStack_750;
  int *******pppppppiStack_74c;
  int *******pppppppiStack_748;
  int *******pppppppiStack_744;
  undefined8 uStack_740;
  undefined4 uStack_738;
  int ******ppppppiStack_734;
  int *******pppppppiStack_730;
  int *******pppppppiStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  int ******ppppppiStack_71c;
  int iStack_718;
  int iStack_714;
  int ******ppppppiStack_710;
  int iStack_70c;
  int iStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  int ******ppppppiStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  int *******pppppppiStack_6e0;
  int *******pppppppiStack_6dc;
  int *******pppppppiStack_6d8;
  undefined8 uStack_6d4;
  undefined4 uStack_6cc;
  int *******pppppppiStack_6c8;
  int *******pppppppiStack_6c4;
  int *******pppppppiStack_6c0;
  int *******pppppppiStack_6bc;
  int *******pppppppiStack_6b8;
  int *******pppppppiStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  int *******pppppppiStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  int *******pppppppiStack_69c;
  undefined8 uStack_698;
  undefined4 uStack_690;
  undefined8 uStack_68c;
  undefined4 uStack_684;
  int ******ppppppiStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  int *******pppppppiStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  int *******pppppppiStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  int *******pppppppiStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  int *******pppppppiStack_648;
  int *******pppppppiStack_644;
  int *******pppppppiStack_640;
  int *******pppppppiStack_63c;
  int *******pppppppiStack_638;
  int *******pppppppiStack_634;
  int iStack_630;
  int *******pppppppiStack_62c;
  int *******pppppppiStack_628;
  int **appiStack_624 [2];
  int *******pppppppiStack_61c;
  undefined8 uStack_618;
  int ******ppppppiStack_610;
  int ******ppppppiStack_60c;
  int ******ppppppiStack_608;
  int ******ppppppiStack_604;
  int *******pppppppiStack_600;
  int *******pppppppiStack_5fc;
  int *******pppppppiStack_5f8;
  int *******pppppppiStack_5f4;
  undefined4 uStack_5f0;
  uint uStack_5ec;
  undefined4 uStack_5e8;
  int *******pppppppiStack_5d4;
  int *******pppppppiStack_5d0;
  int *******pppppppiStack_5cc;
  int *******pppppppiStack_5c8;
  int ******ppppppiStack_5c4;
  undefined4 *puStack_5c0;
  int *piStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 *puStack_5b4;
  int *piStack_5b0;
  undefined4 *puStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 *puStack_5a4;
  int iStack_5a0;
  undefined4 *puStack_59c;
  undefined4 *puStack_598;
  undefined4 *puStack_594;
  undefined4 *puStack_590;
  undefined4 *puStack_58c;
  int iStack_588;
  int *******pppppppiStack_584;
  int *****pppppiStack_580;
  int ******ppppppiStack_57c;
  int *******pppppppiStack_578;
  int *******pppppppiStack_574;
  int ******ppppppiStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined8 uStack_54c;
  undefined4 uStack_544;
  int *******pppppppiStack_540;
  int *******pppppppiStack_53c;
  int *******pppppppiStack_538;
  int iStack_534;
  int ******ppppppiStack_530;
  int *******pppppppiStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int ******ppppppiStack_514;
  undefined4 uStack_510;
  int ******ppppppiStack_50c;
  int *******pppppppiStack_508;
  int *******pppppppiStack_504;
  undefined4 uStack_500;
  int ******ppppppiStack_4fc;
  int *******pppppppiStack_4f8;
  int *******pppppppiStack_4f4;
  int *****pppppiStack_4f0;
  int ******ppppppiStack_4ec;
  int *******pppppppiStack_4e8;
  int *******pppppppiStack_4e4;
  undefined8 uStack_4e0;
  undefined4 uStack_4d8;
  int ******ppppppiStack_4d4;
  int ******ppppppiStack_4d0;
  int *******pppppppiStack_4cc;
  int *******pppppppiStack_4c8;
  undefined4 uStack_4c4;
  int ******ppppppiStack_4c0;
  int *******pppppppiStack_4bc;
  int *******pppppppiStack_4b8;
  int ******ppppppiStack_4b4;
  int *******pppppppiStack_4b0;
  int *******pppppppiStack_4ac;
  int iStack_4a8;
  int ******ppppppiStack_4a4;
  int *******pppppppiStack_4a0;
  int *******pppppppiStack_49c;
  int *******pppppppiStack_498;
  int *******pppppppiStack_494;
  undefined4 uStack_490;
  int ******ppppppiStack_48c;
  int *******pppppppiStack_488;
  int *******pppppppiStack_484;
  int *****pppppiStack_480;
  int ******ppppppiStack_47c;
  int *******pppppppiStack_478;
  int *******pppppppiStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  int iStack_460;
  int iStack_45c;
  undefined4 uStack_458;
  int *******pppppppiStack_454;
  int iStack_450;
  int *******pppppppiStack_44c;
  int *******pppppppiStack_448;
  undefined1 auStack_444 [4];
  int ******ppppppiStack_440;
  undefined *puStack_42c;
  int iStack_428;
  int ******ppppppiStack_424;
  int iStack_420;
  undefined1 *puStack_41c;
  undefined8 uStack_410;
  int *****pppppiStack_3b8;
  undefined4 uStack_3b4;
  int *******pppppppiStack_3b0;
  int *******pppppppiStack_3ac;
  int *******pppppppiStack_3a8;
  int *******pppppppiStack_3a4;
  int *******pppppppiStack_3a0;
  uint uStack_39c;
  undefined4 uStack_398;
  undefined4 *puStack_390;
  undefined4 *puStack_38c;
  int *******pppppppiStack_388;
  int *piStack_384;
  undefined4 *puStack_380;
  int *piStack_37c;
  int iStack_378;
  int iStack_374;
  int *******pppppppiStack_370;
  int *******pppppppiStack_36c;
  int *******pppppppiStack_368;
  int *******pppppppiStack_364;
  int ******ppppppiStack_360;
  int ******ppppppiStack_35c;
  int ******ppppppiStack_358;
  int *******pppppppiStack_354;
  int *******pppppppiStack_350;
  int *******pppppppiStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  int ******ppppppiStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  int *******pppppppiStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  int ******ppppppiStack_310;
  int *******pppppppiStack_30c;
  int *******pppppppiStack_308;
  int *******pppppppiStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  int ******ppppppiStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  int ******ppppppiStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  int *******pppppppiStack_2c4;
  int ******ppppppiStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int *******pppppppiStack_2b4;
  undefined8 uStack_2b0;
  int ******ppppppiStack_2a8;
  int *******pppppppiStack_2a4;
  int *******pppppppiStack_2a0;
  int *******pppppppiStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  int ******ppppppiStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  int *******pppppppiStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  int *******pppppppiStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  int *******pppppppiStack_264;
  int *******pppppppiStack_260;
  int *******pppppppiStack_25c;
  int *******pppppppiStack_258;
  int *******pppppppiStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int *******pppppppiStack_248;
  int *******pppppppiStack_244;
  int *******pppppppiStack_240;
  int *******pppppppiStack_23c;
  int *******pppppppiStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *******pppppppiStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int ******ppppppiStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int *******pppppppiStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *******pppppppiStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int *******pppppppiStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int *******pppppppiStack_1e4;
  int *******pppppppiStack_1e0;
  int *******pppppppiStack_1dc;
  int ******ppppppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int *******pppppppiStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int *******pppppppiStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  int *******pppppppiStack_1b0;
  int iStack_1ac;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int iStack_1a0;
  int *******pppppppiStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  int *******pppppppiStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined *puStack_17c;
  int iStack_178;
  int *****pppppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int ****ppppiStack_108;
  undefined4 uStack_104;
  int *******pppppppiStack_100;
  undefined4 uStack_fc;
  int *******pppppppiStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  int *******pppppppiStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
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
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  int *******pppppppiStack_90;
  undefined *puStack_7c;
  int iStack_78;
  int ***pppiStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  int **appiStack_68 [2];
  
  cVar31 = cRam0141c9dc;
  puStack_6c = (undefined1 *)&pppppppiStack_100;
  iStack_78 = iRam000b9d70 + 0xb9848;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000b9d74 | 1) + 0xb985c;
  iStack_a4 = param_1;
  iStack_a0 = param_2;
  pppiStack_74 = appiStack_68 + 0x18;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar31 == '\0') {
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar7;
    cRam0141c9dc = '\x01';
  }
  pppppppiVar22 = (int *******)PTR_DAT_0127cb14;
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar25 = &uStack_bc;
  uStack_bc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pppppppiStack_90 = (int *******)0xffffffff;
    func_0x00e97f1c();
  }
  uVar7 = 0xffffffff;
  pppppppiStack_90 = (int *******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
LAB_000b9d48:
    pppppppiVar29 = unaff_r11;
    pppppppiStack_90 = (int *******)uVar7;
    func_0x00e899f0();
LAB_000b9d4e:
    pppppppiStack_90 = (int *******)puVar25;
    func_0x00e899f0();
    pppppppiStack_90 = (int *******)0xffffffff;
    func_0x00085808(unaff_r8);
    pppppppiStack_90 = (int *******)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pppppppiStack_90 = (int *******)0xffffffff;
    iStack_9c = GameApp::GetGameWorld(iVar8,0);
    if (iStack_9c == 0) goto LAB_000b9d3e;
    uVar7 = 0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    uStack_98 = GameWorld::GetPlayer(iStack_9c,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000b9d48;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetGameMode(iVar8,0);
    if (iVar8 == 0) goto LAB_000b9d3e;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameMode::IsVSMode(iVar8,0);
    if ((iVar8 != 1) || (*(char *)(iStack_a4 + 100) == '\0')) goto LAB_000b9d0a;
    pppppppiStack_ec = pppppppiVar22;
    if (*(int *)(iStack_a4 + 0x80) == 0) goto LAB_000b9d3e;
    pppppppiStack_90 = (int *******)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_cc,*(int *)(iStack_a4 + 0x80),*(undefined4 *)PTR_DAT_0127d270);
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d178;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      pppppppiStack_90 = (int *******)0x4;
      iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_bc,*puStack_e8);
      if (iVar8 != 1) {
        pppppppiVar22 = (int *******)0x0;
        break;
      }
      pppppppiStack_90 = (int *******)0x5;
      pppppppiStack_e0 =
           (int *******)
           System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                     (&uStack_bc,*puStack_e4);
      if (iStack_a0 == 0) {
        pppppppiStack_90 = (int *******)0x1;
        func_0x00e899f0();
      }
      pppppppiStack_90 = (int *******)0x2;
      ppppppiVar9 = (int ******)Player::GetUserID(iStack_a0,0);
      pppppppiVar22 = pppppppiStack_e0;
      if (pppppppiStack_e0 == (int *******)0x0) {
        pppppppiStack_90 = (int *******)0x3;
        ppppppiVar9 = (int ******)func_0x00e899f0();
      }
    } while (ppppppiVar9 != pppppppiVar22[2]);
    unaff_r10 = (int *******)0x1;
    unaff_r8 = (int ******)0x0;
    puVar25 = (undefined4 *)0xffffffff;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    pppppppiVar29 = unaff_r11;
    if (iVar8 == 0) goto LAB_000b9d4e;
    pppppppiStack_90 = (int *******)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    pppppppiStack_90 = (int *******)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    uVar7 = 1;
    if (pppppppiVar22 == (int *******)0x0) {
      if (iStack_a0 == 0) goto LAB_000b9d3e;
      iVar8 = *(int *)(iStack_a4 + 0x80);
      puVar25 = (undefined4 *)0xffffffff;
      pppppppiStack_90 = (int *******)0xffffffff;
      unaff_r8 = (int ******)Player::GetUserID(iStack_a0,0);
      pppppppiStack_90 = (int *******)0xffffffff;
      pppppppiVar29 = (int *******)UnityEngine.Time::get_time(0,0);
      pppppppiStack_90 = (int *******)0xffffffff;
      pppppppiVar22 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pppppppiStack_90 = (int *******)0xffffffff;
      System.Object::_ctor(pppppppiVar22,0);
      pppppppiVar22[2] = unaff_r8;
      pppppppiVar22[3] = (int ******)pppppppiVar29;
      if (iVar8 == 0) goto LAB_000b9d4e;
      pppppppiStack_90 = (int *******)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar8,pppppppiVar22,*(undefined4 *)PTR_DAT_0127d26c);
      unaff_r11 = pppppppiVar29;
    }
    else {
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = PenerateHitInfo::CouldHit(pppppppiVar22);
      if (iVar8 != 1) goto LAB_000b9d0a;
    }
    pppppppiVar29 = pppppppiStack_ec;
    puVar25 = (undefined4 *)0xffffffff;
    uVar7 = 0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4b8,0);
    if (((*(byte *)((int)*pppppppiVar29 + 0xad) & 1) != 0) &&
       ((*pppppppiVar29)[0x18] == (int *****)0x0)) {
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e97f1c();
    }
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    pppppppiVar22 = pppppppiVar29;
    if (iVar8 == 0) {
LAB_000b9d3e:
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e899f0();
      goto LAB_000b9d48;
    }
    uVar7 = 0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetGameMode(iVar8,0);
    if (iVar8 == 0) goto LAB_000b9d48;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameMode::IsTeamMode(iVar8,0);
    if (iVar8 == 1) {
      if (iStack_a0 == 0) goto LAB_000b9d3e;
      pppppppiStack_90 = (int *******)0xffffffff;
      uVar7 = Player::GetUserID(iStack_a0,0);
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_9c,uVar7,0);
      if (iVar8 == 0) goto LAB_000b9d0a;
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = Player::IsSameTeam(iVar8,uStack_98,0);
      if (iVar8 != 0) goto LAB_000b9d0a;
    }
    uVar7 = 0xffffffff;
    unaff_r11 = pppppppiVar29;
    if (iStack_a0 == 0) goto LAB_000b9d3e;
    unaff_r8 = (int ******)0xffffffff;
    pppppppiVar22 = (int *******)(int)*(short *)(iStack_a4 + 0x60);
    pppppppiStack_90 = (int *******)0xffffffff;
    puVar25 = (undefined4 *)Player::GetUserID(iStack_a0,0);
    unaff_r10 = (int *******)(uint)*(byte *)(iStack_a4 + 0x58);
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pppppppiStack_90 = (int *******)0xffffffff;
    uStack_fc = 0;
    pppppppiStack_100 = unaff_r10;
    PlayerHitPlayerRequest::_ctor(uVar7,pppppppiVar22,puVar25,0);
    if (((*(byte *)((int)*pppppppiVar29 + 0xad) & 1) != 0) &&
       ((*pppppppiVar29)[0x18] == (int *****)0x0)) {
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e97f1c();
    }
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000b9d3e;
    pppppppiVar22 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetNetworkManager(iVar8,0);
    if (iVar8 != 0) {
      pppppppiStack_90 = (int *******)0xffffffff;
      NetworkManager::SendRequest(iVar8,uVar7,0);
LAB_000b9d0a:
      ppppppiVar9 = (int ******)__Unwind_SjLj_Unregister(auStack_94);
      return ppppppiVar9;
    }
  }
  pppppppiStack_90 = pppppppiVar22;
  pppppppiStack_1b0 = (int *******)func_0x00e899f0();
  pppppppiVar22 = (int *******)((int)unaff_r8 + 0x19);
  pppppppiVar26 = (int *******)(extraout_r3 << 9);
  uStack_104 = 0xb9d71;
  puStack_16c = (undefined1 *)&pppppppiStack_3b0;
  iStack_178 = _DAT_000bac1c + 0xb9dbc;
  pppppppiVar23 = (int *******)(uint)bRam0141c9d8;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (_DAT_000bac20 | 1) + 0xb9dcc;
  pppppiStack_174 = &ppppiStack_108;
  ppppiStack_108 = (int ****)(appiStack_68 + 0x18);
  __Unwind_SjLj_Register(auStack_194);
  if (pppppppiVar23 == (int *******)0x0) {
    pppppppiVar23 = (int *******)0xffffffff;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    bRam0141c9d8 = 1;
  }
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppiStack_210 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c8 = 0;
  ppppppiStack_1d8 = (int ******)0x0;
  uStack_1f0 = 0;
  pppppppiStack_1dc = (int *******)0x0;
  uStack_20c = 0;
  uStack_224 = 0;
  uStack_228 = 0;
  pppppppiStack_1e0 = (int *******)0x0;
  ppppppiStack_21c = (int ******)0x0;
  uStack_220 = 0;
  uStack_208 = uStack_218;
  uStack_204 = uStack_214;
  pppppppiStack_200 = pppppppiStack_210;
  uStack_1fc = uStack_218;
  uStack_1f8 = uStack_214;
  pppppppiStack_1f4 = pppppppiStack_210;
  uStack_1ec = uStack_218;
  uStack_1e8 = uStack_214;
  pppppppiStack_1e4 = pppppppiStack_210;
  uStack_1d4 = uStack_218;
  uStack_1d0 = uStack_214;
  pppppppiStack_1cc = pppppppiStack_210;
  uStack_1c4 = uStack_218;
  uStack_1c0 = uStack_214;
  pppppppiStack_1bc = pppppppiStack_210;
  if (*(char *)(pppppppiStack_1b0 + 0x22) != '\0') goto LAB_000baf5e;
  piStack_384 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pppppppiStack_190 = (int *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppiVar19 = (int *******)0xffffffff;
  pppppppiStack_190 = (int *******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
LAB_000baf94:
    pppppppiStack_190 = pppppppiVar19;
    func_0x00e899f0();
LAB_000baf9a:
    pppppppiStack_190 = pppppppiVar23;
    func_0x00e899f0();
LAB_000bafa0:
    pppppppiStack_190 = (int *******)0xffffffff;
    func_0x00085808(pppppppiStack_364);
LAB_000bafac:
    pppppppiStack_190 = (int *******)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pppppppiStack_190 = (int *******)0xffffffff;
    iStack_1ac = GameApp::GetGameWorld(iVar8,0);
    if (iStack_1ac == 0) goto LAB_000baf8a;
    pppppppiVar19 = (int *******)0xffffffff;
    pppppppiStack_190 = (int *******)0xffffffff;
    GameWorld::GetPlayer(iStack_1ac,0);
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000baf94;
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = GameApp::GetGameMode(iVar8,0);
    if (iVar8 == 0) {
LAB_000baf8a:
      pppppppiStack_190 = (int *******)0xffffffff;
      func_0x00e899f0();
      goto LAB_000baf94;
    }
    pppppppiVar23 = (int *******)0xffffffff;
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = GameMode::IsVSMode(iVar8,0);
    if ((iVar8 == 1) && (*(char *)(pppppppiStack_1b0 + 0x19) != '\0')) {
      if (pppppppiVar22 == (int *******)0x0) goto LAB_000baf8a;
      pppppppiVar19 = (int *******)0xffffffff;
      pppppppiStack_190 = (int *******)0xffffffff;
      iVar8 = UnityEngine.Component::get_gameObject(pppppppiVar22,0);
      if (iVar8 == 0) goto LAB_000baf94;
      pppppppiStack_190 = (int *******)0xffffffff;
      pppppppiVar19 = (int *******)UnityEngine.GameObject::get_layer(iVar8,0);
      pppppppiVar26 = (int *******)PTR_DAT_0127cc1c;
      iVar8 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        pppppppiStack_190 = (int *******)0xffffffff;
        func_0x00e97f1c();
        iVar8 = (int)*pppppppiVar26;
      }
      if (pppppppiVar19 == *(int ********)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_000baf5e;
    }
    pppppppiStack_368 = *(int ********)PTR_DAT_0127d534;
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiVar10 = (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
    unaff_r10 = (int *******)0x0;
    if ((pppppppiVar10 != (int *******)0x0) && (*pppppppiVar10 == *(int *******)PTR_DAT_0127c750)) {
      unaff_r10 = pppppppiVar10;
    }
    pppppppiStack_364 = pppppppiVar22;
    if (pppppppiStack_1b0[0xc] == (int ******)0x0) goto LAB_000baf8a;
    pppppppiVar22 = (int *******)0xffffffff;
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiVar29 = (int *******)0x0;
    UnityEngine.Transform::get_position(&uStack_234,pppppppiStack_1b0[0xc],0);
    pppppppiStack_190 = (int *******)0xffffffff;
    UnityEngine.Quaternion::get_identity(&pppppppiStack_244,0,0);
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiStack_3b0 = pppppppiStack_22c;
    pppppppiStack_3ac = pppppppiStack_244;
    pppppppiStack_3a8 = pppppppiStack_240;
    pppppppiStack_3a4 = pppppppiStack_23c;
    pppppppiStack_3a0 = pppppppiStack_238;
    uStack_39c = 0;
    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_234,uStack_230);
    pppppppiVar26 = pppppppiStack_238;
    if (*(char *)((int)pppppppiStack_1b0 + 0x65) == '\0') {
      pppppppiStack_190 = (int *******)0xffffffff;
      pppppppiVar23 = (int *******)UnityEngine.Resources::Load(0,pppppppiStack_368,0);
      pppppppiVar29 = (int *******)0x0;
      if ((pppppppiVar23 != (int *******)0x0) && (*pppppppiVar23 == *(int *******)PTR_DAT_0127c750))
      {
        pppppppiVar29 = pppppppiVar23;
      }
      pppppppiVar19 = pppppppiStack_23c;
      pppppppiVar23 = pppppppiStack_22c;
      if (pppppppiStack_1b0[0xc] == (int ******)0x0) goto LAB_000baf8a;
      unaff_r10 = (int *******)0xffffffff;
      pppppppiStack_190 = (int *******)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_250,pppppppiStack_1b0[0xc],0);
      pppppppiStack_190 = (int *******)0xffffffff;
      UnityEngine.Quaternion::get_identity(&pppppppiStack_260,0,0);
      pppppppiStack_190 = (int *******)0xffffffff;
      pppppppiStack_3b0 = pppppppiStack_248;
      pppppppiStack_3ac = pppppppiStack_260;
      pppppppiStack_3a8 = pppppppiStack_25c;
      pppppppiStack_3a4 = pppppppiStack_258;
      pppppppiStack_3a0 = pppppppiStack_254;
      uStack_39c = 0;
      UnityEngine.Object::Instantiate(0,pppppppiVar29,uStack_250,uStack_24c);
      pppppppiStack_190 = (int *******)0xffffffff;
      uVar7 = UnityEngine.Component::get_gameObject(pppppppiStack_1b0,0);
      pppppppiStack_190 = (int *******)0xffffffff;
      UnityEngine.Object::DestroyObject(0,uVar7,0);
      *(char *)(pppppppiStack_1b0 + 0x22) = '\x01';
      pppppppiVar26 = pppppppiStack_258;
    }
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiVar19 = (int *******)UnityEngine.Random::Range(0,0,100,0);
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiStack_1a8 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pppppppiStack_190 = (int *******)0xffffffff;
    DamageProperty::_ctor(pppppppiStack_1a8,0);
    pppppppiVar10 = pppppppiStack_364;
    pppppppiVar23 = (int *******)0x0;
    if (pppppppiStack_1a8 == (int *******)0x0) goto LAB_000baf8a;
    pppppppiStack_1a8[5] = pppppppiStack_1b0[0x18];
    *(bool *)(pppppppiStack_1a8 + 10) = (int)pppppppiVar19 < 0x50;
    *(char *)((int)pppppppiStack_1a8 + 0x29) = *(char *)(pppppppiStack_1b0 + 0x19);
    pppppppiStack_1a8[6] = pppppppiStack_1b0[0x16];
    pppppppiVar23 = pppppppiVar10;
    if (*(char *)((int)pppppppiStack_1b0 + 0x65) == '\0') {
      if (pppppppiStack_1b0[0xc] != (int ******)0x0) {
        pppppppiStack_190 = (int *******)0xffffffff;
        pppppppiVar23 = (int *******)0x0;
        uVar7 = UnityEngine.Transform::get_position(&uStack_2dc,pppppppiStack_1b0[0xc],0);
        pppppppiVar29 = (int *******)PTR_DAT_0127cc1c;
        pppppppiStack_36c = (int *******)PTR_DAT_0127cc1c;
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        pppppppiVar19 = (int *******)pppppppiStack_1b0[0x11];
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pppppppiVar19);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          pppppppiStack_190 = (int *******)0xffffffff;
          uVar7 = func_0x00e97f1c();
          iVar8 = (int)*pppppppiVar29;
        }
        pppppppiVar26 = (int *******)0x1;
        pppppppiStack_190 = (int *******)0xffffffff;
        pppppppiStack_3a8 = (int *******)0x0;
        pppppppiStack_3ac = (int *******)(1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
        pppppppiStack_3b0 = pppppppiVar19;
        iStack_378 = UnityEngine.Physics::OverlapSphere(uVar7,0,uStack_2dc,uStack_2d8,uStack_2d4);
        pppppppiVar19 = (int *******)0xffffffff;
        if (iStack_378 != 0) {
          iStack_374 = iStack_378 + 0x10;
          pppppppiStack_388 = pppppppiStack_1a8 + 7;
          pppppppiVar19 = (int *******)0x0;
          piStack_37c = (int *)PTR_DAT_0127cac4;
          puStack_380 = (undefined4 *)PTR_DAT_0127cf98;
          puStack_38c = (undefined4 *)PTR_DAT_0127d268;
          puStack_390 = (undefined4 *)PTR_DAT_0127d374;
          while( true ) {
            unaff_r10 = (int *******)0xffffffff;
            if ((int)*(int ********)(iStack_378 + 0xc) <= (int)pppppppiVar19) break;
            if (*(int ********)(iStack_378 + 0xc) <= pppppppiVar19) {
              pppppppiStack_190 = (int *******)0xffffffff;
              func_0x00e89b48();
              pppppppiStack_190 = (int *******)0xffffffff;
              func_0x00e89944();
            }
            pppppppiVar23 = *(int ********)(iStack_374 + (int)pppppppiVar19 * 4);
            pppppppiStack_190 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiStack_1b0,0);
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_190 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_2e8,iVar8,0);
            if (pppppppiVar23 == (int *******)0x0) goto LAB_000baf8a;
            pppppppiStack_190 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiVar23,0);
            pppppppiVar10 = pppppppiStack_1b0;
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiStack_368 = pppppppiVar19;
            pppppppiStack_364 = pppppppiVar23;
            UnityEngine.Transform::get_position(&uStack_2f4,iVar8,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiVar10,0);
            pppppppiVar3 = pppppppiStack_1b0;
            pppppppiVar19 = pppppppiVar10;
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_190 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_300,iVar8,0);
            pppppppiVar19 = (int *******)0x0;
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiStack_3b0 = (int *******)ppppppiStack_2ec;
            pppppppiStack_3ac = (int *******)uStack_300;
            pppppppiStack_3a8 = (int *******)uStack_2fc;
            pppppppiStack_3a4 = (int *******)uStack_2f8;
            pppppppiStack_3a0 = (int *******)0x0;
            UnityEngine.Vector3::op_Subtraction(&pppppppiStack_30c,0,uStack_2f4,uStack_2f0);
            pppppppiVar23 = pppppppiStack_304;
            pppppppiVar26 = pppppppiStack_308;
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiStack_3b0 = pppppppiStack_30c;
            pppppppiStack_3ac = pppppppiStack_308;
            pppppppiStack_3a8 = pppppppiStack_304;
            pppppppiStack_3a4 = (int *******)0x0;
            UnityEngine.Ray::_ctor(&uStack_1f0,uStack_2e8,uStack_2e4,uStack_2e0);
            pppppppiStack_190 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiVar3,0);
            pppppppiVar22 = pppppppiVar3;
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_190 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_318,iVar8,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiStack_364,0);
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_190 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_324,iVar8,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiStack_3b0 = (int *******)ppppppiStack_310;
            pppppppiStack_3ac = (int *******)uStack_324;
            pppppppiStack_3a8 = (int *******)uStack_320;
            pppppppiStack_3a4 = (int *******)uStack_31c;
            pppppppiStack_3a0 = (int *******)0x0;
            UnityEngine.Vector3::op_Subtraction(&uStack_330,0,uStack_318,uStack_314);
            uStack_220 = uStack_328;
            uStack_228 = uStack_330;
            uStack_224 = uStack_32c;
            pppppppiStack_190 = (int *******)0xffffffff;
            fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_228,0);
            pppppppiVar23 = pppppppiStack_1dc;
            pppppppiVar26 = pppppppiStack_1e4;
            uVar18 = uStack_1e8;
            uVar16 = uStack_1ec;
            uVar7 = uStack_1f0;
            ppppppiVar9 = *pppppppiVar29;
            pppppppiVar29 = pppppppiStack_1e0;
            if ((*(byte *)((int)ppppppiVar9 + 0xad) & 1) != 0) {
              pppppppiStack_370 = pppppppiStack_1e0;
              if (ppppppiVar9[0x18] == (int *****)0x0) {
                pppppppiStack_190 = (int *******)0xffffffff;
                func_0x00e97f1c(ppppppiVar9,0xffffffff,uStack_1ec,uStack_1e8);
                ppppppiVar9 = *pppppppiStack_36c;
              }
              pppppppiVar29 = pppppppiStack_370;
            }
            pppppiVar13 = ppppppiVar9[0x14];
            unaff_r10 = (int *******)0xffffffff;
            pppppppiStack_3a0 = (int *******)SQRT(fVar12);
            pppppppiVar22 = (int *******)pppppiVar13[3];
            pppppppiStack_190 = (int *******)0xffffffff;
            uStack_398 = 0;
            pppppppiStack_3a4 = &ppppppiStack_21c;
            pppppppiStack_3a8 = pppppppiVar23;
            pppppppiStack_3b0 = pppppppiVar26;
            pppppppiVar26 = (int *******)0x1;
            pppppppiVar19 =
                 (int *******)
                 (1 << ((uint)pppppiVar13[4] & 0x1f) | 1 << ((uint)pppppiVar13[1] & 0x1f));
            pppppppiVar23 = (int *******)(1 << ((uint)pppppppiVar22 & 0x1f) | (uint)pppppppiVar19);
            uStack_39c = 1 << ((uint)pppppiVar13[0x10] & 0x1f) | (uint)pppppppiVar23;
            pppppppiStack_3ac = pppppppiVar29;
            iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar16,uVar18);
            pppppppiVar29 = pppppppiStack_36c;
            if (iVar8 == 1) {
              pppppppiStack_190 = (int *******)0xffffffff;
              iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_21c,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_190 = (int *******)0xffffffff;
              iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_190 = (int *******)0xffffffff;
              pppppppiVar19 = (int *******)UnityEngine.GameObject::get_layer(iVar8,0);
              ppppppiVar9 = *pppppppiVar29;
              if (((*(byte *)((int)ppppppiVar9 + 0xad) & 1) != 0) &&
                 (ppppppiVar9[0x18] == (int *****)0x0)) {
                pppppppiStack_190 = (int *******)0xffffffff;
                func_0x00e97f1c();
                ppppppiVar9 = *pppppppiVar29;
              }
              if (pppppppiVar19 == (int *******)ppppppiVar9[0x14][3]) goto LAB_000ba76e;
              pppppppiStack_190 = (int *******)0xffffffff;
              iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_21c,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_190 = (int *******)0xffffffff;
              iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_190 = (int *******)0xffffffff;
              pppppppiVar19 = (int *******)UnityEngine.GameObject::get_layer(iVar8,0);
              ppppppiVar9 = *pppppppiVar29;
              if (((*(byte *)((int)ppppppiVar9 + 0xad) & 1) != 0) &&
                 (ppppppiVar9[0x18] == (int *****)0x0)) {
                pppppppiStack_190 = (int *******)0xffffffff;
                func_0x00e97f1c();
                ppppppiVar9 = *pppppppiVar29;
              }
              if (pppppppiVar19 == (int *******)ppppppiVar9[0x14][0x10]) goto LAB_000ba76e;
            }
            else {
LAB_000ba76e:
              if (((*(byte *)(*piStack_37c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_37c + 0x60) == 0)) {
                pppppppiStack_190 = (int *******)0xffffffff;
                func_0x00e97f1c();
              }
              pppppppiStack_190 = (int *******)0xffffffff;
              pppppppiVar26 = (int *******)Enemy::GetEnemyByCollider(0,pppppppiStack_364,0);
              if (pppppppiVar26 == (int *******)0x0) goto LAB_000baf8a;
              pppppppiStack_190 = (int *******)0xffffffff;
              iVar8 = UnityEngine.Object::get_name(pppppppiVar26,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_190 = (int *******)0xffffffff;
              iVar8 = System.String::StartsWith(iVar8,*puStack_380,0);
              if (iVar8 == 1) {
                if (((*(byte *)(*piStack_384 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_384 + 0x60) == 0)) {
                  pppppppiStack_190 = (int *******)0xffffffff;
                  func_0x00e97f1c();
                }
                pppppppiStack_190 = (int *******)0xffffffff;
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 == 0) goto LAB_000baf8a;
                pppppppiStack_190 = (int *******)0xffffffff;
                pppppppiVar19 = (int *******)GameApp::GetGameWorld(iVar8,0);
                pppppppiStack_190 = (int *******)0xffffffff;
                uVar7 = UnityEngine.Object::get_name(pppppppiVar26,0);
                if (pppppppiVar19 == (int *******)0x0) goto LAB_000baf8a;
                pppppppiStack_190 = (int *******)0xffffffff;
                pppppppiVar26 = (int *******)GameWorld::GetEnemyByID(pppppppiVar19,uVar7,0);
                if (pppppppiVar26 != (int *******)0x0) {
                  if (pppppppiStack_1b0[0x21] == (int ******)0x0) goto LAB_000baf8a;
                  pppppppiStack_190 = (int *******)0xffffffff;
                  func_0x00e97d5c(&uStack_1b8,8);
                  pppppppiStack_190 = (int *******)0xffffffff;
                  iVar8 = (*(code *)*puStack_1b4)(uStack_1b8,pppppppiVar26);
                  if (iVar8 == 0) {
                    pppppppiStack_190 = (int *******)0xffffffff;
                    iVar8 = Enemy::GetTransform(pppppppiVar26,0);
                    if (iVar8 == 0) goto LAB_000baf8a;
                    pppppppiStack_364 = pppppppiStack_1a8;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    UnityEngine.Transform::get_position(&uStack_33c,iVar8,0);
                    pppppppiStack_190 = (int *******)0xffffffff;
                    UnityEngine.Vector3::get_up(&uStack_348,0,0);
                    pppppppiVar22 = (int *******)0xffffffff;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    pppppppiStack_3b0 = (int *******)ppppppiStack_340;
                    pppppppiStack_3ac = (int *******)0x40000000;
                    pppppppiStack_3a8 = (int *******)0x0;
                    UnityEngine.Vector3::op_Multiply(&pppppppiStack_354,0,uStack_348,uStack_344);
                    pppppppiVar19 = pppppppiStack_34c;
                    pppppppiVar23 = pppppppiStack_350;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    pppppppiStack_3b0 = pppppppiStack_334;
                    pppppppiStack_3ac = pppppppiStack_354;
                    pppppppiStack_3a8 = pppppppiStack_350;
                    pppppppiStack_3a4 = pppppppiStack_34c;
                    pppppppiStack_3a0 = (int *******)0x0;
                    unaff_r10 = (int *******)0xffffffff;
                    UnityEngine.Vector3::op_Addition(&ppppppiStack_360,0,uStack_33c,uStack_338);
                    pppppppiStack_388[2] = ppppppiStack_358;
                    *pppppppiStack_388 = ppppppiStack_360;
                    pppppppiStack_388[1] = ppppppiStack_35c;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    Enemy::HitEnemy(pppppppiVar26,pppppppiStack_364,0);
                    if (pppppppiStack_1b0[0x21] == (int ******)0x0) goto LAB_000baf8a;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                              (pppppppiStack_1b0[0x21],pppppppiVar26,*puStack_38c);
                  }
                }
              }
              else {
                pppppppiStack_190 = (int *******)0xffffffff;
                pppppppiVar19 = (int *******)UnityEngine.GameObject::get_layer(pppppppiVar26,0);
                ppppppiVar9 = *pppppppiVar29;
                if (((*(byte *)((int)ppppppiVar9 + 0xad) & 1) != 0) &&
                   (ppppppiVar9[0x18] == (int *****)0x0)) {
                  pppppppiStack_190 = (int *******)0xffffffff;
                  func_0x00e97f1c();
                  ppppppiVar9 = *pppppppiVar29;
                }
                if (pppppppiVar19 == (int *******)ppppppiVar9[0x14][0x10]) {
                  if (((*(byte *)(*piStack_384 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_384 + 0x60) == 0)) {
                    pppppppiStack_190 = (int *******)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pppppppiStack_190 = (int *******)0xffffffff;
                  iVar8 = GameApp::GetInstance(0,0);
                  if (iVar8 == 0) goto LAB_000baf8a;
                  pppppppiStack_190 = (int *******)0xffffffff;
                  iVar8 = GameApp::GetGameMode(iVar8,0);
                  if (iVar8 == 0) goto LAB_000baf8a;
                  pppppppiStack_190 = (int *******)0xffffffff;
                  iVar8 = GameMode::get_ModePlay(iVar8,0);
                  if ((iVar8 == 9) && (*(char *)(pppppppiStack_1b0 + 0x19) != '\0')) {
                    pppppppiStack_190 = (int *******)0xffffffff;
                    uVar7 = UnityEngine.Object::get_name(pppppppiVar26,0);
                    pppppppiStack_190 = (int *******)0xffffffff;
                    pppppppiVar26 = (int *******)CMIGift::GetIdByName(0,uVar7,0);
                    pppppppiVar23 = (int *******)0xffffffff;
                    pppppppiVar19 = (int *******)(int)*(short *)(pppppppiStack_1b0 + 0x18);
                    bVar1 = *(byte *)(pppppppiStack_1b0 + 0x16);
                    pppppppiStack_190 = (int *******)0xffffffff;
                    pppppppiVar22 = (int *******)func_0x00e919f4(*puStack_390);
                    pppppppiStack_190 = (int *******)0xffffffff;
                    pppppppiStack_3ac = (int *******)0x0;
                    unaff_r10 = (int *******)0xffffffff;
                    pppppppiStack_3b0 = (int *******)(uint)bVar1;
                    PlayerHitItemRequest::_ctor(pppppppiVar22,pppppppiVar19,pppppppiVar26,0);
                    if (((*(byte *)(*piStack_384 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_384 + 0x60) == 0)) {
                      pppppppiStack_190 = (int *******)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pppppppiStack_190 = (int *******)0xffffffff;
                    iVar8 = GameApp::GetInstance(0,0);
                    if (iVar8 == 0) goto LAB_000baf8a;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    iVar8 = GameApp::GetNetworkManager(iVar8,0);
                    if (iVar8 == 0) goto LAB_000baf8a;
                    pppppppiStack_190 = (int *******)0xffffffff;
                    NetworkManager::SendRequest(iVar8,pppppppiVar22,0);
                  }
                }
              }
            }
            pppppppiVar19 = (int *******)((int)pppppppiStack_368 + 1);
          }
          pppppppiStack_190 = (int *******)0xffffffff;
          DoVSDamage(pppppppiStack_1b0);
          goto LAB_000baf5e;
        }
      }
      goto LAB_000baf8a;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pppppppiStack_190 = (int *******)0xffffffff;
      func_0x00e97f1c();
    }
    pppppppiVar19 = (int *******)0xffffffff;
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiStack_1a4 = (int *******)Enemy::GetEnemyByCollider(0,pppppppiVar10,0);
    if (pppppppiStack_1a4 == (int *******)0x0) goto LAB_000baf94;
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = UnityEngine.Object::get_name(pppppppiStack_1a4,0);
    if (iVar8 == 0) goto LAB_000baf8a;
    pppppppiVar26 = (int *******)0xffffffff;
    unaff_r10 = (int *******)0x0;
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = System.String::StartsWith(iVar8,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar8 == 1) {
      if (((*(byte *)(*piStack_384 + 0xad) & 1) != 0) && (*(int *)(*piStack_384 + 0x60) == 0)) {
        pppppppiStack_190 = (int *******)0xffffffff;
        func_0x00e97f1c();
      }
      pppppppiVar22 = (int *******)0xffffffff;
      pppppppiStack_190 = (int *******)0xffffffff;
      iVar8 = GameApp::GetInstance(0,0);
      pppppppiVar23 = pppppppiStack_1a4;
      if (iVar8 != 0) {
        pppppppiStack_190 = (int *******)0xffffffff;
        pppppppiVar19 = (int *******)GameApp::GetGameWorld(iVar8,0);
        pppppppiStack_190 = (int *******)0xffffffff;
        uVar7 = UnityEngine.Object::get_name(pppppppiVar23,0);
        if (pppppppiVar19 != (int *******)0x0) {
          pppppppiStack_190 = (int *******)0xffffffff;
          unaff_r10 = (int *******)0x0;
          iStack_1a0 = GameWorld::GetEnemyByID(pppppppiVar19,uVar7,0);
          if (iStack_1a0 == 0) goto LAB_000ba3f2;
          if (pppppppiStack_1b0[0x20] != (int ******)0x0) {
            pppppppiStack_190 = (int *******)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                      (&uStack_270,pppppppiStack_1b0[0x20],*(undefined4 *)PTR_DAT_0127d270);
            uStack_1c8 = uStack_270;
            uStack_1c4 = uStack_26c;
            uStack_1c0 = uStack_268;
            pppppppiStack_1bc = pppppppiStack_264;
            pppppppiStack_36c = (int *******)PTR_DAT_0127d178;
            pppppppiStack_364 = (int *******)PTR_DAT_0127d1c4;
            do {
              pppppppiStack_190 = (int *******)0x3;
              iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                (&uStack_1c8,*pppppppiStack_36c);
              if (iVar8 != 1) {
                pppppppiVar19 = (int *******)0x1c7;
                pppppppiStack_364 = (int *******)0x0;
                pppppppiVar26 = (int *******)0x0;
                goto LAB_000baa80;
              }
              pppppppiStack_190 = (int *******)0x4;
              pppppppiStack_368 =
                   (int *******)
                   System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&uStack_1c8,*pppppppiStack_364);
              pppppppiStack_190 = (int *******)0x1;
              ppppppiVar9 = (int ******)Enemy::get_EnemyID(iStack_1a0,0);
              pppppppiVar26 = pppppppiStack_368;
              if (pppppppiStack_368 == (int *******)0x0) {
                pppppppiStack_190 = (int *******)0x2;
                ppppppiVar9 = (int ******)func_0x00e899f0();
              }
            } while (ppppppiVar9 != pppppppiVar26[2]);
            pppppppiVar19 = (int *******)0x1c7;
            pppppppiStack_364 = (int *******)0x0;
            goto LAB_000baa80;
          }
        }
        goto LAB_000baf8a;
      }
      pppppppiStack_190 = (int *******)0xffffffff;
      func_0x00e899f0();
      if (iStack_188 == 1) {
        puVar25 = (undefined4 *)___cxa_begin_catch(uStack_18c);
        pppppppiStack_364 = (int *******)*puVar25;
        pppppppiStack_190 = (int *******)0xffffffff;
        ___cxa_end_catch();
        pppppppiVar19 = (int *******)0x0;
        pppppppiVar26 = (int *******)0x0;
LAB_000baa80:
        unaff_r10 = (int *******)0x0;
        pppppppiVar23 = (int *******)0xffffffff;
        uStack_280 = uStack_1c8;
        uStack_27c = uStack_1c4;
        uStack_278 = uStack_1c0;
        pppppppiStack_274 = pppppppiStack_1bc;
        pppppppiStack_190 = (int *******)0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
        if (iVar8 == 0) goto LAB_000baf9a;
        pppppppiStack_190 = (int *******)0xffffffff;
        func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
        pppppppiStack_190 = (int *******)0xffffffff;
        (*(code *)*puStack_1b4)(uStack_1b8);
        unaff_r10 = (int *******)0x0;
        if ((pppppppiVar19 == (int *******)0x1c7) ||
           (unaff_r10 = pppppppiVar19, pppppppiStack_364 == (int *******)0x0)) {
          if (pppppppiVar26 == (int *******)0x0) {
            pppppppiVar19 = (int *******)0xffffffff;
            ppppppiVar9 = pppppppiStack_1b0[0x20];
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiVar26 = (int *******)Enemy::get_EnemyID(iStack_1a0,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiVar29 = (int *******)UnityEngine.Time::get_time(0,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiVar23 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
            pppppppiStack_190 = (int *******)0xffffffff;
            System.Object::_ctor(pppppppiVar23,0);
            pppppppiVar23[2] = (int ******)pppppppiVar26;
            pppppppiVar23[3] = (int ******)pppppppiVar29;
            pppppppiVar22 = (int *******)0x0;
            if (ppppppiVar9 == (int ******)0x0) goto LAB_000baf94;
            pppppppiStack_190 = (int *******)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (ppppppiVar9,pppppppiVar23,*(undefined4 *)PTR_DAT_0127d26c);
          }
          else {
            pppppppiStack_190 = (int *******)0xffffffff;
            iVar8 = PenerateHitInfo::CouldHit(pppppppiVar26);
            if (iVar8 != 1) goto LAB_000babe0;
          }
          pppppppiVar23 = (int *******)0xffffffff;
          pppppppiStack_190 = (int *******)0xffffffff;
          pppppppiVar22 = (int *******)0x0;
          iVar8 = Enemy::GetTransform(iStack_1a0,0);
          pppppppiVar19 = pppppppiStack_1a8;
          if (iVar8 != 0) {
            pppppppiStack_190 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_28c,iVar8,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            UnityEngine.Vector3::get_up(&uStack_298,0,0);
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiStack_3b0 = (int *******)ppppppiStack_290;
            pppppppiStack_3ac = (int *******)0x40000000;
            pppppppiStack_3a8 = (int *******)0x0;
            UnityEngine.Vector3::op_Multiply(&pppppppiStack_2a4,0,uStack_298,uStack_294);
            pppppppiStack_190 = (int *******)0xffffffff;
            pppppppiStack_3b0 = pppppppiStack_284;
            pppppppiStack_3ac = pppppppiStack_2a4;
            pppppppiStack_3a8 = pppppppiStack_2a0;
            pppppppiStack_3a4 = pppppppiStack_29c;
            pppppppiStack_3a0 = (int *******)0x0;
            UnityEngine.Vector3::op_Addition(&uStack_2b0,0,uStack_28c,uStack_288);
            pppppppiStack_1a8[9] = ppppppiStack_2a8;
            *(undefined8 *)(pppppppiStack_1a8 + 7) = uStack_2b0;
            pppppppiStack_190 = (int *******)0xffffffff;
            Enemy::HitEnemy(iStack_1a0,pppppppiVar19,0);
            pppppppiVar29 = pppppppiVar19;
            goto LAB_000babe0;
          }
          goto LAB_000baf9a;
        }
        goto LAB_000bafa0;
      }
      goto LAB_000bafac;
    }
LAB_000ba3f2:
    unaff_r10 = (int *******)0x0;
    pppppppiVar22 = (int *******)0xffffffff;
    pppppppiStack_364 = (int *******)0x0;
LAB_000babe0:
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiStack_19c = unaff_r10;
    iVar8 = UnityEngine.GameObject::get_layer(pppppppiStack_1a4,0);
    puVar5 = PTR_DAT_0127cc1c;
    iVar11 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      pppppppiStack_190 = (int *******)0xffffffff;
      func_0x00e97f1c();
      iVar11 = *(int *)puVar5;
    }
    pppppppiVar26 = &ppppppiStack_1d8;
    if (iVar8 != *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) {
LAB_000baeec:
      pppppppiStack_190 = (int *******)0xffffffff;
      iVar8 = UnityEngine.GameObject::get_layer(pppppppiStack_1a4,0);
      puVar5 = PTR_DAT_0127cc1c;
      iVar11 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        pppppppiStack_190 = (int *******)0xffffffff;
        func_0x00e97f1c();
        iVar11 = *(int *)puVar5;
      }
      if (iVar8 == *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
        pppppppiStack_190 = (int *******)0xffffffff;
        uVar7 = UnityEngine.Object::get_name(pppppppiStack_1a4,0);
        pppppppiStack_190 = (int *******)0xffffffff;
        uVar7 = System.Int32::Parse(0,uVar7,0);
        pppppppiStack_190 = (int *******)0xffffffff;
        iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_1ac,uVar7,0);
        if (iVar8 != 0) {
          pppppppiStack_190 = (int *******)0xffffffff;
          DoPenetrateDamage(pppppppiStack_1b0);
        }
      }
LAB_000baf5e:
      ppppppiVar9 = (int ******)__Unwind_SjLj_Unregister(auStack_194);
      return ppppppiVar9;
    }
    pppppppiStack_190 = (int *******)0xffffffff;
    uVar7 = UnityEngine.Object::get_name(pppppppiStack_1a4,0);
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiVar19 = (int *******)CMIGift::GetIdByName(0,uVar7,0);
    if (((*(byte *)(*piStack_384 + 0xad) & 1) != 0) && (*(int *)(*piStack_384 + 0x60) == 0)) {
      pppppppiStack_190 = (int *******)0xffffffff;
      func_0x00e97f1c();
    }
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    pppppppiVar23 = (int *******)0xffffffff;
    if (iVar8 == 0) goto LAB_000baf8a;
    pppppppiVar23 = (int *******)0xffffffff;
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000baf9a;
    pppppppiStack_190 = (int *******)0xffffffff;
    iStack_198 = GameWorld::GetGiftWithId(iVar8,pppppppiVar19,0);
    if (iStack_198 == 0) goto LAB_000baeec;
    if (pppppppiStack_1b0[0x20] == (int ******)0x0) goto LAB_000baf8a;
    pppppppiStack_190 = (int *******)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&ppppppiStack_2c0,pppppppiStack_1b0[0x20],*(undefined4 *)PTR_DAT_0127d270);
    ppppppiStack_1d8 = ppppppiStack_2c0;
    uStack_1d4 = uStack_2bc;
    uStack_1d0 = uStack_2b8;
    pppppppiStack_1cc = pppppppiStack_2b4;
    pppppppiStack_370 = (int *******)PTR_DAT_0127d178;
    pppppppiStack_36c = (int *******)PTR_DAT_0127d1c4;
    do {
      pppppppiStack_190 = (int *******)0x7;
      iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&ppppppiStack_1d8,*pppppppiStack_370);
      if (iVar8 != 1) {
        pppppppiVar19 = (int *******)0x0;
        break;
      }
      pppppppiStack_190 = (int *******)0x8;
      pppppppiStack_368 =
           (int *******)
           System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                     (&ppppppiStack_1d8,*pppppppiStack_36c);
      pppppppiStack_190 = (int *******)0x5;
      ppppppiVar9 = (int ******)CMIGift::GetId(iStack_198,0);
      pppppppiVar19 = pppppppiStack_368;
      if (pppppppiStack_368 == (int *******)0x0) {
        pppppppiStack_190 = (int *******)0x6;
        ppppppiVar9 = (int ******)func_0x00e899f0();
      }
    } while (ppppppiVar9 != pppppppiVar19[2]);
    pppppppiVar26 = &ppppppiStack_1d8;
    pppppppiVar22 = (int *******)0x2cd;
    pppppppiVar23 = (int *******)0xffffffff;
    ppppppiStack_2d0 = ppppppiStack_1d8;
    uStack_2cc = uStack_1d4;
    uStack_2c8 = uStack_1d0;
    pppppppiStack_2c4 = pppppppiStack_1cc;
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar8 == 0) goto LAB_000baf9a;
    pppppppiStack_190 = (int *******)0xffffffff;
    func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
    pppppppiStack_190 = (int *******)0xffffffff;
    (*(code *)*puStack_1b4)(uStack_1b8);
    if (pppppppiVar19 != (int *******)0x0) {
      pppppppiStack_190 = (int *******)0xffffffff;
      iVar8 = PenerateHitInfo::CouldHit(pppppppiVar19);
      if (iVar8 != 1) goto LAB_000baeec;
LAB_000bae50:
      if (*(char *)(pppppppiStack_1b0 + 0x19) != '\0') {
        pppppppiVar22 = (int *******)0xffffffff;
        pppppppiVar29 = (int *******)0x0;
        sVar2 = *(short *)(pppppppiStack_1b0 + 0x18);
        pppppppiStack_190 = (int *******)0xffffffff;
        pppppppiVar26 = (int *******)CMIGift::GetId(iStack_198,0);
        unaff_r10 = (int *******)(uint)*(byte *)(pppppppiStack_1b0 + 0x16);
        pppppppiStack_190 = (int *******)0xffffffff;
        pppppppiVar19 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        pppppppiStack_190 = (int *******)0xffffffff;
        pppppppiStack_3ac = (int *******)0x0;
        pppppppiStack_3b0 = unaff_r10;
        PlayerHitItemRequest::_ctor(pppppppiVar19,(int *******)(int)sVar2,pppppppiVar26,0);
        if (((*(byte *)(*piStack_384 + 0xad) & 1) != 0) && (*(int *)(*piStack_384 + 0x60) == 0)) {
          pppppppiStack_190 = (int *******)0xffffffff;
          func_0x00e97f1c();
        }
        pppppppiStack_190 = (int *******)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        pppppppiVar23 = (int *******)(int)sVar2;
        if (iVar8 == 0) goto LAB_000baf8a;
        pppppppiVar23 = (int *******)0xffffffff;
        pppppppiStack_190 = (int *******)0xffffffff;
        iVar8 = GameApp::GetNetworkManager(iVar8,0);
        if (iVar8 == 0) goto LAB_000baf9a;
        pppppppiStack_190 = (int *******)0xffffffff;
        NetworkManager::SendRequest(iVar8,pppppppiVar19,0);
      }
      goto LAB_000baeec;
    }
    pppppppiVar26 = (int *******)0xffffffff;
    ppppppiVar9 = pppppppiStack_1b0[0x20];
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiVar22 = (int *******)CMIGift::GetId(iStack_198,0);
    pppppppiStack_190 = (int *******)0xffffffff;
    pppppppiVar29 = (int *******)UnityEngine.Time::get_time(0,0);
    pppppppiStack_190 = (int *******)0xffffffff;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
    pppppppiStack_190 = (int *******)0xffffffff;
    System.Object::_ctor(iVar8,0);
    *(int ********)(iVar8 + 8) = pppppppiVar22;
    *(int ********)(iVar8 + 0xc) = pppppppiVar29;
    if (ppppppiVar9 != (int ******)0x0) {
      pppppppiStack_190 = (int *******)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (ppppppiVar9,iVar8,*(undefined4 *)PTR_DAT_0127d26c);
      goto LAB_000bae50;
    }
  }
  pppppppiStack_190 = pppppppiVar26;
  iStack_460 = func_0x00e899f0();
  cVar31 = cRam0141c9e0;
  uStack_3b4 = 0xbafbd;
  puStack_41c = (undefined1 *)&pppppppiStack_600;
  iStack_428 = iRam000bbba8 + 0xbaff8;
  puStack_42c = PTR____gxx_personality_sj0_0127c070;
  iStack_420 = (uRam000bbbac | 1) + 0xbb00c;
  ppppppiStack_424 = &pppppiStack_3b8;
  uStack_410 = unaff_d8;
  pppppiStack_3b8 = &ppppiStack_108;
  __Unwind_SjLj_Register(auStack_444);
  if (cVar31 == '\0') {
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    ppppppiStack_440 = (int ******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar7;
    cRam0141c9e0 = '\x01';
  }
  pppppppiVar26 = (int *******)PTR_DAT_0127cb14;
  ppppppiStack_4d0 = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_4cc = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppiStack_4c8 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_490 = 0;
  ppppppiVar9 = &pppppiStack_480;
  iStack_4a8 = 0;
  pppppppiStack_494 = (int *******)0x0;
  uStack_4e0 = 0;
  pppppppiStack_498 = (int *******)0x0;
  uStack_4d8 = 0;
  uStack_4c4 = 0;
  pppppiStack_480 = (int *****)0x0;
  ppppppiStack_4d4 = (int ******)0x0;
  ppppppiStack_4c0 = ppppppiStack_4d0;
  pppppppiStack_4bc = pppppppiStack_4cc;
  pppppppiStack_4b8 = pppppppiStack_4c8;
  ppppppiStack_4b4 = ppppppiStack_4d0;
  pppppppiStack_4b0 = pppppppiStack_4cc;
  pppppppiStack_4ac = pppppppiStack_4c8;
  ppppppiStack_4a4 = ppppppiStack_4d0;
  pppppppiStack_4a0 = pppppppiStack_4cc;
  pppppppiStack_49c = pppppppiStack_4c8;
  ppppppiStack_48c = ppppppiStack_4d0;
  pppppppiStack_488 = pppppppiStack_4cc;
  pppppppiStack_484 = pppppppiStack_4c8;
  ppppppiStack_47c = ppppppiStack_4d0;
  pppppppiStack_478 = pppppppiStack_4cc;
  pppppppiStack_474 = pppppppiStack_4c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    ppppppiStack_440 = (int ******)0xffffffff;
    func_0x00e97f1c();
  }
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar31 = iVar8 < 0;
  if (iVar8 == 0) {
LAB_000bbb7c:
    cVar30 = '\0';
    ppppppiStack_440 = (int ******)0xffffffff;
    func_0x00e899f0();
LAB_000bbb82:
    ppppppiVar20 = (int ******)0xffffffff;
    ppppppiStack_440 = (int ******)0xffffffff;
    func_0x00e899f0();
    ppppppiStack_440 = (int ******)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_000bbb96;
  }
  ppppppiStack_440 = (int ******)0xffffffff;
  iStack_45c = GameApp::GetGameWorld(iVar8,0);
  cVar31 = iStack_45c < 0;
  cVar30 = '\0';
  if (iStack_45c == 0) goto LAB_000bbb82;
  ppppppiStack_440 = (int ******)0xffffffff;
  uStack_458 = GameWorld::GetPlayer(iStack_45c,0);
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar31 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameApp::GetGameMode(iVar8,0);
  cVar31 = iVar8 < 0;
  cVar30 = '\0';
  if (iVar8 == 0) goto LAB_000bbb82;
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if ((iVar8 != 1) || (*(char *)(iStack_460 + 100) == '\0')) {
LAB_000bbb5a:
    ppppppiVar9 = (int ******)__Unwind_SjLj_Unregister(auStack_444);
    return ppppppiVar9;
  }
  if (((*(byte *)((int)*pppppppiVar26 + 0xad) & 1) != 0) &&
     (*(int *)((int)*pppppppiVar26 + 0x60) == 0)) {
    ppppppiStack_440 = (int ******)0xffffffff;
    func_0x00e97f1c();
  }
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar31 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  piStack_5b0 = (int *)pppppppiVar26;
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameApp::GetGameWorld(iVar8,0);
  cVar31 = iVar8 < 0;
  cVar30 = '\0';
  if (iVar8 == 0) goto LAB_000bbb82;
  ppppppiStack_440 = (int ******)0xffffffff;
  iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
  cVar31 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  ppppppiStack_440 = (int ******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&pppppiStack_4f0,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
  pppppiStack_480 = pppppiStack_4f0;
  ppppppiStack_47c = ppppppiStack_4ec;
  pppppppiStack_478 = pppppppiStack_4e8;
  pppppppiStack_474 = pppppppiStack_4e4;
  puStack_59c = (undefined4 *)PTR_DAT_0127cacc;
  puStack_5a4 = (undefined4 *)PTR_DAT_0127cae0;
  puStack_5a8 = (undefined4 *)PTR_DAT_0127d270;
  puStack_58c = (undefined4 *)PTR_DAT_0127d178;
  puStack_590 = (undefined4 *)PTR_DAT_0127d1c4;
  puStack_594 = (undefined4 *)PTR_DAT_0127d210;
  puStack_598 = (undefined4 *)PTR_DAT_0127c314;
  puStack_5b4 = (undefined4 *)PTR_DAT_0127d368;
  puStack_5b8 = (undefined4 *)PTR_DAT_0127d26c;
  puStack_5ac = (undefined4 *)PTR_DAT_0127d4b8;
  piStack_5bc = (int *)PTR_DAT_0127cc1c;
  puStack_5c0 = (undefined4 *)PTR_DAT_0127cc34;
  iStack_5a0 = 0;
  pppppppiVar23 = (int *******)0x0;
LAB_000bbac4:
  do {
    ppppppiStack_440 = (int ******)0x42;
    pppppppiStack_454 = pppppppiVar23;
    pppppppiStack_448 = pppppppiVar23;
    iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pppppiStack_480,*puStack_59c);
    cVar30 = SBORROW4(iVar8,1);
    cVar31 = iVar8 + -1 < 0;
    if (iVar8 == 1) {
      pppppppiStack_448 = pppppppiStack_454;
      ppppppiStack_440 = (int ******)0x43;
      iStack_450 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&pppppiStack_480,*puStack_5a4);
      iVar8 = *(int *)(iStack_460 + 0x80);
      if (iVar8 == 0) {
        pppppppiStack_44c = pppppppiStack_454;
        ppppppiStack_440 = (int ******)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1;
      }
      pppppppiStack_448 = pppppppiStack_454;
      ppppppiStack_440 = (int ******)0x2;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&uStack_500,iVar8,*puStack_5a8);
      uStack_490 = uStack_500;
      ppppppiStack_48c = ppppppiStack_4fc;
      pppppppiStack_488 = pppppppiStack_4f8;
      pppppppiStack_484 = pppppppiStack_4f4;
      do {
        ppppppiStack_440 = (int ******)0x7;
        iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&uStack_490,*puStack_58c);
        if (iVar8 != 1) {
          iStack_588 = 0;
          break;
        }
        ppppppiStack_440 = (int ******)0x8;
        iStack_588 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                               (&uStack_490,*puStack_590);
        if (iStack_450 == 0) {
          ppppppiStack_440 = (int ******)0x3;
          func_0x00e899f0();
        }
        ppppppiStack_440 = (int ******)0x4;
        uVar7 = Player::GetUserID(iStack_450,0);
        uVar34 = CONCAT44(iStack_588,uVar7);
        if (iStack_588 == 0) {
          ppppppiStack_440 = (int ******)0x5;
          uVar34 = func_0x00e899f0();
        }
      } while ((int)uVar34 != *(int *)((int)((ulonglong)uVar34 >> 0x20) + 8));
      pppppppiVar26 = (int *******)0xad;
      pppppppiStack_584 = (int *******)0xad;
      uStack_510 = uStack_490;
      ppppppiStack_50c = ppppppiStack_48c;
      pppppppiStack_508 = pppppppiStack_488;
      pppppppiStack_504 = pppppppiStack_484;
      pppppppiStack_448 = (int *******)0xad;
      ppppppiStack_440 = (int ******)0x9;
      iVar8 = func_0x00e91990(*puStack_594);
      pppppppiVar23 = pppppppiStack_584;
      if (iVar8 == 0) {
        pppppppiStack_44c = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0xa;
        func_0x00e899f0();
        pppppppiVar23 = extraout_r1_00;
      }
      ppppppiStack_440 = (int ******)0xb;
      pppppppiStack_448 = pppppppiVar23;
      func_0x00e97d9c(&uStack_470,0,*puStack_598);
      pppppppiStack_448 = pppppppiStack_584;
      ppppppiStack_440 = (int ******)0xc;
      (*(code *)*puStack_46c)(uStack_470);
      if (pppppppiStack_584 == (int *******)0xad) {
        pppppppiVar23 = (int *******)0x0;
      }
      else {
        pppppppiVar23 = pppppppiStack_584;
        if (iStack_5a0 != 0) {
          pppppppiStack_44c = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0xd;
          func_0x00085808(iStack_5a0);
          pppppppiVar23 = extraout_r2;
        }
      }
      if (iStack_588 == 0) {
        iVar8 = iStack_460;
        if (iStack_450 == 0) {
          ppppppiStack_440 = (int ******)0xe;
          pppppppiStack_44c = pppppppiVar23;
          iVar8 = func_0x00e899f0();
          pppppppiVar23 = extraout_r2_00;
        }
        iStack_588 = *(int *)(iVar8 + 0x80);
        ppppppiStack_440 = (int ******)0xf;
        pppppppiStack_584 = pppppppiVar23;
        pppppppiStack_448 = pppppppiVar23;
        ppppppiStack_5c4 = (int ******)Player::GetUserID(iStack_450,0);
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x10;
        pppppppiStack_5c8 = (int *******)UnityEngine.Time::get_time(0,0);
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x11;
        pppppppiStack_5cc = (int *******)func_0x00e919f4(*puStack_5b4);
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x12;
        System.Object::_ctor(pppppppiStack_5cc,0);
        pppppppiVar26 = pppppppiStack_584;
        pppppppiStack_5cc[2] = ppppppiStack_5c4;
        pppppppiStack_5cc[3] = (int ******)pppppppiStack_5c8;
        pppppppiVar23 = pppppppiStack_5cc;
        iVar8 = iStack_588;
        pppppppiVar19 = pppppppiStack_5c8;
        if (iStack_588 == 0) {
          pppppppiStack_44c = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0x13;
          pppppppiVar19 = (int *******)func_0x00e899f0();
          pppppppiVar23 = extraout_r1_01;
          iVar8 = extraout_r3_00;
        }
        pppppppiStack_448 = pppppppiVar26;
        ppppppiStack_440 = (int ******)0x14;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pppppppiVar19,iVar8,pppppppiVar23,*puStack_5b8);
      }
      else {
        ppppppiStack_440 = (int ******)0x15;
        pppppppiStack_584 = pppppppiVar23;
        pppppppiStack_448 = pppppppiVar23;
        iVar8 = PenerateHitInfo::CouldHit(iStack_588);
        pppppppiVar23 = pppppppiStack_584;
        if (iVar8 != 1) goto LAB_000bbac4;
      }
      ppppppiStack_440 = (int ******)0x16;
      pppppppiStack_448 = pppppppiStack_584;
      UnityEngine.Debug::Log(0,*puStack_5ac,0);
      if (((*(byte *)(*piStack_5b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_5b0 + 0x60) == 0)) {
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x17;
        func_0x00e97f1c();
      }
      ppppppiStack_440 = (int ******)0x18;
      pppppppiStack_448 = pppppppiStack_584;
      iVar8 = GameApp::GetInstance(0,0);
      uVar34 = CONCAT44(pppppppiStack_584,iVar8);
      if (iVar8 == 0) {
        pppppppiStack_44c = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x19;
        uVar34 = func_0x00e899f0();
      }
      pppppppiStack_448 = (int *******)((ulonglong)uVar34 >> 0x20);
      ppppppiStack_440 = (int ******)0x1a;
      iVar8 = GameApp::GetGameMode((int)uVar34,0);
      uVar34 = CONCAT44(pppppppiStack_584,iVar8);
      if (iVar8 == 0) {
        pppppppiStack_44c = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x1b;
        uVar34 = func_0x00e899f0();
      }
      pppppppiStack_448 = (int *******)((ulonglong)uVar34 >> 0x20);
      ppppppiStack_440 = (int ******)0x1c;
      iVar8 = GameMode::IsTeamMode((int)uVar34,0);
      if (iVar8 == 1) {
        pppppppiVar23 = pppppppiStack_584;
        if (iStack_450 == 0) {
          pppppppiStack_44c = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0x1d;
          func_0x00e899f0();
          pppppppiVar23 = extraout_r1_03;
        }
        ppppppiStack_440 = (int ******)0x1e;
        pppppppiStack_448 = pppppppiVar23;
        uVar7 = Player::GetUserID(iStack_450,0);
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x1f;
        iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_45c,uVar7,0);
        pppppppiVar23 = pppppppiStack_584;
        if (iVar8 == 0) goto LAB_000bbac4;
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x20;
        iVar8 = Player::IsSameTeam(iVar8,uStack_458,0);
        pppppppiVar23 = pppppppiStack_584;
        if (iVar8 != 0) goto LAB_000bbac4;
      }
      if (iStack_450 == 0) {
        ppppppiStack_440 = (int ******)0x21;
        pppppppiStack_44c = pppppppiStack_584;
        func_0x00e899f0();
        pppppppiStack_584 = extraout_r1_02;
      }
      ppppppiStack_440 = (int ******)0x22;
      pppppppiStack_448 = pppppppiStack_584;
      iVar8 = Player::GetTransform(iStack_450,0);
      uVar34 = CONCAT44(iVar8,pppppppiStack_584);
      if (iVar8 == 0) {
        pppppppiStack_44c = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x23;
        uVar34 = func_0x00e899f0();
      }
      pppppppiStack_448 = (int *******)uVar34;
      ppppppiStack_440 = (int ******)0x24;
      UnityEngine.Transform::get_position(&uStack_51c,(int)((ulonglong)uVar34 >> 0x20),0);
      pppppppiStack_448 = pppppppiStack_584;
      uStack_524 = 0;
      uStack_528 = 0;
      uStack_520 = 0;
      ppppppiStack_440 = (int ******)0x25;
      pppppppiStack_600 = (int *******)0x0;
      UnityEngine.Vector3::_ctor(&uStack_528,0,0x3f800000,0);
      pppppppiStack_448 = pppppppiStack_584;
      pppppppiVar26 = (int *******)0x26;
      ppppppiStack_440 = (int ******)0x26;
      pppppppiStack_600 = (int *******)ppppppiStack_514;
      pppppppiStack_5fc = (int *******)uStack_528;
      pppppppiStack_5f8 = (int *******)uStack_524;
      pppppppiStack_5f4 = (int *******)uStack_520;
      uStack_5f0 = 0;
      UnityEngine.Vector3::op_Addition(&iStack_534,0,uStack_51c,uStack_518);
      iStack_588 = iStack_534;
      ppppppiStack_5c4 = ppppppiStack_530;
      pppppppiStack_5c8 = pppppppiStack_52c;
      iVar8 = *(int *)(iStack_460 + 0x30);
      pppppppiVar23 = pppppppiStack_584;
      if (iVar8 == 0) {
        pppppppiStack_44c = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x27;
        func_0x00e899f0();
        iVar8 = extraout_r1_04;
        pppppppiVar23 = extraout_r2_01;
      }
      ppppppiStack_440 = (int ******)0x28;
      pppppppiStack_448 = pppppppiVar23;
      UnityEngine.Transform::get_position(&pppppppiStack_540,iVar8,0);
      pppppppiStack_448 = pppppppiStack_584;
      ppppppiStack_440 = (int ******)0x29;
      pppppppiStack_600 = pppppppiStack_5c8;
      pppppppiStack_5fc = pppppppiStack_540;
      pppppppiStack_5f8 = pppppppiStack_53c;
      pppppppiStack_5f4 = pppppppiStack_538;
      uStack_5f0 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_54c,0,iStack_588,ppppppiStack_5c4);
      uStack_4d8 = uStack_544;
      uStack_4e0 = uStack_54c;
      pppppppiStack_448 = pppppppiStack_584;
      ppppppiStack_440 = (int ******)0x2a;
      fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_4e0,0);
      uVar34 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_460 + 0x44));
      uVar34 = FloatVectorMult(uVar34,uVar34,2,0x20);
      pppppppiVar23 = pppppppiStack_584;
      if (fVar12 < (float)uVar34) {
        iVar8 = *(int *)(iStack_460 + 0x30);
        pppppppiVar22 = pppppppiStack_584;
        if (iVar8 == 0) {
          pppppppiStack_44c = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0x2b;
          func_0x00e899f0();
          iVar8 = extraout_r1_05;
          pppppppiVar22 = extraout_r2_02;
        }
        ppppppiStack_440 = (int ******)0x2c;
        pppppppiStack_448 = pppppppiVar22;
        UnityEngine.Transform::get_position(&uStack_558,iVar8,0);
        iVar8 = *(int *)(iStack_460 + 0x30);
        pppppppiVar22 = pppppppiStack_584;
        if (iVar8 == 0) {
          pppppppiStack_44c = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0x2d;
          func_0x00e899f0();
          iVar8 = extraout_r1_06;
          pppppppiVar22 = extraout_r2_03;
        }
        ppppppiStack_440 = (int ******)0x2e;
        pppppppiStack_448 = pppppppiVar22;
        UnityEngine.Transform::get_position(&uStack_564,iVar8,0);
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x2f;
        pppppppiStack_600 = pppppppiStack_5c8;
        pppppppiStack_5fc = (int *******)uStack_564;
        pppppppiStack_5f8 = (int *******)uStack_560;
        pppppppiStack_5f4 = (int *******)uStack_55c;
        uStack_5f0 = 0;
        UnityEngine.Vector3::op_Subtraction(&ppppppiStack_570,0,iStack_588,ppppppiStack_5c4);
        pppppppiStack_448 = pppppppiStack_584;
        ppppppiStack_440 = (int ******)0x30;
        pppppppiStack_600 = (int *******)ppppppiStack_570;
        pppppppiStack_5fc = (int *******)uStack_56c;
        pppppppiStack_5f8 = (int *******)uStack_568;
        pppppppiStack_5f4 = (int *******)0x0;
        uVar7 = UnityEngine.Ray::_ctor(&iStack_4a8,uStack_558,uStack_554,uStack_550);
        uVar16 = *(undefined4 *)(iStack_460 + 0x44);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar16);
        iVar11 = *piStack_5bc;
        pppppppiVar29 = pppppppiStack_494;
        unaff_r10 = pppppppiStack_498;
        pppppppiVar22 = pppppppiStack_49c;
        iVar8 = iStack_4a8;
        pppppppiVar23 = pppppppiStack_4a0;
        ppppppiVar9 = ppppppiStack_4a4;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          iStack_588 = iStack_4a8;
          pppppppiStack_5d4 = pppppppiStack_494;
          pppppppiStack_5d0 = pppppppiStack_498;
          pppppppiStack_5cc = pppppppiStack_49c;
          pppppppiStack_5c8 = pppppppiStack_4a0;
          ppppppiStack_5c4 = ppppppiStack_4a4;
          pppppppiStack_448 = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0x31;
          uVar7 = func_0x00e97f1c();
          iVar11 = *piStack_5bc;
          iVar8 = iStack_588;
          pppppppiVar23 = pppppppiStack_5c8;
          pppppppiVar22 = pppppppiStack_5cc;
          unaff_r10 = pppppppiStack_5d0;
          pppppppiVar29 = pppppppiStack_5d4;
          ppppppiVar9 = ppppppiStack_5c4;
        }
        pppppppiVar26 = &ppppppiStack_4d4;
        iVar11 = *(int *)(iVar11 + 0x50);
        ppppppiStack_440 = (int ******)0x32;
        uStack_5e8 = 0;
        uStack_5ec = 1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar11 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar11 + 4) & 0x1f);
        pppppppiStack_600 = pppppppiVar22;
        pppppppiStack_5fc = unaff_r10;
        pppppppiStack_5f8 = pppppppiVar29;
        pppppppiStack_5f4 = pppppppiVar26;
        uStack_5f0 = uVar16;
        pppppppiStack_448 = pppppppiStack_584;
        iVar8 = UnityEngine.Physics::Raycast(uVar7,0,iVar8,ppppppiVar9,pppppppiVar23);
        pppppppiVar23 = pppppppiStack_584;
        if (iVar8 == 1) {
          pppppppiStack_448 = pppppppiStack_584;
          ppppppiStack_440 = (int ******)0x33;
          iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_4d4,0);
          uVar34 = CONCAT44(pppppppiStack_584,iVar8);
          if (iVar8 == 0) {
            pppppppiStack_44c = pppppppiStack_584;
            ppppppiStack_440 = (int ******)0x34;
            uVar34 = func_0x00e899f0();
          }
          pppppppiStack_448 = (int *******)((ulonglong)uVar34 >> 0x20);
          ppppppiStack_440 = (int ******)0x35;
          iVar8 = UnityEngine.Component::get_gameObject((int)uVar34,0);
          uVar34 = CONCAT44(pppppppiStack_584,iVar8);
          if (iVar8 == 0) {
            pppppppiStack_44c = pppppppiStack_584;
            ppppppiStack_440 = (int ******)0x36;
            uVar34 = func_0x00e899f0();
          }
          pppppppiStack_448 = (int *******)((ulonglong)uVar34 >> 0x20);
          ppppppiStack_440 = (int ******)0x37;
          iStack_588 = UnityEngine.GameObject::get_layer((int)uVar34,0);
          iVar8 = *piStack_5bc;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            pppppppiStack_448 = pppppppiStack_584;
            ppppppiStack_440 = (int ******)0x38;
            func_0x00e97f1c();
            iVar8 = *piStack_5bc;
          }
          pppppppiVar23 = pppppppiStack_584;
          if (iStack_588 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
            ppppppiStack_5c4 = *(int *******)(iStack_460 + 0x60);
            ppppppiStack_440 = (int ******)0x39;
            pppppppiStack_448 = pppppppiStack_584;
            pppppppiStack_5c8 = (int *******)Player::GetUserID(iStack_450,0);
            pppppppiStack_5cc = *(int ********)(iStack_460 + 0x58);
            pppppppiStack_448 = pppppppiStack_584;
            ppppppiStack_440 = (int ******)0x3a;
            iStack_588 = func_0x00e919f4(*puStack_5c0);
            pppppppiStack_448 = pppppppiStack_584;
            ppppppiStack_440 = (int ******)0x3b;
            pppppppiStack_600 = (int *******)((uint)pppppppiStack_5cc & 0xff);
            pppppppiStack_5fc = (int *******)0x0;
            PlayerHitPlayerRequest::_ctor
                      (iStack_588,(int)(short)ppppppiStack_5c4,pppppppiStack_5c8,0);
            if (((*(byte *)(*piStack_5b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_5b0 + 0x60) == 0))
            {
              pppppppiStack_448 = pppppppiStack_584;
              ppppppiStack_440 = (int ******)0x3c;
              func_0x00e97f1c();
            }
            ppppppiStack_440 = (int ******)0x3d;
            pppppppiStack_448 = pppppppiStack_584;
            iVar8 = GameApp::GetInstance(0,0);
            uVar34 = CONCAT44(pppppppiStack_584,iVar8);
            if (iVar8 == 0) {
              pppppppiStack_44c = pppppppiStack_584;
              ppppppiStack_440 = (int ******)0x3e;
              uVar34 = func_0x00e899f0();
            }
            pppppppiStack_448 = (int *******)((ulonglong)uVar34 >> 0x20);
            ppppppiStack_440 = (int ******)0x3f;
            iVar8 = GameApp::GetNetworkManager((int)uVar34,0);
            uVar34 = CONCAT44(pppppppiStack_584,iVar8);
            if (iVar8 == 0) {
              pppppppiStack_44c = pppppppiStack_584;
              ppppppiStack_440 = (int ******)0x40;
              uVar34 = func_0x00e899f0();
            }
            pppppppiStack_448 = (int *******)((ulonglong)uVar34 >> 0x20);
            ppppppiStack_440 = (int ******)0x41;
            NetworkManager::SendRequest((int)uVar34,iStack_588,0);
            pppppppiVar23 = pppppppiStack_584;
          }
        }
      }
      goto LAB_000bbac4;
    }
    ppppppiVar20 = (int ******)0x264;
    ppppppiVar9 = (int ******)0xffffffff;
    pppppiStack_580 = pppppiStack_480;
    ppppppiStack_57c = ppppppiStack_47c;
    pppppppiStack_578 = pppppppiStack_478;
    pppppppiStack_574 = pppppppiStack_474;
    ppppppiStack_440 = (int ******)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      ppppppiStack_440 = (int ******)0xffffffff;
      func_0x00e97d9c(&uStack_468,0,*puStack_598);
      ppppppiStack_440 = (int ******)0xffffffff;
      (*(code *)*puStack_464)(uStack_468);
      goto LAB_000bbb5a;
    }
LAB_000bbb96:
    ppppppiStack_440 = ppppppiVar9;
    func_0x00e899f0();
    ppppppiStack_440 = (int ******)0xffffffff;
    func_0x00085808(iStack_5a0);
    pppppppiVar23 = extraout_r2_04;
  } while (cVar31 == cVar30);
  ppppppiStack_604 = (int ******)((int)&iRam000bbba8 + 1);
  ppppppiStack_610 = ppppppiVar20;
  ppppppiStack_60c = ppppppiVar9;
  ppppppiStack_608 = &pppppiStack_3b8;
  if (cRam0141c9e4 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    ppppppiVar9 = (int ******)func_0x00e899f0();
    ppppppiVar9[0x48] = (int *****)0x42c80000;
    uStack_618 = CONCAT44(0xbbc47,&ppppppiStack_608);
    pppppppiStack_61c = pppppppiVar26;
    if (cRam0141cc3c == '\x01') {
      uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar7 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
      cRam0141cc3c = '\x01';
    }
    ppppppiVar9[0x14] = (int *****)0x1;
    ppppppiVar9[0x29] = (int *****)0x5;
    pppppiVar13 = (int *****)func_0x00e919f4(uVar7);
    Timer::_ctor(pppppiVar13,0);
    ppppppiVar9[0x34] = pppppiVar13;
    *(undefined1 *)(ppppppiVar9 + 0x35) = 1;
    return ppppppiVar9;
  }
  iVar8 = GameApp::GetGameWorld(iVar8,0);
  if (iVar8 == 0) {
    return (int ******)0x0;
  }
  iVar8 = GameWorld::GetPlayer(iVar8,0);
  if (iVar8 == 0) {
    return (int ******)0x0;
  }
  uVar34 = FixedToFP(CONCAT44(extraout_r3_01 << 4,extraout_r3_01 << 4),0,0,0,0x20);
  uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
  uVar7 = (undefined4)uVar34;
  uVar34 = CONCAT44(uVar7,uVar7);
  pppppppiVar23 = (int *******)&cRam0141c4c0;
  uStack_618 = unaff_d8;
  if (cRam0141c4c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd,uVar7,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar7;
    cRam0141c4c0 = '\x01';
  }
  uVar33 = FPToFixed(uVar34,0,0,3,0x20);
  iVar11 = *(int *)(iVar8 + 0x124) + (int)uVar33;
  *(int *)(iVar8 + 0x124) = iVar11;
  pppppppiStack_61c = (int *******)0x0;
  uVar7 = UnityEngine.Mathf::Clamp(0,iVar11,0,*(undefined4 *)(iVar8 + 0x128));
  *(undefined4 *)(iVar8 + 0x124) = uVar7;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if ((iVar11 == 0) || (iVar11 = GameApp::GetGameMode(iVar11,0), iVar11 == 0)) {
LAB_0006e68a:
    pppppppiVar19 = (int *******)func_0x00e899f0();
    pppppppiStack_63c = pppppppiVar22;
    pppppppiStack_638 = unaff_r10;
    pppppppiStack_634 = pppppppiVar29;
    iStack_630 = iVar8;
    pppppppiStack_62c = pppppppiVar23;
    pppppppiStack_628 = pppppppiVar26;
    if (cRam0141c4dc == '\0') {
      uVar7 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
      uVar7 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
      uVar7 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar7;
      uVar7 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
      uVar7 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar7;
      uVar7 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar7;
      cRam0141c4dc = '\x01';
    }
    uStack_67c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_678 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_674 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_654 = 0;
    pppppppiStack_640 = (int *******)0x0;
    uStack_670 = 0;
    uStack_68c = 0;
    uStack_698 = 0;
    pppppppiStack_644 = (int *******)0x0;
    ppppppiStack_680 = (int ******)0x0;
    uStack_684 = 0;
    uStack_690 = 0;
    uStack_66c = uStack_67c;
    uStack_668 = uStack_678;
    pppppppiStack_664 = pppppppiStack_674;
    uStack_660 = uStack_67c;
    uStack_65c = uStack_678;
    pppppppiStack_658 = pppppppiStack_674;
    uStack_650 = uStack_67c;
    uStack_64c = uStack_678;
    pppppppiStack_648 = pppppppiStack_674;
    pppppppiVar10 = (int *******)AudioManager::GetInstance();
    pppppppiVar22 = pppppppiVar19;
    if (pppppppiVar19[3] != (int ******)0x0) {
      UnityEngine.Transform::get_position(&uStack_6a4,pppppppiVar19[3],0);
      if (pppppppiVar10 != (int *******)0x0) {
        pppppppiStack_794 = pppppppiStack_69c;
        AudioManager::PlaySoundAt
                  (pppppppiVar10,*(undefined4 *)PTR_DAT_0127cfd4,uStack_6a4,uStack_6a0);
        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
        pppppppiVar26 = pppppppiStack_69c;
        if (iVar8 != 0) {
          pppppppiVar10 =
               (int *******)
               UnityEngine.Component::GetComponent<GUILayer>(iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (pppppppiVar10 != (int *******)0x0) {
            pppppppiVar23 = (int *******)UnityEngine.Component::get_camera(pppppppiVar10,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_654 = 0;
            }
            else {
              func_0x00e0c254(&uStack_654,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            unaff_r10 = (int *******)pppppppiVar10[0x33];
            pppppppiVar26 = (int *******)0x0;
            uVar7 = UnityEngine.Screen::get_height(0,0);
            uVar33 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uStack_6ac = 0;
            uStack_6b0 = 0;
            uVar33 = FloatVectorSub(uVar33,CONCAT44(extraout_s1,pppppppiVar10[0x34]),2,0x20);
            pppppppiStack_6a8 = (int *******)0x0;
            pppppppiStack_794 = (int *******)0x0;
            UnityEngine.Vector3::_ctor(&uStack_6b0,unaff_r10,(int)uVar33,0x42480000);
            if (pppppppiVar23 != (int *******)0x0) {
              pppppppiStack_794 = pppppppiStack_6a8;
              pppppppiStack_790 = (int *******)0x0;
              pppppppiStack_760 = pppppppiVar19;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&pppppppiStack_6bc,pppppppiVar23,uStack_6b0,uStack_6ac);
              iVar8 = UnityEngine.Component::get_transform(pppppppiVar23,0);
              pppppppiVar10 = pppppppiStack_6bc;
              pppppppiVar26 = pppppppiStack_6b4;
              pppppppiVar22 = pppppppiStack_6b8;
              unaff_r10 = pppppppiVar23;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&pppppppiStack_6c8,iVar8,0);
                pppppppiStack_794 = pppppppiStack_6b4;
                pppppppiStack_790 = pppppppiStack_6c8;
                pppppppiStack_78c = pppppppiStack_6c4;
                pppppppiStack_788 = pppppppiStack_6c0;
                uStack_784 = 0;
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_6d4,0,pppppppiStack_6bc,pppppppiStack_6b8);
                uStack_684 = uStack_6cc;
                uStack_68c = uStack_6d4;
                UnityEngine.Vector3::get_normalized(&pppppppiStack_6e0,&uStack_68c,0);
                pppppppiStack_768 = pppppppiVar23;
                iVar8 = UnityEngine.Component::get_transform(pppppppiVar23,0);
                pppppppiVar23 = pppppppiStack_6dc;
                pppppppiVar22 = pppppppiStack_6d8;
                pppppppiVar29 = pppppppiStack_6e0;
                if (iVar8 != 0) {
                  UnityEngine.Transform::get_position(&uStack_6ec,iVar8,0);
                  pppppppiStack_794 = pppppppiStack_6d8;
                  pppppppiStack_790 = (int *******)0x3fe66666;
                  pppppppiStack_78c = (int *******)0x0;
                  UnityEngine.Vector3::op_Multiply
                            (&ppppppiStack_6f8,0,pppppppiStack_6e0,pppppppiStack_6dc);
                  pppppppiStack_794 = (int *******)uStack_6e4;
                  pppppppiStack_790 = (int *******)ppppppiStack_6f8;
                  pppppppiStack_78c = (int *******)uStack_6f4;
                  pppppppiStack_788 = (int *******)uStack_6f0;
                  uStack_784 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_704,0,uStack_6ec,uStack_6e8);
                  pppppppiStack_794 = pppppppiStack_6e0;
                  pppppppiStack_790 = pppppppiStack_6dc;
                  pppppppiStack_78c = pppppppiStack_6d8;
                  pppppppiStack_788 = (int *******)0x0;
                  UnityEngine.Ray::_ctor(&uStack_654,uStack_704,uStack_700,uStack_6fc);
                  unaff_r10 = pppppppiStack_640;
                  pppppppiVar22 = pppppppiStack_644;
                  uVar18 = uStack_64c;
                  uVar16 = uStack_650;
                  uVar7 = uStack_654;
                  puVar5 = PTR_DAT_0127cc1c;
                  iVar8 = *(int *)PTR_DAT_0127cc1c;
                  pppppppiStack_764 = pppppppiStack_648;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar8,0,uStack_650,uStack_64c);
                    iVar8 = *(int *)puVar5;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  pppppppiVar29 = (int *******)0x447a0000;
                  pppppppiStack_788 = &ppppppiStack_680;
                  uStack_784 = 0x447a0000;
                  pppppppiStack_78c = unaff_r10;
                  pppppppiVar10 = (int *******)(1 << (*(uint *)(iVar8 + 4) & 0x1f));
                  pppppppiStack_790 = pppppppiVar22;
                  pppppppiStack_794 = pppppppiStack_764;
                  uStack_77c = 0;
                  uStack_780 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | (uint)pppppppiVar10 |
                               1 << (*(uint *)(iVar8 + 0x10) & 0x1f);
                  iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar16,uVar18);
                  if (iVar8 == 1) {
                    pppppppiVar10 = &ppppppiStack_710;
                    UnityEngine.RaycastHit::get_point(pppppppiVar10,&ppppppiStack_680,0);
                    piVar4 = &iStack_708;
                    piVar14 = &iStack_70c;
                    pppppppiVar26 = pppppppiStack_760;
                  }
                  else {
                    pppppppiVar23 = (int *******)0x0;
                    iVar8 = UnityEngine.Component::get_transform(pppppppiStack_768,0);
                    pppppppiVar26 = pppppppiStack_760;
                    if (iVar8 == 0) goto LAB_0006ed18;
                    pppppppiVar10 = &ppppppiStack_71c;
                    pppppppiStack_794 = (int *******)0x447a0000;
                    pppppppiStack_790 = (int *******)0x0;
                    UnityEngine.Transform::TransformPoint(pppppppiVar10,iVar8,0,0);
                    piVar4 = &iStack_714;
                    piVar14 = &iStack_718;
                  }
                  pppppppiVar22 = (int *******)*piVar4;
                  pppppppiVar29 = (int *******)*piVar14;
                  pppppppiVar23 = (int *******)0x0;
                  ppppppiVar9 = pppppppiVar26[3];
                  uStack_724 = 0;
                  uStack_728 = 0;
                  unaff_r10 = (int *******)*pppppppiVar10;
                  uStack_720 = 0;
                  pppppppiStack_794 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_728,0,0x3f800000,0x3f000000);
                  pppppppiVar26 = (int *******)0x0;
                  if (ppppppiVar9 != (int ******)0x0) {
                    pppppppiStack_794 = (int *******)uStack_720;
                    pppppppiStack_790 = (int *******)0x0;
                    UnityEngine.Transform::TransformPoint
                              (&ppppppiStack_734,ppppppiVar9,uStack_728,uStack_724);
                    ppppppiStack_76c = ppppppiStack_734;
                    pppppppiStack_790 = (int *******)ppppppiStack_734;
                    pppppppiStack_78c = pppppppiStack_730;
                    pppppppiStack_788 = pppppppiStack_72c;
                    uStack_784 = 0;
                    pppppppiStack_794 = pppppppiVar22;
                    pppppppiStack_778 = pppppppiVar29;
                    UnityEngine.Vector3::op_Subtraction(&uStack_740,0,unaff_r10,pppppppiVar29);
                    uStack_690 = uStack_738;
                    uStack_698 = uStack_740;
                    UnityEngine.Vector3::get_normalized(&pppppppiStack_74c,&uStack_698,0);
                    pppppppiStack_760 = pppppppiStack_74c;
                    pppppppiStack_764 = pppppppiStack_748;
                    pppppppiStack_768 = pppppppiStack_744;
                    pppppppiVar29 =
                         (int *******)
                         UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                    if (pppppppiVar29 != (int *******)0x0) {
                      if (*pppppppiVar29 != *(int *******)PTR_DAT_0127c750) {
                        pppppppiVar29 = (int *******)0x0;
                      }
                      pppppppiVar23 = pppppppiVar29;
                    }
                    pppppppiVar29 = (int *******)0x0;
                    pppppppiStack_794 = pppppppiStack_768;
                    pppppppiStack_790 = (int *******)0x0;
                    pppppppiStack_774 = pppppppiVar22;
                    UnityEngine.Quaternion::LookRotation
                              (&pppppppiStack_75c,0,pppppppiStack_760,pppppppiStack_764);
                    pppppppiVar22 = (int *******)&pppppppiStack_790;
                    pppppppiStack_794 = pppppppiStack_72c;
                    pppppppiStack_770 = pppppppiStack_72c;
                    pppppppiStack_790 = pppppppiStack_75c;
                    pppppppiStack_78c = pppppppiStack_758;
                    pppppppiStack_788 = pppppppiStack_754;
                    uStack_784 = uStack_750;
                    uStack_780 = 0;
                    piVar4 = (int *)UnityEngine.Object::Instantiate
                                              (0,pppppppiVar23,ppppppiStack_76c,pppppppiStack_730);
                    pppppppiVar10 = pppppppiStack_72c;
                    pppppppiVar26 = pppppppiStack_730;
                    if ((((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                        (piVar4 != (int *)0x0)) &&
                       (pppppppiVar22 =
                             (int *******)
                             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (piVar4,*(undefined4 *)PTR_DAT_0127cb2c),
                       pppppppiVar22 != (int *******)0x0)) {
                      pppppppiVar22[0xd] = (int ******)pppppppiStack_760;
                      pppppppiVar22[0xe] = (int ******)pppppppiStack_764;
                      pppppppiVar29 = (int *******)PTR_DAT_0127cb14;
                      pppppppiVar22[0xf] = (int ******)pppppppiStack_768;
                      pppppppiVar22[0x12] = (int ******)0x41200000;
                      pppppppiVar22[0x11] = (int ******)0x40400000;
                      pppppppiVar22[0x17] = (int ******)0x41000000;
                      if (((*(byte *)((int)*pppppppiVar29 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*pppppppiVar29 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = GameApp::GetInstance(0,0);
                      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                        iVar8 = GameMode::IsVSMode(iVar8,0);
                        puVar5 = PTR_DAT_0127cd10;
                        if (iVar8 == 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar7 = VSMath::GetDamageInVS(0,0x46abe000,0);
                          uVar33 = FloatVectorMult(CONCAT44(uVar7,uVar7),
                                                   CONCAT44(extraout_s1_00,
                                                            *(undefined4 *)
                                                             (*(int *)(*(int *)puVar5 + 0x50) + 0x4c
                                                             )),2,0x20);
                          uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                          ppppppiVar9 = (int ******)uVar33;
                        }
                        else {
                          ppppppiVar9 = (int ******)&UNK_000055f0;
                        }
                        pppppppiVar22[0x18] = ppppppiVar9;
                        pppppppiVar22[0x16] = (int ******)0x16;
                        *(char *)((int)pppppppiVar22 + 0x65) = '\x01';
                        pppppppiVar22[9] = (int ******)unaff_r10;
                        pppppppiVar22[10] = (int ******)pppppppiStack_778;
                        pppppppiVar22[0xb] = (int ******)pppppppiStack_774;
                        if (((*(byte *)((int)*pppppppiVar29 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*pppppppiVar29 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        pppppppiVar10 = pppppppiStack_770;
                        if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                          pppppppiVar22 = (int *******)0x0;
                          ppppppiVar9 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
                          if (ppppppiVar9 != (int ******)0x1) {
                            return ppppppiVar9;
                          }
                          pppppppiVar23 =
                               (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                          pppppppiStack_794 = pppppppiVar10;
                          pppppppiStack_790 = pppppppiStack_760;
                          pppppppiStack_78c = pppppppiStack_764;
                          pppppppiStack_788 = pppppppiStack_768;
                          uStack_784 = 0;
                          PlayerImpactWaveRequest::_ctor
                                    (pppppppiVar23,0x16,ppppppiStack_76c,pppppppiStack_730);
                          if (((*(byte *)((int)*pppppppiVar29 + 0xad) & 1) != 0) &&
                             (*(int *)((int)*pppppppiVar29 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar8 = GameApp::GetInstance(0,0);
                          if ((iVar8 != 0) &&
                             (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                            ppppppiVar9 = (int ******)
                                          NetworkManager::SendRequest(iVar8,pppppppiVar23,0);
                            return ppppppiVar9;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pppppppiVar19 = (int *******)func_0x00e899f0();
    uStack_798 = 0x6ed1d;
    pppppppiStack_7b4 = pppppppiVar22;
    pppppppiStack_7b0 = unaff_r10;
    pppppppiStack_7ac = pppppppiVar29;
    pppppppiStack_7a8 = pppppppiVar10;
    pppppppiStack_7a4 = pppppppiVar23;
    pppppppiStack_7a0 = pppppppiVar26;
    ppppiStack_79c = (int ****)appiStack_624;
    if (cRam0141c4e0 == '\0') {
      uVar7 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
      uVar7 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar7;
      uVar7 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
      uVar7 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar7;
      uVar7 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar7;
      cRam0141c4e0 = '\x01';
    }
    uStack_7f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_7f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_7ec = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_7cc = 0;
    pppppppiStack_7b8 = (int *******)0x0;
    uStack_7e8 = 0;
    uStack_804 = 0;
    uStack_810 = 0;
    pppppppiStack_7bc = (int *******)0x0;
    ppppppiStack_7f8 = (int ******)0x0;
    uStack_7fc = 0;
    uStack_808 = 0;
    uStack_7e4 = uStack_7f4;
    uStack_7e0 = uStack_7f0;
    pppppppiStack_7dc = pppppppiStack_7ec;
    uStack_7d8 = uStack_7f4;
    uStack_7d4 = uStack_7f0;
    pppppppiStack_7d0 = pppppppiStack_7ec;
    uStack_7c8 = uStack_7f4;
    uStack_7c4 = uStack_7f0;
    pppppppiStack_7c0 = pppppppiStack_7ec;
    puVar5 = (undefined *)AudioManager::GetInstance();
    if (pppppppiVar19[3] != (int ******)0x0) {
      UnityEngine.Transform::get_position(&uStack_81c,pppppppiVar19[3],0);
      if (puVar5 != (undefined *)0x0) {
        pppppppiStack_90c = pppppppiStack_814;
        AudioManager::PlaySoundAt(puVar5,*(undefined4 *)PTR_DAT_0127cfd4,uStack_81c,uStack_818);
        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
        pppppppiVar26 = pppppppiStack_814;
        if (iVar8 != 0) {
          puVar5 = (undefined *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (puVar5 != (undefined *)0x0) {
            pppppppiVar26 = (int *******)UnityEngine.Component::get_camera(puVar5,0);
            if (pppppppiVar26 != (int *******)0x0) {
              iVar8 = UnityEngine.Component::get_transform(pppppppiVar26,0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_7cc = 0;
              }
              else {
                func_0x00e0c254(&uStack_7cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              uVar16 = *(undefined4 *)(puVar5 + 0xcc);
              pppppppiStack_8d8 = pppppppiVar19;
              uVar7 = UnityEngine.Screen::get_height(0,0);
              uVar33 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              uStack_824 = 0;
              uStack_828 = 0;
              uVar33 = FloatVectorSub(uVar33,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar5 + 0xd0))
                                      ,2,0x20);
              pppppppiStack_820 = (int *******)0x0;
              pppppppiStack_90c = (int *******)0x0;
              UnityEngine.Vector3::_ctor(&uStack_828,uVar16,(int)uVar33,0x42480000);
              pppppppiVar19 = pppppppiStack_820;
              pppppppiStack_90c = pppppppiStack_820;
              pppppppiStack_908 = (int *******)0x0;
              pppppppiStack_8e0 = pppppppiVar26;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&uStack_834,pppppppiVar26,uStack_828,uStack_824);
              pppppppiVar22 = (int *******)0x0;
              pppppppiVar23 = (int *******)0x0;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_840,iVar8,0);
                pppppppiStack_90c = (int *******)uStack_82c;
                pppppppiStack_908 = (int *******)uStack_840;
                pppppppiStack_904 = (int *******)uStack_83c;
                pppppppiStack_900 = (int *******)uStack_838;
                uStack_8fc = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_84c,0,uStack_834,uStack_830);
                uStack_7fc = uStack_844;
                uStack_804 = uStack_84c;
                UnityEngine.Vector3::get_normalized(&uStack_858,&uStack_804,0);
                UnityEngine.Transform::get_position(&uStack_864,iVar8,0);
                pppppppiStack_90c = (int *******)uStack_850;
                pppppppiStack_908 = (int *******)0x3fe66666;
                pppppppiStack_904 = (int *******)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_870,0,uStack_858,uStack_854);
                pppppppiStack_90c = (int *******)uStack_85c;
                pppppppiStack_908 = (int *******)uStack_870;
                pppppppiStack_904 = (int *******)uStack_86c;
                pppppppiStack_900 = (int *******)uStack_868;
                uStack_8fc = 0;
                UnityEngine.Vector3::op_Addition(&uStack_87c,0,uStack_864,uStack_860);
                pppppppiStack_90c = (int *******)uStack_858;
                pppppppiStack_908 = (int *******)uStack_854;
                pppppppiStack_904 = (int *******)uStack_850;
                pppppppiStack_900 = (int *******)0x0;
                UnityEngine.Ray::_ctor(&uStack_7cc,uStack_87c,uStack_878,uStack_874);
                pppppppiVar29 = pppppppiStack_7b8;
                pppppppiVar19 = pppppppiStack_7bc;
                uVar18 = uStack_7c4;
                uVar16 = uStack_7c8;
                uVar7 = uStack_7cc;
                puVar5 = PTR_DAT_0127cc1c;
                iVar8 = *(int *)PTR_DAT_0127cc1c;
                pppppppiStack_8dc = pppppppiStack_7c0;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar8,0,uStack_7c8,uStack_7c4);
                  iVar8 = *(int *)puVar5;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                pppppppiVar22 = (int *******)0x447a0000;
                pppppppiStack_900 = &ppppppiStack_7f8;
                uStack_8fc = 0x447a0000;
                puVar5 = (undefined *)0x1;
                pppppppiStack_904 = pppppppiVar29;
                pppppppiStack_908 = pppppppiVar19;
                pppppppiStack_90c = pppppppiStack_8dc;
                uStack_8f4 = 0;
                uStack_8f8 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f);
                iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar16,uVar18);
                if (iVar8 == 1) {
                  piVar4 = &iStack_888;
                  UnityEngine.RaycastHit::get_point(piVar4,&ppppppiStack_7f8,0);
                  puVar25 = &uStack_880;
                  piVar14 = &iStack_884;
                  pppppppiVar26 = pppppppiStack_8d8;
                }
                else {
                  pppppppiVar23 = (int *******)0x0;
                  iVar8 = UnityEngine.Component::get_transform(pppppppiStack_8e0,0);
                  pppppppiVar26 = pppppppiStack_8d8;
                  if (iVar8 == 0) goto LAB_0006f2e0;
                  piVar4 = &iStack_894;
                  pppppppiStack_90c = (int *******)0x447a0000;
                  pppppppiStack_908 = (int *******)0x0;
                  UnityEngine.Transform::TransformPoint(piVar4,iVar8,0,0);
                  puVar25 = &uStack_88c;
                  piVar14 = &iStack_890;
                }
                pppppppiVar29 = (int *******)*piVar4;
                pppppppiVar22 = (int *******)0x0;
                puVar5 = (undefined *)*puVar25;
                ppppppiVar9 = pppppppiVar26[3];
                pppppppiVar26 = (int *******)*piVar14;
                uStack_89c = 0;
                uStack_8a0 = 0;
                uStack_898 = 0;
                pppppppiStack_90c = (int *******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_8a0,0,0x3f800000,0x3f000000);
                pppppppiVar23 = (int *******)0x0;
                if (ppppppiVar9 != (int ******)0x0) {
                  pppppppiStack_90c = (int *******)uStack_898;
                  pppppppiStack_908 = (int *******)0x0;
                  UnityEngine.Transform::TransformPoint
                            (&pppppppiStack_8ac,ppppppiVar9,uStack_8a0,uStack_89c);
                  pppppppiStack_8d8 = pppppppiStack_8a8;
                  pppppppiStack_8dc = pppppppiStack_8a4;
                  pppppppiStack_908 = pppppppiStack_8ac;
                  pppppppiStack_904 = pppppppiStack_8a8;
                  pppppppiStack_900 = pppppppiStack_8a4;
                  uStack_8fc = 0;
                  pppppppiStack_90c = (int *******)puVar5;
                  pppppppiStack_8ec = pppppppiVar29;
                  pppppppiStack_8e8 = pppppppiVar26;
                  puStack_8e4 = puVar5;
                  UnityEngine.Vector3::op_Subtraction(&uStack_8b8,0,pppppppiVar29,pppppppiVar26);
                  uStack_808 = uStack_8b0;
                  uStack_810 = uStack_8b8;
                  UnityEngine.Vector3::get_normalized(&pppppppiStack_8c4,&uStack_810,0);
                  pppppppiVar29 =
                       (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0)
                  ;
                  if (pppppppiVar29 != (int *******)0x0) {
                    if (*pppppppiVar29 != *(int *******)PTR_DAT_0127c750) {
                      pppppppiVar29 = (int *******)0x0;
                    }
                    pppppppiVar22 = pppppppiVar29;
                  }
                  puVar5 = (undefined *)0x0;
                  pppppppiStack_90c = pppppppiStack_8bc;
                  pppppppiStack_908 = (int *******)0x0;
                  pppppppiStack_8e0 = pppppppiStack_8bc;
                  UnityEngine.Quaternion::LookRotation
                            (&pppppppiStack_8d4,0,pppppppiStack_8c4,pppppppiStack_8c0);
                  pppppppiVar23 = pppppppiStack_8dc;
                  pppppppiStack_90c = pppppppiStack_8dc;
                  pppppppiStack_908 = pppppppiStack_8d4;
                  pppppppiStack_904 = pppppppiStack_8d0;
                  pppppppiStack_900 = pppppppiStack_8cc;
                  uStack_8fc = uStack_8c8;
                  uStack_8f8 = 0;
                  piVar4 = (int *)UnityEngine.Object::Instantiate
                                            (0,pppppppiVar22,pppppppiStack_8ac,pppppppiStack_8d8);
                  pppppppiVar26 = pppppppiStack_8c4;
                  pppppppiVar19 = pppppppiStack_8ac;
                  pppppppiVar29 = pppppppiStack_8c0;
                  if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar4 != (int *)0x0)) {
                    pppppppiStack_8f0 = pppppppiStack_8ac;
                    iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar4,*(undefined4 *)PTR_DAT_0127cb38);
                    if (iVar8 != 0) {
                      *(int ********)(iVar8 + 0x34) = pppppppiStack_8c4;
                      puVar5 = PTR_DAT_0127cb14;
                      pppppppiVar26 = (int *******)0x41a00000;
                      *(int ********)(iVar8 + 0x38) = pppppppiStack_8c0;
                      *(int ********)(iVar8 + 0x3c) = pppppppiStack_8e0;
                      *(undefined4 *)(iVar8 + 0x48) = 0x41a00000;
                      *(undefined4 *)(iVar8 + 0x44) = 0x40400000;
                      *(undefined4 *)(iVar8 + 0x58) = 0x27;
                      *(undefined4 *)(iVar8 + 0x5c) = 0x41000000;
                      *(undefined4 *)(iVar8 + 0x60) = 1;
                      *(undefined1 *)(iVar8 + 0x65) = 0;
                      *(int ********)(iVar8 + 0x24) = pppppppiStack_8ec;
                      *(int ********)(iVar8 + 0x28) = pppppppiStack_8e8;
                      *(undefined **)(iVar8 + 0x2c) = puStack_8e4;
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = GameApp::GetInstance(0,0);
                      pppppppiVar23 = pppppppiStack_8c4;
                      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                        pppppppiVar22 = (int *******)0x0;
                        ppppppiVar9 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
                        if (ppppppiVar9 != (int ******)0x1) {
                          return ppppppiVar9;
                        }
                        pppppppiVar26 =
                             (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                        pppppppiStack_90c = pppppppiStack_8dc;
                        pppppppiStack_908 = pppppppiStack_8c4;
                        pppppppiStack_904 = pppppppiStack_8c0;
                        pppppppiStack_900 = pppppppiStack_8e0;
                        uStack_8fc = 0;
                        PlayerTrackWaveRequest::_ctor
                                  (pppppppiVar26,0x27,pppppppiStack_8f0,pppppppiStack_8d8);
                        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        if ((iVar8 != 0) &&
                           (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                          ppppppiVar9 = (int ******)
                                        NetworkManager::SendRequest(iVar8,pppppppiVar26,0);
                          return ppppppiVar9;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    ppppppiVar24 = (int ******)func_0x00e899f0();
    uStack_910 = 0x6f2e5;
    ppppppiVar20 = &pppppiStack_914;
    pppppppiStack_92c = pppppppiVar22;
    pppppppiStack_928 = pppppppiVar19;
    pppppppiStack_924 = pppppppiVar29;
    puStack_920 = puVar5;
    pppppppiStack_91c = pppppppiVar23;
    pppppppiStack_918 = pppppppiVar26;
    pppppiStack_914 = &ppppiStack_79c;
    if (cRam0141c4e4 == '\0') {
      uVar7 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x103);
      *(undefined4 *)PTR_DAT_0127cc2c = uVar7;
      cRam0141c4e4 = '\x01';
    }
    ppppppiVar27 = (int ******)&cRam0141c4e4;
    if (ppppppiVar24[0x5f] == (int *****)0x0) {
LAB_0006f50e:
      if (ppppppiVar24[0x60] == (int *****)0x0) {
        return (int ******)0x0;
      }
      ppppppiVar9 = (int ******)Player::InPlayingState();
      if (ppppppiVar9 != (int ******)0x1) {
        return ppppppiVar9;
      }
      unaff_r10 = pppppppiVar19;
      if (ppppppiVar24[3] != (int *****)0x0) {
        ppppppiVar27 = (int ******)ppppppiVar24[0x60];
        UnityEngine.Transform::get_position(&uStack_964,ppppppiVar24[3],0);
        if (ppppppiVar27 != (int ******)0x0) {
          Player::OnGravityForce(ppppppiVar27,uStack_964,uStack_960,uStack_95c);
          pppppppiVar26 = (int *******)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
            uVar33 = GameMode::IsMultiPlayer(iVar8,0);
            pppppiVar13 = (int *****)((ulonglong)uVar33 >> 0x20);
            if ((int ******)uVar33 != (int ******)0x1) {
              return (int ******)uVar33;
            }
            pppppiVar6 = ppppppiVar24[0x60];
            if (pppppiVar6 != (int *****)0x0) {
              pppppiVar13 = ppppppiVar24[3];
            }
            if (pppppiVar6 != (int *****)0x0 && pppppiVar13 != (int *****)0x0) {
              ppppppiVar27 = (int ******)pppppiVar6[5];
              pppppppiVar29 = (int *******)0x0;
              UnityEngine.Transform::get_position(&uStack_970,pppppiVar13,0);
              ppppppiVar24 = (int ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              pppppppiStack_988 = pppppppiStack_968;
              uStack_984 = 0;
              PlayerGravityForceRequest::_ctor(ppppppiVar24,ppppppiVar27,uStack_970,uStack_96c);
              if (((*(byte *)((int)*pppppppiVar26 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppppiVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              unaff_r10 = pppppppiStack_968;
              if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                ppppppiVar9 = (int ******)NetworkManager::SendRequest(iVar8,ppppppiVar24,0);
                return ppppppiVar9;
              }
            }
          }
        }
      }
    }
    else {
      ppppppiVar27 = (int ******)Enemy::GetState(ppppppiVar24[0x5f],0);
      pppppppiVar26 = (int *******)PTR_DAT_0127cac4;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = (int)*pppppppiVar26;
      }
      if (ppppppiVar27 == *(int *******)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_0006f50e;
      ppppppiVar27 = (int ******)ppppppiVar24[0x5f];
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = pppppppiVar19;
      if (ppppppiVar27 != (int ******)0x0) {
        pppppppiVar26 = *(int ********)(*(int *)((int)*pppppppiVar26 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_934,0xd,ppppppiVar27);
        (*(code *)*puStack_930)(uStack_934,pppppppiVar26);
        if (ppppppiVar24[0x5f] != (int *****)0x0) {
          Enemy::SetStartGravityForceTimeNow(ppppppiVar24[0x5f],0);
          if (ppppppiVar24[3] != (int *****)0x0) {
            ppppppiVar27 = (int ******)ppppppiVar24[0x5f];
            pppppppiVar26 = (int *******)0x0;
            UnityEngine.Transform::get_position(&uStack_940,ppppppiVar24[3],0);
            if (ppppppiVar27 != (int ******)0x0) {
              pppppppiStack_988 = (int *******)0x0;
              Enemy::SetGravityForceTarget(ppppppiVar27,uStack_940,uStack_93c,uStack_938);
              if (ppppppiVar24[0x5f] != (int *****)0x0) {
                Enemy::StartGravityForceEffect(ppppppiVar24[0x5f],0);
                pppppppiVar29 = (int *******)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  iVar8 = GameApp::GetGameMode(iVar8,0);
                  if (iVar8 != 0) {
                    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
                    if (iVar8 != 1) goto LAB_0006f50e;
                    if (ppppppiVar24[0x5f] != (int *****)0x0) {
                      pppppppiVar22 = (int *******)Enemy::get_EnemyID(ppppppiVar24[0x5f],0);
                      if (ppppppiVar24[0x5f] != (int *****)0x0) {
                        iVar8 = Enemy::GetTransform(ppppppiVar24[0x5f],0);
                        if (iVar8 != 0) {
                          UnityEngine.Transform::get_position(&uStack_94c,iVar8,0);
                          if (ppppppiVar24[3] != (int *****)0x0) {
                            UnityEngine.Transform::get_position(&uStack_958,ppppppiVar24[3],0);
                            pppppppiVar19 =
                                 (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                            pppppppiStack_988 = pppppppiStack_948;
                            uStack_984 = uStack_944;
                            uStack_980 = uStack_958;
                            pppppppiStack_97c = pppppppiStack_954;
                            ppppppiStack_978 = ppppppiStack_950;
                            uStack_974 = 0;
                            EnemyStateRequest::_ctor(pppppppiVar19,pppppppiVar22,5,uStack_94c);
                            if (((*(byte *)((int)*pppppppiVar29 + 0xad) & 1) != 0) &&
                               (*(int *)((int)*pppppppiVar29 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar8 = GameApp::GetInstance(0,0);
                            ppppppiVar27 = ppppppiStack_950;
                            pppppppiVar26 = pppppppiStack_954;
                            unaff_r10 = pppppppiVar19;
                            if ((iVar8 != 0) &&
                               (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                              NetworkManager::SendRequest(iVar8,pppppppiVar19,0);
                              goto LAB_0006f50e;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar33 = func_0x00e899f0();
    uVar15 = (uint)((ulonglong)uVar33 >> 0x20);
    iVar8 = (int)uVar33;
    ppppppiStack_98c = (int ******)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar7;
      cRam0141c4b0 = '\x01';
    }
    if (*(int *)(iVar8 + 0x28) == 0) {
LAB_0006f6f4:
      ppppppiVar9 = (int ******)func_0x00e899f0();
      return ppppppiVar9;
    }
    ppppppiVar9 = (int ******)UserState::GetWeaponInBag(*(int *)(iVar8 + 0x28),uVar15,0);
    if (ppppppiVar9 == *(int *******)(iVar8 + 0x1c)) {
      return *(int *******)(iVar8 + 0x1c);
    }
    if (ppppppiVar9 != (int ******)0x0) {
      Player::ChangeWeapon(iVar8);
    }
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0006f6f4;
    ppppppiVar9 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
    if (ppppppiVar9 != (int ******)0x1) {
      return ppppppiVar9;
    }
    pppppppiVar23 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor(pppppppiVar23,uVar15 & 0xff,0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) ||
       (ppppppiVar9 = (int ******)GameApp::GetNetworkManager(iVar8,0),
       ppppppiVar9 == (int ******)0x0)) goto LAB_0006f6f4;
    pppppppiVar19 = (int *******)&pppppppiStack_988;
  }
  else {
    ppppppiVar9 = (int ******)GameMode::IsMultiPlayer(iVar11,0);
    if (ppppppiVar9 != (int ******)0x1) {
      return ppppppiVar9;
    }
    uVar34 = FPToFixed(uVar34,0,0,3,0x20);
    pppppppiVar23 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor(pppppppiVar23,0,(int)uVar34,0);
    ppppppiVar9 = *(int *******)(iVar8 + 0x164);
    if (ppppppiVar9 == (int ******)0x0) goto LAB_0006e68a;
    pppppppiVar19 = (int *******)&pppppppiStack_600;
    ppppppiVar24 = ppppppiStack_610;
    ppppppiVar27 = ppppppiStack_60c;
    ppppppiVar20 = ppppppiStack_608;
    ppppppiStack_98c = ppppppiStack_604;
    uVar34 = uStack_618;
  }
  pppppppiVar19[-1] = ppppppiStack_98c;
  pppppppiVar19[-2] = ppppppiVar20;
  pppppppiVar19[-3] = ppppppiVar27;
  pppppppiVar19[-4] = ppppppiVar24;
  pppppiVar13 = ppppppiVar9[0xe];
  if (pppppiVar13 == (int *****)0x0) {
    pppppiVar13 = (int *****)func_0x00e899f0();
  }
  SendPacketCache::AddPacket(pppppiVar13,pppppppiVar23);
  ppppppiVar20 = pppppppiVar19[-4];
  ppppppiVar24 = pppppppiVar19[-3];
  pppppppiVar19[-1] = pppppppiVar19[-1];
  pppppppiVar19[-2] = pppppppiVar19[-2];
  pppppppiVar19[-3] = (int ******)pppppppiVar26;
  pppppppiVar19[-4] = ppppppiVar24;
  pppppppiVar19[-5] = ppppppiVar20;
  pppppppiVar19[-6] = (int ******)pppppppiVar29;
  pppppppiVar19[-7] = (int ******)unaff_r10;
  pppppppiVar19[-8] = (int ******)pppppppiVar22;
  if (cRam0141dd30 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
  }
  ppppppiVar20 = (int ******)PTR_DAT_0127e81c;
  pppppppiVar19[-0xb] = (int ******)0x0;
  pppppppiVar19[-0xc] = (int ******)0x0;
  ppppppiVar9[0xb] = (int *****)((int)ppppppiVar9[0xb] + 1);
  ppppppiVar24 = (int ******)ppppppiVar9[0xc];
  iVar8 = func_0x001a2a3c(pppppppiVar23,*ppppppiVar20);
  if (iVar8 != 0) {
    uVar7 = func_0x001a2a3c(pppppppiVar23,*ppppppiVar20);
    func_0x00e97d5c(pppppppiVar19 + -10,4,uVar7);
    iVar8 = (*(code *)*pppppppiVar19[-9])(pppppppiVar19[-10]);
    pppppppiVar23 = (int *******)0x0;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiVar20 = (int ******)PTR_DAT_0127c1ec;
      ppppppiVar9[0xc] = (int *****)((int)ppppppiVar24 + *(byte *)(iVar8 + 0x11) + 2);
      if (((*(byte *)((int)*ppppppiVar20 + 0xad) & 1) != 0) &&
         (*(int *)((int)*ppppppiVar20 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(pppppppiVar19 + -0xf,0,0);
      pppppppiVar29 = (int *******)(ppppppiVar9 + 8);
      ppppppiVar24 = *pppppppiVar29;
      ppppppiVar28 = (int ******)ppppppiVar9[9];
      ppppppiVar27 = (int ******)ppppppiVar9[10];
      pppppppiVar19[-0x1a] = pppppppiVar19[-0xd];
      pppppppiVar19[-0x19] = ppppppiVar24;
      pppppppiVar19[-0x18] = ppppppiVar28;
      pppppppiVar19[-0x17] = ppppppiVar27;
      pppppppiVar19[-0x16] = (int ******)0x0;
      System.DateTime::op_Subtraction
                (pppppppiVar19 + -0x11,0,pppppppiVar19[-0xf],pppppppiVar19[-0xe]);
      pppppppiVar19[-0xb] = pppppppiVar19[-0x10];
      pppppppiVar19[-0xc] = pppppppiVar19[-0x11];
      dVar35 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar19 + -0xc,0);
      unaff_r10 = (int *******)PTR_DAT_0127cb14;
      if ((float)dVar35 <= 1.0) {
        return SUB84(dVar35,0);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      ppppppiVar24 = (int ******)ppppppiVar9[0xb];
      dVar35 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar19 + -0xc,0);
      pppppppiVar23 = (int *******)0x0;
      if (iVar8 != 0) {
        uVar33 = FixedToFP(CONCAT44(ppppppiVar24,ppppppiVar24),0,0,0,0x20);
        *(float *)(iVar8 + 0x24) = (float)uVar33 / (float)dVar35;
        pppppppiVar23 = (int *******)GameApp::GetInstance(0,0);
        ppppppiVar24 = (int ******)ppppppiVar9[0xc];
        dVar35 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar19 + -0xc,0);
        if (pppppppiVar23 != (int *******)0x0) {
          uVar33 = FixedToFP(CONCAT44(ppppppiVar24,ppppppiVar24),0,0,0,0x20);
          pppppppiVar23[10] = (int ******)((float)uVar33 / (float)dVar35);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            if (fRam001a2944 < *(float *)(iVar8 + 0x24)) {
              if (((*(byte *)((int)*unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 == 0) goto LAB_001a293e;
              pppppppiVar19[-0x12] = *(int *******)(iVar8 + 0x24);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,pppppppiVar19 + -0x12);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
              UnityEngine.Debug::Log(0,uVar7,0);
            }
            ppppppiVar9[0xb] = (int *****)0x0;
            ppppppiVar9[0xc] = (int *****)0x0;
            if (((*(byte *)((int)*ppppppiVar20 + 0xad) & 1) != 0) &&
               (*(int *)((int)*ppppppiVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(pppppppiVar19 + -0x15,0,0);
            uVar34 = *(undefined8 *)(pppppppiVar19 + -0x15);
            ppppppiVar20 = pppppppiVar19[-0x13];
            ppppppiVar9[10] = (int *****)ppppppiVar20;
            *(undefined8 *)pppppppiVar29 = uVar34;
            return ppppppiVar20;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar8 = -extraout_r1_07;
  pppppppiVar19[-0x1b] = (int ******)0x1a2943;
  pppppppiVar19[-0x1c] = (int ******)(pppppppiVar19 + -2);
  pppppppiVar19[-0x1d] = (int ******)pppppppiVar23;
  pppppppiVar19[-0x1e] = ppppppiVar20;
  if (cRam0141dd28 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar7;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar8 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
      return (int ******)0x0;
    }
    if (*(int *)(iVar8 + 0x38) != 0) {
      ppppppiVar20 = (int ******)SendPacketCache::isEmpty();
      bVar32 = ppppppiVar20 != (int ******)0x0;
      if (!bVar32) {
        ppppppiVar20 = (int ******)(uint)*(byte *)(iVar8 + 0x40);
      }
      if (bVar32 || ppppppiVar20 != (int ******)0x0) {
        return ppppppiVar20;
      }
      if (*(int *)(iVar8 + 0x38) != 0) {
        uVar7 = SendPacketCache::SendPacket();
        iVar11 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
        iVar8 = *(int *)(iVar8 + 0x18);
        if (iVar8 != 0) {
          ppppppiVar20 = pppppppiVar19[-0x1e];
          ppppppiVar27 = pppppppiVar19[-0x1d];
          pppppppiVar19[-0x1b] = pppppppiVar19[-0x1b];
          pppppppiVar19[-0x1c] = pppppppiVar19[-0x1c];
          pppppppiVar19[-0x1d] = ppppppiVar24;
          pppppppiVar19[-0x1e] = ppppppiVar27;
          pppppppiVar19[-0x1f] = ppppppiVar20;
          pppppppiVar19[-0x20] = (int ******)pppppppiVar29;
          pppppppiVar19[-0x21] = (int ******)unaff_r10;
          pppppppiVar19[-0x22] = ppppppiVar9;
          puVar21 = (undefined8 *)((uint)(pppppppiVar19 + -0x32) & 0xfffffff0);
          *puVar21 = uVar34;
          puVar21[1] = unaff_d9;
          puVar21[2] = unaff_d10;
          puVar21[3] = unaff_d11;
          puVar21[4] = unaff_d12;
          puVar21[5] = unaff_d13;
          puVar21[6] = unaff_d14;
          puVar21[7] = unaff_d15;
          *(int *)(puVar21 + -9) = iVar8;
          cVar31 = cRam0141dd74;
          iVar8 = _DAT_001a2e64 + 0x1a2bba;
          *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(int *)(puVar21 + -3) = iVar8;
          uVar15 = _DAT_001a2e68;
          *(int ********)((int)puVar21 - 0x14) = pppppppiVar19 + -0x1c;
          *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
          *(uint *)(puVar21 + -2) = (uVar15 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register((int)puVar21 - 0x34);
          if (cVar31 == '\0') {
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar7;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar7;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar7 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
          }
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar21 + -6) = 2;
          *(int *)((int)puVar21 - 0x4c) = iVar11;
          func_0x00e97d5c((int)puVar21 - 0x44,4,iVar11);
          uVar7 = *(undefined4 *)((int)puVar21 - 0x44);
          pcVar17 = (code *)**(undefined4 **)(puVar21 + -8);
          *(undefined4 *)(puVar21 + -6) = 3;
          iVar8 = (*pcVar17)(uVar7);
          iVar11 = *(int *)(*(int *)(puVar21 + -9) + 0x30);
          if (iVar11 == 0) {
            *(undefined4 *)(puVar21 + -6) = 4;
            iVar11 = func_0x00e899f0();
            iVar8 = extraout_r2_05;
          }
          if (iVar8 == 0) {
            *(undefined4 *)(puVar21 + -6) = 5;
            iVar11 = func_0x00e899f0();
            iVar8 = extraout_r2_06;
          }
          *(undefined4 *)(puVar21 + -0xb) = *(undefined4 *)(iVar11 + 0xc);
          puVar5 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar21 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar7 = *(undefined4 *)puVar5;
          *(undefined4 *)(puVar21 + -6) = 6;
          *(int *)(puVar21 + -10) = iVar8;
          uVar7 = func_0x00e919f4(uVar7);
          *(undefined4 *)(puVar21 + -6) = 7;
          uVar18 = *(undefined4 *)((int)puVar21 - 0x54);
          uVar16 = *(undefined4 *)(puVar21 + -9);
          *(undefined4 *)((int)puVar21 - 0x54) = uVar7;
          System.AsyncCallback::_ctor(uVar7,uVar16,uVar18,0);
          uVar16 = *(undefined4 *)((int)puVar21 - 0x54);
          uVar7 = *(undefined4 *)(puVar21 + -10);
          iVar8 = *(int *)(*(int *)(puVar21 + -9) + 0x30);
          if (iVar8 == 0) {
            *(undefined4 *)(puVar21 + -6) = 8;
            func_0x00e899f0();
            uVar7 = extraout_r1_08;
            iVar8 = extraout_r2_07;
          }
          uVar34 = CONCAT44(uVar7,*(int *)(puVar21 + -0xb));
          if (*(int *)(puVar21 + -0xb) == 0) {
            *(undefined4 *)(puVar21 + -6) = 9;
            uVar34 = func_0x00e899f0();
            iVar8 = extraout_r2_08;
          }
          iVar11 = (int)((ulonglong)uVar34 >> 0x20);
          uVar18 = *(undefined4 *)(iVar8 + 0xc);
          uVar7 = *(undefined4 *)(iVar11 + 0xc);
          *(undefined4 *)(puVar21 + -6) = 10;
          *(undefined4 *)(puVar21 + -0xe) = 0;
          *(undefined4 *)((int)puVar21 - 0x6c) = uVar16;
          *(undefined4 *)(puVar21 + -0xd) = uVar18;
          *(undefined4 *)((int)puVar21 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar34,iVar11,0,uVar7);
          *(undefined4 *)(puVar21 + -6) = 0xb;
          UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar21 - 0x4c),0);
          ppppppiVar9 = (int ******)__Unwind_SjLj_Unregister((int)puVar21 - 0x34);
          return ppppppiVar9;
        }
      }
    }
  }
  ppppppiVar9 = (int ******)func_0x00e899f0();
  return ppppppiVar9;
}



// void ImpactWaveScript__OnTriggerEnter (ImpactWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb5d78

/* WARNING: Removing unreachable block (ram,0x000badcc) */
/* WARNING: Removing unreachable block (ram,0x000badca) */
/* WARNING: Removing unreachable block (ram,0x000bbb54) */
/* WARNING: Removing unreachable block (ram,0x000bbb56) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ****** ImpactWaveScript::OnTriggerEnter(int *******param_1,int *******param_2)

{
  byte bVar1;
  short sVar2;
  int *******pppppppiVar3;
  int *piVar4;
  undefined *puVar5;
  int *****pppppiVar6;
  undefined4 uVar7;
  int iVar8;
  int *******pppppppiVar9;
  int ******ppppppiVar10;
  undefined4 *puVar11;
  int iVar12;
  float fVar13;
  int *****pppppiVar14;
  int *piVar15;
  uint uVar16;
  int extraout_r1;
  int *******extraout_r1_00;
  int *******extraout_r1_01;
  int *******extraout_r1_02;
  int *******extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 uVar17;
  undefined4 extraout_r1_08;
  int *******extraout_r2;
  int *******extraout_r2_00;
  int *******extraout_r2_01;
  int *******extraout_r2_02;
  int *******extraout_r2_03;
  int *******extraout_r2_04;
  code *pcVar18;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 uVar19;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r3;
  int extraout_r3_00;
  int *******pppppppiVar20;
  int ******ppppppiVar21;
  undefined8 *puVar22;
  int *******pppppppiVar23;
  int ******ppppppiVar24;
  int *******unaff_r6;
  int ******ppppppiVar25;
  int *******unaff_r10;
  int ******ppppppiVar26;
  int *******unaff_r11;
  char cVar27;
  char cVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar31;
  double dVar32;
  int ******ppppppiStack_88c;
  int *******pppppppiStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  int *******pppppppiStack_87c;
  int ******ppppppiStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  int *******pppppppiStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  int *******pppppppiStack_854;
  int ******ppppppiStack_850;
  undefined4 uStack_84c;
  int *******pppppppiStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 *puStack_830;
  int *******pppppppiStack_82c;
  int *******pppppppiStack_828;
  int *******pppppppiStack_824;
  undefined *puStack_820;
  int *******pppppppiStack_81c;
  int *******pppppppiStack_818;
  int *****pppppiStack_814;
  undefined4 uStack_810;
  int *******pppppppiStack_80c;
  int *******pppppppiStack_808;
  int *******pppppppiStack_804;
  int *******pppppppiStack_800;
  undefined4 uStack_7fc;
  uint uStack_7f8;
  undefined4 uStack_7f4;
  int *******pppppppiStack_7f0;
  int *******pppppppiStack_7ec;
  int *******pppppppiStack_7e8;
  undefined *puStack_7e4;
  int *******pppppppiStack_7e0;
  int *******pppppppiStack_7dc;
  int *******pppppppiStack_7d8;
  int *******pppppppiStack_7d4;
  int *******pppppppiStack_7d0;
  int *******pppppppiStack_7cc;
  undefined4 uStack_7c8;
  int *******pppppppiStack_7c4;
  int *******pppppppiStack_7c0;
  int *******pppppppiStack_7bc;
  undefined8 uStack_7b8;
  undefined4 uStack_7b0;
  int *******pppppppiStack_7ac;
  int *******pppppppiStack_7a8;
  int *******pppppppiStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  int iStack_794;
  int iStack_790;
  undefined4 uStack_78c;
  int iStack_788;
  int iStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined8 uStack_74c;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  int *******pppppppiStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  int *******pppppppiStack_714;
  undefined8 uStack_710;
  undefined4 uStack_708;
  undefined8 uStack_704;
  undefined4 uStack_6fc;
  int ******ppppppiStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  int *******pppppppiStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  int *******pppppppiStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  int *******pppppppiStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  int *******pppppppiStack_6c0;
  int *******pppppppiStack_6bc;
  int *******pppppppiStack_6b8;
  int *******pppppppiStack_6b4;
  int *******pppppppiStack_6b0;
  int *******pppppppiStack_6ac;
  int *******pppppppiStack_6a8;
  int *******pppppppiStack_6a4;
  int *******pppppppiStack_6a0;
  int ****ppppiStack_69c;
  undefined4 uStack_698;
  int *******pppppppiStack_694;
  int *******pppppppiStack_690;
  int *******pppppppiStack_68c;
  int *******pppppppiStack_688;
  undefined4 uStack_684;
  uint uStack_680;
  undefined4 uStack_67c;
  int *******pppppppiStack_678;
  int *******pppppppiStack_674;
  int *******pppppppiStack_670;
  int ******ppppppiStack_66c;
  int *******pppppppiStack_668;
  int *******pppppppiStack_664;
  int *******pppppppiStack_660;
  int *******pppppppiStack_65c;
  int *******pppppppiStack_658;
  int *******pppppppiStack_654;
  undefined4 uStack_650;
  int *******pppppppiStack_64c;
  int *******pppppppiStack_648;
  int *******pppppppiStack_644;
  undefined8 uStack_640;
  undefined4 uStack_638;
  int ******ppppppiStack_634;
  int *******pppppppiStack_630;
  int *******pppppppiStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  int ******ppppppiStack_61c;
  int iStack_618;
  int iStack_614;
  int ******ppppppiStack_610;
  int iStack_60c;
  int iStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  int ******ppppppiStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  int *******pppppppiStack_5e0;
  int *******pppppppiStack_5dc;
  int *******pppppppiStack_5d8;
  undefined8 uStack_5d4;
  undefined4 uStack_5cc;
  int *******pppppppiStack_5c8;
  int *******pppppppiStack_5c4;
  int *******pppppppiStack_5c0;
  int *******pppppppiStack_5bc;
  int *******pppppppiStack_5b8;
  int *******pppppppiStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  int *******pppppppiStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  int *******pppppppiStack_59c;
  undefined8 uStack_598;
  undefined4 uStack_590;
  undefined8 uStack_58c;
  undefined4 uStack_584;
  int ******ppppppiStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  int *******pppppppiStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  int *******pppppppiStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  int *******pppppppiStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  int *******pppppppiStack_548;
  int *******pppppppiStack_544;
  int *******pppppppiStack_540;
  int *******pppppppiStack_53c;
  int *******pppppppiStack_538;
  int *******pppppppiStack_534;
  int iStack_530;
  int *******pppppppiStack_52c;
  int *******pppppppiStack_528;
  int **appiStack_524 [2];
  int *******pppppppiStack_51c;
  undefined8 uStack_518;
  int ******ppppppiStack_510;
  int ******ppppppiStack_50c;
  int ******ppppppiStack_508;
  int ******ppppppiStack_504;
  int *******pppppppiStack_500;
  int *******pppppppiStack_4fc;
  int *******pppppppiStack_4f8;
  int *******pppppppiStack_4f4;
  undefined4 uStack_4f0;
  uint uStack_4ec;
  undefined4 uStack_4e8;
  int *******pppppppiStack_4d4;
  int *******pppppppiStack_4d0;
  int *******pppppppiStack_4cc;
  int *******pppppppiStack_4c8;
  int ******ppppppiStack_4c4;
  undefined4 *puStack_4c0;
  int *piStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  int *piStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 *puStack_4a8;
  undefined4 *puStack_4a4;
  int iStack_4a0;
  undefined4 *puStack_49c;
  undefined4 *puStack_498;
  undefined4 *puStack_494;
  undefined4 *puStack_490;
  undefined4 *puStack_48c;
  int iStack_488;
  int *******pppppppiStack_484;
  int *****pppppiStack_480;
  int ******ppppppiStack_47c;
  int *******pppppppiStack_478;
  int *******pppppppiStack_474;
  int ******ppppppiStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined8 uStack_44c;
  undefined4 uStack_444;
  int *******pppppppiStack_440;
  int *******pppppppiStack_43c;
  int *******pppppppiStack_438;
  int iStack_434;
  int ******ppppppiStack_430;
  int *******pppppppiStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  int ******ppppppiStack_414;
  undefined4 uStack_410;
  int ******ppppppiStack_40c;
  int *******pppppppiStack_408;
  int *******pppppppiStack_404;
  undefined4 uStack_400;
  int ******ppppppiStack_3fc;
  int *******pppppppiStack_3f8;
  int *******pppppppiStack_3f4;
  int *****pppppiStack_3f0;
  int ******ppppppiStack_3ec;
  int *******pppppppiStack_3e8;
  int *******pppppppiStack_3e4;
  undefined8 uStack_3e0;
  undefined4 uStack_3d8;
  int ******ppppppiStack_3d4;
  int ******ppppppiStack_3d0;
  int *******pppppppiStack_3cc;
  int *******pppppppiStack_3c8;
  undefined4 uStack_3c4;
  int ******ppppppiStack_3c0;
  int *******pppppppiStack_3bc;
  int *******pppppppiStack_3b8;
  int ******ppppppiStack_3b4;
  int *******pppppppiStack_3b0;
  int *******pppppppiStack_3ac;
  int iStack_3a8;
  int ******ppppppiStack_3a4;
  int *******pppppppiStack_3a0;
  int *******pppppppiStack_39c;
  int *******pppppppiStack_398;
  int *******pppppppiStack_394;
  undefined4 uStack_390;
  int ******ppppppiStack_38c;
  int *******pppppppiStack_388;
  int *******pppppppiStack_384;
  int *****pppppiStack_380;
  int ******ppppppiStack_37c;
  int *******pppppppiStack_378;
  int *******pppppppiStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  int iStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int *******pppppppiStack_354;
  int iStack_350;
  int *******pppppppiStack_34c;
  int *******pppppppiStack_348;
  undefined1 auStack_344 [4];
  int ******ppppppiStack_340;
  undefined *puStack_32c;
  int iStack_328;
  int ******ppppppiStack_324;
  int iStack_320;
  undefined1 *puStack_31c;
  undefined8 uStack_310;
  int *****pppppiStack_2b8;
  undefined4 uStack_2b4;
  int *******pppppppiStack_2b0;
  int *******pppppppiStack_2ac;
  int *******pppppppiStack_2a8;
  int *******pppppppiStack_2a4;
  int *******pppppppiStack_2a0;
  uint uStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  int *******pppppppiStack_288;
  int *piStack_284;
  undefined4 *puStack_280;
  int *piStack_27c;
  int iStack_278;
  int iStack_274;
  int *******pppppppiStack_270;
  int *******pppppppiStack_26c;
  int *******pppppppiStack_268;
  int *******pppppppiStack_264;
  int ******ppppppiStack_260;
  int ******ppppppiStack_25c;
  int ******ppppppiStack_258;
  int *******pppppppiStack_254;
  int *******pppppppiStack_250;
  int *******pppppppiStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int ******ppppppiStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *******pppppppiStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int ******ppppppiStack_210;
  int *******pppppppiStack_20c;
  int *******pppppppiStack_208;
  int *******pppppppiStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int ******ppppppiStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int ******ppppppiStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int *******pppppppiStack_1c4;
  int ******ppppppiStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *******pppppppiStack_1b4;
  undefined8 uStack_1b0;
  int ******ppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int *******pppppppiStack_1a0;
  int *******pppppppiStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int ******ppppppiStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int *******pppppppiStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *******pppppppiStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *******pppppppiStack_164;
  int *******pppppppiStack_160;
  int *******pppppppiStack_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int *******pppppppiStack_148;
  int *******pppppppiStack_144;
  int *******pppppppiStack_140;
  int *******pppppppiStack_13c;
  int *******pppppppiStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *******pppppppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int ******ppppppiStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int *******pppppppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *******pppppppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *******pppppppiStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *******pppppppiStack_e4;
  int *******pppppppiStack_e0;
  int *******pppppppiStack_dc;
  int ******ppppppiStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *******pppppppiStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *******pppppppiStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int *******pppppppiStack_b0;
  int iStack_ac;
  int *******pppppppiStack_a8;
  int *******pppppppiStack_a4;
  int iStack_a0;
  int *******pppppppiStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int *******pppppppiStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  int *****pppppiStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  int ****appppiStack_68 [2];
  
  puStack_6c = (undefined1 *)&pppppppiStack_2b0;
  iStack_78 = _DAT_000bac1c + 0xb9dbc;
  pppppppiVar23 = (int *******)(uint)bRam0141c9d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000bac20 | 1) + 0xb9dcc;
  pppppppiStack_b0 = param_1;
  pppppiStack_74 = appppiStack_68 + 0x18;
  __Unwind_SjLj_Register(auStack_94);
  if (pppppppiVar23 == (int *******)0x0) {
    pppppppiVar23 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    bRam0141c9d8 = 1;
  }
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppiStack_110 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  ppppppiStack_d8 = (int ******)0x0;
  uStack_f0 = 0;
  pppppppiStack_dc = (int *******)0x0;
  uStack_10c = 0;
  uStack_124 = 0;
  uStack_128 = 0;
  pppppppiStack_e0 = (int *******)0x0;
  ppppppiStack_11c = (int ******)0x0;
  uStack_120 = 0;
  uStack_108 = uStack_118;
  uStack_104 = uStack_114;
  pppppppiStack_100 = pppppppiStack_110;
  uStack_fc = uStack_118;
  uStack_f8 = uStack_114;
  pppppppiStack_f4 = pppppppiStack_110;
  uStack_ec = uStack_118;
  uStack_e8 = uStack_114;
  pppppppiStack_e4 = pppppppiStack_110;
  uStack_d4 = uStack_118;
  uStack_d0 = uStack_114;
  pppppppiStack_cc = pppppppiStack_110;
  uStack_c4 = uStack_118;
  uStack_c0 = uStack_114;
  pppppppiStack_bc = pppppppiStack_110;
  if (*(char *)(pppppppiStack_b0 + 0x22) != '\0') goto LAB_000baf5e;
  piStack_284 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pppppppiStack_90 = (int *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppiVar20 = (int *******)0xffffffff;
  pppppppiStack_90 = (int *******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
LAB_000baf94:
    pppppppiStack_90 = pppppppiVar20;
    func_0x00e899f0();
LAB_000baf9a:
    pppppppiStack_90 = pppppppiVar23;
    func_0x00e899f0();
LAB_000bafa0:
    pppppppiStack_90 = (int *******)0xffffffff;
    func_0x00085808(pppppppiStack_264);
LAB_000bafac:
    pppppppiStack_90 = (int *******)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pppppppiStack_90 = (int *******)0xffffffff;
    iStack_ac = GameApp::GetGameWorld(iVar8,0);
    if (iStack_ac == 0) goto LAB_000baf8a;
    pppppppiVar20 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    GameWorld::GetPlayer(iStack_ac,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000baf94;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetGameMode(iVar8,0);
    if (iVar8 == 0) {
LAB_000baf8a:
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e899f0();
      goto LAB_000baf94;
    }
    pppppppiVar23 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameMode::IsVSMode(iVar8,0);
    if ((iVar8 == 1) && (*(char *)(pppppppiStack_b0 + 0x19) != '\0')) {
      if (param_2 == (int *******)0x0) goto LAB_000baf8a;
      pppppppiVar20 = (int *******)0xffffffff;
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar8 == 0) goto LAB_000baf94;
      pppppppiStack_90 = (int *******)0xffffffff;
      pppppppiVar20 = (int *******)UnityEngine.GameObject::get_layer(iVar8,0);
      unaff_r6 = (int *******)PTR_DAT_0127cc1c;
      iVar8 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        pppppppiStack_90 = (int *******)0xffffffff;
        func_0x00e97f1c();
        iVar8 = (int)*unaff_r6;
      }
      if (pppppppiVar20 == *(int ********)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_000baf5e;
    }
    pppppppiStack_268 = *(int ********)PTR_DAT_0127d534;
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiVar9 = (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
    unaff_r10 = (int *******)0x0;
    if ((pppppppiVar9 != (int *******)0x0) && (*pppppppiVar9 == *(int *******)PTR_DAT_0127c750)) {
      unaff_r10 = pppppppiVar9;
    }
    pppppppiStack_264 = param_2;
    if (pppppppiStack_b0[0xc] == (int ******)0x0) goto LAB_000baf8a;
    param_2 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    unaff_r11 = (int *******)0x0;
    UnityEngine.Transform::get_position(&uStack_134,pppppppiStack_b0[0xc],0);
    pppppppiStack_90 = (int *******)0xffffffff;
    UnityEngine.Quaternion::get_identity(&pppppppiStack_144,0,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiStack_2b0 = pppppppiStack_12c;
    pppppppiStack_2ac = pppppppiStack_144;
    pppppppiStack_2a8 = pppppppiStack_140;
    pppppppiStack_2a4 = pppppppiStack_13c;
    pppppppiStack_2a0 = pppppppiStack_138;
    uStack_29c = 0;
    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_134,uStack_130);
    unaff_r6 = pppppppiStack_138;
    if (*(char *)((int)pppppppiStack_b0 + 0x65) == '\0') {
      pppppppiStack_90 = (int *******)0xffffffff;
      pppppppiVar23 = (int *******)UnityEngine.Resources::Load(0,pppppppiStack_268,0);
      unaff_r11 = (int *******)0x0;
      if ((pppppppiVar23 != (int *******)0x0) && (*pppppppiVar23 == *(int *******)PTR_DAT_0127c750))
      {
        unaff_r11 = pppppppiVar23;
      }
      pppppppiVar20 = pppppppiStack_13c;
      pppppppiVar23 = pppppppiStack_12c;
      if (pppppppiStack_b0[0xc] == (int ******)0x0) goto LAB_000baf8a;
      unaff_r10 = (int *******)0xffffffff;
      pppppppiStack_90 = (int *******)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_150,pppppppiStack_b0[0xc],0);
      pppppppiStack_90 = (int *******)0xffffffff;
      UnityEngine.Quaternion::get_identity(&pppppppiStack_160,0,0);
      pppppppiStack_90 = (int *******)0xffffffff;
      pppppppiStack_2b0 = pppppppiStack_148;
      pppppppiStack_2ac = pppppppiStack_160;
      pppppppiStack_2a8 = pppppppiStack_15c;
      pppppppiStack_2a4 = pppppppiStack_158;
      pppppppiStack_2a0 = pppppppiStack_154;
      uStack_29c = 0;
      UnityEngine.Object::Instantiate(0,unaff_r11,uStack_150,uStack_14c);
      pppppppiStack_90 = (int *******)0xffffffff;
      uVar7 = UnityEngine.Component::get_gameObject(pppppppiStack_b0,0);
      pppppppiStack_90 = (int *******)0xffffffff;
      UnityEngine.Object::DestroyObject(0,uVar7,0);
      *(char *)(pppppppiStack_b0 + 0x22) = '\x01';
      unaff_r6 = pppppppiStack_158;
    }
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiVar20 = (int *******)UnityEngine.Random::Range(0,0,100,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiStack_a8 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pppppppiStack_90 = (int *******)0xffffffff;
    DamageProperty::_ctor(pppppppiStack_a8,0);
    pppppppiVar9 = pppppppiStack_264;
    pppppppiVar23 = (int *******)0x0;
    if (pppppppiStack_a8 == (int *******)0x0) goto LAB_000baf8a;
    pppppppiStack_a8[5] = pppppppiStack_b0[0x18];
    *(bool *)(pppppppiStack_a8 + 10) = (int)pppppppiVar20 < 0x50;
    *(char *)((int)pppppppiStack_a8 + 0x29) = *(char *)(pppppppiStack_b0 + 0x19);
    pppppppiStack_a8[6] = pppppppiStack_b0[0x16];
    pppppppiVar23 = pppppppiVar9;
    if (*(char *)((int)pppppppiStack_b0 + 0x65) == '\0') {
      if (pppppppiStack_b0[0xc] != (int ******)0x0) {
        pppppppiStack_90 = (int *******)0xffffffff;
        pppppppiVar23 = (int *******)0x0;
        uVar7 = UnityEngine.Transform::get_position(&uStack_1dc,pppppppiStack_b0[0xc],0);
        unaff_r11 = (int *******)PTR_DAT_0127cc1c;
        pppppppiStack_26c = (int *******)PTR_DAT_0127cc1c;
        iVar8 = *(int *)PTR_DAT_0127cc1c;
        pppppppiVar20 = (int *******)pppppppiStack_b0[0x11];
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pppppppiVar20);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          pppppppiStack_90 = (int *******)0xffffffff;
          uVar7 = func_0x00e97f1c();
          iVar8 = (int)*unaff_r11;
        }
        unaff_r6 = (int *******)0x1;
        pppppppiStack_90 = (int *******)0xffffffff;
        pppppppiStack_2a8 = (int *******)0x0;
        pppppppiStack_2ac = (int *******)(1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
        pppppppiStack_2b0 = pppppppiVar20;
        iStack_278 = UnityEngine.Physics::OverlapSphere(uVar7,0,uStack_1dc,uStack_1d8,uStack_1d4);
        pppppppiVar20 = (int *******)0xffffffff;
        if (iStack_278 != 0) {
          iStack_274 = iStack_278 + 0x10;
          pppppppiStack_288 = pppppppiStack_a8 + 7;
          pppppppiVar20 = (int *******)0x0;
          piStack_27c = (int *)PTR_DAT_0127cac4;
          puStack_280 = (undefined4 *)PTR_DAT_0127cf98;
          puStack_28c = (undefined4 *)PTR_DAT_0127d268;
          puStack_290 = (undefined4 *)PTR_DAT_0127d374;
          while( true ) {
            unaff_r10 = (int *******)0xffffffff;
            if ((int)*(int ********)(iStack_278 + 0xc) <= (int)pppppppiVar20) break;
            if (*(int ********)(iStack_278 + 0xc) <= pppppppiVar20) {
              pppppppiStack_90 = (int *******)0xffffffff;
              func_0x00e89b48();
              pppppppiStack_90 = (int *******)0xffffffff;
              func_0x00e89944();
            }
            pppppppiVar23 = *(int ********)(iStack_274 + (int)pppppppiVar20 * 4);
            pppppppiStack_90 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiStack_b0,0);
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_90 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1e8,iVar8,0);
            if (pppppppiVar23 == (int *******)0x0) goto LAB_000baf8a;
            pppppppiStack_90 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiVar23,0);
            pppppppiVar9 = pppppppiStack_b0;
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiStack_268 = pppppppiVar20;
            pppppppiStack_264 = pppppppiVar23;
            UnityEngine.Transform::get_position(&uStack_1f4,iVar8,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiVar9,0);
            pppppppiVar3 = pppppppiStack_b0;
            pppppppiVar20 = pppppppiVar9;
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_90 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_200,iVar8,0);
            pppppppiVar20 = (int *******)0x0;
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiStack_2b0 = (int *******)ppppppiStack_1ec;
            pppppppiStack_2ac = (int *******)uStack_200;
            pppppppiStack_2a8 = (int *******)uStack_1fc;
            pppppppiStack_2a4 = (int *******)uStack_1f8;
            pppppppiStack_2a0 = (int *******)0x0;
            UnityEngine.Vector3::op_Subtraction(&pppppppiStack_20c,0,uStack_1f4,uStack_1f0);
            pppppppiVar23 = pppppppiStack_204;
            unaff_r6 = pppppppiStack_208;
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiStack_2b0 = pppppppiStack_20c;
            pppppppiStack_2ac = pppppppiStack_208;
            pppppppiStack_2a8 = pppppppiStack_204;
            pppppppiStack_2a4 = (int *******)0x0;
            UnityEngine.Ray::_ctor(&uStack_f0,uStack_1e8,uStack_1e4,uStack_1e0);
            pppppppiStack_90 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiVar3,0);
            param_2 = pppppppiVar3;
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_90 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_218,iVar8,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            iVar8 = UnityEngine.Component::get_transform(pppppppiStack_264,0);
            if (iVar8 == 0) goto LAB_000baf8a;
            pppppppiStack_90 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_224,iVar8,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiStack_2b0 = (int *******)ppppppiStack_210;
            pppppppiStack_2ac = (int *******)uStack_224;
            pppppppiStack_2a8 = (int *******)uStack_220;
            pppppppiStack_2a4 = (int *******)uStack_21c;
            pppppppiStack_2a0 = (int *******)0x0;
            UnityEngine.Vector3::op_Subtraction(&uStack_230,0,uStack_218,uStack_214);
            uStack_120 = uStack_228;
            uStack_128 = uStack_230;
            uStack_124 = uStack_22c;
            pppppppiStack_90 = (int *******)0xffffffff;
            fVar13 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_128,0);
            pppppppiVar20 = pppppppiStack_dc;
            pppppppiVar23 = pppppppiStack_e4;
            uVar19 = uStack_e8;
            uVar17 = uStack_ec;
            uVar7 = uStack_f0;
            ppppppiVar10 = *unaff_r11;
            pppppppiVar9 = pppppppiStack_e0;
            if ((*(byte *)((int)ppppppiVar10 + 0xad) & 1) != 0) {
              pppppppiStack_270 = pppppppiStack_e0;
              if (ppppppiVar10[0x18] == (int *****)0x0) {
                pppppppiStack_90 = (int *******)0xffffffff;
                func_0x00e97f1c(ppppppiVar10,0xffffffff,uStack_ec,uStack_e8);
                ppppppiVar10 = *pppppppiStack_26c;
              }
              pppppppiVar9 = pppppppiStack_270;
            }
            pppppiVar14 = ppppppiVar10[0x14];
            unaff_r10 = (int *******)0xffffffff;
            pppppppiStack_2a0 = (int *******)SQRT(fVar13);
            param_2 = (int *******)pppppiVar14[3];
            pppppppiStack_90 = (int *******)0xffffffff;
            uStack_298 = 0;
            pppppppiStack_2a4 = &ppppppiStack_11c;
            pppppppiStack_2a8 = pppppppiVar20;
            pppppppiStack_2b0 = pppppppiVar23;
            unaff_r6 = (int *******)0x1;
            pppppppiVar20 =
                 (int *******)
                 (1 << ((uint)pppppiVar14[4] & 0x1f) | 1 << ((uint)pppppiVar14[1] & 0x1f));
            pppppppiVar23 = (int *******)(1 << ((uint)param_2 & 0x1f) | (uint)pppppppiVar20);
            uStack_29c = 1 << ((uint)pppppiVar14[0x10] & 0x1f) | (uint)pppppppiVar23;
            pppppppiStack_2ac = pppppppiVar9;
            iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar17,uVar19);
            unaff_r11 = pppppppiStack_26c;
            if (iVar8 == 1) {
              pppppppiStack_90 = (int *******)0xffffffff;
              iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_11c,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_90 = (int *******)0xffffffff;
              iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_90 = (int *******)0xffffffff;
              pppppppiVar20 = (int *******)UnityEngine.GameObject::get_layer(iVar8,0);
              ppppppiVar10 = *unaff_r11;
              if (((*(byte *)((int)ppppppiVar10 + 0xad) & 1) != 0) &&
                 (ppppppiVar10[0x18] == (int *****)0x0)) {
                pppppppiStack_90 = (int *******)0xffffffff;
                func_0x00e97f1c();
                ppppppiVar10 = *unaff_r11;
              }
              if (pppppppiVar20 == (int *******)ppppppiVar10[0x14][3]) goto LAB_000ba76e;
              pppppppiStack_90 = (int *******)0xffffffff;
              iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_11c,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_90 = (int *******)0xffffffff;
              iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_90 = (int *******)0xffffffff;
              pppppppiVar20 = (int *******)UnityEngine.GameObject::get_layer(iVar8,0);
              ppppppiVar10 = *unaff_r11;
              if (((*(byte *)((int)ppppppiVar10 + 0xad) & 1) != 0) &&
                 (ppppppiVar10[0x18] == (int *****)0x0)) {
                pppppppiStack_90 = (int *******)0xffffffff;
                func_0x00e97f1c();
                ppppppiVar10 = *unaff_r11;
              }
              if (pppppppiVar20 == (int *******)ppppppiVar10[0x14][0x10]) goto LAB_000ba76e;
            }
            else {
LAB_000ba76e:
              if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_27c + 0x60) == 0)) {
                pppppppiStack_90 = (int *******)0xffffffff;
                func_0x00e97f1c();
              }
              pppppppiStack_90 = (int *******)0xffffffff;
              unaff_r6 = (int *******)Enemy::GetEnemyByCollider(0,pppppppiStack_264,0);
              if (unaff_r6 == (int *******)0x0) goto LAB_000baf8a;
              pppppppiStack_90 = (int *******)0xffffffff;
              iVar8 = UnityEngine.Object::get_name(unaff_r6,0);
              if (iVar8 == 0) goto LAB_000baf8a;
              pppppppiStack_90 = (int *******)0xffffffff;
              iVar8 = System.String::StartsWith(iVar8,*puStack_280,0);
              if (iVar8 == 1) {
                if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_284 + 0x60) == 0)) {
                  pppppppiStack_90 = (int *******)0xffffffff;
                  func_0x00e97f1c();
                }
                pppppppiStack_90 = (int *******)0xffffffff;
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 == 0) goto LAB_000baf8a;
                pppppppiStack_90 = (int *******)0xffffffff;
                pppppppiVar20 = (int *******)GameApp::GetGameWorld(iVar8,0);
                pppppppiStack_90 = (int *******)0xffffffff;
                uVar7 = UnityEngine.Object::get_name(unaff_r6,0);
                if (pppppppiVar20 == (int *******)0x0) goto LAB_000baf8a;
                pppppppiStack_90 = (int *******)0xffffffff;
                unaff_r6 = (int *******)GameWorld::GetEnemyByID(pppppppiVar20,uVar7,0);
                if (unaff_r6 != (int *******)0x0) {
                  if (pppppppiStack_b0[0x21] == (int ******)0x0) goto LAB_000baf8a;
                  pppppppiStack_90 = (int *******)0xffffffff;
                  func_0x00e97d5c(&uStack_b8,8);
                  pppppppiStack_90 = (int *******)0xffffffff;
                  iVar8 = (*(code *)*puStack_b4)(uStack_b8,unaff_r6);
                  if (iVar8 == 0) {
                    pppppppiStack_90 = (int *******)0xffffffff;
                    iVar8 = Enemy::GetTransform(unaff_r6,0);
                    if (iVar8 == 0) goto LAB_000baf8a;
                    pppppppiStack_264 = pppppppiStack_a8;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    UnityEngine.Transform::get_position(&uStack_23c,iVar8,0);
                    pppppppiStack_90 = (int *******)0xffffffff;
                    UnityEngine.Vector3::get_up(&uStack_248,0,0);
                    param_2 = (int *******)0xffffffff;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    pppppppiStack_2b0 = (int *******)ppppppiStack_240;
                    pppppppiStack_2ac = (int *******)0x40000000;
                    pppppppiStack_2a8 = (int *******)0x0;
                    UnityEngine.Vector3::op_Multiply(&pppppppiStack_254,0,uStack_248,uStack_244);
                    pppppppiVar20 = pppppppiStack_24c;
                    pppppppiVar23 = pppppppiStack_250;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    pppppppiStack_2b0 = pppppppiStack_234;
                    pppppppiStack_2ac = pppppppiStack_254;
                    pppppppiStack_2a8 = pppppppiStack_250;
                    pppppppiStack_2a4 = pppppppiStack_24c;
                    pppppppiStack_2a0 = (int *******)0x0;
                    unaff_r10 = (int *******)0xffffffff;
                    UnityEngine.Vector3::op_Addition(&ppppppiStack_260,0,uStack_23c,uStack_238);
                    pppppppiStack_288[2] = ppppppiStack_258;
                    *pppppppiStack_288 = ppppppiStack_260;
                    pppppppiStack_288[1] = ppppppiStack_25c;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    Enemy::HitEnemy(unaff_r6,pppppppiStack_264,0);
                    if (pppppppiStack_b0[0x21] == (int ******)0x0) goto LAB_000baf8a;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                              (pppppppiStack_b0[0x21],unaff_r6,*puStack_28c);
                  }
                }
              }
              else {
                pppppppiStack_90 = (int *******)0xffffffff;
                pppppppiVar20 = (int *******)UnityEngine.GameObject::get_layer(unaff_r6,0);
                ppppppiVar10 = *unaff_r11;
                if (((*(byte *)((int)ppppppiVar10 + 0xad) & 1) != 0) &&
                   (ppppppiVar10[0x18] == (int *****)0x0)) {
                  pppppppiStack_90 = (int *******)0xffffffff;
                  func_0x00e97f1c();
                  ppppppiVar10 = *unaff_r11;
                }
                if (pppppppiVar20 == (int *******)ppppppiVar10[0x14][0x10]) {
                  if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_284 + 0x60) == 0)) {
                    pppppppiStack_90 = (int *******)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pppppppiStack_90 = (int *******)0xffffffff;
                  iVar8 = GameApp::GetInstance(0,0);
                  if (iVar8 == 0) goto LAB_000baf8a;
                  pppppppiStack_90 = (int *******)0xffffffff;
                  iVar8 = GameApp::GetGameMode(iVar8,0);
                  if (iVar8 == 0) goto LAB_000baf8a;
                  pppppppiStack_90 = (int *******)0xffffffff;
                  iVar8 = GameMode::get_ModePlay(iVar8,0);
                  if ((iVar8 == 9) && (*(char *)(pppppppiStack_b0 + 0x19) != '\0')) {
                    pppppppiStack_90 = (int *******)0xffffffff;
                    uVar7 = UnityEngine.Object::get_name(unaff_r6,0);
                    pppppppiStack_90 = (int *******)0xffffffff;
                    unaff_r6 = (int *******)CMIGift::GetIdByName(0,uVar7,0);
                    pppppppiVar23 = (int *******)0xffffffff;
                    pppppppiVar20 = (int *******)(int)*(short *)(pppppppiStack_b0 + 0x18);
                    bVar1 = *(byte *)(pppppppiStack_b0 + 0x16);
                    pppppppiStack_90 = (int *******)0xffffffff;
                    param_2 = (int *******)func_0x00e919f4(*puStack_290);
                    pppppppiStack_90 = (int *******)0xffffffff;
                    pppppppiStack_2ac = (int *******)0x0;
                    unaff_r10 = (int *******)0xffffffff;
                    pppppppiStack_2b0 = (int *******)(uint)bVar1;
                    PlayerHitItemRequest::_ctor(param_2,pppppppiVar20,unaff_r6,0);
                    if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_284 + 0x60) == 0)) {
                      pppppppiStack_90 = (int *******)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pppppppiStack_90 = (int *******)0xffffffff;
                    iVar8 = GameApp::GetInstance(0,0);
                    if (iVar8 == 0) goto LAB_000baf8a;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    iVar8 = GameApp::GetNetworkManager(iVar8,0);
                    if (iVar8 == 0) goto LAB_000baf8a;
                    pppppppiStack_90 = (int *******)0xffffffff;
                    NetworkManager::SendRequest(iVar8,param_2,0);
                  }
                }
              }
            }
            pppppppiVar20 = (int *******)((int)pppppppiStack_268 + 1);
          }
          pppppppiStack_90 = (int *******)0xffffffff;
          DoVSDamage(pppppppiStack_b0);
          goto LAB_000baf5e;
        }
      }
      goto LAB_000baf8a;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e97f1c();
    }
    pppppppiVar20 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiStack_a4 = (int *******)Enemy::GetEnemyByCollider(0,pppppppiVar9,0);
    if (pppppppiStack_a4 == (int *******)0x0) goto LAB_000baf94;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = UnityEngine.Object::get_name(pppppppiStack_a4,0);
    if (iVar8 == 0) goto LAB_000baf8a;
    unaff_r6 = (int *******)0xffffffff;
    unaff_r10 = (int *******)0x0;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = System.String::StartsWith(iVar8,*(undefined4 *)PTR_DAT_0127cf98,0);
    if (iVar8 == 1) {
      if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) && (*(int *)(*piStack_284 + 0x60) == 0)) {
        pppppppiStack_90 = (int *******)0xffffffff;
        func_0x00e97f1c();
      }
      param_2 = (int *******)0xffffffff;
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = GameApp::GetInstance(0,0);
      pppppppiVar23 = pppppppiStack_a4;
      if (iVar8 != 0) {
        pppppppiStack_90 = (int *******)0xffffffff;
        pppppppiVar20 = (int *******)GameApp::GetGameWorld(iVar8,0);
        pppppppiStack_90 = (int *******)0xffffffff;
        uVar7 = UnityEngine.Object::get_name(pppppppiVar23,0);
        if (pppppppiVar20 != (int *******)0x0) {
          pppppppiStack_90 = (int *******)0xffffffff;
          unaff_r10 = (int *******)0x0;
          iStack_a0 = GameWorld::GetEnemyByID(pppppppiVar20,uVar7,0);
          if (iStack_a0 == 0) goto LAB_000ba3f2;
          if (pppppppiStack_b0[0x20] != (int ******)0x0) {
            pppppppiStack_90 = (int *******)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                      (&uStack_170,pppppppiStack_b0[0x20],*(undefined4 *)PTR_DAT_0127d270);
            uStack_c8 = uStack_170;
            uStack_c4 = uStack_16c;
            uStack_c0 = uStack_168;
            pppppppiStack_bc = pppppppiStack_164;
            pppppppiStack_26c = (int *******)PTR_DAT_0127d178;
            pppppppiStack_264 = (int *******)PTR_DAT_0127d1c4;
            do {
              pppppppiStack_90 = (int *******)0x3;
              iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                (&uStack_c8,*pppppppiStack_26c);
              if (iVar8 != 1) {
                pppppppiVar20 = (int *******)0x1c7;
                pppppppiStack_264 = (int *******)0x0;
                unaff_r6 = (int *******)0x0;
                goto LAB_000baa80;
              }
              pppppppiStack_90 = (int *******)0x4;
              pppppppiStack_268 =
                   (int *******)
                   System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&uStack_c8,*pppppppiStack_264);
              pppppppiStack_90 = (int *******)0x1;
              ppppppiVar10 = (int ******)Enemy::get_EnemyID(iStack_a0,0);
              unaff_r6 = pppppppiStack_268;
              if (pppppppiStack_268 == (int *******)0x0) {
                pppppppiStack_90 = (int *******)0x2;
                ppppppiVar10 = (int ******)func_0x00e899f0();
              }
            } while (ppppppiVar10 != unaff_r6[2]);
            pppppppiVar20 = (int *******)0x1c7;
            pppppppiStack_264 = (int *******)0x0;
            goto LAB_000baa80;
          }
        }
        goto LAB_000baf8a;
      }
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e899f0();
      if (iStack_88 == 1) {
        puVar11 = (undefined4 *)___cxa_begin_catch(uStack_8c);
        pppppppiStack_264 = (int *******)*puVar11;
        pppppppiStack_90 = (int *******)0xffffffff;
        ___cxa_end_catch();
        pppppppiVar20 = (int *******)0x0;
        unaff_r6 = (int *******)0x0;
LAB_000baa80:
        unaff_r10 = (int *******)0x0;
        pppppppiVar23 = (int *******)0xffffffff;
        uStack_180 = uStack_c8;
        uStack_17c = uStack_c4;
        uStack_178 = uStack_c0;
        pppppppiStack_174 = pppppppiStack_bc;
        pppppppiStack_90 = (int *******)0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
        if (iVar8 == 0) goto LAB_000baf9a;
        pppppppiStack_90 = (int *******)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
        pppppppiStack_90 = (int *******)0xffffffff;
        (*(code *)*puStack_b4)(uStack_b8);
        unaff_r10 = (int *******)0x0;
        if ((pppppppiVar20 == (int *******)0x1c7) ||
           (unaff_r10 = pppppppiVar20, pppppppiStack_264 == (int *******)0x0)) {
          if (unaff_r6 == (int *******)0x0) {
            pppppppiVar20 = (int *******)0xffffffff;
            ppppppiVar10 = pppppppiStack_b0[0x20];
            pppppppiStack_90 = (int *******)0xffffffff;
            unaff_r6 = (int *******)Enemy::get_EnemyID(iStack_a0,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            unaff_r11 = (int *******)UnityEngine.Time::get_time(0,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiVar23 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
            pppppppiStack_90 = (int *******)0xffffffff;
            System.Object::_ctor(pppppppiVar23,0);
            pppppppiVar23[2] = (int ******)unaff_r6;
            pppppppiVar23[3] = (int ******)unaff_r11;
            param_2 = (int *******)0x0;
            if (ppppppiVar10 == (int ******)0x0) goto LAB_000baf94;
            pppppppiStack_90 = (int *******)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (ppppppiVar10,pppppppiVar23,*(undefined4 *)PTR_DAT_0127d26c);
          }
          else {
            pppppppiStack_90 = (int *******)0xffffffff;
            iVar8 = PenerateHitInfo::CouldHit(unaff_r6);
            if (iVar8 != 1) goto LAB_000babe0;
          }
          pppppppiVar23 = (int *******)0xffffffff;
          pppppppiStack_90 = (int *******)0xffffffff;
          param_2 = (int *******)0x0;
          iVar8 = Enemy::GetTransform(iStack_a0,0);
          pppppppiVar20 = pppppppiStack_a8;
          if (iVar8 != 0) {
            pppppppiStack_90 = (int *******)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_18c,iVar8,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            UnityEngine.Vector3::get_up(&uStack_198,0,0);
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiStack_2b0 = (int *******)ppppppiStack_190;
            pppppppiStack_2ac = (int *******)0x40000000;
            pppppppiStack_2a8 = (int *******)0x0;
            UnityEngine.Vector3::op_Multiply(&pppppppiStack_1a4,0,uStack_198,uStack_194);
            pppppppiStack_90 = (int *******)0xffffffff;
            pppppppiStack_2b0 = pppppppiStack_184;
            pppppppiStack_2ac = pppppppiStack_1a4;
            pppppppiStack_2a8 = pppppppiStack_1a0;
            pppppppiStack_2a4 = pppppppiStack_19c;
            pppppppiStack_2a0 = (int *******)0x0;
            UnityEngine.Vector3::op_Addition(&uStack_1b0,0,uStack_18c,uStack_188);
            pppppppiStack_a8[9] = ppppppiStack_1a8;
            *(undefined8 *)(pppppppiStack_a8 + 7) = uStack_1b0;
            pppppppiStack_90 = (int *******)0xffffffff;
            Enemy::HitEnemy(iStack_a0,pppppppiVar20,0);
            unaff_r11 = pppppppiVar20;
            goto LAB_000babe0;
          }
          goto LAB_000baf9a;
        }
        goto LAB_000bafa0;
      }
      goto LAB_000bafac;
    }
LAB_000ba3f2:
    unaff_r10 = (int *******)0x0;
    param_2 = (int *******)0xffffffff;
    pppppppiStack_264 = (int *******)0x0;
LAB_000babe0:
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiStack_9c = unaff_r10;
    iVar8 = UnityEngine.GameObject::get_layer(pppppppiStack_a4,0);
    puVar5 = PTR_DAT_0127cc1c;
    iVar12 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e97f1c();
      iVar12 = *(int *)puVar5;
    }
    unaff_r6 = &ppppppiStack_d8;
    if (iVar8 != *(int *)(*(int *)(iVar12 + 0x50) + 0x40)) {
LAB_000baeec:
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = UnityEngine.GameObject::get_layer(pppppppiStack_a4,0);
      puVar5 = PTR_DAT_0127cc1c;
      iVar12 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        pppppppiStack_90 = (int *******)0xffffffff;
        func_0x00e97f1c();
        iVar12 = *(int *)puVar5;
      }
      if (iVar8 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
        pppppppiStack_90 = (int *******)0xffffffff;
        uVar7 = UnityEngine.Object::get_name(pppppppiStack_a4,0);
        pppppppiStack_90 = (int *******)0xffffffff;
        uVar7 = System.Int32::Parse(0,uVar7,0);
        pppppppiStack_90 = (int *******)0xffffffff;
        iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_ac,uVar7,0);
        if (iVar8 != 0) {
          pppppppiStack_90 = (int *******)0xffffffff;
          DoPenetrateDamage(pppppppiStack_b0);
        }
      }
LAB_000baf5e:
      ppppppiVar10 = (int ******)__Unwind_SjLj_Unregister(auStack_94);
      return ppppppiVar10;
    }
    pppppppiStack_90 = (int *******)0xffffffff;
    uVar7 = UnityEngine.Object::get_name(pppppppiStack_a4,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    pppppppiVar20 = (int *******)CMIGift::GetIdByName(0,uVar7,0);
    if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) && (*(int *)(*piStack_284 + 0x60) == 0)) {
      pppppppiStack_90 = (int *******)0xffffffff;
      func_0x00e97f1c();
    }
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    pppppppiVar23 = (int *******)0xffffffff;
    if (iVar8 == 0) goto LAB_000baf8a;
    pppppppiVar23 = (int *******)0xffffffff;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_000baf9a;
    pppppppiStack_90 = (int *******)0xffffffff;
    iStack_98 = GameWorld::GetGiftWithId(iVar8,pppppppiVar20,0);
    if (iStack_98 == 0) goto LAB_000baeec;
    if (pppppppiStack_b0[0x20] == (int ******)0x0) goto LAB_000baf8a;
    pppppppiStack_90 = (int *******)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&ppppppiStack_1c0,pppppppiStack_b0[0x20],*(undefined4 *)PTR_DAT_0127d270);
    ppppppiStack_d8 = ppppppiStack_1c0;
    uStack_d4 = uStack_1bc;
    uStack_d0 = uStack_1b8;
    pppppppiStack_cc = pppppppiStack_1b4;
    pppppppiStack_270 = (int *******)PTR_DAT_0127d178;
    pppppppiStack_26c = (int *******)PTR_DAT_0127d1c4;
    do {
      pppppppiStack_90 = (int *******)0x7;
      iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&ppppppiStack_d8,*pppppppiStack_270);
      if (iVar8 != 1) {
        pppppppiVar20 = (int *******)0x0;
        break;
      }
      pppppppiStack_90 = (int *******)0x8;
      pppppppiStack_268 =
           (int *******)
           System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                     (&ppppppiStack_d8,*pppppppiStack_26c);
      pppppppiStack_90 = (int *******)0x5;
      ppppppiVar10 = (int ******)CMIGift::GetId(iStack_98,0);
      pppppppiVar20 = pppppppiStack_268;
      if (pppppppiStack_268 == (int *******)0x0) {
        pppppppiStack_90 = (int *******)0x6;
        ppppppiVar10 = (int ******)func_0x00e899f0();
      }
    } while (ppppppiVar10 != pppppppiVar20[2]);
    unaff_r6 = &ppppppiStack_d8;
    param_2 = (int *******)0x2cd;
    pppppppiVar23 = (int *******)0xffffffff;
    ppppppiStack_1d0 = ppppppiStack_d8;
    uStack_1cc = uStack_d4;
    uStack_1c8 = uStack_d0;
    pppppppiStack_1c4 = pppppppiStack_cc;
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar8 == 0) goto LAB_000baf9a;
    pppppppiStack_90 = (int *******)0xffffffff;
    func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
    pppppppiStack_90 = (int *******)0xffffffff;
    (*(code *)*puStack_b4)(uStack_b8);
    if (pppppppiVar20 != (int *******)0x0) {
      pppppppiStack_90 = (int *******)0xffffffff;
      iVar8 = PenerateHitInfo::CouldHit(pppppppiVar20);
      if (iVar8 != 1) goto LAB_000baeec;
LAB_000bae50:
      if (*(char *)(pppppppiStack_b0 + 0x19) != '\0') {
        param_2 = (int *******)0xffffffff;
        unaff_r11 = (int *******)0x0;
        sVar2 = *(short *)(pppppppiStack_b0 + 0x18);
        pppppppiStack_90 = (int *******)0xffffffff;
        unaff_r6 = (int *******)CMIGift::GetId(iStack_98,0);
        unaff_r10 = (int *******)(uint)*(byte *)(pppppppiStack_b0 + 0x16);
        pppppppiStack_90 = (int *******)0xffffffff;
        pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        pppppppiStack_90 = (int *******)0xffffffff;
        pppppppiStack_2ac = (int *******)0x0;
        pppppppiStack_2b0 = unaff_r10;
        PlayerHitItemRequest::_ctor(pppppppiVar20,(int *******)(int)sVar2,unaff_r6,0);
        if (((*(byte *)(*piStack_284 + 0xad) & 1) != 0) && (*(int *)(*piStack_284 + 0x60) == 0)) {
          pppppppiStack_90 = (int *******)0xffffffff;
          func_0x00e97f1c();
        }
        pppppppiStack_90 = (int *******)0xffffffff;
        iVar8 = GameApp::GetInstance(0,0);
        pppppppiVar23 = (int *******)(int)sVar2;
        if (iVar8 == 0) goto LAB_000baf8a;
        pppppppiVar23 = (int *******)0xffffffff;
        pppppppiStack_90 = (int *******)0xffffffff;
        iVar8 = GameApp::GetNetworkManager(iVar8,0);
        if (iVar8 == 0) goto LAB_000baf9a;
        pppppppiStack_90 = (int *******)0xffffffff;
        NetworkManager::SendRequest(iVar8,pppppppiVar20,0);
      }
      goto LAB_000baeec;
    }
    unaff_r6 = (int *******)0xffffffff;
    ppppppiVar10 = pppppppiStack_b0[0x20];
    pppppppiStack_90 = (int *******)0xffffffff;
    param_2 = (int *******)CMIGift::GetId(iStack_98,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    unaff_r11 = (int *******)UnityEngine.Time::get_time(0,0);
    pppppppiStack_90 = (int *******)0xffffffff;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
    pppppppiStack_90 = (int *******)0xffffffff;
    System.Object::_ctor(iVar8,0);
    *(int ********)(iVar8 + 8) = param_2;
    *(int ********)(iVar8 + 0xc) = unaff_r11;
    if (ppppppiVar10 != (int ******)0x0) {
      pppppppiStack_90 = (int *******)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (ppppppiVar10,iVar8,*(undefined4 *)PTR_DAT_0127d26c);
      goto LAB_000bae50;
    }
  }
  pppppppiStack_90 = unaff_r6;
  iStack_360 = func_0x00e899f0();
  cVar28 = cRam0141c9e0;
  uStack_2b4 = 0xbafbd;
  puStack_31c = (undefined1 *)&pppppppiStack_500;
  iStack_328 = iRam000bbba8 + 0xbaff8;
  puStack_32c = PTR____gxx_personality_sj0_0127c070;
  iStack_320 = (uRam000bbbac | 1) + 0xbb00c;
  ppppppiStack_324 = &pppppiStack_2b8;
  uStack_310 = unaff_d8;
  pppppiStack_2b8 = appppiStack_68 + 0x18;
  __Unwind_SjLj_Register(auStack_344);
  if (cVar28 == '\0') {
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    ppppppiStack_340 = (int ******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar7;
    cRam0141c9e0 = '\x01';
  }
  pppppppiVar23 = (int *******)PTR_DAT_0127cb14;
  ppppppiStack_3d0 = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_3cc = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppiStack_3c8 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_390 = 0;
  ppppppiVar10 = &pppppiStack_380;
  iStack_3a8 = 0;
  pppppppiStack_394 = (int *******)0x0;
  uStack_3e0 = 0;
  pppppppiStack_398 = (int *******)0x0;
  uStack_3d8 = 0;
  uStack_3c4 = 0;
  pppppiStack_380 = (int *****)0x0;
  ppppppiStack_3d4 = (int ******)0x0;
  ppppppiStack_3c0 = ppppppiStack_3d0;
  pppppppiStack_3bc = pppppppiStack_3cc;
  pppppppiStack_3b8 = pppppppiStack_3c8;
  ppppppiStack_3b4 = ppppppiStack_3d0;
  pppppppiStack_3b0 = pppppppiStack_3cc;
  pppppppiStack_3ac = pppppppiStack_3c8;
  ppppppiStack_3a4 = ppppppiStack_3d0;
  pppppppiStack_3a0 = pppppppiStack_3cc;
  pppppppiStack_39c = pppppppiStack_3c8;
  ppppppiStack_38c = ppppppiStack_3d0;
  pppppppiStack_388 = pppppppiStack_3cc;
  pppppppiStack_384 = pppppppiStack_3c8;
  ppppppiStack_37c = ppppppiStack_3d0;
  pppppppiStack_378 = pppppppiStack_3cc;
  pppppppiStack_374 = pppppppiStack_3c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    ppppppiStack_340 = (int ******)0xffffffff;
    func_0x00e97f1c();
  }
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar28 = iVar8 < 0;
  if (iVar8 == 0) {
LAB_000bbb7c:
    cVar27 = '\0';
    ppppppiStack_340 = (int ******)0xffffffff;
    func_0x00e899f0();
LAB_000bbb82:
    ppppppiVar21 = (int ******)0xffffffff;
    ppppppiStack_340 = (int ******)0xffffffff;
    func_0x00e899f0();
    ppppppiStack_340 = (int ******)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_000bbb96;
  }
  ppppppiStack_340 = (int ******)0xffffffff;
  iStack_35c = GameApp::GetGameWorld(iVar8,0);
  cVar28 = iStack_35c < 0;
  cVar27 = '\0';
  if (iStack_35c == 0) goto LAB_000bbb82;
  ppppppiStack_340 = (int ******)0xffffffff;
  uStack_358 = GameWorld::GetPlayer(iStack_35c,0);
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar28 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameApp::GetGameMode(iVar8,0);
  cVar28 = iVar8 < 0;
  cVar27 = '\0';
  if (iVar8 == 0) goto LAB_000bbb82;
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if ((iVar8 != 1) || (*(char *)(iStack_360 + 100) == '\0')) {
LAB_000bbb5a:
    ppppppiVar10 = (int ******)__Unwind_SjLj_Unregister(auStack_344);
    return ppppppiVar10;
  }
  if (((*(byte *)((int)*pppppppiVar23 + 0xad) & 1) != 0) &&
     (*(int *)((int)*pppppppiVar23 + 0x60) == 0)) {
    ppppppiStack_340 = (int ******)0xffffffff;
    func_0x00e97f1c();
  }
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar28 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  piStack_4b0 = (int *)pppppppiVar23;
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameApp::GetGameWorld(iVar8,0);
  cVar28 = iVar8 < 0;
  cVar27 = '\0';
  if (iVar8 == 0) goto LAB_000bbb82;
  ppppppiStack_340 = (int ******)0xffffffff;
  iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
  cVar28 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  ppppppiStack_340 = (int ******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&pppppiStack_3f0,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
  pppppiStack_380 = pppppiStack_3f0;
  ppppppiStack_37c = ppppppiStack_3ec;
  pppppppiStack_378 = pppppppiStack_3e8;
  pppppppiStack_374 = pppppppiStack_3e4;
  puStack_49c = (undefined4 *)PTR_DAT_0127cacc;
  puStack_4a4 = (undefined4 *)PTR_DAT_0127cae0;
  puStack_4a8 = (undefined4 *)PTR_DAT_0127d270;
  puStack_48c = (undefined4 *)PTR_DAT_0127d178;
  puStack_490 = (undefined4 *)PTR_DAT_0127d1c4;
  puStack_494 = (undefined4 *)PTR_DAT_0127d210;
  puStack_498 = (undefined4 *)PTR_DAT_0127c314;
  puStack_4b4 = (undefined4 *)PTR_DAT_0127d368;
  puStack_4b8 = (undefined4 *)PTR_DAT_0127d26c;
  puStack_4ac = (undefined4 *)PTR_DAT_0127d4b8;
  piStack_4bc = (int *)PTR_DAT_0127cc1c;
  puStack_4c0 = (undefined4 *)PTR_DAT_0127cc34;
  iStack_4a0 = 0;
  pppppppiVar20 = (int *******)0x0;
LAB_000bbac4:
  do {
    ppppppiStack_340 = (int ******)0x42;
    pppppppiStack_354 = pppppppiVar20;
    pppppppiStack_348 = pppppppiVar20;
    iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pppppiStack_380,*puStack_49c);
    cVar27 = SBORROW4(iVar8,1);
    cVar28 = iVar8 + -1 < 0;
    if (iVar8 == 1) {
      pppppppiStack_348 = pppppppiStack_354;
      ppppppiStack_340 = (int ******)0x43;
      iStack_350 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&pppppiStack_380,*puStack_4a4);
      iVar8 = *(int *)(iStack_360 + 0x80);
      if (iVar8 == 0) {
        pppppppiStack_34c = pppppppiStack_354;
        ppppppiStack_340 = (int ******)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1;
      }
      pppppppiStack_348 = pppppppiStack_354;
      ppppppiStack_340 = (int ******)0x2;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&uStack_400,iVar8,*puStack_4a8);
      uStack_390 = uStack_400;
      ppppppiStack_38c = ppppppiStack_3fc;
      pppppppiStack_388 = pppppppiStack_3f8;
      pppppppiStack_384 = pppppppiStack_3f4;
      do {
        ppppppiStack_340 = (int ******)0x7;
        iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&uStack_390,*puStack_48c);
        if (iVar8 != 1) {
          iStack_488 = 0;
          break;
        }
        ppppppiStack_340 = (int ******)0x8;
        iStack_488 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                               (&uStack_390,*puStack_490);
        if (iStack_350 == 0) {
          ppppppiStack_340 = (int ******)0x3;
          func_0x00e899f0();
        }
        ppppppiStack_340 = (int ******)0x4;
        uVar7 = Player::GetUserID(iStack_350,0);
        uVar31 = CONCAT44(iStack_488,uVar7);
        if (iStack_488 == 0) {
          ppppppiStack_340 = (int ******)0x5;
          uVar31 = func_0x00e899f0();
        }
      } while ((int)uVar31 != *(int *)((int)((ulonglong)uVar31 >> 0x20) + 8));
      pppppppiVar23 = (int *******)0xad;
      pppppppiStack_484 = (int *******)0xad;
      uStack_410 = uStack_390;
      ppppppiStack_40c = ppppppiStack_38c;
      pppppppiStack_408 = pppppppiStack_388;
      pppppppiStack_404 = pppppppiStack_384;
      pppppppiStack_348 = (int *******)0xad;
      ppppppiStack_340 = (int ******)0x9;
      iVar8 = func_0x00e91990(*puStack_494);
      pppppppiVar20 = pppppppiStack_484;
      if (iVar8 == 0) {
        pppppppiStack_34c = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0xa;
        func_0x00e899f0();
        pppppppiVar20 = extraout_r1_00;
      }
      ppppppiStack_340 = (int ******)0xb;
      pppppppiStack_348 = pppppppiVar20;
      func_0x00e97d9c(&uStack_370,0,*puStack_498);
      pppppppiStack_348 = pppppppiStack_484;
      ppppppiStack_340 = (int ******)0xc;
      (*(code *)*puStack_36c)(uStack_370);
      if (pppppppiStack_484 == (int *******)0xad) {
        pppppppiVar20 = (int *******)0x0;
      }
      else {
        pppppppiVar20 = pppppppiStack_484;
        if (iStack_4a0 != 0) {
          pppppppiStack_34c = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0xd;
          func_0x00085808(iStack_4a0);
          pppppppiVar20 = extraout_r2;
        }
      }
      if (iStack_488 == 0) {
        iVar8 = iStack_360;
        if (iStack_350 == 0) {
          ppppppiStack_340 = (int ******)0xe;
          pppppppiStack_34c = pppppppiVar20;
          iVar8 = func_0x00e899f0();
          pppppppiVar20 = extraout_r2_00;
        }
        iStack_488 = *(int *)(iVar8 + 0x80);
        ppppppiStack_340 = (int ******)0xf;
        pppppppiStack_484 = pppppppiVar20;
        pppppppiStack_348 = pppppppiVar20;
        ppppppiStack_4c4 = (int ******)Player::GetUserID(iStack_350,0);
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x10;
        pppppppiStack_4c8 = (int *******)UnityEngine.Time::get_time(0,0);
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x11;
        pppppppiStack_4cc = (int *******)func_0x00e919f4(*puStack_4b4);
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x12;
        System.Object::_ctor(pppppppiStack_4cc,0);
        pppppppiVar23 = pppppppiStack_484;
        pppppppiStack_4cc[2] = ppppppiStack_4c4;
        pppppppiStack_4cc[3] = (int ******)pppppppiStack_4c8;
        pppppppiVar20 = pppppppiStack_4cc;
        iVar8 = iStack_488;
        pppppppiVar9 = pppppppiStack_4c8;
        if (iStack_488 == 0) {
          pppppppiStack_34c = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0x13;
          pppppppiVar9 = (int *******)func_0x00e899f0();
          pppppppiVar20 = extraout_r1_01;
          iVar8 = extraout_r3;
        }
        pppppppiStack_348 = pppppppiVar23;
        ppppppiStack_340 = (int ******)0x14;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pppppppiVar9,iVar8,pppppppiVar20,*puStack_4b8);
      }
      else {
        ppppppiStack_340 = (int ******)0x15;
        pppppppiStack_484 = pppppppiVar20;
        pppppppiStack_348 = pppppppiVar20;
        iVar8 = PenerateHitInfo::CouldHit(iStack_488);
        pppppppiVar20 = pppppppiStack_484;
        if (iVar8 != 1) goto LAB_000bbac4;
      }
      ppppppiStack_340 = (int ******)0x16;
      pppppppiStack_348 = pppppppiStack_484;
      UnityEngine.Debug::Log(0,*puStack_4ac,0);
      if (((*(byte *)(*piStack_4b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_4b0 + 0x60) == 0)) {
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x17;
        func_0x00e97f1c();
      }
      ppppppiStack_340 = (int ******)0x18;
      pppppppiStack_348 = pppppppiStack_484;
      iVar8 = GameApp::GetInstance(0,0);
      uVar31 = CONCAT44(pppppppiStack_484,iVar8);
      if (iVar8 == 0) {
        pppppppiStack_34c = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x19;
        uVar31 = func_0x00e899f0();
      }
      pppppppiStack_348 = (int *******)((ulonglong)uVar31 >> 0x20);
      ppppppiStack_340 = (int ******)0x1a;
      iVar8 = GameApp::GetGameMode((int)uVar31,0);
      uVar31 = CONCAT44(pppppppiStack_484,iVar8);
      if (iVar8 == 0) {
        pppppppiStack_34c = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x1b;
        uVar31 = func_0x00e899f0();
      }
      pppppppiStack_348 = (int *******)((ulonglong)uVar31 >> 0x20);
      ppppppiStack_340 = (int ******)0x1c;
      iVar8 = GameMode::IsTeamMode((int)uVar31,0);
      if (iVar8 == 1) {
        pppppppiVar20 = pppppppiStack_484;
        if (iStack_350 == 0) {
          pppppppiStack_34c = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0x1d;
          func_0x00e899f0();
          pppppppiVar20 = extraout_r1_03;
        }
        ppppppiStack_340 = (int ******)0x1e;
        pppppppiStack_348 = pppppppiVar20;
        uVar7 = Player::GetUserID(iStack_350,0);
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x1f;
        iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_35c,uVar7,0);
        pppppppiVar20 = pppppppiStack_484;
        if (iVar8 == 0) goto LAB_000bbac4;
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x20;
        iVar8 = Player::IsSameTeam(iVar8,uStack_358,0);
        pppppppiVar20 = pppppppiStack_484;
        if (iVar8 != 0) goto LAB_000bbac4;
      }
      if (iStack_350 == 0) {
        ppppppiStack_340 = (int ******)0x21;
        pppppppiStack_34c = pppppppiStack_484;
        func_0x00e899f0();
        pppppppiStack_484 = extraout_r1_02;
      }
      ppppppiStack_340 = (int ******)0x22;
      pppppppiStack_348 = pppppppiStack_484;
      iVar8 = Player::GetTransform(iStack_350,0);
      uVar31 = CONCAT44(iVar8,pppppppiStack_484);
      if (iVar8 == 0) {
        pppppppiStack_34c = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x23;
        uVar31 = func_0x00e899f0();
      }
      pppppppiStack_348 = (int *******)uVar31;
      ppppppiStack_340 = (int ******)0x24;
      UnityEngine.Transform::get_position(&uStack_41c,(int)((ulonglong)uVar31 >> 0x20),0);
      pppppppiStack_348 = pppppppiStack_484;
      uStack_424 = 0;
      uStack_428 = 0;
      uStack_420 = 0;
      ppppppiStack_340 = (int ******)0x25;
      pppppppiStack_500 = (int *******)0x0;
      UnityEngine.Vector3::_ctor(&uStack_428,0,0x3f800000,0);
      pppppppiStack_348 = pppppppiStack_484;
      pppppppiVar23 = (int *******)0x26;
      ppppppiStack_340 = (int ******)0x26;
      pppppppiStack_500 = (int *******)ppppppiStack_414;
      pppppppiStack_4fc = (int *******)uStack_428;
      pppppppiStack_4f8 = (int *******)uStack_424;
      pppppppiStack_4f4 = (int *******)uStack_420;
      uStack_4f0 = 0;
      UnityEngine.Vector3::op_Addition(&iStack_434,0,uStack_41c,uStack_418);
      iStack_488 = iStack_434;
      ppppppiStack_4c4 = ppppppiStack_430;
      pppppppiStack_4c8 = pppppppiStack_42c;
      iVar8 = *(int *)(iStack_360 + 0x30);
      pppppppiVar20 = pppppppiStack_484;
      if (iVar8 == 0) {
        pppppppiStack_34c = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x27;
        func_0x00e899f0();
        iVar8 = extraout_r1_04;
        pppppppiVar20 = extraout_r2_01;
      }
      ppppppiStack_340 = (int ******)0x28;
      pppppppiStack_348 = pppppppiVar20;
      UnityEngine.Transform::get_position(&pppppppiStack_440,iVar8,0);
      pppppppiStack_348 = pppppppiStack_484;
      ppppppiStack_340 = (int ******)0x29;
      pppppppiStack_500 = pppppppiStack_4c8;
      pppppppiStack_4fc = pppppppiStack_440;
      pppppppiStack_4f8 = pppppppiStack_43c;
      pppppppiStack_4f4 = pppppppiStack_438;
      uStack_4f0 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_44c,0,iStack_488,ppppppiStack_4c4);
      uStack_3d8 = uStack_444;
      uStack_3e0 = uStack_44c;
      pppppppiStack_348 = pppppppiStack_484;
      ppppppiStack_340 = (int ******)0x2a;
      fVar13 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_3e0,0);
      uVar31 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_360 + 0x44));
      uVar31 = FloatVectorMult(uVar31,uVar31,2,0x20);
      pppppppiVar20 = pppppppiStack_484;
      if (fVar13 < (float)uVar31) {
        iVar8 = *(int *)(iStack_360 + 0x30);
        pppppppiVar23 = pppppppiStack_484;
        if (iVar8 == 0) {
          pppppppiStack_34c = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0x2b;
          func_0x00e899f0();
          iVar8 = extraout_r1_05;
          pppppppiVar23 = extraout_r2_02;
        }
        ppppppiStack_340 = (int ******)0x2c;
        pppppppiStack_348 = pppppppiVar23;
        UnityEngine.Transform::get_position(&uStack_458,iVar8,0);
        iVar8 = *(int *)(iStack_360 + 0x30);
        pppppppiVar23 = pppppppiStack_484;
        if (iVar8 == 0) {
          pppppppiStack_34c = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0x2d;
          func_0x00e899f0();
          iVar8 = extraout_r1_06;
          pppppppiVar23 = extraout_r2_03;
        }
        ppppppiStack_340 = (int ******)0x2e;
        pppppppiStack_348 = pppppppiVar23;
        UnityEngine.Transform::get_position(&uStack_464,iVar8,0);
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x2f;
        pppppppiStack_500 = pppppppiStack_4c8;
        pppppppiStack_4fc = (int *******)uStack_464;
        pppppppiStack_4f8 = (int *******)uStack_460;
        pppppppiStack_4f4 = (int *******)uStack_45c;
        uStack_4f0 = 0;
        UnityEngine.Vector3::op_Subtraction(&ppppppiStack_470,0,iStack_488,ppppppiStack_4c4);
        pppppppiStack_348 = pppppppiStack_484;
        ppppppiStack_340 = (int ******)0x30;
        pppppppiStack_500 = (int *******)ppppppiStack_470;
        pppppppiStack_4fc = (int *******)uStack_46c;
        pppppppiStack_4f8 = (int *******)uStack_468;
        pppppppiStack_4f4 = (int *******)0x0;
        uVar7 = UnityEngine.Ray::_ctor(&iStack_3a8,uStack_458,uStack_454,uStack_450);
        uVar17 = *(undefined4 *)(iStack_360 + 0x44);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar17);
        iVar12 = *piStack_4bc;
        unaff_r11 = pppppppiStack_394;
        unaff_r10 = pppppppiStack_398;
        param_2 = pppppppiStack_39c;
        iVar8 = iStack_3a8;
        pppppppiVar20 = pppppppiStack_3a0;
        ppppppiVar10 = ppppppiStack_3a4;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          iStack_488 = iStack_3a8;
          pppppppiStack_4d4 = pppppppiStack_394;
          pppppppiStack_4d0 = pppppppiStack_398;
          pppppppiStack_4cc = pppppppiStack_39c;
          pppppppiStack_4c8 = pppppppiStack_3a0;
          ppppppiStack_4c4 = ppppppiStack_3a4;
          pppppppiStack_348 = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0x31;
          uVar7 = func_0x00e97f1c();
          iVar12 = *piStack_4bc;
          iVar8 = iStack_488;
          pppppppiVar20 = pppppppiStack_4c8;
          param_2 = pppppppiStack_4cc;
          unaff_r10 = pppppppiStack_4d0;
          unaff_r11 = pppppppiStack_4d4;
          ppppppiVar10 = ppppppiStack_4c4;
        }
        pppppppiVar23 = &ppppppiStack_3d4;
        iVar12 = *(int *)(iVar12 + 0x50);
        ppppppiStack_340 = (int ******)0x32;
        uStack_4e8 = 0;
        uStack_4ec = 1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar12 + 4) & 0x1f);
        pppppppiStack_500 = param_2;
        pppppppiStack_4fc = unaff_r10;
        pppppppiStack_4f8 = unaff_r11;
        pppppppiStack_4f4 = pppppppiVar23;
        uStack_4f0 = uVar17;
        pppppppiStack_348 = pppppppiStack_484;
        iVar8 = UnityEngine.Physics::Raycast(uVar7,0,iVar8,ppppppiVar10,pppppppiVar20);
        pppppppiVar20 = pppppppiStack_484;
        if (iVar8 == 1) {
          pppppppiStack_348 = pppppppiStack_484;
          ppppppiStack_340 = (int ******)0x33;
          iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_3d4,0);
          uVar31 = CONCAT44(pppppppiStack_484,iVar8);
          if (iVar8 == 0) {
            pppppppiStack_34c = pppppppiStack_484;
            ppppppiStack_340 = (int ******)0x34;
            uVar31 = func_0x00e899f0();
          }
          pppppppiStack_348 = (int *******)((ulonglong)uVar31 >> 0x20);
          ppppppiStack_340 = (int ******)0x35;
          iVar8 = UnityEngine.Component::get_gameObject((int)uVar31,0);
          uVar31 = CONCAT44(pppppppiStack_484,iVar8);
          if (iVar8 == 0) {
            pppppppiStack_34c = pppppppiStack_484;
            ppppppiStack_340 = (int ******)0x36;
            uVar31 = func_0x00e899f0();
          }
          pppppppiStack_348 = (int *******)((ulonglong)uVar31 >> 0x20);
          ppppppiStack_340 = (int ******)0x37;
          iStack_488 = UnityEngine.GameObject::get_layer((int)uVar31,0);
          iVar8 = *piStack_4bc;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            pppppppiStack_348 = pppppppiStack_484;
            ppppppiStack_340 = (int ******)0x38;
            func_0x00e97f1c();
            iVar8 = *piStack_4bc;
          }
          pppppppiVar20 = pppppppiStack_484;
          if (iStack_488 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
            ppppppiStack_4c4 = *(int *******)(iStack_360 + 0x60);
            ppppppiStack_340 = (int ******)0x39;
            pppppppiStack_348 = pppppppiStack_484;
            pppppppiStack_4c8 = (int *******)Player::GetUserID(iStack_350,0);
            pppppppiStack_4cc = *(int ********)(iStack_360 + 0x58);
            pppppppiStack_348 = pppppppiStack_484;
            ppppppiStack_340 = (int ******)0x3a;
            iStack_488 = func_0x00e919f4(*puStack_4c0);
            pppppppiStack_348 = pppppppiStack_484;
            ppppppiStack_340 = (int ******)0x3b;
            pppppppiStack_500 = (int *******)((uint)pppppppiStack_4cc & 0xff);
            pppppppiStack_4fc = (int *******)0x0;
            PlayerHitPlayerRequest::_ctor
                      (iStack_488,(int)(short)ppppppiStack_4c4,pppppppiStack_4c8,0);
            if (((*(byte *)(*piStack_4b0 + 0xad) & 1) != 0) && (*(int *)(*piStack_4b0 + 0x60) == 0))
            {
              pppppppiStack_348 = pppppppiStack_484;
              ppppppiStack_340 = (int ******)0x3c;
              func_0x00e97f1c();
            }
            ppppppiStack_340 = (int ******)0x3d;
            pppppppiStack_348 = pppppppiStack_484;
            iVar8 = GameApp::GetInstance(0,0);
            uVar31 = CONCAT44(pppppppiStack_484,iVar8);
            if (iVar8 == 0) {
              pppppppiStack_34c = pppppppiStack_484;
              ppppppiStack_340 = (int ******)0x3e;
              uVar31 = func_0x00e899f0();
            }
            pppppppiStack_348 = (int *******)((ulonglong)uVar31 >> 0x20);
            ppppppiStack_340 = (int ******)0x3f;
            iVar8 = GameApp::GetNetworkManager((int)uVar31,0);
            uVar31 = CONCAT44(pppppppiStack_484,iVar8);
            if (iVar8 == 0) {
              pppppppiStack_34c = pppppppiStack_484;
              ppppppiStack_340 = (int ******)0x40;
              uVar31 = func_0x00e899f0();
            }
            pppppppiStack_348 = (int *******)((ulonglong)uVar31 >> 0x20);
            ppppppiStack_340 = (int ******)0x41;
            NetworkManager::SendRequest((int)uVar31,iStack_488,0);
            pppppppiVar20 = pppppppiStack_484;
          }
        }
      }
      goto LAB_000bbac4;
    }
    ppppppiVar21 = (int ******)0x264;
    ppppppiVar10 = (int ******)0xffffffff;
    pppppiStack_480 = pppppiStack_380;
    ppppppiStack_47c = ppppppiStack_37c;
    pppppppiStack_478 = pppppppiStack_378;
    pppppppiStack_474 = pppppppiStack_374;
    ppppppiStack_340 = (int ******)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      ppppppiStack_340 = (int ******)0xffffffff;
      func_0x00e97d9c(&uStack_368,0,*puStack_498);
      ppppppiStack_340 = (int ******)0xffffffff;
      (*(code *)*puStack_364)(uStack_368);
      goto LAB_000bbb5a;
    }
LAB_000bbb96:
    ppppppiStack_340 = ppppppiVar10;
    func_0x00e899f0();
    ppppppiStack_340 = (int ******)0xffffffff;
    func_0x00085808(iStack_4a0);
    pppppppiVar20 = extraout_r2_04;
  } while (cVar28 == cVar27);
  ppppppiStack_504 = (int ******)((int)&iRam000bbba8 + 1);
  ppppppiStack_510 = ppppppiVar21;
  ppppppiStack_50c = ppppppiVar10;
  ppppppiStack_508 = &pppppiStack_2b8;
  if (cRam0141c9e4 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    ppppppiVar10 = (int ******)func_0x00e899f0();
    ppppppiVar10[0x48] = (int *****)0x42c80000;
    uStack_518 = CONCAT44(0xbbc47,&ppppppiStack_508);
    pppppppiStack_51c = pppppppiVar23;
    if (cRam0141cc3c == '\x01') {
      uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar7 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
      cRam0141cc3c = '\x01';
    }
    ppppppiVar10[0x14] = (int *****)0x1;
    ppppppiVar10[0x29] = (int *****)0x5;
    pppppiVar14 = (int *****)func_0x00e919f4(uVar7);
    Timer::_ctor(pppppiVar14,0);
    ppppppiVar10[0x34] = pppppiVar14;
    *(undefined1 *)(ppppppiVar10 + 0x35) = 1;
    return ppppppiVar10;
  }
  iVar8 = GameApp::GetGameWorld(iVar8,0);
  if (iVar8 == 0) {
    return (int ******)0x0;
  }
  iVar8 = GameWorld::GetPlayer(iVar8,0);
  if (iVar8 == 0) {
    return (int ******)0x0;
  }
  uVar31 = FixedToFP(CONCAT44(extraout_r3_00 << 4,extraout_r3_00 << 4),0,0,0,0x20);
  uVar31 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
  uVar7 = (undefined4)uVar31;
  uVar31 = CONCAT44(uVar7,uVar7);
  pppppppiVar20 = (int *******)&cRam0141c4c0;
  uStack_518 = unaff_d8;
  if (cRam0141c4c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd,uVar7,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar7;
    cRam0141c4c0 = '\x01';
  }
  uVar30 = FPToFixed(uVar31,0,0,3,0x20);
  iVar12 = *(int *)(iVar8 + 0x124) + (int)uVar30;
  *(int *)(iVar8 + 0x124) = iVar12;
  pppppppiStack_51c = (int *******)0x0;
  uVar7 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar8 + 0x128));
  *(undefined4 *)(iVar8 + 0x124) = uVar7;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) {
LAB_0006e68a:
    pppppppiVar9 = (int *******)func_0x00e899f0();
    pppppppiStack_53c = param_2;
    pppppppiStack_538 = unaff_r10;
    pppppppiStack_534 = unaff_r11;
    iStack_530 = iVar8;
    pppppppiStack_52c = pppppppiVar20;
    pppppppiStack_528 = pppppppiVar23;
    if (cRam0141c4dc == '\0') {
      uVar7 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
      uVar7 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
      uVar7 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar7;
      uVar7 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
      uVar7 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar7;
      uVar7 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar7;
      cRam0141c4dc = '\x01';
    }
    uStack_57c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_578 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_574 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_554 = 0;
    pppppppiStack_540 = (int *******)0x0;
    uStack_570 = 0;
    uStack_58c = 0;
    uStack_598 = 0;
    pppppppiStack_544 = (int *******)0x0;
    ppppppiStack_580 = (int ******)0x0;
    uStack_584 = 0;
    uStack_590 = 0;
    uStack_56c = uStack_57c;
    uStack_568 = uStack_578;
    pppppppiStack_564 = pppppppiStack_574;
    uStack_560 = uStack_57c;
    uStack_55c = uStack_578;
    pppppppiStack_558 = pppppppiStack_574;
    uStack_550 = uStack_57c;
    uStack_54c = uStack_578;
    pppppppiStack_548 = pppppppiStack_574;
    pppppppiVar3 = (int *******)AudioManager::GetInstance();
    param_2 = pppppppiVar9;
    if (pppppppiVar9[3] != (int ******)0x0) {
      UnityEngine.Transform::get_position(&uStack_5a4,pppppppiVar9[3],0);
      if (pppppppiVar3 != (int *******)0x0) {
        pppppppiStack_694 = pppppppiStack_59c;
        AudioManager::PlaySoundAt
                  (pppppppiVar3,*(undefined4 *)PTR_DAT_0127cfd4,uStack_5a4,uStack_5a0);
        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
        pppppppiVar23 = pppppppiStack_59c;
        if (iVar8 != 0) {
          pppppppiVar3 = (int *******)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (pppppppiVar3 != (int *******)0x0) {
            pppppppiVar20 = (int *******)UnityEngine.Component::get_camera(pppppppiVar3,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_554 = 0;
            }
            else {
              func_0x00e0c254(&uStack_554,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            unaff_r10 = (int *******)pppppppiVar3[0x33];
            pppppppiVar23 = (int *******)0x0;
            uVar7 = UnityEngine.Screen::get_height(0,0);
            uVar30 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uStack_5ac = 0;
            uStack_5b0 = 0;
            uVar30 = FloatVectorSub(uVar30,CONCAT44(extraout_s1,pppppppiVar3[0x34]),2,0x20);
            pppppppiStack_5a8 = (int *******)0x0;
            pppppppiStack_694 = (int *******)0x0;
            UnityEngine.Vector3::_ctor(&uStack_5b0,unaff_r10,(int)uVar30,0x42480000);
            if (pppppppiVar20 != (int *******)0x0) {
              pppppppiStack_694 = pppppppiStack_5a8;
              pppppppiStack_690 = (int *******)0x0;
              pppppppiStack_660 = pppppppiVar9;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&pppppppiStack_5bc,pppppppiVar20,uStack_5b0,uStack_5ac);
              iVar8 = UnityEngine.Component::get_transform(pppppppiVar20,0);
              pppppppiVar3 = pppppppiStack_5bc;
              pppppppiVar23 = pppppppiStack_5b4;
              param_2 = pppppppiStack_5b8;
              unaff_r10 = pppppppiVar20;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&pppppppiStack_5c8,iVar8,0);
                pppppppiStack_694 = pppppppiStack_5b4;
                pppppppiStack_690 = pppppppiStack_5c8;
                pppppppiStack_68c = pppppppiStack_5c4;
                pppppppiStack_688 = pppppppiStack_5c0;
                uStack_684 = 0;
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_5d4,0,pppppppiStack_5bc,pppppppiStack_5b8);
                uStack_584 = uStack_5cc;
                uStack_58c = uStack_5d4;
                UnityEngine.Vector3::get_normalized(&pppppppiStack_5e0,&uStack_58c,0);
                pppppppiStack_668 = pppppppiVar20;
                iVar8 = UnityEngine.Component::get_transform(pppppppiVar20,0);
                pppppppiVar20 = pppppppiStack_5dc;
                param_2 = pppppppiStack_5d8;
                unaff_r11 = pppppppiStack_5e0;
                if (iVar8 != 0) {
                  UnityEngine.Transform::get_position(&uStack_5ec,iVar8,0);
                  pppppppiStack_694 = pppppppiStack_5d8;
                  pppppppiStack_690 = (int *******)0x3fe66666;
                  pppppppiStack_68c = (int *******)0x0;
                  UnityEngine.Vector3::op_Multiply
                            (&ppppppiStack_5f8,0,pppppppiStack_5e0,pppppppiStack_5dc);
                  pppppppiStack_694 = (int *******)uStack_5e4;
                  pppppppiStack_690 = (int *******)ppppppiStack_5f8;
                  pppppppiStack_68c = (int *******)uStack_5f4;
                  pppppppiStack_688 = (int *******)uStack_5f0;
                  uStack_684 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_604,0,uStack_5ec,uStack_5e8);
                  pppppppiStack_694 = pppppppiStack_5e0;
                  pppppppiStack_690 = pppppppiStack_5dc;
                  pppppppiStack_68c = pppppppiStack_5d8;
                  pppppppiStack_688 = (int *******)0x0;
                  UnityEngine.Ray::_ctor(&uStack_554,uStack_604,uStack_600,uStack_5fc);
                  unaff_r10 = pppppppiStack_540;
                  param_2 = pppppppiStack_544;
                  uVar19 = uStack_54c;
                  uVar17 = uStack_550;
                  uVar7 = uStack_554;
                  puVar5 = PTR_DAT_0127cc1c;
                  iVar8 = *(int *)PTR_DAT_0127cc1c;
                  pppppppiStack_664 = pppppppiStack_548;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar8,0,uStack_550,uStack_54c);
                    iVar8 = *(int *)puVar5;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  unaff_r11 = (int *******)0x447a0000;
                  pppppppiStack_688 = &ppppppiStack_580;
                  uStack_684 = 0x447a0000;
                  pppppppiStack_68c = unaff_r10;
                  pppppppiVar3 = (int *******)(1 << (*(uint *)(iVar8 + 4) & 0x1f));
                  pppppppiStack_690 = param_2;
                  pppppppiStack_694 = pppppppiStack_664;
                  uStack_67c = 0;
                  uStack_680 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | (uint)pppppppiVar3 |
                               1 << (*(uint *)(iVar8 + 0x10) & 0x1f);
                  iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar17,uVar19);
                  if (iVar8 == 1) {
                    pppppppiVar3 = &ppppppiStack_610;
                    UnityEngine.RaycastHit::get_point(pppppppiVar3,&ppppppiStack_580,0);
                    piVar4 = &iStack_608;
                    piVar15 = &iStack_60c;
                    pppppppiVar23 = pppppppiStack_660;
                  }
                  else {
                    pppppppiVar20 = (int *******)0x0;
                    iVar8 = UnityEngine.Component::get_transform(pppppppiStack_668,0);
                    pppppppiVar23 = pppppppiStack_660;
                    if (iVar8 == 0) goto LAB_0006ed18;
                    pppppppiVar3 = &ppppppiStack_61c;
                    pppppppiStack_694 = (int *******)0x447a0000;
                    pppppppiStack_690 = (int *******)0x0;
                    UnityEngine.Transform::TransformPoint(pppppppiVar3,iVar8,0,0);
                    piVar4 = &iStack_614;
                    piVar15 = &iStack_618;
                  }
                  param_2 = (int *******)*piVar4;
                  unaff_r11 = (int *******)*piVar15;
                  pppppppiVar20 = (int *******)0x0;
                  ppppppiVar10 = pppppppiVar23[3];
                  uStack_624 = 0;
                  uStack_628 = 0;
                  unaff_r10 = (int *******)*pppppppiVar3;
                  uStack_620 = 0;
                  pppppppiStack_694 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_628,0,0x3f800000,0x3f000000);
                  pppppppiVar23 = (int *******)0x0;
                  if (ppppppiVar10 != (int ******)0x0) {
                    pppppppiStack_694 = (int *******)uStack_620;
                    pppppppiStack_690 = (int *******)0x0;
                    UnityEngine.Transform::TransformPoint
                              (&ppppppiStack_634,ppppppiVar10,uStack_628,uStack_624);
                    ppppppiStack_66c = ppppppiStack_634;
                    pppppppiStack_690 = (int *******)ppppppiStack_634;
                    pppppppiStack_68c = pppppppiStack_630;
                    pppppppiStack_688 = pppppppiStack_62c;
                    uStack_684 = 0;
                    pppppppiStack_694 = param_2;
                    pppppppiStack_678 = unaff_r11;
                    UnityEngine.Vector3::op_Subtraction(&uStack_640,0,unaff_r10,unaff_r11);
                    uStack_590 = uStack_638;
                    uStack_598 = uStack_640;
                    UnityEngine.Vector3::get_normalized(&pppppppiStack_64c,&uStack_598,0);
                    pppppppiStack_660 = pppppppiStack_64c;
                    pppppppiStack_664 = pppppppiStack_648;
                    pppppppiStack_668 = pppppppiStack_644;
                    pppppppiVar23 =
                         (int *******)
                         UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                    if (pppppppiVar23 != (int *******)0x0) {
                      if (*pppppppiVar23 != *(int *******)PTR_DAT_0127c750) {
                        pppppppiVar23 = (int *******)0x0;
                      }
                      pppppppiVar20 = pppppppiVar23;
                    }
                    unaff_r11 = (int *******)0x0;
                    pppppppiStack_694 = pppppppiStack_668;
                    pppppppiStack_690 = (int *******)0x0;
                    pppppppiStack_674 = param_2;
                    UnityEngine.Quaternion::LookRotation
                              (&pppppppiStack_65c,0,pppppppiStack_660,pppppppiStack_664);
                    param_2 = (int *******)&pppppppiStack_690;
                    pppppppiStack_694 = pppppppiStack_62c;
                    pppppppiStack_670 = pppppppiStack_62c;
                    pppppppiStack_690 = pppppppiStack_65c;
                    pppppppiStack_68c = pppppppiStack_658;
                    pppppppiStack_688 = pppppppiStack_654;
                    uStack_684 = uStack_650;
                    uStack_680 = 0;
                    piVar4 = (int *)UnityEngine.Object::Instantiate
                                              (0,pppppppiVar20,ppppppiStack_66c,pppppppiStack_630);
                    pppppppiVar3 = pppppppiStack_62c;
                    pppppppiVar23 = pppppppiStack_630;
                    if ((((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                        (piVar4 != (int *)0x0)) &&
                       (param_2 = (int *******)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            (piVar4,*(undefined4 *)PTR_DAT_0127cb2c),
                       param_2 != (int *******)0x0)) {
                      param_2[0xd] = (int ******)pppppppiStack_660;
                      param_2[0xe] = (int ******)pppppppiStack_664;
                      unaff_r11 = (int *******)PTR_DAT_0127cb14;
                      param_2[0xf] = (int ******)pppppppiStack_668;
                      param_2[0x12] = (int ******)0x41200000;
                      param_2[0x11] = (int ******)0x40400000;
                      param_2[0x17] = (int ******)0x41000000;
                      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = GameApp::GetInstance(0,0);
                      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                        iVar8 = GameMode::IsVSMode(iVar8,0);
                        puVar5 = PTR_DAT_0127cd10;
                        if (iVar8 == 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar7 = VSMath::GetDamageInVS(0,0x46abe000,0);
                          uVar30 = FloatVectorMult(CONCAT44(uVar7,uVar7),
                                                   CONCAT44(extraout_s1_00,
                                                            *(undefined4 *)
                                                             (*(int *)(*(int *)puVar5 + 0x50) + 0x4c
                                                             )),2,0x20);
                          uVar30 = FPToFixed(uVar30,0,0,3,0x20);
                          ppppppiVar10 = (int ******)uVar30;
                        }
                        else {
                          ppppppiVar10 = (int ******)&UNK_000055f0;
                        }
                        param_2[0x18] = ppppppiVar10;
                        param_2[0x16] = (int ******)0x16;
                        *(char *)((int)param_2 + 0x65) = '\x01';
                        param_2[9] = (int ******)unaff_r10;
                        param_2[10] = (int ******)pppppppiStack_678;
                        param_2[0xb] = (int ******)pppppppiStack_674;
                        if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        pppppppiVar3 = pppppppiStack_670;
                        if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                          param_2 = (int *******)0x0;
                          ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
                          if (ppppppiVar10 != (int ******)0x1) {
                            return ppppppiVar10;
                          }
                          pppppppiVar20 =
                               (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                          pppppppiStack_694 = pppppppiVar3;
                          pppppppiStack_690 = pppppppiStack_660;
                          pppppppiStack_68c = pppppppiStack_664;
                          pppppppiStack_688 = pppppppiStack_668;
                          uStack_684 = 0;
                          PlayerImpactWaveRequest::_ctor
                                    (pppppppiVar20,0x16,ppppppiStack_66c,pppppppiStack_630);
                          if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                             (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar8 = GameApp::GetInstance(0,0);
                          if ((iVar8 != 0) &&
                             (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                            ppppppiVar10 = (int ******)
                                           NetworkManager::SendRequest(iVar8,pppppppiVar20,0);
                            return ppppppiVar10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pppppppiVar9 = (int *******)func_0x00e899f0();
    uStack_698 = 0x6ed1d;
    pppppppiStack_6b4 = param_2;
    pppppppiStack_6b0 = unaff_r10;
    pppppppiStack_6ac = unaff_r11;
    pppppppiStack_6a8 = pppppppiVar3;
    pppppppiStack_6a4 = pppppppiVar20;
    pppppppiStack_6a0 = pppppppiVar23;
    ppppiStack_69c = (int ****)appiStack_524;
    if (cRam0141c4e0 == '\0') {
      uVar7 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
      uVar7 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar7;
      uVar7 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
      uVar7 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar7;
      uVar7 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar7;
      cRam0141c4e0 = '\x01';
    }
    uStack_6f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_6f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_6ec = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_6cc = 0;
    pppppppiStack_6b8 = (int *******)0x0;
    uStack_6e8 = 0;
    uStack_704 = 0;
    uStack_710 = 0;
    pppppppiStack_6bc = (int *******)0x0;
    ppppppiStack_6f8 = (int ******)0x0;
    uStack_6fc = 0;
    uStack_708 = 0;
    uStack_6e4 = uStack_6f4;
    uStack_6e0 = uStack_6f0;
    pppppppiStack_6dc = pppppppiStack_6ec;
    uStack_6d8 = uStack_6f4;
    uStack_6d4 = uStack_6f0;
    pppppppiStack_6d0 = pppppppiStack_6ec;
    uStack_6c8 = uStack_6f4;
    uStack_6c4 = uStack_6f0;
    pppppppiStack_6c0 = pppppppiStack_6ec;
    puVar5 = (undefined *)AudioManager::GetInstance();
    if (pppppppiVar9[3] != (int ******)0x0) {
      UnityEngine.Transform::get_position(&uStack_71c,pppppppiVar9[3],0);
      if (puVar5 != (undefined *)0x0) {
        pppppppiStack_80c = pppppppiStack_714;
        AudioManager::PlaySoundAt(puVar5,*(undefined4 *)PTR_DAT_0127cfd4,uStack_71c,uStack_718);
        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
        pppppppiVar23 = pppppppiStack_714;
        if (iVar8 != 0) {
          puVar5 = (undefined *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (puVar5 != (undefined *)0x0) {
            pppppppiVar23 = (int *******)UnityEngine.Component::get_camera(puVar5,0);
            if (pppppppiVar23 != (int *******)0x0) {
              iVar8 = UnityEngine.Component::get_transform(pppppppiVar23,0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_6cc = 0;
              }
              else {
                func_0x00e0c254(&uStack_6cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              uVar17 = *(undefined4 *)(puVar5 + 0xcc);
              pppppppiStack_7d8 = pppppppiVar9;
              uVar7 = UnityEngine.Screen::get_height(0,0);
              uVar30 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              uStack_724 = 0;
              uStack_728 = 0;
              uVar30 = FloatVectorSub(uVar30,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar5 + 0xd0))
                                      ,2,0x20);
              pppppppiStack_720 = (int *******)0x0;
              pppppppiStack_80c = (int *******)0x0;
              UnityEngine.Vector3::_ctor(&uStack_728,uVar17,(int)uVar30,0x42480000);
              pppppppiVar9 = pppppppiStack_720;
              pppppppiStack_80c = pppppppiStack_720;
              pppppppiStack_808 = (int *******)0x0;
              pppppppiStack_7e0 = pppppppiVar23;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&uStack_734,pppppppiVar23,uStack_728,uStack_724);
              param_2 = (int *******)0x0;
              pppppppiVar20 = (int *******)0x0;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_740,iVar8,0);
                pppppppiStack_80c = (int *******)uStack_72c;
                pppppppiStack_808 = (int *******)uStack_740;
                pppppppiStack_804 = (int *******)uStack_73c;
                pppppppiStack_800 = (int *******)uStack_738;
                uStack_7fc = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_74c,0,uStack_734,uStack_730);
                uStack_6fc = uStack_744;
                uStack_704 = uStack_74c;
                UnityEngine.Vector3::get_normalized(&uStack_758,&uStack_704,0);
                UnityEngine.Transform::get_position(&uStack_764,iVar8,0);
                pppppppiStack_80c = (int *******)uStack_750;
                pppppppiStack_808 = (int *******)0x3fe66666;
                pppppppiStack_804 = (int *******)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_770,0,uStack_758,uStack_754);
                pppppppiStack_80c = (int *******)uStack_75c;
                pppppppiStack_808 = (int *******)uStack_770;
                pppppppiStack_804 = (int *******)uStack_76c;
                pppppppiStack_800 = (int *******)uStack_768;
                uStack_7fc = 0;
                UnityEngine.Vector3::op_Addition(&uStack_77c,0,uStack_764,uStack_760);
                pppppppiStack_80c = (int *******)uStack_758;
                pppppppiStack_808 = (int *******)uStack_754;
                pppppppiStack_804 = (int *******)uStack_750;
                pppppppiStack_800 = (int *******)0x0;
                UnityEngine.Ray::_ctor(&uStack_6cc,uStack_77c,uStack_778,uStack_774);
                unaff_r11 = pppppppiStack_6b8;
                pppppppiVar9 = pppppppiStack_6bc;
                uVar19 = uStack_6c4;
                uVar17 = uStack_6c8;
                uVar7 = uStack_6cc;
                puVar5 = PTR_DAT_0127cc1c;
                iVar8 = *(int *)PTR_DAT_0127cc1c;
                pppppppiStack_7dc = pppppppiStack_6c0;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar8,0,uStack_6c8,uStack_6c4);
                  iVar8 = *(int *)puVar5;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                param_2 = (int *******)0x447a0000;
                pppppppiStack_800 = &ppppppiStack_6f8;
                uStack_7fc = 0x447a0000;
                puVar5 = (undefined *)0x1;
                pppppppiStack_804 = unaff_r11;
                pppppppiStack_808 = pppppppiVar9;
                pppppppiStack_80c = pppppppiStack_7dc;
                uStack_7f4 = 0;
                uStack_7f8 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f);
                iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar17,uVar19);
                if (iVar8 == 1) {
                  piVar4 = &iStack_788;
                  UnityEngine.RaycastHit::get_point(piVar4,&ppppppiStack_6f8,0);
                  puVar11 = &uStack_780;
                  piVar15 = &iStack_784;
                  pppppppiVar23 = pppppppiStack_7d8;
                }
                else {
                  pppppppiVar20 = (int *******)0x0;
                  iVar8 = UnityEngine.Component::get_transform(pppppppiStack_7e0,0);
                  pppppppiVar23 = pppppppiStack_7d8;
                  if (iVar8 == 0) goto LAB_0006f2e0;
                  piVar4 = &iStack_794;
                  pppppppiStack_80c = (int *******)0x447a0000;
                  pppppppiStack_808 = (int *******)0x0;
                  UnityEngine.Transform::TransformPoint(piVar4,iVar8,0,0);
                  puVar11 = &uStack_78c;
                  piVar15 = &iStack_790;
                }
                unaff_r11 = (int *******)*piVar4;
                param_2 = (int *******)0x0;
                puVar5 = (undefined *)*puVar11;
                ppppppiVar10 = pppppppiVar23[3];
                pppppppiVar23 = (int *******)*piVar15;
                uStack_79c = 0;
                uStack_7a0 = 0;
                uStack_798 = 0;
                pppppppiStack_80c = (int *******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_7a0,0,0x3f800000,0x3f000000);
                pppppppiVar20 = (int *******)0x0;
                if (ppppppiVar10 != (int ******)0x0) {
                  pppppppiStack_80c = (int *******)uStack_798;
                  pppppppiStack_808 = (int *******)0x0;
                  UnityEngine.Transform::TransformPoint
                            (&pppppppiStack_7ac,ppppppiVar10,uStack_7a0,uStack_79c);
                  pppppppiStack_7d8 = pppppppiStack_7a8;
                  pppppppiStack_7dc = pppppppiStack_7a4;
                  pppppppiStack_808 = pppppppiStack_7ac;
                  pppppppiStack_804 = pppppppiStack_7a8;
                  pppppppiStack_800 = pppppppiStack_7a4;
                  uStack_7fc = 0;
                  pppppppiStack_80c = (int *******)puVar5;
                  pppppppiStack_7ec = unaff_r11;
                  pppppppiStack_7e8 = pppppppiVar23;
                  puStack_7e4 = puVar5;
                  UnityEngine.Vector3::op_Subtraction(&uStack_7b8,0,unaff_r11,pppppppiVar23);
                  uStack_708 = uStack_7b0;
                  uStack_710 = uStack_7b8;
                  UnityEngine.Vector3::get_normalized(&pppppppiStack_7c4,&uStack_710,0);
                  pppppppiVar23 =
                       (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0)
                  ;
                  if (pppppppiVar23 != (int *******)0x0) {
                    if (*pppppppiVar23 != *(int *******)PTR_DAT_0127c750) {
                      pppppppiVar23 = (int *******)0x0;
                    }
                    param_2 = pppppppiVar23;
                  }
                  puVar5 = (undefined *)0x0;
                  pppppppiStack_80c = pppppppiStack_7bc;
                  pppppppiStack_808 = (int *******)0x0;
                  pppppppiStack_7e0 = pppppppiStack_7bc;
                  UnityEngine.Quaternion::LookRotation
                            (&pppppppiStack_7d4,0,pppppppiStack_7c4,pppppppiStack_7c0);
                  pppppppiVar20 = pppppppiStack_7dc;
                  pppppppiStack_80c = pppppppiStack_7dc;
                  pppppppiStack_808 = pppppppiStack_7d4;
                  pppppppiStack_804 = pppppppiStack_7d0;
                  pppppppiStack_800 = pppppppiStack_7cc;
                  uStack_7fc = uStack_7c8;
                  uStack_7f8 = 0;
                  piVar4 = (int *)UnityEngine.Object::Instantiate
                                            (0,param_2,pppppppiStack_7ac,pppppppiStack_7d8);
                  pppppppiVar23 = pppppppiStack_7c4;
                  pppppppiVar9 = pppppppiStack_7ac;
                  unaff_r11 = pppppppiStack_7c0;
                  if (((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar4 != (int *)0x0)) {
                    pppppppiStack_7f0 = pppppppiStack_7ac;
                    iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar4,*(undefined4 *)PTR_DAT_0127cb38);
                    if (iVar8 != 0) {
                      *(int ********)(iVar8 + 0x34) = pppppppiStack_7c4;
                      puVar5 = PTR_DAT_0127cb14;
                      pppppppiVar23 = (int *******)0x41a00000;
                      *(int ********)(iVar8 + 0x38) = pppppppiStack_7c0;
                      *(int ********)(iVar8 + 0x3c) = pppppppiStack_7e0;
                      *(undefined4 *)(iVar8 + 0x48) = 0x41a00000;
                      *(undefined4 *)(iVar8 + 0x44) = 0x40400000;
                      *(undefined4 *)(iVar8 + 0x58) = 0x27;
                      *(undefined4 *)(iVar8 + 0x5c) = 0x41000000;
                      *(undefined4 *)(iVar8 + 0x60) = 1;
                      *(undefined1 *)(iVar8 + 0x65) = 0;
                      *(int ********)(iVar8 + 0x24) = pppppppiStack_7ec;
                      *(int ********)(iVar8 + 0x28) = pppppppiStack_7e8;
                      *(undefined **)(iVar8 + 0x2c) = puStack_7e4;
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = GameApp::GetInstance(0,0);
                      pppppppiVar20 = pppppppiStack_7c4;
                      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                        param_2 = (int *******)0x0;
                        ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
                        if (ppppppiVar10 != (int ******)0x1) {
                          return ppppppiVar10;
                        }
                        pppppppiVar23 =
                             (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                        pppppppiStack_80c = pppppppiStack_7dc;
                        pppppppiStack_808 = pppppppiStack_7c4;
                        pppppppiStack_804 = pppppppiStack_7c0;
                        pppppppiStack_800 = pppppppiStack_7e0;
                        uStack_7fc = 0;
                        PlayerTrackWaveRequest::_ctor
                                  (pppppppiVar23,0x27,pppppppiStack_7f0,pppppppiStack_7d8);
                        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        if ((iVar8 != 0) &&
                           (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                          ppppppiVar10 = (int ******)
                                         NetworkManager::SendRequest(iVar8,pppppppiVar23,0);
                          return ppppppiVar10;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    ppppppiVar24 = (int ******)func_0x00e899f0();
    uStack_810 = 0x6f2e5;
    ppppppiVar21 = &pppppiStack_814;
    pppppppiStack_82c = param_2;
    pppppppiStack_828 = pppppppiVar9;
    pppppppiStack_824 = unaff_r11;
    puStack_820 = puVar5;
    pppppppiStack_81c = pppppppiVar20;
    pppppppiStack_818 = pppppppiVar23;
    pppppiStack_814 = &ppppiStack_69c;
    if (cRam0141c4e4 == '\0') {
      uVar7 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x103);
      *(undefined4 *)PTR_DAT_0127cc2c = uVar7;
      cRam0141c4e4 = '\x01';
    }
    ppppppiVar25 = (int ******)&cRam0141c4e4;
    if (ppppppiVar24[0x5f] == (int *****)0x0) {
LAB_0006f50e:
      if (ppppppiVar24[0x60] == (int *****)0x0) {
        return (int ******)0x0;
      }
      ppppppiVar10 = (int ******)Player::InPlayingState();
      if (ppppppiVar10 != (int ******)0x1) {
        return ppppppiVar10;
      }
      unaff_r10 = pppppppiVar9;
      if (ppppppiVar24[3] != (int *****)0x0) {
        ppppppiVar25 = (int ******)ppppppiVar24[0x60];
        UnityEngine.Transform::get_position(&uStack_864,ppppppiVar24[3],0);
        if (ppppppiVar25 != (int ******)0x0) {
          Player::OnGravityForce(ppppppiVar25,uStack_864,uStack_860,uStack_85c);
          pppppppiVar23 = (int *******)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
            uVar30 = GameMode::IsMultiPlayer(iVar8,0);
            pppppiVar14 = (int *****)((ulonglong)uVar30 >> 0x20);
            if ((int ******)uVar30 != (int ******)0x1) {
              return (int ******)uVar30;
            }
            pppppiVar6 = ppppppiVar24[0x60];
            if (pppppiVar6 != (int *****)0x0) {
              pppppiVar14 = ppppppiVar24[3];
            }
            if (pppppiVar6 != (int *****)0x0 && pppppiVar14 != (int *****)0x0) {
              ppppppiVar25 = (int ******)pppppiVar6[5];
              unaff_r11 = (int *******)0x0;
              UnityEngine.Transform::get_position(&uStack_870,pppppiVar14,0);
              ppppppiVar24 = (int ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              pppppppiStack_888 = pppppppiStack_868;
              uStack_884 = 0;
              PlayerGravityForceRequest::_ctor(ppppppiVar24,ppppppiVar25,uStack_870,uStack_86c);
              if (((*(byte *)((int)*pppppppiVar23 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppppiVar23 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              unaff_r10 = pppppppiStack_868;
              if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                ppppppiVar10 = (int ******)NetworkManager::SendRequest(iVar8,ppppppiVar24,0);
                return ppppppiVar10;
              }
            }
          }
        }
      }
    }
    else {
      ppppppiVar25 = (int ******)Enemy::GetState(ppppppiVar24[0x5f],0);
      pppppppiVar23 = (int *******)PTR_DAT_0127cac4;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = (int)*pppppppiVar23;
      }
      if (ppppppiVar25 == *(int *******)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_0006f50e;
      ppppppiVar25 = (int ******)ppppppiVar24[0x5f];
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = pppppppiVar9;
      if (ppppppiVar25 != (int ******)0x0) {
        pppppppiVar23 = *(int ********)(*(int *)((int)*pppppppiVar23 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_834,0xd,ppppppiVar25);
        (*(code *)*puStack_830)(uStack_834,pppppppiVar23);
        if (ppppppiVar24[0x5f] != (int *****)0x0) {
          Enemy::SetStartGravityForceTimeNow(ppppppiVar24[0x5f],0);
          if (ppppppiVar24[3] != (int *****)0x0) {
            ppppppiVar25 = (int ******)ppppppiVar24[0x5f];
            pppppppiVar23 = (int *******)0x0;
            UnityEngine.Transform::get_position(&uStack_840,ppppppiVar24[3],0);
            if (ppppppiVar25 != (int ******)0x0) {
              pppppppiStack_888 = (int *******)0x0;
              Enemy::SetGravityForceTarget(ppppppiVar25,uStack_840,uStack_83c,uStack_838);
              if (ppppppiVar24[0x5f] != (int *****)0x0) {
                Enemy::StartGravityForceEffect(ppppppiVar24[0x5f],0);
                unaff_r11 = (int *******)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  iVar8 = GameApp::GetGameMode(iVar8,0);
                  if (iVar8 != 0) {
                    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
                    if (iVar8 != 1) goto LAB_0006f50e;
                    if (ppppppiVar24[0x5f] != (int *****)0x0) {
                      param_2 = (int *******)Enemy::get_EnemyID(ppppppiVar24[0x5f],0);
                      if (ppppppiVar24[0x5f] != (int *****)0x0) {
                        iVar8 = Enemy::GetTransform(ppppppiVar24[0x5f],0);
                        if (iVar8 != 0) {
                          UnityEngine.Transform::get_position(&uStack_84c,iVar8,0);
                          if (ppppppiVar24[3] != (int *****)0x0) {
                            UnityEngine.Transform::get_position(&uStack_858,ppppppiVar24[3],0);
                            pppppppiVar9 = (int *******)
                                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                            pppppppiStack_888 = pppppppiStack_848;
                            uStack_884 = uStack_844;
                            uStack_880 = uStack_858;
                            pppppppiStack_87c = pppppppiStack_854;
                            ppppppiStack_878 = ppppppiStack_850;
                            uStack_874 = 0;
                            EnemyStateRequest::_ctor(pppppppiVar9,param_2,5,uStack_84c);
                            if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar8 = GameApp::GetInstance(0,0);
                            ppppppiVar25 = ppppppiStack_850;
                            pppppppiVar23 = pppppppiStack_854;
                            unaff_r10 = pppppppiVar9;
                            if ((iVar8 != 0) &&
                               (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                              NetworkManager::SendRequest(iVar8,pppppppiVar9,0);
                              goto LAB_0006f50e;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar30 = func_0x00e899f0();
    uVar16 = (uint)((ulonglong)uVar30 >> 0x20);
    iVar8 = (int)uVar30;
    ppppppiStack_88c = (int ******)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar7;
      cRam0141c4b0 = '\x01';
    }
    if (*(int *)(iVar8 + 0x28) == 0) {
LAB_0006f6f4:
      ppppppiVar10 = (int ******)func_0x00e899f0();
      return ppppppiVar10;
    }
    ppppppiVar10 = (int ******)UserState::GetWeaponInBag(*(int *)(iVar8 + 0x28),uVar16,0);
    if (ppppppiVar10 == *(int *******)(iVar8 + 0x1c)) {
      return *(int *******)(iVar8 + 0x1c);
    }
    if (ppppppiVar10 != (int ******)0x0) {
      Player::ChangeWeapon(iVar8);
    }
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0006f6f4;
    ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
    if (ppppppiVar10 != (int ******)0x1) {
      return ppppppiVar10;
    }
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor(pppppppiVar20,uVar16 & 0xff,0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) ||
       (ppppppiVar10 = (int ******)GameApp::GetNetworkManager(iVar8,0),
       ppppppiVar10 == (int ******)0x0)) goto LAB_0006f6f4;
    pppppppiVar9 = (int *******)&pppppppiStack_888;
  }
  else {
    ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar12,0);
    if (ppppppiVar10 != (int ******)0x1) {
      return ppppppiVar10;
    }
    uVar31 = FPToFixed(uVar31,0,0,3,0x20);
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor(pppppppiVar20,0,(int)uVar31,0);
    ppppppiVar10 = *(int *******)(iVar8 + 0x164);
    if (ppppppiVar10 == (int ******)0x0) goto LAB_0006e68a;
    pppppppiVar9 = (int *******)&pppppppiStack_500;
    ppppppiVar24 = ppppppiStack_510;
    ppppppiVar25 = ppppppiStack_50c;
    ppppppiVar21 = ppppppiStack_508;
    ppppppiStack_88c = ppppppiStack_504;
    uVar31 = uStack_518;
  }
  pppppppiVar9[-1] = ppppppiStack_88c;
  pppppppiVar9[-2] = ppppppiVar21;
  pppppppiVar9[-3] = ppppppiVar25;
  pppppppiVar9[-4] = ppppppiVar24;
  pppppiVar14 = ppppppiVar10[0xe];
  if (pppppiVar14 == (int *****)0x0) {
    pppppiVar14 = (int *****)func_0x00e899f0();
  }
  SendPacketCache::AddPacket(pppppiVar14,pppppppiVar20);
  ppppppiVar21 = pppppppiVar9[-4];
  ppppppiVar24 = pppppppiVar9[-3];
  pppppppiVar9[-1] = pppppppiVar9[-1];
  pppppppiVar9[-2] = pppppppiVar9[-2];
  pppppppiVar9[-3] = (int ******)pppppppiVar23;
  pppppppiVar9[-4] = ppppppiVar24;
  pppppppiVar9[-5] = ppppppiVar21;
  pppppppiVar9[-6] = (int ******)unaff_r11;
  pppppppiVar9[-7] = (int ******)unaff_r10;
  pppppppiVar9[-8] = (int ******)param_2;
  if (cRam0141dd30 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
  }
  ppppppiVar21 = (int ******)PTR_DAT_0127e81c;
  pppppppiVar9[-0xb] = (int ******)0x0;
  pppppppiVar9[-0xc] = (int ******)0x0;
  ppppppiVar10[0xb] = (int *****)((int)ppppppiVar10[0xb] + 1);
  ppppppiVar24 = (int ******)ppppppiVar10[0xc];
  iVar8 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar21);
  if (iVar8 != 0) {
    uVar7 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar21);
    func_0x00e97d5c(pppppppiVar9 + -10,4,uVar7);
    iVar8 = (*(code *)*pppppppiVar9[-9])(pppppppiVar9[-10]);
    pppppppiVar20 = (int *******)0x0;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiVar21 = (int ******)PTR_DAT_0127c1ec;
      ppppppiVar10[0xc] = (int *****)((int)ppppppiVar24 + *(byte *)(iVar8 + 0x11) + 2);
      if (((*(byte *)((int)*ppppppiVar21 + 0xad) & 1) != 0) &&
         (*(int *)((int)*ppppppiVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(pppppppiVar9 + -0xf,0,0);
      unaff_r11 = (int *******)(ppppppiVar10 + 8);
      ppppppiVar24 = *unaff_r11;
      ppppppiVar26 = (int ******)ppppppiVar10[9];
      ppppppiVar25 = (int ******)ppppppiVar10[10];
      pppppppiVar9[-0x1a] = pppppppiVar9[-0xd];
      pppppppiVar9[-0x19] = ppppppiVar24;
      pppppppiVar9[-0x18] = ppppppiVar26;
      pppppppiVar9[-0x17] = ppppppiVar25;
      pppppppiVar9[-0x16] = (int ******)0x0;
      System.DateTime::op_Subtraction(pppppppiVar9 + -0x11,0,pppppppiVar9[-0xf],pppppppiVar9[-0xe]);
      pppppppiVar9[-0xb] = pppppppiVar9[-0x10];
      pppppppiVar9[-0xc] = pppppppiVar9[-0x11];
      dVar32 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar9 + -0xc,0);
      unaff_r10 = (int *******)PTR_DAT_0127cb14;
      if ((float)dVar32 <= 1.0) {
        return SUB84(dVar32,0);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      ppppppiVar24 = (int ******)ppppppiVar10[0xb];
      dVar32 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar9 + -0xc,0);
      pppppppiVar20 = (int *******)0x0;
      if (iVar8 != 0) {
        uVar30 = FixedToFP(CONCAT44(ppppppiVar24,ppppppiVar24),0,0,0,0x20);
        *(float *)(iVar8 + 0x24) = (float)uVar30 / (float)dVar32;
        pppppppiVar20 = (int *******)GameApp::GetInstance(0,0);
        ppppppiVar24 = (int ******)ppppppiVar10[0xc];
        dVar32 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar9 + -0xc,0);
        if (pppppppiVar20 != (int *******)0x0) {
          uVar30 = FixedToFP(CONCAT44(ppppppiVar24,ppppppiVar24),0,0,0,0x20);
          pppppppiVar20[10] = (int ******)((float)uVar30 / (float)dVar32);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            if (fRam001a2944 < *(float *)(iVar8 + 0x24)) {
              if (((*(byte *)((int)*unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 == 0) goto LAB_001a293e;
              pppppppiVar9[-0x12] = *(int *******)(iVar8 + 0x24);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,pppppppiVar9 + -0x12);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
              UnityEngine.Debug::Log(0,uVar7,0);
            }
            ppppppiVar10[0xb] = (int *****)0x0;
            ppppppiVar10[0xc] = (int *****)0x0;
            if (((*(byte *)((int)*ppppppiVar21 + 0xad) & 1) != 0) &&
               (*(int *)((int)*ppppppiVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(pppppppiVar9 + -0x15,0,0);
            uVar31 = *(undefined8 *)(pppppppiVar9 + -0x15);
            ppppppiVar21 = pppppppiVar9[-0x13];
            ppppppiVar10[10] = (int *****)ppppppiVar21;
            *(undefined8 *)unaff_r11 = uVar31;
            return ppppppiVar21;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar8 = -extraout_r1_07;
  pppppppiVar9[-0x1b] = (int ******)0x1a2943;
  pppppppiVar9[-0x1c] = (int ******)(pppppppiVar9 + -2);
  pppppppiVar9[-0x1d] = (int ******)pppppppiVar20;
  pppppppiVar9[-0x1e] = ppppppiVar21;
  if (cRam0141dd28 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar7;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar8 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
      return (int ******)0x0;
    }
    if (*(int *)(iVar8 + 0x38) != 0) {
      ppppppiVar21 = (int ******)SendPacketCache::isEmpty();
      bVar29 = ppppppiVar21 != (int ******)0x0;
      if (!bVar29) {
        ppppppiVar21 = (int ******)(uint)*(byte *)(iVar8 + 0x40);
      }
      if (bVar29 || ppppppiVar21 != (int ******)0x0) {
        return ppppppiVar21;
      }
      if (*(int *)(iVar8 + 0x38) != 0) {
        uVar7 = SendPacketCache::SendPacket();
        iVar12 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
        iVar8 = *(int *)(iVar8 + 0x18);
        if (iVar8 != 0) {
          ppppppiVar21 = pppppppiVar9[-0x1e];
          ppppppiVar25 = pppppppiVar9[-0x1d];
          pppppppiVar9[-0x1b] = pppppppiVar9[-0x1b];
          pppppppiVar9[-0x1c] = pppppppiVar9[-0x1c];
          pppppppiVar9[-0x1d] = ppppppiVar24;
          pppppppiVar9[-0x1e] = ppppppiVar25;
          pppppppiVar9[-0x1f] = ppppppiVar21;
          pppppppiVar9[-0x20] = (int ******)unaff_r11;
          pppppppiVar9[-0x21] = (int ******)unaff_r10;
          pppppppiVar9[-0x22] = ppppppiVar10;
          puVar22 = (undefined8 *)((uint)(pppppppiVar9 + -0x32) & 0xfffffff0);
          *puVar22 = uVar31;
          puVar22[1] = unaff_d9;
          puVar22[2] = unaff_d10;
          puVar22[3] = unaff_d11;
          puVar22[4] = unaff_d12;
          puVar22[5] = unaff_d13;
          puVar22[6] = unaff_d14;
          puVar22[7] = unaff_d15;
          *(int *)(puVar22 + -9) = iVar8;
          cVar28 = cRam0141dd74;
          iVar8 = _DAT_001a2e64 + 0x1a2bba;
          *(undefined **)((int)puVar22 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(int *)(puVar22 + -3) = iVar8;
          uVar16 = _DAT_001a2e68;
          *(int ********)((int)puVar22 - 0x14) = pppppppiVar9 + -0x1c;
          *(undefined8 **)((int)puVar22 - 0xc) = puVar22 + -0xe;
          *(uint *)(puVar22 + -2) = (uVar16 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register((int)puVar22 - 0x34);
          if (cVar28 == '\0') {
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar7;
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar7;
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            uVar7 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
          }
          if (iVar12 == 0) {
            *(undefined4 *)(puVar22 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar22 + -6) = 2;
          *(int *)((int)puVar22 - 0x4c) = iVar12;
          func_0x00e97d5c((int)puVar22 - 0x44,4,iVar12);
          uVar7 = *(undefined4 *)((int)puVar22 - 0x44);
          pcVar18 = (code *)**(undefined4 **)(puVar22 + -8);
          *(undefined4 *)(puVar22 + -6) = 3;
          iVar8 = (*pcVar18)(uVar7);
          iVar12 = *(int *)(*(int *)(puVar22 + -9) + 0x30);
          if (iVar12 == 0) {
            *(undefined4 *)(puVar22 + -6) = 4;
            iVar12 = func_0x00e899f0();
            iVar8 = extraout_r2_05;
          }
          if (iVar8 == 0) {
            *(undefined4 *)(puVar22 + -6) = 5;
            iVar12 = func_0x00e899f0();
            iVar8 = extraout_r2_06;
          }
          *(undefined4 *)(puVar22 + -0xb) = *(undefined4 *)(iVar12 + 0xc);
          puVar5 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar22 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar7 = *(undefined4 *)puVar5;
          *(undefined4 *)(puVar22 + -6) = 6;
          *(int *)(puVar22 + -10) = iVar8;
          uVar7 = func_0x00e919f4(uVar7);
          *(undefined4 *)(puVar22 + -6) = 7;
          uVar19 = *(undefined4 *)((int)puVar22 - 0x54);
          uVar17 = *(undefined4 *)(puVar22 + -9);
          *(undefined4 *)((int)puVar22 - 0x54) = uVar7;
          System.AsyncCallback::_ctor(uVar7,uVar17,uVar19,0);
          uVar17 = *(undefined4 *)((int)puVar22 - 0x54);
          uVar7 = *(undefined4 *)(puVar22 + -10);
          iVar8 = *(int *)(*(int *)(puVar22 + -9) + 0x30);
          if (iVar8 == 0) {
            *(undefined4 *)(puVar22 + -6) = 8;
            func_0x00e899f0();
            uVar7 = extraout_r1_08;
            iVar8 = extraout_r2_07;
          }
          uVar31 = CONCAT44(uVar7,*(int *)(puVar22 + -0xb));
          if (*(int *)(puVar22 + -0xb) == 0) {
            *(undefined4 *)(puVar22 + -6) = 9;
            uVar31 = func_0x00e899f0();
            iVar8 = extraout_r2_08;
          }
          iVar12 = (int)((ulonglong)uVar31 >> 0x20);
          uVar19 = *(undefined4 *)(iVar8 + 0xc);
          uVar7 = *(undefined4 *)(iVar12 + 0xc);
          *(undefined4 *)(puVar22 + -6) = 10;
          *(undefined4 *)(puVar22 + -0xe) = 0;
          *(undefined4 *)((int)puVar22 - 0x6c) = uVar17;
          *(undefined4 *)(puVar22 + -0xd) = uVar19;
          *(undefined4 *)((int)puVar22 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar31,iVar12,0,uVar7);
          *(undefined4 *)(puVar22 + -6) = 0xb;
          UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar22 - 0x4c),0);
          ppppppiVar10 = (int ******)__Unwind_SjLj_Unregister((int)puVar22 - 0x34);
          return ppppppiVar10;
        }
      }
    }
  }
  ppppppiVar10 = (int ******)func_0x00e899f0();
  return ppppppiVar10;
}



// void ImpactWaveScript__DoVSDamage (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb6fbc

/* WARNING: Removing unreachable block (ram,0x000bbb54) */
/* WARNING: Removing unreachable block (ram,0x000bbb56) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ****** ImpactWaveScript::DoVSDamage(int param_1)

{
  int *******pppppppiVar1;
  int *******pppppppiVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int *****pppppiVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  int ******ppppppiVar10;
  int *****pppppiVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int extraout_r1;
  int *******extraout_r1_00;
  int *******extraout_r1_01;
  int *******extraout_r1_02;
  int *******extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 uVar15;
  undefined4 extraout_r1_08;
  int *******extraout_r2;
  int *******extraout_r2_00;
  int *******extraout_r2_01;
  int *******extraout_r2_02;
  int *******extraout_r2_03;
  int *******extraout_r2_04;
  code *pcVar16;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 uVar17;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r3;
  int extraout_r3_00;
  int ******ppppppiVar18;
  undefined8 *puVar19;
  int *******pppppppiVar20;
  int ******ppppppiVar21;
  int *******pppppppiVar22;
  int *******unaff_r8;
  int ******ppppppiVar23;
  int *******unaff_r10;
  int ******ppppppiVar24;
  int ******unaff_r11;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar29;
  double dVar30;
  int ******ppppppiStack_5dc;
  int *******pppppppiStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  int *******pppppppiStack_5cc;
  int ******ppppppiStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  int *******pppppppiStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  int *******pppppppiStack_5a4;
  int ******ppppppiStack_5a0;
  undefined4 uStack_59c;
  int *******pppppppiStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 *puStack_580;
  int *******pppppppiStack_57c;
  int *******pppppppiStack_578;
  int ******ppppppiStack_574;
  undefined *puStack_570;
  int *******pppppppiStack_56c;
  int *******pppppppiStack_568;
  int *****pppppiStack_564;
  undefined4 uStack_560;
  int *******pppppppiStack_55c;
  int *******pppppppiStack_558;
  int *******pppppppiStack_554;
  int *******pppppppiStack_550;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 uStack_544;
  int *******pppppppiStack_540;
  int ******ppppppiStack_53c;
  int *******pppppppiStack_538;
  undefined *puStack_534;
  int *******pppppppiStack_530;
  int *******pppppppiStack_52c;
  int *******pppppppiStack_528;
  int *******pppppppiStack_524;
  int ******ppppppiStack_520;
  int *******pppppppiStack_51c;
  undefined4 uStack_518;
  int *******pppppppiStack_514;
  int ******ppppppiStack_510;
  int *******pppppppiStack_50c;
  undefined8 uStack_508;
  undefined4 uStack_500;
  int *******pppppppiStack_4fc;
  int *******pppppppiStack_4f8;
  int *******pppppppiStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  int iStack_4e4;
  int iStack_4e0;
  undefined4 uStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined8 uStack_49c;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  int *******pppppppiStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  int *******pppppppiStack_464;
  undefined8 uStack_460;
  undefined4 uStack_458;
  undefined8 uStack_454;
  undefined4 uStack_44c;
  int ******ppppppiStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  int *******pppppppiStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  int *******pppppppiStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  int *******pppppppiStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int *******pppppppiStack_410;
  int *******pppppppiStack_40c;
  int ******ppppppiStack_408;
  int *******pppppppiStack_404;
  int *******pppppppiStack_400;
  int ******ppppppiStack_3fc;
  int *******pppppppiStack_3f8;
  int *******pppppppiStack_3f4;
  int *******pppppppiStack_3f0;
  int ****ppppiStack_3ec;
  undefined4 uStack_3e8;
  int *******pppppppiStack_3e4;
  int *******pppppppiStack_3e0;
  int *******pppppppiStack_3dc;
  int *******pppppppiStack_3d8;
  undefined4 uStack_3d4;
  uint uStack_3d0;
  undefined4 uStack_3cc;
  int ******ppppppiStack_3c8;
  int *******pppppppiStack_3c4;
  int *******pppppppiStack_3c0;
  int ******ppppppiStack_3bc;
  int *******pppppppiStack_3b8;
  int *******pppppppiStack_3b4;
  int *******pppppppiStack_3b0;
  int *******pppppppiStack_3ac;
  int *******pppppppiStack_3a8;
  int *******pppppppiStack_3a4;
  undefined4 uStack_3a0;
  int *******pppppppiStack_39c;
  int *******pppppppiStack_398;
  int *******pppppppiStack_394;
  undefined8 uStack_390;
  undefined4 uStack_388;
  int ******ppppppiStack_384;
  int *******pppppppiStack_380;
  int *******pppppppiStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  int ******ppppppiStack_36c;
  int iStack_368;
  int iStack_364;
  int ******ppppppiStack_360;
  int iStack_35c;
  int iStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  int ******ppppppiStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  int ******ppppppiStack_330;
  int *******pppppppiStack_32c;
  int *******pppppppiStack_328;
  undefined8 uStack_324;
  undefined4 uStack_31c;
  int *******pppppppiStack_318;
  int *******pppppppiStack_314;
  int *******pppppppiStack_310;
  int *******pppppppiStack_30c;
  int *******pppppppiStack_308;
  int *******pppppppiStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int *******pppppppiStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  int *******pppppppiStack_2ec;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  int ******ppppppiStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  int *******pppppppiStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int *******pppppppiStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int *******pppppppiStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int *******pppppppiStack_298;
  int *******pppppppiStack_294;
  int *******pppppppiStack_290;
  int *******pppppppiStack_28c;
  int *******pppppppiStack_288;
  int ******ppppppiStack_284;
  int iStack_280;
  int *******pppppppiStack_27c;
  int *******pppppppiStack_278;
  int **appiStack_274 [2];
  int *******pppppppiStack_26c;
  undefined8 uStack_268;
  int ******ppppppiStack_260;
  int ******ppppppiStack_25c;
  int ******ppppppiStack_258;
  int ******ppppppiStack_254;
  int *******pppppppiStack_250;
  int *******pppppppiStack_24c;
  int ******ppppppiStack_248;
  int *******pppppppiStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  int ******ppppppiStack_224;
  int *******pppppppiStack_220;
  int *******pppppppiStack_21c;
  int *******pppppppiStack_218;
  int ******ppppppiStack_214;
  undefined4 *puStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  int *piStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  int iStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  int *******pppppppiStack_1d4;
  int *****pppppiStack_1d0;
  int ******ppppppiStack_1cc;
  int *******pppppppiStack_1c8;
  int *******pppppppiStack_1c4;
  int ******ppppppiStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  int *******pppppppiStack_190;
  int ******ppppppiStack_18c;
  int *******pppppppiStack_188;
  int iStack_184;
  int ******ppppppiStack_180;
  int *******pppppppiStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int ******ppppppiStack_164;
  undefined4 uStack_160;
  int ******ppppppiStack_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  undefined4 uStack_150;
  int ******ppppppiStack_14c;
  int *******pppppppiStack_148;
  int *******pppppppiStack_144;
  int *****pppppiStack_140;
  int ******ppppppiStack_13c;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int ******ppppppiStack_124;
  int ******ppppppiStack_120;
  int *******pppppppiStack_11c;
  int *******pppppppiStack_118;
  undefined4 uStack_114;
  int ******ppppppiStack_110;
  int *******pppppppiStack_10c;
  int *******pppppppiStack_108;
  int ******ppppppiStack_104;
  int *******pppppppiStack_100;
  int *******pppppppiStack_fc;
  int iStack_f8;
  int ******ppppppiStack_f4;
  int *******pppppppiStack_f0;
  int *******pppppppiStack_ec;
  int *******pppppppiStack_e8;
  int ******ppppppiStack_e4;
  undefined4 uStack_e0;
  int ******ppppppiStack_dc;
  int *******pppppppiStack_d8;
  int *******pppppppiStack_d4;
  int *****pppppiStack_d0;
  int ******ppppppiStack_cc;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int *******pppppppiStack_a4;
  int iStack_a0;
  int *******pppppppiStack_9c;
  int *******pppppppiStack_98;
  undefined1 auStack_94 [4];
  int ******ppppppiStack_90;
  undefined *puStack_7c;
  int iStack_78;
  int ******ppppppiStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  int *****apppppiStack_68 [2];
  
  cVar26 = cRam0141c9e0;
  ppppppiVar10 = apppppiStack_68 + 0x18;
  puStack_6c = (undefined1 *)&pppppppiStack_250;
  iStack_78 = iRam000bbba8 + 0xbaff8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000bbbac | 1) + 0xbb00c;
  iStack_b0 = param_1;
  ppppppiStack_74 = ppppppiVar10;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar26 == '\0') {
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    ppppppiStack_90 = (int ******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar7;
    cRam0141c9e0 = '\x01';
  }
  pppppppiVar22 = (int *******)PTR_DAT_0127cb14;
  ppppppiStack_120 = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_11c = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppiStack_118 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  ppppppiVar21 = &pppppiStack_d0;
  iStack_f8 = 0;
  ppppppiStack_e4 = (int ******)0x0;
  uStack_130 = 0;
  pppppppiStack_e8 = (int *******)0x0;
  uStack_128 = 0;
  uStack_114 = 0;
  pppppiStack_d0 = (int *****)0x0;
  ppppppiStack_124 = (int ******)0x0;
  ppppppiStack_110 = ppppppiStack_120;
  pppppppiStack_10c = pppppppiStack_11c;
  pppppppiStack_108 = pppppppiStack_118;
  ppppppiStack_104 = ppppppiStack_120;
  pppppppiStack_100 = pppppppiStack_11c;
  pppppppiStack_fc = pppppppiStack_118;
  ppppppiStack_f4 = ppppppiStack_120;
  pppppppiStack_f0 = pppppppiStack_11c;
  pppppppiStack_ec = pppppppiStack_118;
  ppppppiStack_dc = ppppppiStack_120;
  pppppppiStack_d8 = pppppppiStack_11c;
  pppppppiStack_d4 = pppppppiStack_118;
  ppppppiStack_cc = ppppppiStack_120;
  pppppppiStack_c8 = pppppppiStack_11c;
  pppppppiStack_c4 = pppppppiStack_118;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    ppppppiStack_90 = (int ******)0xffffffff;
    func_0x00e97f1c();
  }
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar26 = iVar8 < 0;
  if (iVar8 == 0) {
LAB_000bbb7c:
    cVar25 = '\0';
    ppppppiStack_90 = (int ******)0xffffffff;
    func_0x00e899f0();
LAB_000bbb82:
    ppppppiVar18 = (int ******)0xffffffff;
    ppppppiStack_90 = (int ******)0xffffffff;
    func_0x00e899f0();
    ppppppiStack_90 = (int ******)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_000bbb96;
  }
  ppppppiStack_90 = (int ******)0xffffffff;
  iStack_ac = GameApp::GetGameWorld(iVar8,0);
  cVar26 = iStack_ac < 0;
  cVar25 = '\0';
  if (iStack_ac == 0) goto LAB_000bbb82;
  ppppppiStack_90 = (int ******)0xffffffff;
  uStack_a8 = GameWorld::GetPlayer(iStack_ac,0);
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar26 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameApp::GetGameMode(iVar8,0);
  cVar26 = iVar8 < 0;
  cVar25 = '\0';
  if (iVar8 == 0) goto LAB_000bbb82;
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameMode::IsVSMode(iVar8,0);
  if ((iVar8 != 1) || (*(char *)(iStack_b0 + 100) == '\0')) {
LAB_000bbb5a:
    ppppppiVar10 = (int ******)__Unwind_SjLj_Unregister(auStack_94);
    return ppppppiVar10;
  }
  if (((*(byte *)((int)*pppppppiVar22 + 0xad) & 1) != 0) &&
     (*(int *)((int)*pppppppiVar22 + 0x60) == 0)) {
    ppppppiStack_90 = (int ******)0xffffffff;
    func_0x00e97f1c();
  }
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  cVar26 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  piStack_200 = (int *)pppppppiVar22;
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameApp::GetGameWorld(iVar8,0);
  cVar26 = iVar8 < 0;
  cVar25 = '\0';
  if (iVar8 == 0) goto LAB_000bbb82;
  ppppppiStack_90 = (int ******)0xffffffff;
  iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
  cVar26 = iVar8 < 0;
  if (iVar8 == 0) goto LAB_000bbb7c;
  ppppppiStack_90 = (int ******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&pppppiStack_140,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
  pppppiStack_d0 = pppppiStack_140;
  ppppppiStack_cc = ppppppiStack_13c;
  pppppppiStack_c8 = pppppppiStack_138;
  pppppppiStack_c4 = pppppppiStack_134;
  puStack_1ec = (undefined4 *)PTR_DAT_0127cacc;
  puStack_1f4 = (undefined4 *)PTR_DAT_0127cae0;
  puStack_1f8 = (undefined4 *)PTR_DAT_0127d270;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d178;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1c4;
  puStack_1e4 = (undefined4 *)PTR_DAT_0127d210;
  puStack_1e8 = (undefined4 *)PTR_DAT_0127c314;
  puStack_204 = (undefined4 *)PTR_DAT_0127d368;
  puStack_208 = (undefined4 *)PTR_DAT_0127d26c;
  puStack_1fc = (undefined4 *)PTR_DAT_0127d4b8;
  piStack_20c = (int *)PTR_DAT_0127cc1c;
  puStack_210 = (undefined4 *)PTR_DAT_0127cc34;
  iStack_1f0 = 0;
  pppppppiVar20 = (int *******)0x0;
LAB_000bbac4:
  do {
    ppppppiStack_90 = (int ******)0x42;
    pppppppiStack_a4 = pppppppiVar20;
    pppppppiStack_98 = pppppppiVar20;
    iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pppppiStack_d0,*puStack_1ec);
    cVar25 = SBORROW4(iVar8,1);
    cVar26 = iVar8 + -1 < 0;
    if (iVar8 == 1) {
      pppppppiStack_98 = pppppppiStack_a4;
      ppppppiStack_90 = (int ******)0x43;
      iStack_a0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pppppiStack_d0,*puStack_1f4);
      iVar8 = *(int *)(iStack_b0 + 0x80);
      if (iVar8 == 0) {
        pppppppiStack_9c = pppppppiStack_a4;
        ppppppiStack_90 = (int ******)0x1;
        func_0x00e899f0();
        iVar8 = extraout_r1;
      }
      pppppppiStack_98 = pppppppiStack_a4;
      ppppppiStack_90 = (int ******)0x2;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&uStack_150,iVar8,*puStack_1f8);
      uStack_e0 = uStack_150;
      ppppppiStack_dc = ppppppiStack_14c;
      pppppppiStack_d8 = pppppppiStack_148;
      pppppppiStack_d4 = pppppppiStack_144;
      do {
        ppppppiStack_90 = (int ******)0x7;
        iVar8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&uStack_e0,*puStack_1dc);
        if (iVar8 != 1) {
          iStack_1d8 = 0;
          break;
        }
        ppppppiStack_90 = (int ******)0x8;
        iStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                               (&uStack_e0,*puStack_1e0);
        if (iStack_a0 == 0) {
          ppppppiStack_90 = (int ******)0x3;
          func_0x00e899f0();
        }
        ppppppiStack_90 = (int ******)0x4;
        uVar7 = Player::GetUserID(iStack_a0,0);
        uVar29 = CONCAT44(iStack_1d8,uVar7);
        if (iStack_1d8 == 0) {
          ppppppiStack_90 = (int ******)0x5;
          uVar29 = func_0x00e899f0();
        }
      } while ((int)uVar29 != *(int *)((int)((ulonglong)uVar29 >> 0x20) + 8));
      pppppppiVar22 = (int *******)0xad;
      pppppppiStack_1d4 = (int *******)0xad;
      uStack_160 = uStack_e0;
      ppppppiStack_15c = ppppppiStack_dc;
      pppppppiStack_158 = pppppppiStack_d8;
      pppppppiStack_154 = pppppppiStack_d4;
      pppppppiStack_98 = (int *******)0xad;
      ppppppiStack_90 = (int ******)0x9;
      iVar8 = func_0x00e91990(*puStack_1e4);
      pppppppiVar20 = pppppppiStack_1d4;
      if (iVar8 == 0) {
        pppppppiStack_9c = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0xa;
        func_0x00e899f0();
        pppppppiVar20 = extraout_r1_00;
      }
      ppppppiStack_90 = (int ******)0xb;
      pppppppiStack_98 = pppppppiVar20;
      func_0x00e97d9c(&uStack_c0,0,*puStack_1e8);
      pppppppiStack_98 = pppppppiStack_1d4;
      ppppppiStack_90 = (int ******)0xc;
      (*(code *)*puStack_bc)(uStack_c0);
      if (pppppppiStack_1d4 == (int *******)0xad) {
        pppppppiVar20 = (int *******)0x0;
      }
      else {
        pppppppiVar20 = pppppppiStack_1d4;
        if (iStack_1f0 != 0) {
          pppppppiStack_9c = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0xd;
          func_0x00085808(iStack_1f0);
          pppppppiVar20 = extraout_r2;
        }
      }
      if (iStack_1d8 == 0) {
        iVar8 = iStack_b0;
        if (iStack_a0 == 0) {
          ppppppiStack_90 = (int ******)0xe;
          pppppppiStack_9c = pppppppiVar20;
          iVar8 = func_0x00e899f0();
          pppppppiVar20 = extraout_r2_00;
        }
        iStack_1d8 = *(int *)(iVar8 + 0x80);
        ppppppiStack_90 = (int ******)0xf;
        pppppppiStack_1d4 = pppppppiVar20;
        pppppppiStack_98 = pppppppiVar20;
        ppppppiStack_214 = (int ******)Player::GetUserID(iStack_a0,0);
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x10;
        pppppppiStack_218 = (int *******)UnityEngine.Time::get_time(0,0);
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x11;
        pppppppiStack_21c = (int *******)func_0x00e919f4(*puStack_204);
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x12;
        System.Object::_ctor(pppppppiStack_21c,0);
        pppppppiVar22 = pppppppiStack_1d4;
        pppppppiStack_21c[2] = ppppppiStack_214;
        pppppppiStack_21c[3] = (int ******)pppppppiStack_218;
        pppppppiVar20 = pppppppiStack_21c;
        iVar8 = iStack_1d8;
        pppppppiVar1 = pppppppiStack_218;
        if (iStack_1d8 == 0) {
          pppppppiStack_9c = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0x13;
          pppppppiVar1 = (int *******)func_0x00e899f0();
          pppppppiVar20 = extraout_r1_01;
          iVar8 = extraout_r3;
        }
        pppppppiStack_98 = pppppppiVar22;
        ppppppiStack_90 = (int ******)0x14;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pppppppiVar1,iVar8,pppppppiVar20,*puStack_208);
      }
      else {
        ppppppiStack_90 = (int ******)0x15;
        pppppppiStack_1d4 = pppppppiVar20;
        pppppppiStack_98 = pppppppiVar20;
        iVar8 = PenerateHitInfo::CouldHit(iStack_1d8);
        pppppppiVar20 = pppppppiStack_1d4;
        if (iVar8 != 1) goto LAB_000bbac4;
      }
      ppppppiStack_90 = (int ******)0x16;
      pppppppiStack_98 = pppppppiStack_1d4;
      UnityEngine.Debug::Log(0,*puStack_1fc,0);
      if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x17;
        func_0x00e97f1c();
      }
      ppppppiStack_90 = (int ******)0x18;
      pppppppiStack_98 = pppppppiStack_1d4;
      iVar8 = GameApp::GetInstance(0,0);
      uVar29 = CONCAT44(pppppppiStack_1d4,iVar8);
      if (iVar8 == 0) {
        pppppppiStack_9c = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x19;
        uVar29 = func_0x00e899f0();
      }
      pppppppiStack_98 = (int *******)((ulonglong)uVar29 >> 0x20);
      ppppppiStack_90 = (int ******)0x1a;
      iVar8 = GameApp::GetGameMode((int)uVar29,0);
      uVar29 = CONCAT44(pppppppiStack_1d4,iVar8);
      if (iVar8 == 0) {
        pppppppiStack_9c = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x1b;
        uVar29 = func_0x00e899f0();
      }
      pppppppiStack_98 = (int *******)((ulonglong)uVar29 >> 0x20);
      ppppppiStack_90 = (int ******)0x1c;
      iVar8 = GameMode::IsTeamMode((int)uVar29,0);
      if (iVar8 == 1) {
        pppppppiVar20 = pppppppiStack_1d4;
        if (iStack_a0 == 0) {
          pppppppiStack_9c = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0x1d;
          func_0x00e899f0();
          pppppppiVar20 = extraout_r1_03;
        }
        ppppppiStack_90 = (int ******)0x1e;
        pppppppiStack_98 = pppppppiVar20;
        uVar7 = Player::GetUserID(iStack_a0,0);
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x1f;
        iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_ac,uVar7,0);
        pppppppiVar20 = pppppppiStack_1d4;
        if (iVar8 == 0) goto LAB_000bbac4;
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x20;
        iVar8 = Player::IsSameTeam(iVar8,uStack_a8,0);
        pppppppiVar20 = pppppppiStack_1d4;
        if (iVar8 != 0) goto LAB_000bbac4;
      }
      if (iStack_a0 == 0) {
        ppppppiStack_90 = (int ******)0x21;
        pppppppiStack_9c = pppppppiStack_1d4;
        func_0x00e899f0();
        pppppppiStack_1d4 = extraout_r1_02;
      }
      ppppppiStack_90 = (int ******)0x22;
      pppppppiStack_98 = pppppppiStack_1d4;
      iVar8 = Player::GetTransform(iStack_a0,0);
      uVar29 = CONCAT44(iVar8,pppppppiStack_1d4);
      if (iVar8 == 0) {
        pppppppiStack_9c = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x23;
        uVar29 = func_0x00e899f0();
      }
      pppppppiStack_98 = (int *******)uVar29;
      ppppppiStack_90 = (int ******)0x24;
      UnityEngine.Transform::get_position(&uStack_16c,(int)((ulonglong)uVar29 >> 0x20),0);
      pppppppiStack_98 = pppppppiStack_1d4;
      uStack_174 = 0;
      uStack_178 = 0;
      uStack_170 = 0;
      ppppppiStack_90 = (int ******)0x25;
      pppppppiStack_250 = (int *******)0x0;
      UnityEngine.Vector3::_ctor(&uStack_178,0,0x3f800000,0);
      pppppppiStack_98 = pppppppiStack_1d4;
      pppppppiVar22 = (int *******)0x26;
      ppppppiStack_90 = (int ******)0x26;
      pppppppiStack_250 = (int *******)ppppppiStack_164;
      pppppppiStack_24c = (int *******)uStack_178;
      ppppppiStack_248 = (int ******)uStack_174;
      pppppppiStack_244 = (int *******)uStack_170;
      uStack_240 = 0;
      UnityEngine.Vector3::op_Addition(&iStack_184,0,uStack_16c,uStack_168);
      iStack_1d8 = iStack_184;
      ppppppiStack_214 = ppppppiStack_180;
      pppppppiStack_218 = pppppppiStack_17c;
      iVar8 = *(int *)(iStack_b0 + 0x30);
      pppppppiVar20 = pppppppiStack_1d4;
      if (iVar8 == 0) {
        pppppppiStack_9c = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x27;
        func_0x00e899f0();
        iVar8 = extraout_r1_04;
        pppppppiVar20 = extraout_r2_01;
      }
      ppppppiStack_90 = (int ******)0x28;
      pppppppiStack_98 = pppppppiVar20;
      UnityEngine.Transform::get_position(&pppppppiStack_190,iVar8,0);
      pppppppiStack_98 = pppppppiStack_1d4;
      ppppppiStack_90 = (int ******)0x29;
      pppppppiStack_250 = pppppppiStack_218;
      pppppppiStack_24c = pppppppiStack_190;
      ppppppiStack_248 = ppppppiStack_18c;
      pppppppiStack_244 = pppppppiStack_188;
      uStack_240 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_19c,0,iStack_1d8,ppppppiStack_214);
      uStack_128 = uStack_194;
      uStack_130 = uStack_19c;
      pppppppiStack_98 = pppppppiStack_1d4;
      ppppppiStack_90 = (int ******)0x2a;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_130,0);
      uVar29 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_b0 + 0x44));
      uVar29 = FloatVectorMult(uVar29,uVar29,2,0x20);
      pppppppiVar20 = pppppppiStack_1d4;
      if (fVar9 < (float)uVar29) {
        iVar8 = *(int *)(iStack_b0 + 0x30);
        pppppppiVar22 = pppppppiStack_1d4;
        if (iVar8 == 0) {
          pppppppiStack_9c = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0x2b;
          func_0x00e899f0();
          iVar8 = extraout_r1_05;
          pppppppiVar22 = extraout_r2_02;
        }
        ppppppiStack_90 = (int ******)0x2c;
        pppppppiStack_98 = pppppppiVar22;
        UnityEngine.Transform::get_position(&uStack_1a8,iVar8,0);
        iVar8 = *(int *)(iStack_b0 + 0x30);
        pppppppiVar22 = pppppppiStack_1d4;
        if (iVar8 == 0) {
          pppppppiStack_9c = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0x2d;
          func_0x00e899f0();
          iVar8 = extraout_r1_06;
          pppppppiVar22 = extraout_r2_03;
        }
        ppppppiStack_90 = (int ******)0x2e;
        pppppppiStack_98 = pppppppiVar22;
        UnityEngine.Transform::get_position(&uStack_1b4,iVar8,0);
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x2f;
        pppppppiStack_250 = pppppppiStack_218;
        pppppppiStack_24c = (int *******)uStack_1b4;
        ppppppiStack_248 = (int ******)uStack_1b0;
        pppppppiStack_244 = (int *******)uStack_1ac;
        uStack_240 = 0;
        UnityEngine.Vector3::op_Subtraction(&ppppppiStack_1c0,0,iStack_1d8,ppppppiStack_214);
        pppppppiStack_98 = pppppppiStack_1d4;
        ppppppiStack_90 = (int ******)0x30;
        pppppppiStack_250 = (int *******)ppppppiStack_1c0;
        pppppppiStack_24c = (int *******)uStack_1bc;
        ppppppiStack_248 = (int ******)uStack_1b8;
        pppppppiStack_244 = (int *******)0x0;
        uVar7 = UnityEngine.Ray::_ctor(&iStack_f8,uStack_1a8,uStack_1a4,uStack_1a0);
        uVar15 = *(undefined4 *)(iStack_b0 + 0x44);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar15);
        iVar12 = *piStack_20c;
        unaff_r11 = ppppppiStack_e4;
        unaff_r10 = pppppppiStack_e8;
        unaff_r8 = pppppppiStack_ec;
        iVar8 = iStack_f8;
        pppppppiVar20 = pppppppiStack_f0;
        ppppppiVar21 = ppppppiStack_f4;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          iStack_1d8 = iStack_f8;
          ppppppiStack_224 = ppppppiStack_e4;
          pppppppiStack_220 = pppppppiStack_e8;
          pppppppiStack_21c = pppppppiStack_ec;
          pppppppiStack_218 = pppppppiStack_f0;
          ppppppiStack_214 = ppppppiStack_f4;
          pppppppiStack_98 = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0x31;
          uVar7 = func_0x00e97f1c();
          iVar12 = *piStack_20c;
          iVar8 = iStack_1d8;
          pppppppiVar20 = pppppppiStack_218;
          unaff_r8 = pppppppiStack_21c;
          unaff_r10 = pppppppiStack_220;
          unaff_r11 = ppppppiStack_224;
          ppppppiVar21 = ppppppiStack_214;
        }
        pppppppiVar22 = &ppppppiStack_124;
        iVar12 = *(int *)(iVar12 + 0x50);
        ppppppiStack_90 = (int ******)0x32;
        uStack_238 = 0;
        uStack_23c = 1 << (*(uint *)(iVar12 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar12 + 4) & 0x1f);
        pppppppiStack_250 = unaff_r8;
        pppppppiStack_24c = unaff_r10;
        ppppppiStack_248 = unaff_r11;
        pppppppiStack_244 = pppppppiVar22;
        uStack_240 = uVar15;
        pppppppiStack_98 = pppppppiStack_1d4;
        iVar8 = UnityEngine.Physics::Raycast(uVar7,0,iVar8,ppppppiVar21,pppppppiVar20);
        pppppppiVar20 = pppppppiStack_1d4;
        if (iVar8 == 1) {
          pppppppiStack_98 = pppppppiStack_1d4;
          ppppppiStack_90 = (int ******)0x33;
          iVar8 = UnityEngine.RaycastHit::get_collider(&ppppppiStack_124,0);
          uVar29 = CONCAT44(pppppppiStack_1d4,iVar8);
          if (iVar8 == 0) {
            pppppppiStack_9c = pppppppiStack_1d4;
            ppppppiStack_90 = (int ******)0x34;
            uVar29 = func_0x00e899f0();
          }
          pppppppiStack_98 = (int *******)((ulonglong)uVar29 >> 0x20);
          ppppppiStack_90 = (int ******)0x35;
          iVar8 = UnityEngine.Component::get_gameObject((int)uVar29,0);
          uVar29 = CONCAT44(pppppppiStack_1d4,iVar8);
          if (iVar8 == 0) {
            pppppppiStack_9c = pppppppiStack_1d4;
            ppppppiStack_90 = (int ******)0x36;
            uVar29 = func_0x00e899f0();
          }
          pppppppiStack_98 = (int *******)((ulonglong)uVar29 >> 0x20);
          ppppppiStack_90 = (int ******)0x37;
          iStack_1d8 = UnityEngine.GameObject::get_layer((int)uVar29,0);
          iVar8 = *piStack_20c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            pppppppiStack_98 = pppppppiStack_1d4;
            ppppppiStack_90 = (int ******)0x38;
            func_0x00e97f1c();
            iVar8 = *piStack_20c;
          }
          pppppppiVar20 = pppppppiStack_1d4;
          if (iStack_1d8 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
            ppppppiStack_214 = *(int *******)(iStack_b0 + 0x60);
            ppppppiStack_90 = (int ******)0x39;
            pppppppiStack_98 = pppppppiStack_1d4;
            pppppppiStack_218 = (int *******)Player::GetUserID(iStack_a0,0);
            pppppppiStack_21c = *(int ********)(iStack_b0 + 0x58);
            pppppppiStack_98 = pppppppiStack_1d4;
            ppppppiStack_90 = (int ******)0x3a;
            iStack_1d8 = func_0x00e919f4(*puStack_210);
            pppppppiStack_98 = pppppppiStack_1d4;
            ppppppiStack_90 = (int ******)0x3b;
            pppppppiStack_250 = (int *******)((uint)pppppppiStack_21c & 0xff);
            pppppppiStack_24c = (int *******)0x0;
            PlayerHitPlayerRequest::_ctor
                      (iStack_1d8,(int)(short)ppppppiStack_214,pppppppiStack_218,0);
            if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0))
            {
              pppppppiStack_98 = pppppppiStack_1d4;
              ppppppiStack_90 = (int ******)0x3c;
              func_0x00e97f1c();
            }
            ppppppiStack_90 = (int ******)0x3d;
            pppppppiStack_98 = pppppppiStack_1d4;
            iVar8 = GameApp::GetInstance(0,0);
            uVar29 = CONCAT44(pppppppiStack_1d4,iVar8);
            if (iVar8 == 0) {
              pppppppiStack_9c = pppppppiStack_1d4;
              ppppppiStack_90 = (int ******)0x3e;
              uVar29 = func_0x00e899f0();
            }
            pppppppiStack_98 = (int *******)((ulonglong)uVar29 >> 0x20);
            ppppppiStack_90 = (int ******)0x3f;
            iVar8 = GameApp::GetNetworkManager((int)uVar29,0);
            uVar29 = CONCAT44(pppppppiStack_1d4,iVar8);
            if (iVar8 == 0) {
              pppppppiStack_9c = pppppppiStack_1d4;
              ppppppiStack_90 = (int ******)0x40;
              uVar29 = func_0x00e899f0();
            }
            pppppppiStack_98 = (int *******)((ulonglong)uVar29 >> 0x20);
            ppppppiStack_90 = (int ******)0x41;
            NetworkManager::SendRequest((int)uVar29,iStack_1d8,0);
            pppppppiVar20 = pppppppiStack_1d4;
          }
        }
      }
      goto LAB_000bbac4;
    }
    ppppppiVar18 = (int ******)0x264;
    ppppppiVar21 = (int ******)0xffffffff;
    pppppiStack_1d0 = pppppiStack_d0;
    ppppppiStack_1cc = ppppppiStack_cc;
    pppppppiStack_1c8 = pppppppiStack_c8;
    pppppppiStack_1c4 = pppppppiStack_c4;
    ppppppiStack_90 = (int ******)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      ppppppiStack_90 = (int ******)0xffffffff;
      func_0x00e97d9c(&uStack_b8,0,*puStack_1e8);
      ppppppiStack_90 = (int ******)0xffffffff;
      (*(code *)*puStack_b4)(uStack_b8);
      goto LAB_000bbb5a;
    }
LAB_000bbb96:
    ppppppiStack_90 = ppppppiVar21;
    func_0x00e899f0();
    ppppppiStack_90 = (int ******)0xffffffff;
    func_0x00085808(iStack_1f0);
    pppppppiVar20 = extraout_r2_04;
  } while (cVar26 == cVar25);
  ppppppiStack_254 = (int ******)((int)&iRam000bbba8 + 1);
  ppppppiStack_260 = ppppppiVar18;
  ppppppiStack_25c = ppppppiVar21;
  ppppppiStack_258 = ppppppiVar10;
  if (cRam0141c9e4 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) {
    ppppppiVar10 = (int ******)func_0x00e899f0();
    ppppppiVar10[0x48] = (int *****)0x42c80000;
    uStack_268 = CONCAT44(0xbbc47,&ppppppiStack_258);
    pppppppiStack_26c = pppppppiVar22;
    if (cRam0141cc3c == '\x01') {
      uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar7 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
      cRam0141cc3c = '\x01';
    }
    ppppppiVar10[0x14] = (int *****)0x1;
    ppppppiVar10[0x29] = (int *****)0x5;
    pppppiVar11 = (int *****)func_0x00e919f4(uVar7);
    Timer::_ctor(pppppiVar11,0);
    ppppppiVar10[0x34] = pppppiVar11;
    *(undefined1 *)(ppppppiVar10 + 0x35) = 1;
    return ppppppiVar10;
  }
  iVar8 = GameApp::GetGameWorld(iVar8,0);
  if (iVar8 == 0) {
    return (int ******)0x0;
  }
  iVar8 = GameWorld::GetPlayer(iVar8,0);
  if (iVar8 == 0) {
    return (int ******)0x0;
  }
  uVar29 = FixedToFP(CONCAT44(extraout_r3_00 << 4,extraout_r3_00 << 4),0,0,0,0x20);
  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
  uVar7 = (undefined4)uVar29;
  uVar29 = CONCAT44(uVar7,uVar7);
  pppppppiVar20 = (int *******)&cRam0141c4c0;
  uStack_268 = unaff_d8;
  if (cRam0141c4c0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd,uVar7,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar7;
    cRam0141c4c0 = '\x01';
  }
  uVar28 = FPToFixed(uVar29,0,0,3,0x20);
  iVar12 = *(int *)(iVar8 + 0x124) + (int)uVar28;
  *(int *)(iVar8 + 0x124) = iVar12;
  pppppppiStack_26c = (int *******)0x0;
  uVar7 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar8 + 0x128));
  *(undefined4 *)(iVar8 + 0x124) = uVar7;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) {
LAB_0006e68a:
    pppppppiVar1 = (int *******)func_0x00e899f0();
    pppppppiStack_28c = unaff_r8;
    pppppppiStack_288 = unaff_r10;
    ppppppiStack_284 = unaff_r11;
    iStack_280 = iVar8;
    pppppppiStack_27c = pppppppiVar20;
    pppppppiStack_278 = pppppppiVar22;
    if (cRam0141c4dc == '\0') {
      uVar7 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
      uVar7 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
      uVar7 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar7;
      uVar7 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
      uVar7 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar7;
      uVar7 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar7;
      cRam0141c4dc = '\x01';
    }
    uStack_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_2c4 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_2a4 = 0;
    pppppppiStack_290 = (int *******)0x0;
    uStack_2c0 = 0;
    uStack_2dc = 0;
    uStack_2e8 = 0;
    pppppppiStack_294 = (int *******)0x0;
    ppppppiStack_2d0 = (int ******)0x0;
    uStack_2d4 = 0;
    uStack_2e0 = 0;
    uStack_2bc = uStack_2cc;
    uStack_2b8 = uStack_2c8;
    pppppppiStack_2b4 = pppppppiStack_2c4;
    uStack_2b0 = uStack_2cc;
    uStack_2ac = uStack_2c8;
    pppppppiStack_2a8 = pppppppiStack_2c4;
    uStack_2a0 = uStack_2cc;
    uStack_29c = uStack_2c8;
    pppppppiStack_298 = pppppppiStack_2c4;
    pppppppiVar2 = (int *******)AudioManager::GetInstance();
    unaff_r8 = pppppppiVar1;
    if (pppppppiVar1[3] != (int ******)0x0) {
      UnityEngine.Transform::get_position(&uStack_2f4,pppppppiVar1[3],0);
      if (pppppppiVar2 != (int *******)0x0) {
        pppppppiStack_3e4 = pppppppiStack_2ec;
        AudioManager::PlaySoundAt
                  (pppppppiVar2,*(undefined4 *)PTR_DAT_0127cfd4,uStack_2f4,uStack_2f0);
        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
        pppppppiVar22 = pppppppiStack_2ec;
        if (iVar8 != 0) {
          pppppppiVar2 = (int *******)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (pppppppiVar2 != (int *******)0x0) {
            pppppppiVar20 = (int *******)UnityEngine.Component::get_camera(pppppppiVar2,0);
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_2a4 = 0;
            }
            else {
              func_0x00e0c254(&uStack_2a4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            }
            unaff_r10 = (int *******)pppppppiVar2[0x33];
            pppppppiVar22 = (int *******)0x0;
            uVar7 = UnityEngine.Screen::get_height(0,0);
            uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            uStack_2fc = 0;
            uStack_300 = 0;
            uVar28 = FloatVectorSub(uVar28,CONCAT44(extraout_s1,pppppppiVar2[0x34]),2,0x20);
            pppppppiStack_2f8 = (int *******)0x0;
            pppppppiStack_3e4 = (int *******)0x0;
            UnityEngine.Vector3::_ctor(&uStack_300,unaff_r10,(int)uVar28,0x42480000);
            if (pppppppiVar20 != (int *******)0x0) {
              pppppppiStack_3e4 = pppppppiStack_2f8;
              pppppppiStack_3e0 = (int *******)0x0;
              pppppppiStack_3b0 = pppppppiVar1;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&pppppppiStack_30c,pppppppiVar20,uStack_300,uStack_2fc);
              iVar8 = UnityEngine.Component::get_transform(pppppppiVar20,0);
              pppppppiVar2 = pppppppiStack_30c;
              pppppppiVar22 = pppppppiStack_304;
              unaff_r8 = pppppppiStack_308;
              unaff_r10 = pppppppiVar20;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&pppppppiStack_318,iVar8,0);
                pppppppiStack_3e4 = pppppppiStack_304;
                pppppppiStack_3e0 = pppppppiStack_318;
                pppppppiStack_3dc = pppppppiStack_314;
                pppppppiStack_3d8 = pppppppiStack_310;
                uStack_3d4 = 0;
                UnityEngine.Vector3::op_Subtraction
                          (&uStack_324,0,pppppppiStack_30c,pppppppiStack_308);
                uStack_2d4 = uStack_31c;
                uStack_2dc = uStack_324;
                UnityEngine.Vector3::get_normalized(&ppppppiStack_330,&uStack_2dc,0);
                pppppppiStack_3b8 = pppppppiVar20;
                iVar8 = UnityEngine.Component::get_transform(pppppppiVar20,0);
                pppppppiVar20 = pppppppiStack_32c;
                unaff_r8 = pppppppiStack_328;
                unaff_r11 = ppppppiStack_330;
                if (iVar8 != 0) {
                  UnityEngine.Transform::get_position(&uStack_33c,iVar8,0);
                  pppppppiStack_3e4 = pppppppiStack_328;
                  pppppppiStack_3e0 = (int *******)0x3fe66666;
                  pppppppiStack_3dc = (int *******)0x0;
                  UnityEngine.Vector3::op_Multiply
                            (&ppppppiStack_348,0,ppppppiStack_330,pppppppiStack_32c);
                  pppppppiStack_3e4 = (int *******)uStack_334;
                  pppppppiStack_3e0 = (int *******)ppppppiStack_348;
                  pppppppiStack_3dc = (int *******)uStack_344;
                  pppppppiStack_3d8 = (int *******)uStack_340;
                  uStack_3d4 = 0;
                  UnityEngine.Vector3::op_Addition(&uStack_354,0,uStack_33c,uStack_338);
                  pppppppiStack_3e4 = (int *******)ppppppiStack_330;
                  pppppppiStack_3e0 = pppppppiStack_32c;
                  pppppppiStack_3dc = pppppppiStack_328;
                  pppppppiStack_3d8 = (int *******)0x0;
                  UnityEngine.Ray::_ctor(&uStack_2a4,uStack_354,uStack_350,uStack_34c);
                  unaff_r10 = pppppppiStack_290;
                  unaff_r8 = pppppppiStack_294;
                  uVar17 = uStack_29c;
                  uVar15 = uStack_2a0;
                  uVar7 = uStack_2a4;
                  puVar4 = PTR_DAT_0127cc1c;
                  iVar8 = *(int *)PTR_DAT_0127cc1c;
                  pppppppiStack_3b4 = pppppppiStack_298;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c(iVar8,0,uStack_2a0,uStack_29c);
                    iVar8 = *(int *)puVar4;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  unaff_r11 = (int ******)0x447a0000;
                  pppppppiStack_3d8 = &ppppppiStack_2d0;
                  uStack_3d4 = 0x447a0000;
                  pppppppiStack_3dc = unaff_r10;
                  pppppppiVar2 = (int *******)(1 << (*(uint *)(iVar8 + 4) & 0x1f));
                  pppppppiStack_3e0 = unaff_r8;
                  pppppppiStack_3e4 = pppppppiStack_3b4;
                  uStack_3cc = 0;
                  uStack_3d0 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 0xc) & 0x1f) | (uint)pppppppiVar2 |
                               1 << (*(uint *)(iVar8 + 0x10) & 0x1f);
                  iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar15,uVar17);
                  if (iVar8 == 1) {
                    pppppppiVar2 = &ppppppiStack_360;
                    UnityEngine.RaycastHit::get_point(pppppppiVar2,&ppppppiStack_2d0,0);
                    piVar3 = &iStack_358;
                    piVar13 = &iStack_35c;
                    pppppppiVar22 = pppppppiStack_3b0;
                  }
                  else {
                    pppppppiVar20 = (int *******)0x0;
                    iVar8 = UnityEngine.Component::get_transform(pppppppiStack_3b8,0);
                    pppppppiVar22 = pppppppiStack_3b0;
                    if (iVar8 == 0) goto LAB_0006ed18;
                    pppppppiVar2 = &ppppppiStack_36c;
                    pppppppiStack_3e4 = (int *******)0x447a0000;
                    pppppppiStack_3e0 = (int *******)0x0;
                    UnityEngine.Transform::TransformPoint(pppppppiVar2,iVar8,0,0);
                    piVar3 = &iStack_364;
                    piVar13 = &iStack_368;
                  }
                  unaff_r8 = (int *******)*piVar3;
                  unaff_r11 = (int ******)*piVar13;
                  pppppppiVar20 = (int *******)0x0;
                  ppppppiVar10 = pppppppiVar22[3];
                  uStack_374 = 0;
                  uStack_378 = 0;
                  unaff_r10 = (int *******)*pppppppiVar2;
                  uStack_370 = 0;
                  pppppppiStack_3e4 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_378,0,0x3f800000,0x3f000000);
                  pppppppiVar22 = (int *******)0x0;
                  if (ppppppiVar10 != (int ******)0x0) {
                    pppppppiStack_3e4 = (int *******)uStack_370;
                    pppppppiStack_3e0 = (int *******)0x0;
                    UnityEngine.Transform::TransformPoint
                              (&ppppppiStack_384,ppppppiVar10,uStack_378,uStack_374);
                    ppppppiStack_3bc = ppppppiStack_384;
                    pppppppiStack_3e0 = (int *******)ppppppiStack_384;
                    pppppppiStack_3dc = pppppppiStack_380;
                    pppppppiStack_3d8 = pppppppiStack_37c;
                    uStack_3d4 = 0;
                    pppppppiStack_3e4 = unaff_r8;
                    ppppppiStack_3c8 = unaff_r11;
                    UnityEngine.Vector3::op_Subtraction(&uStack_390,0,unaff_r10,unaff_r11);
                    uStack_2e0 = uStack_388;
                    uStack_2e8 = uStack_390;
                    UnityEngine.Vector3::get_normalized(&pppppppiStack_39c,&uStack_2e8,0);
                    pppppppiStack_3b0 = pppppppiStack_39c;
                    pppppppiStack_3b4 = pppppppiStack_398;
                    pppppppiStack_3b8 = pppppppiStack_394;
                    pppppppiVar22 =
                         (int *******)
                         UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                    if (pppppppiVar22 != (int *******)0x0) {
                      if (*pppppppiVar22 != *(int *******)PTR_DAT_0127c750) {
                        pppppppiVar22 = (int *******)0x0;
                      }
                      pppppppiVar20 = pppppppiVar22;
                    }
                    unaff_r11 = (int ******)0x0;
                    pppppppiStack_3e4 = pppppppiStack_3b8;
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_3c4 = unaff_r8;
                    UnityEngine.Quaternion::LookRotation
                              (&pppppppiStack_3ac,0,pppppppiStack_3b0,pppppppiStack_3b4);
                    unaff_r8 = (int *******)&pppppppiStack_3e0;
                    pppppppiStack_3e4 = pppppppiStack_37c;
                    pppppppiStack_3c0 = pppppppiStack_37c;
                    pppppppiStack_3e0 = pppppppiStack_3ac;
                    pppppppiStack_3dc = pppppppiStack_3a8;
                    pppppppiStack_3d8 = pppppppiStack_3a4;
                    uStack_3d4 = uStack_3a0;
                    uStack_3d0 = 0;
                    piVar3 = (int *)UnityEngine.Object::Instantiate
                                              (0,pppppppiVar20,ppppppiStack_3bc,pppppppiStack_380);
                    pppppppiVar2 = pppppppiStack_37c;
                    pppppppiVar22 = pppppppiStack_380;
                    if ((((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) &&
                        (piVar3 != (int *)0x0)) &&
                       (unaff_r8 = (int *******)
                                   UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                             (piVar3,*(undefined4 *)PTR_DAT_0127cb2c),
                       unaff_r8 != (int *******)0x0)) {
                      unaff_r8[0xd] = (int ******)pppppppiStack_3b0;
                      unaff_r8[0xe] = (int ******)pppppppiStack_3b4;
                      unaff_r11 = (int ******)PTR_DAT_0127cb14;
                      unaff_r8[0xf] = (int ******)pppppppiStack_3b8;
                      unaff_r8[0x12] = (int ******)0x41200000;
                      unaff_r8[0x11] = (int ******)0x40400000;
                      unaff_r8[0x17] = (int ******)0x41000000;
                      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = GameApp::GetInstance(0,0);
                      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                        iVar8 = GameMode::IsVSMode(iVar8,0);
                        puVar4 = PTR_DAT_0127cd10;
                        if (iVar8 == 1) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar7 = VSMath::GetDamageInVS(0,0x46abe000,0);
                          uVar28 = FloatVectorMult(CONCAT44(uVar7,uVar7),
                                                   CONCAT44(extraout_s1_00,
                                                            *(undefined4 *)
                                                             (*(int *)(*(int *)puVar4 + 0x50) + 0x4c
                                                             )),2,0x20);
                          uVar28 = FPToFixed(uVar28,0,0,3,0x20);
                          ppppppiVar10 = (int ******)uVar28;
                        }
                        else {
                          ppppppiVar10 = (int ******)&UNK_000055f0;
                        }
                        unaff_r8[0x18] = ppppppiVar10;
                        unaff_r8[0x16] = (int ******)0x16;
                        *(char *)((int)unaff_r8 + 0x65) = '\x01';
                        unaff_r8[9] = (int ******)unaff_r10;
                        unaff_r8[10] = ppppppiStack_3c8;
                        unaff_r8[0xb] = (int ******)pppppppiStack_3c4;
                        if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        pppppppiVar2 = pppppppiStack_3c0;
                        if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                          unaff_r8 = (int *******)0x0;
                          ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
                          if (ppppppiVar10 != (int ******)0x1) {
                            return ppppppiVar10;
                          }
                          pppppppiVar20 =
                               (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                          pppppppiStack_3e4 = pppppppiVar2;
                          pppppppiStack_3e0 = pppppppiStack_3b0;
                          pppppppiStack_3dc = pppppppiStack_3b4;
                          pppppppiStack_3d8 = pppppppiStack_3b8;
                          uStack_3d4 = 0;
                          PlayerImpactWaveRequest::_ctor
                                    (pppppppiVar20,0x16,ppppppiStack_3bc,pppppppiStack_380);
                          if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                             (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar8 = GameApp::GetInstance(0,0);
                          if ((iVar8 != 0) &&
                             (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                            ppppppiVar10 = (int ******)
                                           NetworkManager::SendRequest(iVar8,pppppppiVar20,0);
                            return ppppppiVar10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pppppppiVar1 = (int *******)func_0x00e899f0();
    uStack_3e8 = 0x6ed1d;
    pppppppiStack_404 = unaff_r8;
    pppppppiStack_400 = unaff_r10;
    ppppppiStack_3fc = unaff_r11;
    pppppppiStack_3f8 = pppppppiVar2;
    pppppppiStack_3f4 = pppppppiVar20;
    pppppppiStack_3f0 = pppppppiVar22;
    ppppiStack_3ec = (int ****)appiStack_274;
    if (cRam0141c4e0 == '\0') {
      uVar7 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
      uVar7 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar7;
      uVar7 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
      uVar7 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar7;
      uVar7 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar7;
      cRam0141c4e0 = '\x01';
    }
    uStack_444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_43c = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_41c = 0;
    ppppppiStack_408 = (int ******)0x0;
    uStack_438 = 0;
    uStack_454 = 0;
    uStack_460 = 0;
    pppppppiStack_40c = (int *******)0x0;
    ppppppiStack_448 = (int ******)0x0;
    uStack_44c = 0;
    uStack_458 = 0;
    uStack_434 = uStack_444;
    uStack_430 = uStack_440;
    pppppppiStack_42c = pppppppiStack_43c;
    uStack_428 = uStack_444;
    uStack_424 = uStack_440;
    pppppppiStack_420 = pppppppiStack_43c;
    uStack_418 = uStack_444;
    uStack_414 = uStack_440;
    pppppppiStack_410 = pppppppiStack_43c;
    puVar4 = (undefined *)AudioManager::GetInstance();
    if (pppppppiVar1[3] != (int ******)0x0) {
      UnityEngine.Transform::get_position(&uStack_46c,pppppppiVar1[3],0);
      if (puVar4 != (undefined *)0x0) {
        pppppppiStack_55c = pppppppiStack_464;
        AudioManager::PlaySoundAt(puVar4,*(undefined4 *)PTR_DAT_0127cfd4,uStack_46c,uStack_468);
        iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
        pppppppiVar22 = pppppppiStack_464;
        if (iVar8 != 0) {
          puVar4 = (undefined *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             (iVar8,*(undefined4 *)PTR_DAT_0127ca88);
          if (puVar4 != (undefined *)0x0) {
            pppppppiVar22 = (int *******)UnityEngine.Component::get_camera(puVar4,0);
            if (pppppppiVar22 != (int *******)0x0) {
              iVar8 = UnityEngine.Component::get_transform(pppppppiVar22,0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_41c = 0;
              }
              else {
                func_0x00e0c254(&uStack_41c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              uVar15 = *(undefined4 *)(puVar4 + 0xcc);
              pppppppiStack_528 = pppppppiVar1;
              uVar7 = UnityEngine.Screen::get_height(0,0);
              uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              uStack_474 = 0;
              uStack_478 = 0;
              uVar28 = FloatVectorSub(uVar28,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar4 + 0xd0))
                                      ,2,0x20);
              pppppppiStack_470 = (int *******)0x0;
              pppppppiStack_55c = (int *******)0x0;
              UnityEngine.Vector3::_ctor(&uStack_478,uVar15,(int)uVar28,0x42480000);
              pppppppiVar1 = pppppppiStack_470;
              pppppppiStack_55c = pppppppiStack_470;
              pppppppiStack_558 = (int *******)0x0;
              pppppppiStack_530 = pppppppiVar22;
              UnityEngine.Camera::ScreenToWorldPoint
                        (&uStack_484,pppppppiVar22,uStack_478,uStack_474);
              unaff_r8 = (int *******)0x0;
              pppppppiVar20 = (int *******)0x0;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_490,iVar8,0);
                pppppppiStack_55c = (int *******)uStack_47c;
                pppppppiStack_558 = (int *******)uStack_490;
                pppppppiStack_554 = (int *******)uStack_48c;
                pppppppiStack_550 = (int *******)uStack_488;
                uStack_54c = 0;
                UnityEngine.Vector3::op_Subtraction(&uStack_49c,0,uStack_484,uStack_480);
                uStack_44c = uStack_494;
                uStack_454 = uStack_49c;
                UnityEngine.Vector3::get_normalized(&uStack_4a8,&uStack_454,0);
                UnityEngine.Transform::get_position(&uStack_4b4,iVar8,0);
                pppppppiStack_55c = (int *******)uStack_4a0;
                pppppppiStack_558 = (int *******)0x3fe66666;
                pppppppiStack_554 = (int *******)0x0;
                UnityEngine.Vector3::op_Multiply(&uStack_4c0,0,uStack_4a8,uStack_4a4);
                pppppppiStack_55c = (int *******)uStack_4ac;
                pppppppiStack_558 = (int *******)uStack_4c0;
                pppppppiStack_554 = (int *******)uStack_4bc;
                pppppppiStack_550 = (int *******)uStack_4b8;
                uStack_54c = 0;
                UnityEngine.Vector3::op_Addition(&uStack_4cc,0,uStack_4b4,uStack_4b0);
                pppppppiStack_55c = (int *******)uStack_4a8;
                pppppppiStack_558 = (int *******)uStack_4a4;
                pppppppiStack_554 = (int *******)uStack_4a0;
                pppppppiStack_550 = (int *******)0x0;
                UnityEngine.Ray::_ctor(&uStack_41c,uStack_4cc,uStack_4c8,uStack_4c4);
                unaff_r11 = ppppppiStack_408;
                pppppppiVar1 = pppppppiStack_40c;
                uVar17 = uStack_414;
                uVar15 = uStack_418;
                uVar7 = uStack_41c;
                puVar4 = PTR_DAT_0127cc1c;
                iVar8 = *(int *)PTR_DAT_0127cc1c;
                pppppppiStack_52c = pppppppiStack_410;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c(iVar8,0,uStack_418,uStack_414);
                  iVar8 = *(int *)puVar4;
                }
                iVar8 = *(int *)(iVar8 + 0x50);
                unaff_r8 = (int *******)0x447a0000;
                pppppppiStack_550 = &ppppppiStack_448;
                uStack_54c = 0x447a0000;
                puVar4 = (undefined *)0x1;
                pppppppiStack_554 = (int *******)unaff_r11;
                pppppppiStack_558 = pppppppiVar1;
                pppppppiStack_55c = pppppppiStack_52c;
                uStack_544 = 0;
                uStack_548 = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar8 + 0x10) & 0x1f);
                iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar15,uVar17);
                if (iVar8 == 1) {
                  piVar3 = &iStack_4d8;
                  UnityEngine.RaycastHit::get_point(piVar3,&ppppppiStack_448,0);
                  puVar5 = &uStack_4d0;
                  piVar13 = &iStack_4d4;
                  pppppppiVar22 = pppppppiStack_528;
                }
                else {
                  pppppppiVar20 = (int *******)0x0;
                  iVar8 = UnityEngine.Component::get_transform(pppppppiStack_530,0);
                  pppppppiVar22 = pppppppiStack_528;
                  if (iVar8 == 0) goto LAB_0006f2e0;
                  piVar3 = &iStack_4e4;
                  pppppppiStack_55c = (int *******)0x447a0000;
                  pppppppiStack_558 = (int *******)0x0;
                  UnityEngine.Transform::TransformPoint(piVar3,iVar8,0,0);
                  puVar5 = &uStack_4dc;
                  piVar13 = &iStack_4e0;
                }
                unaff_r11 = (int ******)*piVar3;
                unaff_r8 = (int *******)0x0;
                puVar4 = (undefined *)*puVar5;
                ppppppiVar10 = pppppppiVar22[3];
                pppppppiVar22 = (int *******)*piVar13;
                uStack_4ec = 0;
                uStack_4f0 = 0;
                uStack_4e8 = 0;
                pppppppiStack_55c = (int *******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_4f0,0,0x3f800000,0x3f000000);
                pppppppiVar20 = (int *******)0x0;
                if (ppppppiVar10 != (int ******)0x0) {
                  pppppppiStack_55c = (int *******)uStack_4e8;
                  pppppppiStack_558 = (int *******)0x0;
                  UnityEngine.Transform::TransformPoint
                            (&pppppppiStack_4fc,ppppppiVar10,uStack_4f0,uStack_4ec);
                  pppppppiStack_528 = pppppppiStack_4f8;
                  pppppppiStack_52c = pppppppiStack_4f4;
                  pppppppiStack_558 = pppppppiStack_4fc;
                  pppppppiStack_554 = pppppppiStack_4f8;
                  pppppppiStack_550 = pppppppiStack_4f4;
                  uStack_54c = 0;
                  pppppppiStack_55c = (int *******)puVar4;
                  ppppppiStack_53c = unaff_r11;
                  pppppppiStack_538 = pppppppiVar22;
                  puStack_534 = puVar4;
                  UnityEngine.Vector3::op_Subtraction(&uStack_508,0,unaff_r11,pppppppiVar22);
                  uStack_458 = uStack_500;
                  uStack_460 = uStack_508;
                  UnityEngine.Vector3::get_normalized(&pppppppiStack_514,&uStack_460,0);
                  pppppppiVar22 =
                       (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0)
                  ;
                  if (pppppppiVar22 != (int *******)0x0) {
                    if (*pppppppiVar22 != *(int *******)PTR_DAT_0127c750) {
                      pppppppiVar22 = (int *******)0x0;
                    }
                    unaff_r8 = pppppppiVar22;
                  }
                  puVar4 = (undefined *)0x0;
                  pppppppiStack_55c = pppppppiStack_50c;
                  pppppppiStack_558 = (int *******)0x0;
                  pppppppiStack_530 = pppppppiStack_50c;
                  UnityEngine.Quaternion::LookRotation
                            (&pppppppiStack_524,0,pppppppiStack_514,ppppppiStack_510);
                  pppppppiVar20 = pppppppiStack_52c;
                  pppppppiStack_55c = pppppppiStack_52c;
                  pppppppiStack_558 = pppppppiStack_524;
                  pppppppiStack_554 = (int *******)ppppppiStack_520;
                  pppppppiStack_550 = pppppppiStack_51c;
                  uStack_54c = uStack_518;
                  uStack_548 = 0;
                  piVar3 = (int *)UnityEngine.Object::Instantiate
                                            (0,unaff_r8,pppppppiStack_4fc,pppppppiStack_528);
                  pppppppiVar22 = pppppppiStack_514;
                  pppppppiVar1 = pppppppiStack_4fc;
                  unaff_r11 = ppppppiStack_510;
                  if (((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) &&
                     (piVar3 != (int *)0x0)) {
                    pppppppiStack_540 = pppppppiStack_4fc;
                    iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar3,*(undefined4 *)PTR_DAT_0127cb38);
                    if (iVar8 != 0) {
                      *(int ********)(iVar8 + 0x34) = pppppppiStack_514;
                      puVar4 = PTR_DAT_0127cb14;
                      pppppppiVar22 = (int *******)0x41a00000;
                      *(int *******)(iVar8 + 0x38) = ppppppiStack_510;
                      *(int ********)(iVar8 + 0x3c) = pppppppiStack_530;
                      *(undefined4 *)(iVar8 + 0x48) = 0x41a00000;
                      *(undefined4 *)(iVar8 + 0x44) = 0x40400000;
                      *(undefined4 *)(iVar8 + 0x58) = 0x27;
                      *(undefined4 *)(iVar8 + 0x5c) = 0x41000000;
                      *(undefined4 *)(iVar8 + 0x60) = 1;
                      *(undefined1 *)(iVar8 + 0x65) = 0;
                      *(int *******)(iVar8 + 0x24) = ppppppiStack_53c;
                      *(int ********)(iVar8 + 0x28) = pppppppiStack_538;
                      *(undefined **)(iVar8 + 0x2c) = puStack_534;
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = GameApp::GetInstance(0,0);
                      pppppppiVar20 = pppppppiStack_514;
                      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
                        unaff_r8 = (int *******)0x0;
                        ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
                        if (ppppppiVar10 != (int ******)0x1) {
                          return ppppppiVar10;
                        }
                        pppppppiVar22 =
                             (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                        pppppppiStack_55c = pppppppiStack_52c;
                        pppppppiStack_558 = pppppppiStack_514;
                        pppppppiStack_554 = (int *******)ppppppiStack_510;
                        pppppppiStack_550 = pppppppiStack_530;
                        uStack_54c = 0;
                        PlayerTrackWaveRequest::_ctor
                                  (pppppppiVar22,0x27,pppppppiStack_540,pppppppiStack_528);
                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar8 = GameApp::GetInstance(0,0);
                        if ((iVar8 != 0) &&
                           (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                          ppppppiVar10 = (int ******)
                                         NetworkManager::SendRequest(iVar8,pppppppiVar22,0);
                          return ppppppiVar10;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    ppppppiVar18 = (int ******)func_0x00e899f0();
    uStack_560 = 0x6f2e5;
    ppppppiVar21 = &pppppiStack_564;
    pppppppiStack_57c = unaff_r8;
    pppppppiStack_578 = pppppppiVar1;
    ppppppiStack_574 = unaff_r11;
    puStack_570 = puVar4;
    pppppppiStack_56c = pppppppiVar20;
    pppppppiStack_568 = pppppppiVar22;
    pppppiStack_564 = &ppppiStack_3ec;
    if (cRam0141c4e4 == '\0') {
      uVar7 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x103);
      *(undefined4 *)PTR_DAT_0127cc2c = uVar7;
      cRam0141c4e4 = '\x01';
    }
    ppppppiVar23 = (int ******)&cRam0141c4e4;
    if (ppppppiVar18[0x5f] == (int *****)0x0) {
LAB_0006f50e:
      if (ppppppiVar18[0x60] == (int *****)0x0) {
        return (int ******)0x0;
      }
      ppppppiVar10 = (int ******)Player::InPlayingState();
      if (ppppppiVar10 != (int ******)0x1) {
        return ppppppiVar10;
      }
      unaff_r10 = pppppppiVar1;
      if (ppppppiVar18[3] != (int *****)0x0) {
        ppppppiVar23 = (int ******)ppppppiVar18[0x60];
        UnityEngine.Transform::get_position(&uStack_5b4,ppppppiVar18[3],0);
        if (ppppppiVar23 != (int ******)0x0) {
          Player::OnGravityForce(ppppppiVar23,uStack_5b4,uStack_5b0,uStack_5ac);
          pppppppiVar22 = (int *******)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
            uVar28 = GameMode::IsMultiPlayer(iVar8,0);
            pppppiVar11 = (int *****)((ulonglong)uVar28 >> 0x20);
            if ((int ******)uVar28 != (int ******)0x1) {
              return (int ******)uVar28;
            }
            pppppiVar6 = ppppppiVar18[0x60];
            if (pppppiVar6 != (int *****)0x0) {
              pppppiVar11 = ppppppiVar18[3];
            }
            if (pppppiVar6 != (int *****)0x0 && pppppiVar11 != (int *****)0x0) {
              ppppppiVar23 = (int ******)pppppiVar6[5];
              unaff_r11 = (int ******)0x0;
              UnityEngine.Transform::get_position(&uStack_5c0,pppppiVar11,0);
              ppppppiVar18 = (int ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              pppppppiStack_5d8 = pppppppiStack_5b8;
              uStack_5d4 = 0;
              PlayerGravityForceRequest::_ctor(ppppppiVar18,ppppppiVar23,uStack_5c0,uStack_5bc);
              if (((*(byte *)((int)*pppppppiVar22 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppppiVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              unaff_r10 = pppppppiStack_5b8;
              if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                ppppppiVar10 = (int ******)NetworkManager::SendRequest(iVar8,ppppppiVar18,0);
                return ppppppiVar10;
              }
            }
          }
        }
      }
    }
    else {
      ppppppiVar23 = (int ******)Enemy::GetState(ppppppiVar18[0x5f],0);
      pppppppiVar22 = (int *******)PTR_DAT_0127cac4;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = (int)*pppppppiVar22;
      }
      if (ppppppiVar23 == *(int *******)(*(int *)(iVar8 + 0x50) + 0x14)) goto LAB_0006f50e;
      ppppppiVar23 = (int ******)ppppppiVar18[0x5f];
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = pppppppiVar1;
      if (ppppppiVar23 != (int ******)0x0) {
        pppppppiVar22 = *(int ********)(*(int *)((int)*pppppppiVar22 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_584,0xd,ppppppiVar23);
        (*(code *)*puStack_580)(uStack_584,pppppppiVar22);
        if (ppppppiVar18[0x5f] != (int *****)0x0) {
          Enemy::SetStartGravityForceTimeNow(ppppppiVar18[0x5f],0);
          if (ppppppiVar18[3] != (int *****)0x0) {
            ppppppiVar23 = (int ******)ppppppiVar18[0x5f];
            pppppppiVar22 = (int *******)0x0;
            UnityEngine.Transform::get_position(&uStack_590,ppppppiVar18[3],0);
            if (ppppppiVar23 != (int ******)0x0) {
              pppppppiStack_5d8 = (int *******)0x0;
              Enemy::SetGravityForceTarget(ppppppiVar23,uStack_590,uStack_58c,uStack_588);
              if (ppppppiVar18[0x5f] != (int *****)0x0) {
                Enemy::StartGravityForceEffect(ppppppiVar18[0x5f],0);
                unaff_r11 = (int ******)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar8 = GameApp::GetInstance(0,0);
                if (iVar8 != 0) {
                  iVar8 = GameApp::GetGameMode(iVar8,0);
                  if (iVar8 != 0) {
                    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
                    if (iVar8 != 1) goto LAB_0006f50e;
                    if (ppppppiVar18[0x5f] != (int *****)0x0) {
                      unaff_r8 = (int *******)Enemy::get_EnemyID(ppppppiVar18[0x5f],0);
                      if (ppppppiVar18[0x5f] != (int *****)0x0) {
                        iVar8 = Enemy::GetTransform(ppppppiVar18[0x5f],0);
                        if (iVar8 != 0) {
                          UnityEngine.Transform::get_position(&uStack_59c,iVar8,0);
                          if (ppppppiVar18[3] != (int *****)0x0) {
                            UnityEngine.Transform::get_position(&uStack_5a8,ppppppiVar18[3],0);
                            pppppppiVar1 = (int *******)
                                           func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                            pppppppiStack_5d8 = pppppppiStack_598;
                            uStack_5d4 = uStack_594;
                            uStack_5d0 = uStack_5a8;
                            pppppppiStack_5cc = pppppppiStack_5a4;
                            ppppppiStack_5c8 = ppppppiStack_5a0;
                            uStack_5c4 = 0;
                            EnemyStateRequest::_ctor(pppppppiVar1,unaff_r8,5,uStack_59c);
                            if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar8 = GameApp::GetInstance(0,0);
                            ppppppiVar23 = ppppppiStack_5a0;
                            pppppppiVar22 = pppppppiStack_5a4;
                            unaff_r10 = pppppppiVar1;
                            if ((iVar8 != 0) &&
                               (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
                              NetworkManager::SendRequest(iVar8,pppppppiVar1,0);
                              goto LAB_0006f50e;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar28 = func_0x00e899f0();
    uVar14 = (uint)((ulonglong)uVar28 >> 0x20);
    iVar8 = (int)uVar28;
    ppppppiStack_5dc = (int ******)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar7;
      cRam0141c4b0 = '\x01';
    }
    if (*(int *)(iVar8 + 0x28) == 0) {
LAB_0006f6f4:
      ppppppiVar10 = (int ******)func_0x00e899f0();
      return ppppppiVar10;
    }
    ppppppiVar10 = (int ******)UserState::GetWeaponInBag(*(int *)(iVar8 + 0x28),uVar14,0);
    if (ppppppiVar10 == *(int *******)(iVar8 + 0x1c)) {
      return *(int *******)(iVar8 + 0x1c);
    }
    if (ppppppiVar10 != (int ******)0x0) {
      Player::ChangeWeapon(iVar8);
    }
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_0006f6f4;
    ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar8,0);
    if (ppppppiVar10 != (int ******)0x1) {
      return ppppppiVar10;
    }
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor(pppppppiVar20,uVar14 & 0xff,0);
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) ||
       (ppppppiVar10 = (int ******)GameApp::GetNetworkManager(iVar8,0),
       ppppppiVar10 == (int ******)0x0)) goto LAB_0006f6f4;
    pppppppiVar1 = (int *******)&pppppppiStack_5d8;
  }
  else {
    ppppppiVar10 = (int ******)GameMode::IsMultiPlayer(iVar12,0);
    if (ppppppiVar10 != (int ******)0x1) {
      return ppppppiVar10;
    }
    uVar29 = FPToFixed(uVar29,0,0,3,0x20);
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor(pppppppiVar20,0,(int)uVar29,0);
    ppppppiVar10 = *(int *******)(iVar8 + 0x164);
    if (ppppppiVar10 == (int ******)0x0) goto LAB_0006e68a;
    pppppppiVar1 = (int *******)&pppppppiStack_250;
    ppppppiVar18 = ppppppiStack_260;
    ppppppiVar23 = ppppppiStack_25c;
    ppppppiVar21 = ppppppiStack_258;
    ppppppiStack_5dc = ppppppiStack_254;
    uVar29 = uStack_268;
  }
  pppppppiVar1[-1] = ppppppiStack_5dc;
  pppppppiVar1[-2] = ppppppiVar21;
  pppppppiVar1[-3] = ppppppiVar23;
  pppppppiVar1[-4] = ppppppiVar18;
  pppppiVar11 = ppppppiVar10[0xe];
  if (pppppiVar11 == (int *****)0x0) {
    pppppiVar11 = (int *****)func_0x00e899f0();
  }
  SendPacketCache::AddPacket(pppppiVar11,pppppppiVar20);
  ppppppiVar21 = pppppppiVar1[-4];
  ppppppiVar18 = pppppppiVar1[-3];
  pppppppiVar1[-1] = pppppppiVar1[-1];
  pppppppiVar1[-2] = pppppppiVar1[-2];
  pppppppiVar1[-3] = (int ******)pppppppiVar22;
  pppppppiVar1[-4] = ppppppiVar18;
  pppppppiVar1[-5] = ppppppiVar21;
  pppppppiVar1[-6] = unaff_r11;
  pppppppiVar1[-7] = (int ******)unaff_r10;
  pppppppiVar1[-8] = (int ******)unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
  }
  ppppppiVar21 = (int ******)PTR_DAT_0127e81c;
  pppppppiVar1[-0xb] = (int ******)0x0;
  pppppppiVar1[-0xc] = (int ******)0x0;
  ppppppiVar10[0xb] = (int *****)((int)ppppppiVar10[0xb] + 1);
  ppppppiVar18 = (int ******)ppppppiVar10[0xc];
  iVar8 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar21);
  if (iVar8 != 0) {
    uVar7 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar21);
    func_0x00e97d5c(pppppppiVar1 + -10,4,uVar7);
    iVar8 = (*(code *)*pppppppiVar1[-9])(pppppppiVar1[-10]);
    pppppppiVar20 = (int *******)0x0;
    if (iVar8 != 0) {
      if (*(uint *)(iVar8 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiVar21 = (int ******)PTR_DAT_0127c1ec;
      ppppppiVar10[0xc] = (int *****)((int)ppppppiVar18 + *(byte *)(iVar8 + 0x11) + 2);
      if (((*(byte *)((int)*ppppppiVar21 + 0xad) & 1) != 0) &&
         (*(int *)((int)*ppppppiVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(pppppppiVar1 + -0xf,0,0);
      unaff_r11 = ppppppiVar10 + 8;
      ppppppiVar18 = (int ******)*unaff_r11;
      ppppppiVar24 = (int ******)ppppppiVar10[9];
      ppppppiVar23 = (int ******)ppppppiVar10[10];
      pppppppiVar1[-0x1a] = pppppppiVar1[-0xd];
      pppppppiVar1[-0x19] = ppppppiVar18;
      pppppppiVar1[-0x18] = ppppppiVar24;
      pppppppiVar1[-0x17] = ppppppiVar23;
      pppppppiVar1[-0x16] = (int ******)0x0;
      System.DateTime::op_Subtraction(pppppppiVar1 + -0x11,0,pppppppiVar1[-0xf],pppppppiVar1[-0xe]);
      pppppppiVar1[-0xb] = pppppppiVar1[-0x10];
      pppppppiVar1[-0xc] = pppppppiVar1[-0x11];
      dVar30 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar1 + -0xc,0);
      unaff_r10 = (int *******)PTR_DAT_0127cb14;
      if ((float)dVar30 <= 1.0) {
        return SUB84(dVar30,0);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      ppppppiVar18 = (int ******)ppppppiVar10[0xb];
      dVar30 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar1 + -0xc,0);
      pppppppiVar20 = (int *******)0x0;
      if (iVar8 != 0) {
        uVar28 = FixedToFP(CONCAT44(ppppppiVar18,ppppppiVar18),0,0,0,0x20);
        *(float *)(iVar8 + 0x24) = (float)uVar28 / (float)dVar30;
        pppppppiVar20 = (int *******)GameApp::GetInstance(0,0);
        ppppppiVar18 = (int ******)ppppppiVar10[0xc];
        dVar30 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar1 + -0xc,0);
        if (pppppppiVar20 != (int *******)0x0) {
          uVar28 = FixedToFP(CONCAT44(ppppppiVar18,ppppppiVar18),0,0,0,0x20);
          pppppppiVar20[10] = (int ******)((float)uVar28 / (float)dVar30);
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 != 0) {
            if (fRam001a2944 < *(float *)(iVar8 + 0x24)) {
              if (((*(byte *)((int)*unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 == 0) goto LAB_001a293e;
              pppppppiVar1[-0x12] = *(int *******)(iVar8 + 0x24);
              uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,pppppppiVar1 + -0x12);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar7,0);
              UnityEngine.Debug::Log(0,uVar7,0);
            }
            ppppppiVar10[0xb] = (int *****)0x0;
            ppppppiVar10[0xc] = (int *****)0x0;
            if (((*(byte *)((int)*ppppppiVar21 + 0xad) & 1) != 0) &&
               (*(int *)((int)*ppppppiVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(pppppppiVar1 + -0x15,0,0);
            uVar29 = *(undefined8 *)(pppppppiVar1 + -0x15);
            ppppppiVar21 = pppppppiVar1[-0x13];
            ppppppiVar10[10] = (int *****)ppppppiVar21;
            *(undefined8 *)unaff_r11 = uVar29;
            return ppppppiVar21;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar8 = -extraout_r1_07;
  pppppppiVar1[-0x1b] = (int ******)0x1a2943;
  pppppppiVar1[-0x1c] = (int ******)(pppppppiVar1 + -2);
  pppppppiVar1[-0x1d] = (int ******)pppppppiVar20;
  pppppppiVar1[-0x1e] = ppppppiVar21;
  if (cRam0141dd28 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar7;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar8 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
      return (int ******)0x0;
    }
    if (*(int *)(iVar8 + 0x38) != 0) {
      ppppppiVar21 = (int ******)SendPacketCache::isEmpty();
      bVar27 = ppppppiVar21 != (int ******)0x0;
      if (!bVar27) {
        ppppppiVar21 = (int ******)(uint)*(byte *)(iVar8 + 0x40);
      }
      if (bVar27 || ppppppiVar21 != (int ******)0x0) {
        return ppppppiVar21;
      }
      if (*(int *)(iVar8 + 0x38) != 0) {
        uVar7 = SendPacketCache::SendPacket();
        iVar12 = func_0x001a2a3c(uVar7,*(undefined4 *)PTR_DAT_0127e81c);
        iVar8 = *(int *)(iVar8 + 0x18);
        if (iVar8 != 0) {
          ppppppiVar21 = pppppppiVar1[-0x1e];
          ppppppiVar23 = pppppppiVar1[-0x1d];
          pppppppiVar1[-0x1b] = pppppppiVar1[-0x1b];
          pppppppiVar1[-0x1c] = pppppppiVar1[-0x1c];
          pppppppiVar1[-0x1d] = ppppppiVar18;
          pppppppiVar1[-0x1e] = ppppppiVar23;
          pppppppiVar1[-0x1f] = ppppppiVar21;
          pppppppiVar1[-0x20] = unaff_r11;
          pppppppiVar1[-0x21] = (int ******)unaff_r10;
          pppppppiVar1[-0x22] = ppppppiVar10;
          puVar19 = (undefined8 *)((uint)(pppppppiVar1 + -0x32) & 0xfffffff0);
          *puVar19 = uVar29;
          puVar19[1] = unaff_d9;
          puVar19[2] = unaff_d10;
          puVar19[3] = unaff_d11;
          puVar19[4] = unaff_d12;
          puVar19[5] = unaff_d13;
          puVar19[6] = unaff_d14;
          puVar19[7] = unaff_d15;
          *(int *)(puVar19 + -9) = iVar8;
          cVar26 = cRam0141dd74;
          iVar8 = _DAT_001a2e64 + 0x1a2bba;
          *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(int *)(puVar19 + -3) = iVar8;
          uVar14 = _DAT_001a2e68;
          *(int ********)((int)puVar19 - 0x14) = pppppppiVar1 + -0x1c;
          *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
          *(uint *)(puVar19 + -2) = (uVar14 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register((int)puVar19 - 0x34);
          if (cVar26 == '\0') {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar7;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar7 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar7;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar7 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
          }
          if (iVar12 == 0) {
            *(undefined4 *)(puVar19 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar19 + -6) = 2;
          *(int *)((int)puVar19 - 0x4c) = iVar12;
          func_0x00e97d5c((int)puVar19 - 0x44,4,iVar12);
          uVar7 = *(undefined4 *)((int)puVar19 - 0x44);
          pcVar16 = (code *)**(undefined4 **)(puVar19 + -8);
          *(undefined4 *)(puVar19 + -6) = 3;
          iVar8 = (*pcVar16)(uVar7);
          iVar12 = *(int *)(*(int *)(puVar19 + -9) + 0x30);
          if (iVar12 == 0) {
            *(undefined4 *)(puVar19 + -6) = 4;
            iVar12 = func_0x00e899f0();
            iVar8 = extraout_r2_05;
          }
          if (iVar8 == 0) {
            *(undefined4 *)(puVar19 + -6) = 5;
            iVar12 = func_0x00e899f0();
            iVar8 = extraout_r2_06;
          }
          *(undefined4 *)(puVar19 + -0xb) = *(undefined4 *)(iVar12 + 0xc);
          puVar4 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar19 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar7 = *(undefined4 *)puVar4;
          *(undefined4 *)(puVar19 + -6) = 6;
          *(int *)(puVar19 + -10) = iVar8;
          uVar7 = func_0x00e919f4(uVar7);
          *(undefined4 *)(puVar19 + -6) = 7;
          uVar17 = *(undefined4 *)((int)puVar19 - 0x54);
          uVar15 = *(undefined4 *)(puVar19 + -9);
          *(undefined4 *)((int)puVar19 - 0x54) = uVar7;
          System.AsyncCallback::_ctor(uVar7,uVar15,uVar17,0);
          uVar15 = *(undefined4 *)((int)puVar19 - 0x54);
          uVar7 = *(undefined4 *)(puVar19 + -10);
          iVar8 = *(int *)(*(int *)(puVar19 + -9) + 0x30);
          if (iVar8 == 0) {
            *(undefined4 *)(puVar19 + -6) = 8;
            func_0x00e899f0();
            uVar7 = extraout_r1_08;
            iVar8 = extraout_r2_07;
          }
          uVar29 = CONCAT44(uVar7,*(int *)(puVar19 + -0xb));
          if (*(int *)(puVar19 + -0xb) == 0) {
            *(undefined4 *)(puVar19 + -6) = 9;
            uVar29 = func_0x00e899f0();
            iVar8 = extraout_r2_08;
          }
          iVar12 = (int)((ulonglong)uVar29 >> 0x20);
          uVar17 = *(undefined4 *)(iVar8 + 0xc);
          uVar7 = *(undefined4 *)(iVar12 + 0xc);
          *(undefined4 *)(puVar19 + -6) = 10;
          *(undefined4 *)(puVar19 + -0xe) = 0;
          *(undefined4 *)((int)puVar19 - 0x6c) = uVar15;
          *(undefined4 *)(puVar19 + -0xd) = uVar17;
          *(undefined4 *)((int)puVar19 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar29,iVar12,0,uVar7);
          *(undefined4 *)(puVar19 + -6) = 0xb;
          UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar19 - 0x4c),0);
          ppppppiVar10 = (int ******)__Unwind_SjLj_Unregister((int)puVar19 - 0x34);
          return ppppppiVar10;
        }
      }
    }
  }
  ppppppiVar10 = (int ******)func_0x00e899f0();
  return ppppppiVar10;
}



// void ImpactWaveScript__StealHP (ImpactWaveScript_o* __this, int32_t maxDamage, const MethodInfo* method);
// RVA 0xb7bb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ****** ImpactWaveScript::StealHP(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int ******ppppppiVar3;
  int *******pppppppiVar4;
  int *piVar5;
  int *******pppppppiVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  int *****pppppiVar9;
  int iVar10;
  int *****pppppiVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int extraout_r1;
  undefined4 uVar15;
  undefined4 extraout_r1_00;
  code *pcVar16;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar17;
  int extraout_r2_01;
  int extraout_r2_02;
  int ******unaff_r4;
  int ******ppppppiVar18;
  undefined8 *puVar19;
  int *******pppppppiVar20;
  int ******unaff_r5;
  int ******ppppppiVar21;
  int *******unaff_r6;
  int ******unaff_r7;
  int *******unaff_r8;
  int ******ppppppiVar22;
  int *******unaff_r10;
  int ******ppppppiVar23;
  int ******unaff_r11;
  int ******unaff_lr;
  bool bVar24;
  undefined8 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar26;
  double dVar27;
  int ******ppppppiStack_38c;
  int *******pppppppiStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  int *******pppppppiStack_37c;
  int ******ppppppiStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int *******pppppppiStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int *******pppppppiStack_354;
  int ******ppppppiStack_350;
  undefined4 uStack_34c;
  int *******pppppppiStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
  int *******pppppppiStack_32c;
  int *******pppppppiStack_328;
  int ******ppppppiStack_324;
  undefined *puStack_320;
  int *******pppppppiStack_31c;
  int *******pppppppiStack_318;
  int *****pppppiStack_314;
  undefined4 uStack_310;
  int *******pppppppiStack_30c;
  int *******pppppppiStack_308;
  int *******pppppppiStack_304;
  int *******pppppppiStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  int *******pppppppiStack_2f0;
  int ******ppppppiStack_2ec;
  int *******pppppppiStack_2e8;
  undefined *puStack_2e4;
  int *******pppppppiStack_2e0;
  int *******pppppppiStack_2dc;
  int *******pppppppiStack_2d8;
  int *******pppppppiStack_2d4;
  int ******ppppppiStack_2d0;
  int *******pppppppiStack_2cc;
  undefined4 uStack_2c8;
  int *******pppppppiStack_2c4;
  int ******ppppppiStack_2c0;
  int *******pppppppiStack_2bc;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int *******pppppppiStack_2ac;
  int *******pppppppiStack_2a8;
  int *******pppppppiStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int *******pppppppiStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *******pppppppiStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  int ******ppppppiStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *******pppppppiStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int *******pppppppiStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *******pppppppiStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *******pppppppiStack_1c0;
  int *******pppppppiStack_1bc;
  int ******ppppppiStack_1b8;
  int *******pppppppiStack_1b4;
  int *******pppppppiStack_1b0;
  int ******ppppppiStack_1ac;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int *******pppppppiStack_1a0;
  int ****ppppiStack_19c;
  undefined4 uStack_198;
  int *******pppppppiStack_194;
  int *******pppppppiStack_190;
  int *******pppppppiStack_18c;
  int *******pppppppiStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  int ******ppppppiStack_178;
  int *******pppppppiStack_174;
  int *******pppppppiStack_170;
  int ******ppppppiStack_16c;
  int *******pppppppiStack_168;
  int *******pppppppiStack_164;
  int *******pppppppiStack_160;
  int *******pppppppiStack_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  undefined4 uStack_150;
  int *******pppppppiStack_14c;
  int *******pppppppiStack_148;
  int *******pppppppiStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int ******ppppppiStack_134;
  int *******pppppppiStack_130;
  int *******pppppppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int ******ppppppiStack_11c;
  int iStack_118;
  int iStack_114;
  int ******ppppppiStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int ******ppppppiStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int ******ppppppiStack_e0;
  int *******pppppppiStack_dc;
  int *******pppppppiStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  int *******pppppppiStack_c0;
  int *******pppppppiStack_bc;
  int *******pppppppiStack_b8;
  int *******pppppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *******pppppppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *******pppppppiStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  int ******ppppppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *******pppppppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *******pppppppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *******pppppppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *******pppppppiStack_48;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  int **appiStack_24 [2];
  
  if (cRam0141c9e4 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 == 0) {
    ppppppiVar3 = (int ******)func_0x00e899f0();
    ppppppiVar3[0x48] = (int *****)0x42c80000;
    if (cRam0141cc3c == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar2 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
      cRam0141cc3c = '\x01';
    }
    ppppppiVar3[0x14] = (int *****)0x1;
    ppppppiVar3[0x29] = (int *****)0x5;
    pppppiVar11 = (int *****)func_0x00e919f4(uVar2);
    Timer::_ctor(pppppiVar11,0);
    ppppppiVar3[0x34] = pppppiVar11;
    *(undefined1 *)(ppppppiVar3 + 0x35) = 1;
    return ppppppiVar3;
  }
  iVar10 = GameApp::GetGameWorld(iVar10,0);
  if (iVar10 == 0) {
    return (int ******)0x0;
  }
  iVar10 = GameWorld::GetPlayer(iVar10,0);
  if (iVar10 == 0) {
    return (int ******)0x0;
  }
  uVar26 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
  uVar2 = (undefined4)uVar26;
  uVar26 = CONCAT44(uVar2,uVar2);
  pppppppiVar20 = (int *******)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd,uVar2,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar2;
    cRam0141c4c0 = '\x01';
  }
  uVar25 = FPToFixed(uVar26,0,0,3,0x20);
  iVar12 = *(int *)(iVar10 + 0x124) + (int)uVar25;
  *(int *)(iVar10 + 0x124) = iVar12;
  uVar2 = UnityEngine.Mathf::Clamp(0,iVar12,0,*(undefined4 *)(iVar10 + 0x128));
  *(undefined4 *)(iVar10 + 0x124) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if ((iVar12 == 0) || (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 == 0)) {
LAB_0006e68a:
    unaff_r8 = (int *******)func_0x00e899f0();
    if (cRam0141c4dc == '\0') {
      uVar2 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar2;
      uVar2 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
      uVar2 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar2;
      uVar2 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
      uVar2 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar2;
      uVar2 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar2;
      uVar2 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar2;
      cRam0141c4dc = '\x01';
    }
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_74 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_54 = 0;
    pppppppiStack_40 = (int *******)0x0;
    uStack_70 = 0;
    uStack_8c = 0;
    uStack_98 = 0;
    pppppppiStack_44 = (int *******)0x0;
    ppppppiStack_80 = (int ******)0x0;
    uStack_84 = 0;
    uStack_90 = 0;
    uStack_6c = uStack_7c;
    uStack_68 = uStack_78;
    pppppppiStack_64 = pppppppiStack_74;
    uStack_60 = uStack_7c;
    uStack_5c = uStack_78;
    pppppppiStack_58 = pppppppiStack_74;
    uStack_50 = uStack_7c;
    uStack_4c = uStack_78;
    pppppppiStack_48 = pppppppiStack_74;
    pppppppiVar4 = (int *******)AudioManager::GetInstance();
    if ((unaff_r8[3] != (int ******)0x0) &&
       (UnityEngine.Transform::get_position(&uStack_a4,unaff_r8[3],0),
       pppppppiVar4 != (int *******)0x0)) {
      pppppppiStack_194 = pppppppiStack_9c;
      AudioManager::PlaySoundAt(pppppppiVar4,*(undefined4 *)PTR_DAT_0127cfd4,uStack_a4,uStack_a0);
      iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
      unaff_r6 = pppppppiStack_9c;
      if ((iVar10 != 0) &&
         (pppppppiVar4 = (int *******)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar10,*(undefined4 *)PTR_DAT_0127ca88),
         pppppppiVar4 != (int *******)0x0)) {
        pppppppiVar20 = (int *******)UnityEngine.Component::get_camera(pppppppiVar4,0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_54 = 0;
        }
        else {
          func_0x00e0c254(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        unaff_r10 = (int *******)pppppppiVar4[0x33];
        unaff_r6 = (int *******)0x0;
        uVar2 = UnityEngine.Screen::get_height(0,0);
        uVar25 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uStack_ac = 0;
        uStack_b0 = 0;
        uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1,pppppppiVar4[0x34]),2,0x20);
        pppppppiStack_a8 = (int *******)0x0;
        pppppppiStack_194 = (int *******)0x0;
        UnityEngine.Vector3::_ctor(&uStack_b0,unaff_r10,(int)uVar25,0x42480000);
        if (pppppppiVar20 != (int *******)0x0) {
          pppppppiStack_194 = pppppppiStack_a8;
          pppppppiStack_190 = (int *******)0x0;
          pppppppiStack_160 = unaff_r8;
          UnityEngine.Camera::ScreenToWorldPoint
                    (&pppppppiStack_bc,pppppppiVar20,uStack_b0,uStack_ac);
          iVar10 = UnityEngine.Component::get_transform(pppppppiVar20,0);
          pppppppiVar4 = pppppppiStack_bc;
          unaff_r6 = pppppppiStack_b4;
          unaff_r8 = pppppppiStack_b8;
          unaff_r10 = pppppppiVar20;
          if (iVar10 != 0) {
            UnityEngine.Transform::get_position(&pppppppiStack_c8,iVar10,0);
            pppppppiStack_194 = pppppppiStack_b4;
            pppppppiStack_190 = pppppppiStack_c8;
            pppppppiStack_18c = pppppppiStack_c4;
            pppppppiStack_188 = pppppppiStack_c0;
            uStack_184 = 0;
            UnityEngine.Vector3::op_Subtraction(&uStack_d4,0,pppppppiStack_bc,pppppppiStack_b8);
            uStack_84 = uStack_cc;
            uStack_8c = uStack_d4;
            UnityEngine.Vector3::get_normalized(&ppppppiStack_e0,&uStack_8c,0);
            pppppppiStack_168 = pppppppiVar20;
            iVar10 = UnityEngine.Component::get_transform(pppppppiVar20,0);
            pppppppiVar20 = pppppppiStack_dc;
            unaff_r8 = pppppppiStack_d8;
            unaff_r11 = ppppppiStack_e0;
            if (iVar10 != 0) {
              UnityEngine.Transform::get_position(&uStack_ec,iVar10,0);
              pppppppiStack_194 = pppppppiStack_d8;
              pppppppiStack_190 = (int *******)0x3fe66666;
              pppppppiStack_18c = (int *******)0x0;
              UnityEngine.Vector3::op_Multiply(&ppppppiStack_f8,0,ppppppiStack_e0,pppppppiStack_dc);
              pppppppiStack_194 = (int *******)uStack_e4;
              pppppppiStack_190 = (int *******)ppppppiStack_f8;
              pppppppiStack_18c = (int *******)uStack_f4;
              pppppppiStack_188 = (int *******)uStack_f0;
              uStack_184 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_104,0,uStack_ec,uStack_e8);
              pppppppiStack_194 = (int *******)ppppppiStack_e0;
              pppppppiStack_190 = pppppppiStack_dc;
              pppppppiStack_18c = pppppppiStack_d8;
              pppppppiStack_188 = (int *******)0x0;
              UnityEngine.Ray::_ctor(&uStack_54,uStack_104,uStack_100,uStack_fc);
              unaff_r10 = pppppppiStack_40;
              unaff_r8 = pppppppiStack_44;
              uVar17 = uStack_4c;
              uVar15 = uStack_50;
              uVar2 = uStack_54;
              puVar7 = PTR_DAT_0127cc1c;
              iVar10 = *(int *)PTR_DAT_0127cc1c;
              pppppppiStack_164 = pppppppiStack_48;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c(iVar10,0,uStack_50,uStack_4c);
                iVar10 = *(int *)puVar7;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              unaff_r11 = (int ******)0x447a0000;
              pppppppiStack_188 = &ppppppiStack_80;
              uStack_184 = 0x447a0000;
              pppppppiStack_18c = unaff_r10;
              pppppppiVar4 = (int *******)(1 << (*(uint *)(iVar10 + 4) & 0x1f));
              pppppppiStack_190 = unaff_r8;
              pppppppiStack_194 = pppppppiStack_164;
              uStack_17c = 0;
              uStack_180 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                           1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                           1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | (uint)pppppppiVar4 |
                           1 << (*(uint *)(iVar10 + 0x10) & 0x1f);
              iVar10 = UnityEngine.Physics::Raycast(0,uVar2,uVar15,uVar17);
              if (iVar10 == 1) {
                pppppppiVar4 = &ppppppiStack_110;
                UnityEngine.RaycastHit::get_point(pppppppiVar4,&ppppppiStack_80,0);
                piVar5 = &iStack_108;
                piVar13 = &iStack_10c;
                pppppppiVar6 = pppppppiStack_160;
              }
              else {
                pppppppiVar20 = (int *******)0x0;
                iVar10 = UnityEngine.Component::get_transform(pppppppiStack_168,0);
                pppppppiVar6 = pppppppiStack_160;
                unaff_r6 = pppppppiStack_160;
                if (iVar10 == 0) goto LAB_0006ed18;
                pppppppiVar4 = &ppppppiStack_11c;
                pppppppiStack_194 = (int *******)0x447a0000;
                pppppppiStack_190 = (int *******)0x0;
                UnityEngine.Transform::TransformPoint(pppppppiVar4,iVar10,0,0);
                piVar5 = &iStack_114;
                piVar13 = &iStack_118;
              }
              unaff_r8 = (int *******)*piVar5;
              unaff_r11 = (int ******)*piVar13;
              pppppppiVar20 = (int *******)0x0;
              ppppppiVar3 = pppppppiVar6[3];
              uStack_124 = 0;
              uStack_128 = 0;
              unaff_r10 = (int *******)*pppppppiVar4;
              uStack_120 = 0;
              pppppppiStack_194 = (int *******)0x0;
              UnityEngine.Vector3::_ctor(&uStack_128,0,0x3f800000,0x3f000000);
              unaff_r6 = (int *******)0x0;
              if (ppppppiVar3 != (int ******)0x0) {
                pppppppiStack_194 = (int *******)uStack_120;
                pppppppiStack_190 = (int *******)0x0;
                UnityEngine.Transform::TransformPoint
                          (&ppppppiStack_134,ppppppiVar3,uStack_128,uStack_124);
                ppppppiStack_16c = ppppppiStack_134;
                pppppppiStack_190 = (int *******)ppppppiStack_134;
                pppppppiStack_18c = pppppppiStack_130;
                pppppppiStack_188 = pppppppiStack_12c;
                uStack_184 = 0;
                pppppppiStack_194 = unaff_r8;
                ppppppiStack_178 = unaff_r11;
                UnityEngine.Vector3::op_Subtraction(&uStack_140,0,unaff_r10,unaff_r11);
                uStack_90 = uStack_138;
                uStack_98 = uStack_140;
                UnityEngine.Vector3::get_normalized(&pppppppiStack_14c,&uStack_98,0);
                pppppppiStack_160 = pppppppiStack_14c;
                pppppppiStack_164 = pppppppiStack_148;
                pppppppiStack_168 = pppppppiStack_144;
                pppppppiVar4 = (int *******)
                               UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                if (pppppppiVar4 != (int *******)0x0) {
                  if (*pppppppiVar4 != *(int *******)PTR_DAT_0127c750) {
                    pppppppiVar4 = (int *******)0x0;
                  }
                  pppppppiVar20 = pppppppiVar4;
                }
                unaff_r11 = (int ******)0x0;
                pppppppiStack_194 = pppppppiStack_168;
                pppppppiStack_190 = (int *******)0x0;
                pppppppiStack_174 = unaff_r8;
                UnityEngine.Quaternion::LookRotation
                          (&pppppppiStack_15c,0,pppppppiStack_160,pppppppiStack_164);
                unaff_r8 = (int *******)&pppppppiStack_190;
                pppppppiStack_194 = pppppppiStack_12c;
                pppppppiStack_170 = pppppppiStack_12c;
                pppppppiStack_190 = pppppppiStack_15c;
                pppppppiStack_18c = pppppppiStack_158;
                pppppppiStack_188 = pppppppiStack_154;
                uStack_184 = uStack_150;
                uStack_180 = 0;
                piVar5 = (int *)UnityEngine.Object::Instantiate
                                          (0,pppppppiVar20,ppppppiStack_16c,pppppppiStack_130);
                pppppppiVar4 = pppppppiStack_12c;
                unaff_r6 = pppppppiStack_130;
                if ((((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
                    (piVar5 != (int *)0x0)) &&
                   (unaff_r8 = (int *******)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         (piVar5,*(undefined4 *)PTR_DAT_0127cb2c),
                   unaff_r8 != (int *******)0x0)) {
                  unaff_r8[0xd] = (int ******)pppppppiStack_160;
                  unaff_r8[0xe] = (int ******)pppppppiStack_164;
                  unaff_r11 = (int ******)PTR_DAT_0127cb14;
                  unaff_r8[0xf] = (int ******)pppppppiStack_168;
                  unaff_r8[0x12] = (int ******)0x41200000;
                  unaff_r8[0x11] = (int ******)0x40400000;
                  unaff_r8[0x17] = (int ******)0x41000000;
                  if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                    iVar10 = GameMode::IsVSMode(iVar10,0);
                    puVar7 = PTR_DAT_0127cd10;
                    if (iVar10 == 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar2 = VSMath::GetDamageInVS(0,0x46abe000,0);
                      uVar25 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                                               CONCAT44(extraout_s1_00,
                                                        *(undefined4 *)
                                                         (*(int *)(*(int *)puVar7 + 0x50) + 0x4c)),2
                                               ,0x20);
                      uVar25 = FPToFixed(uVar25,0,0,3,0x20);
                      ppppppiVar3 = (int ******)uVar25;
                    }
                    else {
                      ppppppiVar3 = (int ******)&UNK_000055f0;
                    }
                    unaff_r8[0x18] = ppppppiVar3;
                    unaff_r8[0x16] = (int ******)0x16;
                    *(char *)((int)unaff_r8 + 0x65) = '\x01';
                    unaff_r8[9] = (int ******)unaff_r10;
                    unaff_r8[10] = ppppppiStack_178;
                    unaff_r8[0xb] = (int ******)pppppppiStack_174;
                    if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    pppppppiVar4 = pppppppiStack_170;
                    if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                      unaff_r8 = (int *******)0x0;
                      ppppppiVar3 = (int ******)GameMode::IsMultiPlayer(iVar10,0);
                      if (ppppppiVar3 != (int ******)0x1) {
                        return ppppppiVar3;
                      }
                      pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                      pppppppiStack_194 = pppppppiVar4;
                      pppppppiStack_190 = pppppppiStack_160;
                      pppppppiStack_18c = pppppppiStack_164;
                      pppppppiStack_188 = pppppppiStack_168;
                      uStack_184 = 0;
                      PlayerImpactWaveRequest::_ctor
                                (pppppppiVar20,0x16,ppppppiStack_16c,pppppppiStack_130);
                      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if ((iVar10 != 0) &&
                         (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                        ppppppiVar3 = (int ******)
                                      NetworkManager::SendRequest(iVar10,pppppppiVar20,0);
                        return ppppppiVar3;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pppppppiVar6 = (int *******)func_0x00e899f0();
    uStack_198 = 0x6ed1d;
    pppppppiStack_1b4 = unaff_r8;
    pppppppiStack_1b0 = unaff_r10;
    ppppppiStack_1ac = unaff_r11;
    pppppppiStack_1a8 = pppppppiVar4;
    pppppppiStack_1a4 = pppppppiVar20;
    pppppppiStack_1a0 = unaff_r6;
    ppppiStack_19c = (int ****)appiStack_24;
    if (cRam0141c4e0 == '\0') {
      uVar2 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar2;
      uVar2 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar2;
      uVar2 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
      uVar2 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar2;
      uVar2 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar2;
      uVar2 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar2;
      cRam0141c4e0 = '\x01';
    }
    uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_1ec = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1cc = 0;
    ppppppiStack_1b8 = (int ******)0x0;
    uStack_1e8 = 0;
    uStack_204 = 0;
    uStack_210 = 0;
    pppppppiStack_1bc = (int *******)0x0;
    ppppppiStack_1f8 = (int ******)0x0;
    uStack_1fc = 0;
    uStack_208 = 0;
    uStack_1e4 = uStack_1f4;
    uStack_1e0 = uStack_1f0;
    pppppppiStack_1dc = pppppppiStack_1ec;
    uStack_1d8 = uStack_1f4;
    uStack_1d4 = uStack_1f0;
    pppppppiStack_1d0 = pppppppiStack_1ec;
    uStack_1c8 = uStack_1f4;
    uStack_1c4 = uStack_1f0;
    pppppppiStack_1c0 = pppppppiStack_1ec;
    puVar7 = (undefined *)AudioManager::GetInstance();
    if ((pppppppiVar6[3] != (int ******)0x0) &&
       (UnityEngine.Transform::get_position(&uStack_21c,pppppppiVar6[3],0),
       puVar7 != (undefined *)0x0)) {
      pppppppiStack_30c = pppppppiStack_214;
      AudioManager::PlaySoundAt(puVar7,*(undefined4 *)PTR_DAT_0127cfd4,uStack_21c,uStack_218);
      iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
      unaff_r6 = pppppppiStack_214;
      if ((iVar10 != 0) &&
         ((puVar7 = (undefined *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              (iVar10,*(undefined4 *)PTR_DAT_0127ca88), puVar7 != (undefined *)0x0
          && (unaff_r6 = (int *******)UnityEngine.Component::get_camera(puVar7,0),
             unaff_r6 != (int *******)0x0)))) {
        iVar10 = UnityEngine.Component::get_transform(unaff_r6,0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1cc = 0;
        }
        else {
          func_0x00e0c254(&uStack_1cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        uVar15 = *(undefined4 *)(puVar7 + 0xcc);
        pppppppiStack_2d8 = pppppppiVar6;
        uVar2 = UnityEngine.Screen::get_height(0,0);
        uVar25 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uStack_224 = 0;
        uStack_228 = 0;
        uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar7 + 0xd0)),2,
                                0x20);
        pppppppiStack_220 = (int *******)0x0;
        pppppppiStack_30c = (int *******)0x0;
        UnityEngine.Vector3::_ctor(&uStack_228,uVar15,(int)uVar25,0x42480000);
        pppppppiVar6 = pppppppiStack_220;
        pppppppiStack_30c = pppppppiStack_220;
        pppppppiStack_308 = (int *******)0x0;
        pppppppiStack_2e0 = unaff_r6;
        UnityEngine.Camera::ScreenToWorldPoint(&uStack_234,unaff_r6,uStack_228,uStack_224);
        unaff_r8 = (int *******)0x0;
        pppppppiVar20 = (int *******)0x0;
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_240,iVar10,0);
          pppppppiStack_30c = (int *******)uStack_22c;
          pppppppiStack_308 = (int *******)uStack_240;
          pppppppiStack_304 = (int *******)uStack_23c;
          pppppppiStack_300 = (int *******)uStack_238;
          uStack_2fc = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_24c,0,uStack_234,uStack_230);
          uStack_1fc = uStack_244;
          uStack_204 = uStack_24c;
          UnityEngine.Vector3::get_normalized(&uStack_258,&uStack_204,0);
          UnityEngine.Transform::get_position(&uStack_264,iVar10,0);
          pppppppiStack_30c = (int *******)uStack_250;
          pppppppiStack_308 = (int *******)0x3fe66666;
          pppppppiStack_304 = (int *******)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_270,0,uStack_258,uStack_254);
          pppppppiStack_30c = (int *******)uStack_25c;
          pppppppiStack_308 = (int *******)uStack_270;
          pppppppiStack_304 = (int *******)uStack_26c;
          pppppppiStack_300 = (int *******)uStack_268;
          uStack_2fc = 0;
          UnityEngine.Vector3::op_Addition(&uStack_27c,0,uStack_264,uStack_260);
          pppppppiStack_30c = (int *******)uStack_258;
          pppppppiStack_308 = (int *******)uStack_254;
          pppppppiStack_304 = (int *******)uStack_250;
          pppppppiStack_300 = (int *******)0x0;
          UnityEngine.Ray::_ctor(&uStack_1cc,uStack_27c,uStack_278,uStack_274);
          unaff_r11 = ppppppiStack_1b8;
          pppppppiVar6 = pppppppiStack_1bc;
          uVar17 = uStack_1c4;
          uVar15 = uStack_1c8;
          uVar2 = uStack_1cc;
          puVar7 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          pppppppiStack_2dc = pppppppiStack_1c0;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c(iVar10,0,uStack_1c8,uStack_1c4);
            iVar10 = *(int *)puVar7;
          }
          iVar10 = *(int *)(iVar10 + 0x50);
          unaff_r8 = (int *******)0x447a0000;
          pppppppiStack_300 = &ppppppiStack_1f8;
          uStack_2fc = 0x447a0000;
          puVar7 = (undefined *)0x1;
          pppppppiStack_304 = (int *******)unaff_r11;
          pppppppiStack_308 = pppppppiVar6;
          pppppppiStack_30c = pppppppiStack_2dc;
          uStack_2f4 = 0;
          uStack_2f8 = 1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar10 + 0x10) & 0x1f);
          iVar10 = UnityEngine.Physics::Raycast(0,uVar2,uVar15,uVar17);
          if (iVar10 == 1) {
            piVar5 = &iStack_288;
            UnityEngine.RaycastHit::get_point(piVar5,&ppppppiStack_1f8,0);
            puVar8 = &uStack_280;
            piVar13 = &iStack_284;
            pppppppiVar4 = pppppppiStack_2d8;
          }
          else {
            pppppppiVar20 = (int *******)0x0;
            iVar10 = UnityEngine.Component::get_transform(pppppppiStack_2e0,0);
            pppppppiVar4 = pppppppiStack_2d8;
            unaff_r6 = pppppppiStack_2d8;
            if (iVar10 == 0) goto LAB_0006f2e0;
            piVar5 = &iStack_294;
            pppppppiStack_30c = (int *******)0x447a0000;
            pppppppiStack_308 = (int *******)0x0;
            UnityEngine.Transform::TransformPoint(piVar5,iVar10,0,0);
            puVar8 = &uStack_28c;
            piVar13 = &iStack_290;
          }
          unaff_r11 = (int ******)*piVar5;
          unaff_r8 = (int *******)0x0;
          puVar7 = (undefined *)*puVar8;
          ppppppiVar3 = pppppppiVar4[3];
          unaff_r6 = (int *******)*piVar13;
          uStack_29c = 0;
          uStack_2a0 = 0;
          uStack_298 = 0;
          pppppppiStack_30c = (int *******)0x0;
          UnityEngine.Vector3::_ctor(&uStack_2a0,0,0x3f800000,0x3f000000);
          pppppppiVar20 = (int *******)0x0;
          if (ppppppiVar3 != (int ******)0x0) {
            pppppppiStack_30c = (int *******)uStack_298;
            pppppppiStack_308 = (int *******)0x0;
            UnityEngine.Transform::TransformPoint
                      (&pppppppiStack_2ac,ppppppiVar3,uStack_2a0,uStack_29c);
            pppppppiStack_2d8 = pppppppiStack_2a8;
            pppppppiStack_2dc = pppppppiStack_2a4;
            pppppppiStack_308 = pppppppiStack_2ac;
            pppppppiStack_304 = pppppppiStack_2a8;
            pppppppiStack_300 = pppppppiStack_2a4;
            uStack_2fc = 0;
            pppppppiStack_30c = (int *******)puVar7;
            ppppppiStack_2ec = unaff_r11;
            pppppppiStack_2e8 = unaff_r6;
            puStack_2e4 = puVar7;
            UnityEngine.Vector3::op_Subtraction(&uStack_2b8,0,unaff_r11,unaff_r6);
            uStack_208 = uStack_2b0;
            uStack_210 = uStack_2b8;
            UnityEngine.Vector3::get_normalized(&pppppppiStack_2c4,&uStack_210,0);
            pppppppiVar20 =
                 (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0);
            if (pppppppiVar20 != (int *******)0x0) {
              if (*pppppppiVar20 != *(int *******)PTR_DAT_0127c750) {
                pppppppiVar20 = (int *******)0x0;
              }
              unaff_r8 = pppppppiVar20;
            }
            puVar7 = (undefined *)0x0;
            pppppppiStack_30c = pppppppiStack_2bc;
            pppppppiStack_308 = (int *******)0x0;
            pppppppiStack_2e0 = pppppppiStack_2bc;
            UnityEngine.Quaternion::LookRotation
                      (&pppppppiStack_2d4,0,pppppppiStack_2c4,ppppppiStack_2c0);
            pppppppiVar20 = pppppppiStack_2dc;
            pppppppiStack_30c = pppppppiStack_2dc;
            pppppppiStack_308 = pppppppiStack_2d4;
            pppppppiStack_304 = (int *******)ppppppiStack_2d0;
            pppppppiStack_300 = pppppppiStack_2cc;
            uStack_2fc = uStack_2c8;
            uStack_2f8 = 0;
            piVar5 = (int *)UnityEngine.Object::Instantiate
                                      (0,unaff_r8,pppppppiStack_2ac,pppppppiStack_2d8);
            unaff_r6 = pppppppiStack_2c4;
            pppppppiVar6 = pppppppiStack_2ac;
            unaff_r11 = ppppppiStack_2c0;
            if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
               (piVar5 != (int *)0x0)) {
              pppppppiStack_2f0 = pppppppiStack_2ac;
              iVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 (piVar5,*(undefined4 *)PTR_DAT_0127cb38);
              if (iVar10 != 0) {
                *(int ********)(iVar10 + 0x34) = pppppppiStack_2c4;
                puVar7 = PTR_DAT_0127cb14;
                unaff_r6 = (int *******)0x41a00000;
                *(int *******)(iVar10 + 0x38) = ppppppiStack_2c0;
                *(int ********)(iVar10 + 0x3c) = pppppppiStack_2e0;
                *(undefined4 *)(iVar10 + 0x48) = 0x41a00000;
                *(undefined4 *)(iVar10 + 0x44) = 0x40400000;
                *(undefined4 *)(iVar10 + 0x58) = 0x27;
                *(undefined4 *)(iVar10 + 0x5c) = 0x41000000;
                *(undefined4 *)(iVar10 + 0x60) = 1;
                *(undefined1 *)(iVar10 + 0x65) = 0;
                *(int *******)(iVar10 + 0x24) = ppppppiStack_2ec;
                *(int ********)(iVar10 + 0x28) = pppppppiStack_2e8;
                *(undefined **)(iVar10 + 0x2c) = puStack_2e4;
                if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                pppppppiVar20 = pppppppiStack_2c4;
                if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                  unaff_r8 = (int *******)0x0;
                  ppppppiVar3 = (int ******)GameMode::IsMultiPlayer(iVar10,0);
                  if (ppppppiVar3 != (int ******)0x1) {
                    return ppppppiVar3;
                  }
                  unaff_r6 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  pppppppiStack_30c = pppppppiStack_2dc;
                  pppppppiStack_308 = pppppppiStack_2c4;
                  pppppppiStack_304 = (int *******)ppppppiStack_2c0;
                  pppppppiStack_300 = pppppppiStack_2e0;
                  uStack_2fc = 0;
                  PlayerTrackWaveRequest::_ctor(unaff_r6,0x27,pppppppiStack_2f0,pppppppiStack_2d8);
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar10 = GameApp::GetInstance(0,0);
                  if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0))
                  {
                    ppppppiVar3 = (int ******)NetworkManager::SendRequest(iVar10,unaff_r6,0);
                    return ppppppiVar3;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    unaff_r4 = (int ******)func_0x00e899f0();
    uStack_310 = 0x6f2e5;
    unaff_r7 = &pppppiStack_314;
    pppppppiStack_32c = unaff_r8;
    pppppppiStack_328 = pppppppiVar6;
    ppppppiStack_324 = unaff_r11;
    puStack_320 = puVar7;
    pppppppiStack_31c = pppppppiVar20;
    pppppppiStack_318 = unaff_r6;
    pppppiStack_314 = &ppppiStack_19c;
    if (cRam0141c4e4 == '\0') {
      uVar2 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
      uVar2 = func_0x00e8e7f8(0x103);
      *(undefined4 *)PTR_DAT_0127cc2c = uVar2;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (int ******)&cRam0141c4e4;
    if (unaff_r4[0x5f] == (int *****)0x0) {
LAB_0006f50e:
      if (unaff_r4[0x60] == (int *****)0x0) {
        return (int ******)0x0;
      }
      ppppppiVar3 = (int ******)Player::InPlayingState();
      if (ppppppiVar3 != (int ******)0x1) {
        return ppppppiVar3;
      }
      unaff_r10 = pppppppiVar6;
      if (unaff_r4[3] != (int *****)0x0) {
        unaff_r5 = (int ******)unaff_r4[0x60];
        UnityEngine.Transform::get_position(&uStack_364,unaff_r4[3],0);
        if (unaff_r5 != (int ******)0x0) {
          Player::OnGravityForce(unaff_r5,uStack_364,uStack_360,uStack_35c);
          unaff_r6 = (int *******)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
            uVar25 = GameMode::IsMultiPlayer(iVar10,0);
            pppppiVar11 = (int *****)((ulonglong)uVar25 >> 0x20);
            if ((int ******)uVar25 != (int ******)0x1) {
              return (int ******)uVar25;
            }
            pppppiVar9 = unaff_r4[0x60];
            if (pppppiVar9 != (int *****)0x0) {
              pppppiVar11 = unaff_r4[3];
            }
            if (pppppiVar9 != (int *****)0x0 && pppppiVar11 != (int *****)0x0) {
              unaff_r5 = (int ******)pppppiVar9[5];
              unaff_r11 = (int ******)0x0;
              UnityEngine.Transform::get_position(&uStack_370,pppppiVar11,0);
              unaff_r4 = (int ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              pppppppiStack_388 = pppppppiStack_368;
              uStack_384 = 0;
              PlayerGravityForceRequest::_ctor(unaff_r4,unaff_r5,uStack_370,uStack_36c);
              if (((*(byte *)((int)*unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              unaff_r10 = pppppppiStack_368;
              if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                ppppppiVar3 = (int ******)NetworkManager::SendRequest(iVar10,unaff_r4,0);
                return ppppppiVar3;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (int ******)Enemy::GetState(unaff_r4[0x5f],0);
      unaff_r6 = (int *******)PTR_DAT_0127cac4;
      iVar10 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = (int)*unaff_r6;
      }
      if (unaff_r5 == *(int *******)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0006f50e;
      unaff_r5 = (int ******)unaff_r4[0x5f];
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = pppppppiVar6;
      if (unaff_r5 != (int ******)0x0) {
        unaff_r6 = *(int ********)(*(int *)((int)*unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_334,0xd,unaff_r5);
        (*(code *)*puStack_330)(uStack_334,unaff_r6);
        if (unaff_r4[0x5f] != (int *****)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4[0x5f],0);
          if (unaff_r4[3] != (int *****)0x0) {
            unaff_r5 = (int ******)unaff_r4[0x5f];
            unaff_r6 = (int *******)0x0;
            UnityEngine.Transform::get_position(&uStack_340,unaff_r4[3],0);
            if (unaff_r5 != (int ******)0x0) {
              pppppppiStack_388 = (int *******)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,uStack_340,uStack_33c,uStack_338);
              if (unaff_r4[0x5f] != (int *****)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[0x5f],0);
                unaff_r11 = (int ******)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = GameApp::GetInstance(0,0);
                if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                  iVar10 = GameMode::IsMultiPlayer(iVar10,0);
                  if (iVar10 != 1) goto LAB_0006f50e;
                  if (unaff_r4[0x5f] != (int *****)0x0) {
                    unaff_r8 = (int *******)Enemy::get_EnemyID(unaff_r4[0x5f],0);
                    if ((unaff_r4[0x5f] != (int *****)0x0) &&
                       (iVar10 = Enemy::GetTransform(unaff_r4[0x5f],0), iVar10 != 0)) {
                      UnityEngine.Transform::get_position(&uStack_34c,iVar10,0);
                      if (unaff_r4[3] != (int *****)0x0) {
                        UnityEngine.Transform::get_position(&uStack_358,unaff_r4[3],0);
                        pppppppiVar6 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0)
                        ;
                        pppppppiStack_388 = pppppppiStack_348;
                        uStack_384 = uStack_344;
                        uStack_380 = uStack_358;
                        pppppppiStack_37c = pppppppiStack_354;
                        ppppppiStack_378 = ppppppiStack_350;
                        uStack_374 = 0;
                        EnemyStateRequest::_ctor(pppppppiVar6,unaff_r8,5,uStack_34c);
                        if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar10 = GameApp::GetInstance(0,0);
                        unaff_r5 = ppppppiStack_350;
                        unaff_r6 = pppppppiStack_354;
                        unaff_r10 = pppppppiVar6;
                        if ((iVar10 != 0) &&
                           (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                          NetworkManager::SendRequest(iVar10,pppppppiVar6,0);
                          goto LAB_0006f50e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar25 = func_0x00e899f0();
    uVar14 = (uint)((ulonglong)uVar25 >> 0x20);
    iVar10 = (int)uVar25;
    ppppppiStack_38c = (int ******)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar2;
      cRam0141c4b0 = '\x01';
    }
    if (*(int *)(iVar10 + 0x28) == 0) {
LAB_0006f6f4:
      ppppppiVar3 = (int ******)func_0x00e899f0();
      return ppppppiVar3;
    }
    ppppppiVar3 = (int ******)UserState::GetWeaponInBag(*(int *)(iVar10 + 0x28),uVar14,0);
    if (ppppppiVar3 == *(int *******)(iVar10 + 0x1c)) {
      return *(int *******)(iVar10 + 0x1c);
    }
    if (ppppppiVar3 != (int ******)0x0) {
      Player::ChangeWeapon(iVar10);
    }
    puVar7 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) goto LAB_0006f6f4;
    ppppppiVar3 = (int ******)GameMode::IsMultiPlayer(iVar10,0);
    if (ppppppiVar3 != (int ******)0x1) {
      return ppppppiVar3;
    }
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor(pppppppiVar20,uVar14 & 0xff,0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) ||
       (ppppppiVar3 = (int ******)GameApp::GetNetworkManager(iVar10,0),
       ppppppiVar3 == (int ******)0x0)) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pppppppiStack_388;
    unaff_lr = ppppppiStack_38c;
  }
  else {
    ppppppiVar3 = (int ******)GameMode::IsMultiPlayer(iVar12,0);
    if (ppppppiVar3 != (int ******)0x1) {
      return ppppppiVar3;
    }
    uVar26 = FPToFixed(uVar26,0,0,3,0x20);
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor(pppppppiVar20,0,(int)uVar26,0);
    ppppppiVar3 = *(int *******)(iVar10 + 0x164);
    if (ppppppiVar3 == (int ******)0x0) goto LAB_0006e68a;
    uVar26 = unaff_d8;
  }
  *(int *******)((int)register0x00000054 + -4) = unaff_lr;
  *(int *******)((int)register0x00000054 + -8) = unaff_r7;
  *(int *******)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *******)((int)register0x00000054 + -0x10) = unaff_r4;
  pppppiVar11 = ppppppiVar3[0xe];
  if (pppppiVar11 == (int *****)0x0) {
    pppppiVar11 = (int *****)func_0x00e899f0();
  }
  SendPacketCache::AddPacket(pppppiVar11,pppppppiVar20);
  ppppppiVar18 = *(int *******)((int)register0x00000054 + -0x10);
  ppppppiVar21 = *(int *******)((int)register0x00000054 + -0xc);
  *(int *******)((int)register0x00000054 + -4) = *(int *******)((int)register0x00000054 + -4);
  *(int *******)((int)register0x00000054 + -8) = *(int *******)((int)register0x00000054 + -8);
  *(int ********)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *******)((int)register0x00000054 + -0x10) = ppppppiVar21;
  *(int *******)((int)register0x00000054 + -0x14) = ppppppiVar18;
  *(int *******)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int ********)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int ********)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar2;
  }
  ppppppiVar18 = (int ******)PTR_DAT_0127e81c;
  *(int *******)((int)register0x00000054 + -0x2c) = (int ******)0x0;
  *(int *******)((int)register0x00000054 + -0x30) = (int ******)0x0;
  ppppppiVar3[0xb] = (int *****)((int)ppppppiVar3[0xb] + 1);
  ppppppiVar21 = (int ******)ppppppiVar3[0xc];
  iVar10 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar18);
  if (iVar10 != 0) {
    uVar2 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar18);
    func_0x00e97d5c((int *******)((int)register0x00000054 + -0x28),4,uVar2);
    iVar10 = (*(code *)**(int *******)((int)register0x00000054 + -0x24))
                       (*(int *******)((int)register0x00000054 + -0x28));
    pppppppiVar20 = (int *******)0x0;
    if (iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiVar18 = (int ******)PTR_DAT_0127c1ec;
      ppppppiVar3[0xc] = (int *****)((int)ppppppiVar21 + *(byte *)(iVar10 + 0x11) + 2);
      if (((*(byte *)((int)*ppppppiVar18 + 0xad) & 1) != 0) &&
         (*(int *)((int)*ppppppiVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((int *******)((int)register0x00000054 + -0x3c),0,0);
      unaff_r11 = ppppppiVar3 + 8;
      ppppppiVar21 = (int ******)*unaff_r11;
      ppppppiVar23 = (int ******)ppppppiVar3[9];
      ppppppiVar22 = (int ******)ppppppiVar3[10];
      *(int *******)((int)register0x00000054 + -0x68) =
           *(int *******)((int)register0x00000054 + -0x34);
      *(int *******)((int)register0x00000054 + -100) = ppppppiVar21;
      *(int *******)((int)register0x00000054 + -0x60) = ppppppiVar23;
      *(int *******)((int)register0x00000054 + -0x5c) = ppppppiVar22;
      *(int *******)((int)register0x00000054 + -0x58) = (int ******)0x0;
      System.DateTime::op_Subtraction
                ((int *******)((int)register0x00000054 + -0x44),0,
                 *(int *******)((int)register0x00000054 + -0x3c),
                 *(int *******)((int)register0x00000054 + -0x38));
      *(int *******)((int)register0x00000054 + -0x2c) =
           *(int *******)((int)register0x00000054 + -0x40);
      *(int *******)((int)register0x00000054 + -0x30) =
           *(int *******)((int)register0x00000054 + -0x44);
      dVar27 = (double)System.TimeSpan::get_TotalSeconds
                                 ((int *******)((int)register0x00000054 + -0x30),0);
      unaff_r10 = (int *******)PTR_DAT_0127cb14;
      if ((float)dVar27 <= 1.0) {
        return SUB84(dVar27,0);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      ppppppiVar21 = (int ******)ppppppiVar3[0xb];
      dVar27 = (double)System.TimeSpan::get_TotalSeconds
                                 ((int *******)((int)register0x00000054 + -0x30),0);
      pppppppiVar20 = (int *******)0x0;
      if (iVar10 != 0) {
        uVar25 = FixedToFP(CONCAT44(ppppppiVar21,ppppppiVar21),0,0,0,0x20);
        *(float *)(iVar10 + 0x24) = (float)uVar25 / (float)dVar27;
        pppppppiVar20 = (int *******)GameApp::GetInstance(0,0);
        ppppppiVar21 = (int ******)ppppppiVar3[0xc];
        dVar27 = (double)System.TimeSpan::get_TotalSeconds
                                   ((int *******)((int)register0x00000054 + -0x30),0);
        if (pppppppiVar20 != (int *******)0x0) {
          uVar25 = FixedToFP(CONCAT44(ppppppiVar21,ppppppiVar21),0,0,0,0x20);
          pppppppiVar20[10] = (int ******)((float)uVar25 / (float)dVar27);
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            if (fRam001a2944 < *(float *)(iVar10 + 0x24)) {
              if (((*(byte *)((int)*unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 == 0) goto LAB_001a293e;
              *(int *******)((int)register0x00000054 + -0x48) = *(int *******)(iVar10 + 0x24);
              uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                      (int *******)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar2,0);
              UnityEngine.Debug::Log(0,uVar2,0);
            }
            ppppppiVar3[0xb] = (int *****)0x0;
            ppppppiVar3[0xc] = (int *****)0x0;
            if (((*(byte *)((int)*ppppppiVar18 + 0xad) & 1) != 0) &&
               (*(int *)((int)*ppppppiVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now((int *******)((int)register0x00000054 + -0x54),0,0);
            uVar26 = *(undefined8 *)((int)register0x00000054 + -0x54);
            ppppppiVar18 = *(int *******)((int)register0x00000054 + -0x4c);
            ppppppiVar3[10] = (int *****)ppppppiVar18;
            *(undefined8 *)unaff_r11 = uVar26;
            return ppppppiVar18;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar10 = -extraout_r1;
  *(int *******)((int)register0x00000054 + -0x6c) = (int ******)0x1a2943;
  *(int ********)((int)register0x00000054 + -0x70) = (int *******)((int)register0x00000054 + -8);
  *(int *******)((int)register0x00000054 + -0x74) = (int ******)pppppppiVar20;
  *(int *******)((int)register0x00000054 + -0x78) = ppppppiVar18;
  if (cRam0141dd28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar10 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
      return (int ******)0x0;
    }
    if (*(int *)(iVar10 + 0x38) != 0) {
      ppppppiVar18 = (int ******)SendPacketCache::isEmpty();
      bVar24 = ppppppiVar18 != (int ******)0x0;
      if (!bVar24) {
        ppppppiVar18 = (int ******)(uint)*(byte *)(iVar10 + 0x40);
      }
      if (bVar24 || ppppppiVar18 != (int ******)0x0) {
        return ppppppiVar18;
      }
      if (*(int *)(iVar10 + 0x38) != 0) {
        uVar2 = SendPacketCache::SendPacket();
        iVar12 = func_0x001a2a3c(uVar2,*(undefined4 *)PTR_DAT_0127e81c);
        iVar10 = *(int *)(iVar10 + 0x18);
        if (iVar10 != 0) {
          ppppppiVar18 = *(int *******)((int)register0x00000054 + -0x78);
          ppppppiVar22 = *(int *******)((int)register0x00000054 + -0x74);
          *(int *******)((int)register0x00000054 + -0x6c) =
               *(int *******)((int)register0x00000054 + -0x6c);
          *(int *******)((int)register0x00000054 + -0x70) =
               *(int *******)((int)register0x00000054 + -0x70);
          *(int *******)((int)register0x00000054 + -0x74) = ppppppiVar21;
          *(int *******)((int)register0x00000054 + -0x78) = ppppppiVar22;
          *(int *******)((int)register0x00000054 + -0x7c) = ppppppiVar18;
          *(int *******)((int)register0x00000054 + -0x80) = unaff_r11;
          *(int ********)((int)register0x00000054 + -0x84) = unaff_r10;
          *(int *******)((int)register0x00000054 + -0x88) = ppppppiVar3;
          puVar19 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar19 = uVar26;
          puVar19[1] = unaff_d9;
          puVar19[2] = unaff_d10;
          puVar19[3] = unaff_d11;
          puVar19[4] = unaff_d12;
          puVar19[5] = unaff_d13;
          puVar19[6] = unaff_d14;
          puVar19[7] = unaff_d15;
          *(int *)(puVar19 + -9) = iVar10;
          cVar1 = cRam0141dd74;
          iVar10 = _DAT_001a2e64 + 0x1a2bba;
          *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(int *)(puVar19 + -3) = iVar10;
          uVar14 = _DAT_001a2e68;
          *(int ********)((int)puVar19 - 0x14) = (int *******)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
          *(uint *)(puVar19 + -2) = (uVar14 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register((int)puVar19 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar2;
          }
          if (iVar12 == 0) {
            *(undefined4 *)(puVar19 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar19 + -6) = 2;
          *(int *)((int)puVar19 - 0x4c) = iVar12;
          func_0x00e97d5c((int)puVar19 - 0x44,4,iVar12);
          uVar2 = *(undefined4 *)((int)puVar19 - 0x44);
          pcVar16 = (code *)**(undefined4 **)(puVar19 + -8);
          *(undefined4 *)(puVar19 + -6) = 3;
          iVar10 = (*pcVar16)(uVar2);
          iVar12 = *(int *)(*(int *)(puVar19 + -9) + 0x30);
          if (iVar12 == 0) {
            *(undefined4 *)(puVar19 + -6) = 4;
            iVar12 = func_0x00e899f0();
            iVar10 = extraout_r2;
          }
          if (iVar10 == 0) {
            *(undefined4 *)(puVar19 + -6) = 5;
            iVar12 = func_0x00e899f0();
            iVar10 = extraout_r2_00;
          }
          *(undefined4 *)(puVar19 + -0xb) = *(undefined4 *)(iVar12 + 0xc);
          puVar7 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar19 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar2 = *(undefined4 *)puVar7;
          *(undefined4 *)(puVar19 + -6) = 6;
          *(int *)(puVar19 + -10) = iVar10;
          uVar2 = func_0x00e919f4(uVar2);
          *(undefined4 *)(puVar19 + -6) = 7;
          uVar17 = *(undefined4 *)((int)puVar19 - 0x54);
          uVar15 = *(undefined4 *)(puVar19 + -9);
          *(undefined4 *)((int)puVar19 - 0x54) = uVar2;
          System.AsyncCallback::_ctor(uVar2,uVar15,uVar17,0);
          uVar15 = *(undefined4 *)((int)puVar19 - 0x54);
          uVar2 = *(undefined4 *)(puVar19 + -10);
          iVar10 = *(int *)(*(int *)(puVar19 + -9) + 0x30);
          if (iVar10 == 0) {
            *(undefined4 *)(puVar19 + -6) = 8;
            func_0x00e899f0();
            uVar2 = extraout_r1_00;
            iVar10 = extraout_r2_01;
          }
          uVar26 = CONCAT44(uVar2,*(int *)(puVar19 + -0xb));
          if (*(int *)(puVar19 + -0xb) == 0) {
            *(undefined4 *)(puVar19 + -6) = 9;
            uVar26 = func_0x00e899f0();
            iVar10 = extraout_r2_02;
          }
          iVar12 = (int)((ulonglong)uVar26 >> 0x20);
          uVar17 = *(undefined4 *)(iVar10 + 0xc);
          uVar2 = *(undefined4 *)(iVar12 + 0xc);
          *(undefined4 *)(puVar19 + -6) = 10;
          *(undefined4 *)(puVar19 + -0xe) = 0;
          *(undefined4 *)((int)puVar19 - 0x6c) = uVar15;
          *(undefined4 *)(puVar19 + -0xd) = uVar17;
          *(undefined4 *)((int)puVar19 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar26,iVar12,0,uVar2);
          *(undefined4 *)(puVar19 + -6) = 0xb;
          UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar19 - 0x4c),0);
          ppppppiVar3 = (int ******)__Unwind_SjLj_Unregister((int)puVar19 - 0x34);
          return ppppppiVar3;
        }
      }
    }
  }
  ppppppiVar3 = (int ******)func_0x00e899f0();
  return ppppppiVar3;
}



