// EarthwormContinuousShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormContinuousShotState___ctor (EarthwormContinuousShotState_o* __this, const MethodInfo* method);
// RVA 0x13bfb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::_ctor(EarthwormContinuousShotState *__this,void *method)

{
  return;
}



// void EarthwormContinuousShotState__NextState (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13bfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::NextState
               (EarthwormContinuousShotState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4ec == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4ec = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
    return;
  }
  uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if (*(byte *)((int)enemy->klass + 0xa8) < uVar5) {
    return;
  }
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d734) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x114);
  func_0x00e97d5c(&uStack_20,6,enemy);
  (*(code *)*puStack_1c)(uStack_20,uVar3,8);
  Earthworm::DoContinuousShot((Earthworm *)enemy,(void *)0x0);
  fVar6 = extraout_s0_00;
  if (*(char *)((int)&enemy[1].lastTarget.x + 1) != '\0') {
    func_0x00e97d5c(&uStack_20,0x18,enemy);
    fVar6 = (float)(*(code *)*puStack_1c)(uStack_20);
    if (*(char *)((int)&enemy[1].lastTarget.x + 1) != '\0') {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar6 = (float)func_0x00e97f1c();
      }
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x114),fVar6,
                         (void *)0x3e8a3d71);
      if (bVar2) {
        Earthworm::StartContinuousShot((Earthworm *)enemy,(void *)0x0);
        *(undefined1 *)((int)&enemy[1].lastTarget.x + 1) = 0;
        fVar6 = extraout_s0_02;
      }
      else {
        fVar6 = extraout_s0_01;
        if (*(char *)((int)&enemy[1].lastTarget.x + 1) != '\0') goto LAB_001401ac;
      }
    }
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
  }
  bVar2 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x114),fVar6,
                     (void *)0x3f3ae148);
  fVar6 = extraout_s0_03;
  if (bVar2) {
    Earthworm::StopContinuousShot((Earthworm *)enemy,(void *)0x0);
    fVar6 = extraout_s0_04;
  }
LAB_001401ac:
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
  }
  bVar2 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x114),fVar6,
                     (void *)0x3f800000);
  puVar1 = PTR_DAT_0127cac4;
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
    Earthworm::SetIdleTimeNow((Earthworm *)enemy,(void *)0x0);
    *(undefined1 *)((int)&enemy[1].lastTarget.x + 1) = 1;
  }
  return;
}



// void EarthwormContinuousShotState__OnHit (EarthwormContinuousShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormContinuousShotState::OnHit
               (EarthwormContinuousShotState *__this,Enemy *enemy,void *method)

{
  return;
}



