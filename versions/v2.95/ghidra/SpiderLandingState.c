// SpiderLandingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderLandingState___ctor (SpiderLandingState_o* __this, const MethodInfo* method);
// RVA 0x145088

void SpiderLandingState::_ctor(void)

{
  return;
}



// void SpiderLandingState__NextState (SpiderLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145090

void SpiderLandingState::NextState(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5ec == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d5ec = '\x01';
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
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar6 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127dc9c)) {
      iVar3 = Spider::get_HasLanded(param_2,0);
      if (iVar3 == 0) {
        Spider::Land(param_2,param_3,0);
      }
      fVar4 = (float)UnityEngine.Time::get_time(0,0);
      fVar5 = (float)Spider::get_StartLandTime(param_2,0);
      puVar1 = PTR_DAT_0127c980;
      iVar3 = *(int *)PTR_DAT_0127c980;
      if (fVar5 <= fVar4) {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x80);
        func_0x00e97d5c(&uStack_20,6,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2,8);
        iVar3 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x80),
                           0x3f800000,0);
        puVar1 = PTR_DAT_0127cac4;
        if (iVar3 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
          func_0x00e97d5c(&uStack_20,0xd,param_2);
          (*(code *)*puStack_1c)(uStack_20,uVar2);
          Spider::SetIdleTimeNow(param_2,0);
          func_0x00e97d5c(&uStack_20,0x33,param_2);
          (*(code *)*puStack_1c)(uStack_20,1);
          func_0x00e97d5c(&uStack_20,0x18,param_2);
          (*(code *)*puStack_1c)(uStack_20);
          Spider::set_HasLanded(param_2,0,0);
        }
      }
      else {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
        func_0x00e97d5c(&uStack_20,6,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2,2);
      }
    }
  }
  return;
}



// void SpiderLandingState__OnHit (SpiderLandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1452c0

void SpiderLandingState::OnHit(void)

{
  return;
}



