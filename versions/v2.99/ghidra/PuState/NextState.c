// PuState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PuState__NextState (PuState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x32610c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PuState::NextState(PuState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  float extraout_r0;
  Dragon *__this_00;
  float percent;
  float percent_00;
  
  if (cRam00e72a7c == '\0') {
    deltaTime = (float)func_0x00b9583c(0x2011);
    cRam00e72a7c = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (Dragon *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4
                    + -4) == _DAT_00e65268) {
          __this_00 = (Dragon *)enemy;
        }
        if (__this_00 != (Dragon *)0x0) {
          pSVar3 = Dragon::get_PuAnimation(__this_00,(void *)0x0);
          (**(code **)((int)__this_00->klass + 0xe4))
                    (__this_00,pSVar3,8,*(undefined4 *)((int)__this_00->klass + 0xe8));
          (**(code **)((int)__this_00->klass + 0x174))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
          Dragon::CheckPuHit(__this_00,(void *)0x0);
          pSVar3 = Dragon::get_PuAnimation(__this_00,(void *)0x0);
          bVar1 = Enemy::AnimationPlayed((Enemy *)__this_00,pSVar3,percent,(void *)0x3de147ae);
          if (bVar1) {
            Dragon::Pu(__this_00,(void *)0x0);
          }
          pSVar3 = Dragon::get_PuAnimation(__this_00,(void *)0x0);
          bVar1 = Enemy::AnimationPlayed((Enemy *)__this_00,pSVar3,percent_00,(void *)0x3f800000);
          if (!bVar1) {
            return;
          }
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0x11c))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)__this_00->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00->lastGroundIdleTime = extraout_r0;
          return;
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0033634c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
