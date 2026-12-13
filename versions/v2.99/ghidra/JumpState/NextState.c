// JumpState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void JumpState__NextState (JumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1fbfc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void JumpState::NextState
               (JumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  Lobby *pLVar4;
  GameApp *__this_00;
  GameMode *__this_01;
  UnityEngine_Collider *x;
  Zergling *__this_02;
  Player *pPVar5;
  UnityEngine_Collider *__this_03;
  float deltaTime_00;
  ulonglong uVar6;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72551 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x173b);
    cRam00e72551 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar3 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar3) {
      return;
    }
  }
  else {
    iVar3 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar3) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e65370 + 0xac)) {
        return;
      }
      __this_02 = (Zergling *)0x0;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65370 + 0xac) * 4 +
                  -4) == _DAT_00e65370) {
        __this_02 = (Zergling *)enemy;
      }
      if (__this_02 == (Zergling *)0x0) {
        return;
      }
      bVar2 = Zergling::JumpInOne(__this_02,deltaTime_00,player);
      if (bVar2) {
        uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
           (uVar6 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
           *(int *)(_DAT_00e65014 + 0x60) == 0)) {
          uVar6 = func_0x00ba83b8();
        }
        pLVar4 = Lobby::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
        if (pLVar4 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        if (pLVar4-><IsMasterPlayer>k__BackingField == false) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
          if (__this_01 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
          if (!bVar2) goto LAB_0020c22c;
        }
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_02->klass + 0x11c))
                  (__this_02,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)__this_02->klass + 0x120));
      }
LAB_0020c22c:
      if (cRam00e761ef == '\0') {
        func_0x00b9583c(0x382d,0);
        cRam00e761ef = '\x01';
      }
      func_0x00112de0(&fStack_40,0x18);
      pPVar5 = __this_02->player;
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      x = Player::GetCollider(pPVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      cVar1 = '\0';
      if (bVar2) {
        cVar1 = __this_02->attacked;
      }
      if (bVar2 && cVar1 == '\0') {
        __this_03 = __this_02->collider;
        if (__this_03 == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_58,__this_03,(void *)0x0);
        fStack_40 = UStack_58.m_Center.x;
        fStack_3c = UStack_58.m_Center.y;
        fStack_38 = UStack_58.m_Center.z;
        fStack_34 = UStack_58.m_Extents.x;
        fStack_30 = UStack_58.m_Extents.y;
        fStack_2c = UStack_58.m_Extents.z;
        if (x == (UnityEngine_Collider *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Collider::get_bounds(&UStack_70,x,(void *)0x0);
        iVar3 = func_0x0091a608(&fStack_40,UStack_70.m_Center.x,UStack_70.m_Center.y,
                                UStack_70.m_Center.z,UStack_70.m_Extents.x,UStack_70.m_Extents.y,
                                UStack_70.m_Extents.z,0);
        if (iVar3 == 1) {
          pPVar5 = __this_02->player;
          iVar3 = __this_02->rushDamage;
          if (pPVar5 == (Player *)0x0) {
            func_0x00bbf674();
          }
          Player::UnderAttack(pPVar5,iVar3,(void *)0x0);
          __this_02->attacked = true;
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0020c0e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
