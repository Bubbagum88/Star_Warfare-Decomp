// MainMantisInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMantisInitState___ctor (MainMantisInitState_o* __this, const MethodInfo* method);
// RVA 0x123164

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitState::_ctor(MainMantisInitState *__this,void *method)

{
  return;
}



// void MainMantisInitState__NextState (MainMantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13fa30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitState::NextState
               (MainMantisInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method
               )

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  System_String *pSVar5;
  undefined4 extraout_r0_01;
  void *method_00;
  uint uVar6;
  float extraout_s0;
  float percent;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d558 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar3;
    cRam0141d558 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6c8) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)((int)&enemy[1].bombRange + 1)),2,
                           0x20);
    CoopMantis::get_InitIdleTime((CoopMantis *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if ((float)uVar7 < extraout_r0_00) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_24,6,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar3,2);
      return;
    }
    pSVar5 = CoopMantis::get_InitAniamtion((CoopMantis *)enemy,(void *)0x0);
    func_0x00e97d5c(&uStack_24,6,enemy);
    (*(code *)*puStack_20)(uStack_24,pSVar5,8);
    Mantis::CriticalAttack((Mantis *)enemy,method_00);
    pSVar5 = CoopMantis::get_InitAniamtion((CoopMantis *)enemy,(void *)0x0);
    bVar2 = Enemy::AnimationPlayed(enemy,pSVar5,percent,(void *)0x3f800000);
    if (!bVar2) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)&enemy[1].bombRange + 1) = extraout_r0_01;
    puVar1 = PTR_DAT_0127d7e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d7e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  func_0x00e97d5c(&uStack_24,0xd,enemy);
  (*(code *)*puStack_20)(uStack_24,uVar3);
  return;
}



// void MainMantisInitState__OnHit (MainMantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13fc18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitState::OnHit(MainMantisInitState *__this,Enemy *enemy,void *method)

{
  return;
}



