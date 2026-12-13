// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__AttackAnimationEnds (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11996c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AttackAnimationEnds(Enemy *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  UnityEngine_Animation *pUVar3;
  UnityEngine_AnimationState *pUVar4;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *__this_00;
  float extraout_r0_02;
  int iVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  
  if (cRam0141d11c == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d11c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->lastAttackTime);
    pUVar3 = UnityEngine.GameObject::get_animation(__this->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
       (pUVar4 = UnityEngine.Animation::get_Item
                           (pUVar3,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x58),
                            (void *)0x0), pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
      UnityEngine.AnimationState::get_length(pUVar4,(void *)0x0);
      return extraout_r0_00 < (float)uVar6;
    }
  }
  uVar6 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_00 = *(UnityEngine_GameObject **)((int)uVar6 + 8);
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    uVar2 = *(undefined4 *)((int)uVar6 + 0xd0);
    pUVar3 = UnityEngine.GameObject::get_animation(__this_00,(void *)0x0);
    if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
       (pUVar4 = UnityEngine.Animation::get_Item
                           (pUVar3,(System_String *)((ulonglong)uVar6 >> 0x20),(void *)0x0),
       pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      uVar6 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),2,0x20);
      UnityEngine.AnimationState::get_length(pUVar4,(void *)0x0);
      return extraout_r0_02 < (float)uVar6;
    }
  }
  iVar5 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar5 + 0x18),0);
}
