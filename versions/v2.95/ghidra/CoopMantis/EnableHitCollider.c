// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__EnableHitCollider (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::EnableHitCollider(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Collider *pUVar3;
  EnemyBoss *__this_00;
  undefined4 uVar4;
  void *pvVar5;
  Timer *pTVar6;
  float fVar7;
  int iVar8;
  DragonInitState *__this_01;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,
                     (UnityEngine_Object *)__this->mHitCheckCollider,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->mHitCheckCollider;
  if (pUVar3 != (UnityEngine_Collider *)0x0) {
    if (pcRam01423d08 == (code *)0x0) {
      pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d08)(pUVar3,1);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141cfcc == '\0') {
    uVar4 = func_0x00e8e7f8(0x1a4);
    *(undefined4 *)PTR_DAT_0127d750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a6);
    *(undefined4 *)PTR_DAT_0127d6e8 = uVar4;
    cRam0141cfcc = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127d750;
  func_0x00e87108(uVar4);
  pvVar5 = (void *)func_0x00e860a0(uVar4,5);
  __this_00[1].klass = pvVar5;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this_00[1].animation = (UnityEngine_Animation *)pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this_00[1].spawnCenter.y = (float)pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this_00[1].spawnCenter.z = (float)pTVar6;
  puVar1 = PTR_DAT_0127cc94;
  uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].detectionRange = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].minRange = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].attackFrequency = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].attackDamage = iVar8;
  puVar1 = PTR_DAT_0127c75c;
  uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].rushDamage = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].shotDamage = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].touchDamage = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].bombRange = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].score = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].lootCash = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].exp = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].gotHitTime = fVar7;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(__this_00,(void *)0x0);
  __this_01 = (DragonInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e8);
  DragonInitState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_01;
  return;
}
