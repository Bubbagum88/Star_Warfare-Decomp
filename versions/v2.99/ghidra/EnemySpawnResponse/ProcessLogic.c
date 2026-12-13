// EnemySpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnResponse__ProcessLogic (EnemySpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x22d210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ProcessLogic(EnemySpawnResponse *__this,void *method)

{
  byte bVar1;
  short sVar2;
  UnityEngine_Vector3 spawnPosition;
  undefined4 uVar3;
  bool bVar4;
  UnityEngine_GameObject *x;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Enemy *pEVar7;
  Lobby *__this_00;
  int iVar8;
  uint extraout_r1;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  float extraout_s2;
  float extraout_s2_00;
  float fVar15;
  float fVar16;
  void *method_00;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72615 == '\0') {
    func_0x00b9583c(0xfbf);
    cRam00e72615 = '\x01';
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  uStack_30 = 0;
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e7124c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    iVar8._0_2_ = __this->m_x;
    iVar8._2_2_ = __this->m_y;
    fVar12 = (float)VectorSignedToFloat((int)__this->m_z,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat(iVar8 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae7d38(&uStack_30,fVar15 / 10.0,fVar16 / 10.0,fVar12 / 10.0,0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    uVar17 = uStack_28;
    method_00 = pvStack_2c;
    uVar3 = uStack_30;
    bVar1 = __this->m_enemyType;
    bVar4 = __this->m_elite;
    sVar2 = __this->m_enemyID;
    uVar13 = extraout_s0;
    uVar14 = extraout_s1;
    fVar12 = extraout_s2;
    if (pGVar6 == (GameWorld *)0x0) {
      func_0x00bbf674();
      uVar13 = extraout_s0_00;
      uVar14 = extraout_s1_00;
      fVar12 = extraout_s2_00;
    }
    uVar11 = (uint)(bVar4 != false);
    uVar18 = 0;
    spawnPosition.y = (float)uVar14;
    spawnPosition.x = (float)uVar13;
    spawnPosition.z = fVar12;
    pEVar7 = GameWorld::SpawnEnemy(pGVar6,(uint)bVar1,sVar2,spawnPosition,SUB41(uVar3,0),method_00);
    uVar9 = extraout_r1;
    if (pEVar7 != (Enemy *)0x0) {
      uVar9 = (uint)__this->m_fromGrave;
    }
    if (pEVar7 != (Enemy *)0x0 && uVar9 != 0) {
      pcVar10 = *(code **)((int)pEVar7->klass + 0xf4);
      (*pcVar10)(pEVar7,1,*(undefined4 *)((int)pEVar7->klass + 0xf8),pcVar10,method_00,uVar17,uVar11
                 ,uVar18);
    }
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      sVar2 = __this->m_enemyID;
      if (pGVar6 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::set_EnemyID(pGVar6,(int)sVar2,(void *)0x0);
    }
  }
  return;
}
