// CoopMantisJoinStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisJoinStartFlyState__NextState (CoopMantisJoinStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x269344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisJoinStartFlyState::NextState
               (CoopMantisJoinStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  void *method_00;
  void *method_01;
  UnityEngine_Collider *pUVar5;
  UnityEngine_Object *y;
  CoopMantis *pCVar6;
  float percent;
  
  if (cRam00e72735 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xa9d);
    cRam00e72735 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    pCVar6 = (CoopMantis *)0x0;
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (iVar2 < 1) goto LAB_00279458;
    Enemy::GetTransform((Enemy *)0x0,(void *)0x0);
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar2 < 1) {
LAB_00279458:
      (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
                    /* WARNING: Could not recover jumptable at 0x002794bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    pCVar6 = (CoopMantis *)0x0;
    if ((((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
        (pCVar6 = (CoopMantis *)0x0,
        *(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4
                ) == _DAT_00e65054)) && (pCVar6 = (CoopMantis *)enemy, enemy != (Enemy *)0x0)) {
      bVar1 = false;
      goto LAB_00279434;
    }
  }
  func_0x00bbf674();
  enemy = (Enemy *)0x0;
  bVar1 = true;
LAB_00279434:
  (**(code **)((int)enemy->klass + 0x24c))(pCVar6,0,*(undefined4 *)((int)enemy->klass + 0x250));
  if (bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)enemy->klass + 0xe4))
            (pCVar6,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),8,
             *(undefined4 *)((int)enemy->klass + 0xe8));
  CoopMantis::StartFlyHigh(pCVar6,method_00);
  CoopMantis::LookAtTargetPoint(pCVar6,method_01);
  bVar1 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),percent,
                     (void *)0x3f800000);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)enemy->klass + 0x11c))
              (pCVar6,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x18),
               *(undefined4 *)((int)enemy->klass + 0x120));
    if (cRam00e7272c == '\0') {
      func_0x00b9583c(0xa8b);
      cRam00e7272c = '\x01';
    }
    y = (UnityEngine_Object *)pCVar6->mHitCheckCollider;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,(UnityEngine_Object *)0x0,y,(void *)0x0);
    if (bVar1) {
      pUVar5 = pCVar6->mHitCheckCollider;
      if (pUVar5 == (UnityEngine_Collider *)0x0) {
        func_0x00bbf674();
      }
      if (pcRam00e7661c == (code *)0x0) {
        pcVar3 = (code *)func_0x00bebd04(&UNK_00cc2491);
        if (pcVar3 == (code *)0x0) {
          uVar4 = func_0x00bc07f0(&UNK_00cc2491);
          func_0x00bbf534(uVar4,0);
        }
        pcRam00e7661c = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00b84e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e7661c)(pUVar5,1);
      return;
    }
    return;
  }
  return;
}
