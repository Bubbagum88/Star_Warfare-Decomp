// SpiderLandingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderLandingState___ctor (SpiderLandingState_o* __this, const MethodInfo* method);
// RVA 0x145088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderLandingState::_ctor(SpiderLandingState *__this,void *method)

{
  return;
}



// void SpiderLandingState__NextState (SpiderLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderLandingState::NextState
               (SpiderLandingState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar5;
  float extraout_s0;
  float deltaTime_00;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5ec == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d5ec = '\x01';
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
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127dc9c))
    {
      bVar2 = Spider::get_HasLanded((Spider *)enemy,(void *)0x0);
      if (!bVar2) {
        Spider::Land((Spider *)enemy,deltaTime_00,player);
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      Spider::get_StartLandTime((Spider *)enemy,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (extraout_r0_00 <= extraout_r0) {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x80);
        func_0x00e97d5c(&uStack_20,6,enemy);
        percent = (float)(*(code *)*puStack_1c)(uStack_20,uVar3,8);
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x80),percent
                           ,(void *)0x3f800000);
        puVar1 = PTR_DAT_0127cac4;
        if (bVar2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
          func_0x00e97d5c(&uStack_20,0xd,enemy);
          (*(code *)*puStack_1c)(uStack_20,uVar3);
          Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
          func_0x00e97d5c(&uStack_20,0x33,enemy);
          (*(code *)*puStack_1c)(uStack_20,1);
          func_0x00e97d5c(&uStack_20,0x18,enemy);
          (*(code *)*puStack_1c)(uStack_20);
          Spider::set_HasLanded((Spider *)enemy,false,(void *)0x0);
        }
      }
      else {
        if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
        func_0x00e97d5c(&uStack_20,6,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3,2);
      }
    }
  }
  return;
}



// void SpiderLandingState__OnHit (SpiderLandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1452c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderLandingState::OnHit(SpiderLandingState *__this,Enemy *enemy,void *method)

{
  return;
}



