// FlyDiveState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyDiveState___ctor (FlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x13a020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::_ctor(FlyDiveState *__this,void *method)

{
  return;
}



// void FlyDiveState__NextState (FlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::NextState
               (FlyDiveState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Transform *method_00;
  uint uVar5;
  float extraout_s0;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  float fStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_48;
  undefined8 uStack_30;
  undefined4 uStack_28;
  UnityEngine_Transform *pUStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4bc = '\x01';
    deltaTime = extraout_s0;
  }
  uStack_30 = 0;
  uStack_28 = 0;
  if (enemy == (Enemy *)0x0) {
LAB_0013e224:
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&pUStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(pUStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&pUStack_24,0xd,enemy);
    (*(code *)*puStack_20)(pUStack_24,uVar3);
  }
  else {
    method_00 = Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d6f4))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x94);
      func_0x00e97d5c(&pUStack_24,6,enemy);
      (*(code *)*puStack_20)(pUStack_24,uVar3,2);
      Dragon::Dive((Dragon *)enemy,(void *)0x0);
      Dragon::CheckRushHit((Dragon *)enemy,(void *)0x0);
      func_0x00e97d5c(&pUStack_24,0x2c,enemy);
      iVar4 = (*(code *)*puStack_20)(pUStack_24);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&pUStack_24,0xd,enemy);
        (*(code *)*puStack_20)(pUStack_24,uVar3);
        UVar6 = Dragon::get_RushTargetPos
                          ((Dragon *)&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,enemy);
        deltaTime = UVar6.x;
        if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_0013e224;
        UVar6 = UnityEngine.Transform::get_position(&UStack_48,method_00);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar6 = UnityEngine.Vector3::op_Subtraction(&uStack_54,UVar6,b,(void *)0x0);
        uStack_28 = uStack_4c;
        uStack_30 = uStack_54;
        UnityEngine.Vector3::get_normalized(UVar6,&fStack_60);
        (enemy->dir).x = fStack_60;
        (enemy->dir).y = (float)(undefined4)uStack_5c;
        (enemy->dir).z = (float)uStack_5c._4_4_;
      }
    }
  }
  return;
}



// void FlyDiveState__OnHit (FlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13a228

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyDiveState::OnHit(FlyDiveState *__this,Enemy *enemy,void *method)

{
  return;
}



