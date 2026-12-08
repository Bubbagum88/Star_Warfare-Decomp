// PuState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PuState___ctor (PuState_o* __this, const MethodInfo* method);
// RVA 0x13b5e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PuState::_ctor(PuState *__this,void *method)

{
  return;
}



// void PuState__NextState (PuState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13b5ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PuState::NextState(PuState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  System_String *pSVar5;
  uint uVar6;
  float extraout_s0;
  float percent;
  float percent_00;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d4dc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    cRam0141d4dc = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d6f4))
    {
      pSVar5 = Dragon::get_PuAnimation((Dragon *)enemy,(void *)0x0);
      func_0x00e97d5c(&uStack_1c,6,enemy);
      (*(code *)*puStack_18)(uStack_1c,pSVar5,8);
      func_0x00e97d5c(&uStack_1c,0x18,enemy);
      (*(code *)*puStack_18)(uStack_1c);
      Dragon::CheckPuHit((Dragon *)enemy,(void *)0x0);
      pSVar5 = Dragon::get_PuAnimation((Dragon *)enemy,(void *)0x0);
      bVar2 = Enemy::AnimationPlayed(enemy,pSVar5,percent,(void *)0x3de147ae);
      if (bVar2) {
        Dragon::Pu((Dragon *)enemy,(void *)0x0);
      }
      pSVar5 = Dragon::get_PuAnimation((Dragon *)enemy,(void *)0x0);
      bVar2 = Enemy::AnimationPlayed(enemy,pSVar5,percent_00,(void *)0x3f800000);
      puVar1 = PTR_DAT_0127cac4;
      if (bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_1c,0xd,enemy);
        (*(code *)*puStack_18)(uStack_1c,uVar3);
        Dragon::SetGroundIdleTimeNow((Dragon *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void PuState__OnHit (PuState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PuState::OnHit(PuState *__this,Enemy *enemy,void *method)

{
  return;
}



