// FlyFlameState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyFlameState___ctor (FlyFlameState_o* __this, const MethodInfo* method);
// RVA 0x13a22c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyFlameState::_ctor(FlyFlameState *__this,void *method)

{
  return;
}



// void FlyFlameState__NextState (FlyFlameState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a234

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyFlameState::NextState
               (FlyFlameState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d4c0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4c0 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar4);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6f4;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d6f4))
    {
      Dragon::FlyOnFlame((Dragon *)enemy,(void *)0x0);
      Dragon::FlyCheckFlame((Dragon *)enemy,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      percent = extraout_s0_00;
      if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
        if (*(int *)(iVar5 + 0x60) == 0) {
          percent = (float)func_0x00e97f1c();
        }
        iVar5 = *(int *)puVar1;
      }
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(iVar5 + 0x50) + 0xb0),percent,
                         (void *)0x3f800000);
      if (bVar3) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
        func_0x00e97d5c(&uStack_1c,0xd,enemy);
        (*(code *)*puStack_18)(uStack_1c,uVar4);
        Dragon::SetFlyIdleTimeNow((Dragon *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void FlyFlameState__OnHit (FlyFlameState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13a3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyFlameState::OnHit(FlyFlameState *__this,Enemy *enemy,void *method)

{
  return;
}



