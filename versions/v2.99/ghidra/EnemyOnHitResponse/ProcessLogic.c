// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyOnHitResponse__ProcessLogic (EnemyOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x22ad8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ProcessLogic(EnemyOnHitResponse *__this,void *method)

{
  byte bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  void *pvVar4;
  System_String *enemyID;
  CoopMantis *__this_00;
  int iVar5;
  Lobby *pLVar6;
  int iVar7;
  LocalPlayer *__this_01;
  CoopMantis *pCVar8;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  EnemyState *pEVar9;
  short sStack_1a;
  
  if (cRam00e7260c == '\0') {
    func_0x00b9583c(0xfb6);
    cRam00e7260c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  sStack_1a = __this->m_enemyID;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_1a);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  enemyID = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar4,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (CoopMantis *)GameWorld::GetEnemyByID(pGVar3,enemyID,(void *)0x0);
  if (__this_00 != (CoopMantis *)0x0) {
    pEVar9 = __this_00->state;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar9 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
      iVar5 = __this->m_hp;
      __this_00->hp = iVar5;
      if (0 < iVar5) {
        (**(code **)((int)__this_00->klass + 0x144))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0x148));
        bVar1 = __this->m_weaponType;
        pvVar4 = method_00;
        if (bVar1 == 0x26 || bVar1 == 0x12) {
          Enemy::SlowDownEffect((Enemy *)__this_00,method_00);
          bVar1 = __this->m_weaponType;
          pvVar4 = extraout_r1;
        }
        if (bVar1 == 0x27) {
          Enemy::SetAimEffect((Enemy *)__this_00,pvVar4);
        }
        iVar5 = __this_00->hp;
      }
      if (iVar5 == 0) {
        iVar5 = __this->m_killerID;
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar6 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = Lobby::GetChannelID(pLVar6,(void *)0x0);
        if (iVar5 == iVar7) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
          if (pGVar3 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
          if (__this_01 == (LocalPlayer *)0x0) {
            func_0x00bbf674();
          }
          Player::RecoveryWhenMakeKills((Player *)__this_01,(void *)0x0);
        }
        iVar5 = __this->m_killerID;
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar6 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = Lobby::GetChannelID(pLVar6,(void *)0x0);
        if ((iVar5 == iVar7) || (__this_00->enemyType - 8U < 7)) {
          if (__this_00->enemyType - 0xbU < 2) {
            if ((((uint)*(byte *)(_DAT_00e65054 + 0xac) <=
                  (uint)*(byte *)((int)__this_00->klass + 0xac)) &&
                (*(int *)(*(int *)((int)__this_00->klass + 0x58) +
                          (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) == _DAT_00e65054)) &&
               (pCVar8 = CoopMantis::GetCoopMantis(__this_00,(void *)0x0),
               pCVar8 != (CoopMantis *)0x0)) {
              pCVar8 = CoopMantis::GetCoopMantis(__this_00,(void *)0x0);
              if (pCVar8 == (CoopMantis *)0x0) {
                func_0x00bbf674();
              }
              if (pCVar8->hp == 0) {
                (**(code **)((int)__this_00->klass + 0x27c))
                          (__this_00,*(undefined4 *)((int)__this_00->klass + 0x280));
              }
            }
          }
          else {
            Enemy::AddCashAndExpToPlayer((Enemy *)__this_00,method_01);
          }
        }
        (**(code **)((int)__this_00->klass + 0x14c))
                  (__this_00,__this->m_criticalAttack,*(undefined4 *)((int)__this_00->klass + 0x150)
                  );
        (**(code **)((int)__this_00->klass + 0x1ac))
                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0x1b0));
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_00->klass + 0x11c))
                  (__this_00,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                   *(undefined4 *)((int)__this_00->klass + 0x120));
      }
    }
  }
  return;
}
