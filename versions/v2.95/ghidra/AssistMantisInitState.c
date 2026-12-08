// AssistMantisInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisInitState___ctor (AssistMantisInitState_o* __this, const MethodInfo* method);
// RVA 0x1373f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitState::_ctor(AssistMantisInitState *__this,void *method)

{
  return;
}



// void AssistMantisInitState__NextState (AssistMantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x137400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitState::NextState
               (AssistMantisInitState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  float extraout_r0_00;
  System_String *pSVar6;
  undefined4 extraout_r0_01;
  void *method_00;
  uint uVar7;
  float extraout_s0;
  float percent;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d468 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d468 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d674;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,enemy);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar7) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127d674) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)((int)&enemy[1].bombRange + 1)),2,
                           0x20);
    CoopMantis::get_InitIdleTime((CoopMantis *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if ((float)uVar8 < extraout_r0_00) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_28,6,enemy);
      (*(code *)*puStack_24)(uStack_28,uVar4,2);
      return;
    }
    pSVar6 = CoopMantis::get_InitAniamtion((CoopMantis *)enemy,(void *)0x0);
    func_0x00e97d5c(&uStack_28,6,enemy);
    (*(code *)*puStack_24)(uStack_28,pSVar6,8);
    Mantis::CriticalAttack((Mantis *)enemy,method_00);
    pSVar6 = CoopMantis::get_InitAniamtion((CoopMantis *)enemy,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed(enemy,pSVar6,percent,(void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)&enemy[1].bombRange + 1) = extraout_r0_01;
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = **(undefined4 **)(*(int *)puVar2 + 0x50);
  }
  func_0x00e97d5c(&uStack_28,0xd,enemy);
  (*(code *)*puStack_24)(uStack_28,uVar4);
  return;
}



// void AssistMantisInitState__OnHit (AssistMantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1375d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisInitState::OnHit(AssistMantisInitState *__this,Enemy *enemy,void *method)

{
  return;
}



