// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NormalCoopHUDBattle__OnUpdate (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2e95b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::OnUpdate(NormalCoopHUDBattle *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  UnityEngine_GameObject *pUVar5;
  Enemy *pEVar6;
  UserStateUI *pUVar7;
  int iVar8;
  int iVar9;
  HUDBattle *pHVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  
  if (cRam00e72984 == '\0') {
    func_0x00b9583c(0x1d62);
    cRam00e72984 = '\x01';
  }
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameWorld::get_InBossBattle(pGVar4,(void *)0x0);
  if (!bVar1) {
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateEnemyProcess(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
    if (!bVar1) {
      pHVar10 = __this->mHudBattle;
      if (pHVar10 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateEnemyProcess(pHVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    }
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateBossHp(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
    if (bVar1) {
      pHVar10 = __this->mHudBattle;
      if (pHVar10 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateBossHp(pHVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    }
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateDoubleBossHp(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
    if (bVar1) {
      pHVar10 = __this->mHudBattle;
      if (pHVar10 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateDoubleBossHp(pHVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    }
    if (cRam00e72985 == '\0') {
      func_0x00b9583c(0x1d65);
      cRam00e72985 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = GameWorld::get_TotalEnemyCount(pGVar4,(void *)0x0);
    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (iVar8 < 1) {
      if (pUVar7 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      fVar11 = 0.0;
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar4 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = GameWorld::get_EnemyID(pGVar4,(void *)0x0);
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar4 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = GameWorld::get_TotalEnemyCount(pGVar4,(void *)0x0);
      if (pUVar7 == (UserStateUI *)0x0) {
        func_0x00bbf674();
      }
      fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = fVar11 / fVar12;
    }
    pUVar7->mWaveProcess = fVar11;
    return;
  }
  pHVar10 = __this->mHudBattle;
  bVar1 = __this->mIsDoubleBoss;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = HUDBattle::get_StateEnemyProcess(pHVar10,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
  if (bVar1 == false) {
    if (bVar2) {
      pHVar10 = __this->mHudBattle;
      if (pHVar10 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateEnemyProcess(pHVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    }
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateBossHp(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
    if (!bVar1) {
      pHVar10 = __this->mHudBattle;
      if (pHVar10 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateBossHp(pHVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    }
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateDoubleBossHp(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
    if (bVar1) {
      pHVar10 = __this->mHudBattle;
      if (pHVar10 == (HUDBattle *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = HUDBattle::get_StateDoubleBossHp(pHVar10,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
    }
    if (cRam00e72986 == '\0') {
      func_0x00b9583c(0x1d63);
      cRam00e72986 = '\x01';
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pEVar6 = GameWorld::GetBoss(pGVar4,0,(void *)0x0);
    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pEVar6 == (Enemy *)0x0) {
      func_0x00bbf674();
      iVar8 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar8 = Enemy::get_HP(pEVar6,(void *)0x0);
    }
    iVar9 = Enemy::get_MaxHP(pEVar6,(void *)0x0);
    if (pUVar7 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    pUVar7->mBossHpPercent = fVar12 / fVar11;
    return;
  }
  if (bVar2) {
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateEnemyProcess(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
  }
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = HUDBattle::get_StateBossHp(pHVar10,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
  if (bVar1) {
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateBossHp(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar5,false,(void *)0x0);
  }
  pHVar10 = __this->mHudBattle;
  if (pHVar10 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = HUDBattle::get_StateDoubleBossHp(pHVar10,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
  if (!bVar1) {
    pHVar10 = __this->mHudBattle;
    if (pHVar10 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = HUDBattle::get_StateDoubleBossHp(pHVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
  }
  if (cRam00e72987 == '\0') {
    func_0x00b9583c(0x1d64);
    cRam00e72987 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pEVar6 = GameWorld::GetBoss(pGVar4,0,(void *)0x0);
  pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pEVar6 == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar8 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar8 = Enemy::get_HP(pEVar6,(void *)0x0);
  }
  iVar9 = Enemy::get_MaxHP(pEVar6,(void *)0x0);
  if (pUVar7 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  UserStateUI::UpdateBossHpPercent(pUVar7,fVar12 / fVar11,(void *)(fVar12 / fVar11));
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pEVar6 = GameWorld::GetBoss(pGVar4,1,(void *)0x0);
  pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pEVar6 == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar8 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar8 = Enemy::get_HP(pEVar6,(void *)0x0);
  }
  iVar9 = Enemy::get_MaxHP(pEVar6,(void *)0x0);
  if (pUVar7 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  pUVar7->m2ndBossHpPercent = fVar12 / fVar11;
  return;
}
