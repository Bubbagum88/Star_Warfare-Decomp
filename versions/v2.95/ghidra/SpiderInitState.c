// SpiderInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderInitState___ctor (SpiderInitState_o* __this, const MethodInfo* method);
// RVA 0x144cbc

void SpiderInitState::_ctor(void)

{
  return;
}



// void SpiderInitState__NextState (SpiderInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x144cc4

void SpiderInitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8f1d0(0x27d);
    *(undefined4 *)PTR_DAT_0127dfcc = uVar2;
    cRam0141d5e4 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127dc9c) {
      return;
    }
    fVar4 = (float)Spider::GetIdleTimeDuration(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (fVar4 < 0.0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,6,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2,2);
      return;
    }
    if ((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) {
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar3 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc4);
    func_0x00e97d5c(&uStack_20,6,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2,8);
    iVar3 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0x3e4ccccd,0)
    ;
    if (iVar3 == 1) {
      EnemyBoss::PlaySoundSingle(param_2,*(undefined4 *)PTR_DAT_0127dfcc,0);
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0x3f800000,0)
    ;
    if (iVar3 != 1) {
      return;
    }
    Spider::SetIdleTimeNow(param_2,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_20,0xd,param_2);
  (*(code *)*puStack_1c)(uStack_20,uVar2);
  return;
}



// void SpiderInitState__OnHit (SpiderInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x144eec

void SpiderInitState::OnHit(void)

{
  return;
}



