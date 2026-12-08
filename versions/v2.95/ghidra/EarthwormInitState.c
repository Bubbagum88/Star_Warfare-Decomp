// EarthwormInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormInitState___ctor (EarthwormInitState_o* __this, const MethodInfo* method);
// RVA 0x13c994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormInitState::_ctor(EarthwormInitState *__this,void *method)

{
  return;
}



// void EarthwormInitState__NextState (EarthwormInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c99c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormInitState::NextState
               (EarthwormInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  uint uVar5;
  float extraout_s0;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d504 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d504 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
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
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d734))
    {
      Earthworm::GetIdleTimeDuration((Earthworm *)enemy,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (0.0 <= extraout_r0) {
        if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xbc);
        func_0x00e97d5c(&uStack_20,6,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3,8);
        Earthworm::Rage((Earthworm *)enemy,(void *)0x0);
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),percent
                           ,(void *)0x3f800000);
        if (bVar2) {
          Earthworm::SetIdleTimeNow((Earthworm *)enemy,(void *)0x0);
          puVar1 = PTR_DAT_0127cac4;
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
          func_0x00e97d5c(&uStack_20,0xd,enemy);
          (*(code *)*puStack_1c)(uStack_20,uVar3);
          *(undefined1 *)((int)&enemy[1].lastTarget.x + 1) = 1;
        }
      }
      else {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
        func_0x00e97d5c(&uStack_20,6,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3,2);
      }
    }
  }
  return;
}



// void EarthwormInitState__OnHit (EarthwormInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13cb88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormInitState::OnHit(EarthwormInitState *__this,Enemy *enemy,void *method)

{
  return;
}



