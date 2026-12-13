// EnemyMoveResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyMoveResponse__ProcessLogic (EnemyMoveResponse_o* __this, const MethodInfo* method);
// RVA 0x22a714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMoveResponse::ProcessLogic(EnemyMoveResponse *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 target;
  bool bVar1;
  Lobby *__this_00;
  GameApp *__this_01;
  GameWorld *__this_02;
  void *pvVar2;
  System_String *enemyID;
  Enemy *__this_03;
  int iVar3;
  int iVar4;
  code *pcVar5;
  EnemyState *pEVar6;
  UnityEngine_Transform *__this_04;
  uint in_fpscr;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar8;
  undefined4 extraout_s1_01;
  float fVar9;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar10;
  undefined4 uVar11;
  short sStack_52;
  int aiStack_50 [2];
  void *pvStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72608 == '\0') {
    func_0x00b9583c(0xfb2);
    cRam00e72608 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_48 = (void *)0x0;
  aiStack_50[1] = 0;
  pvStack_40 = (void *)0x0;
  aiStack_50[0] = 0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    sStack_52 = __this->m_enemyID;
    pvVar2 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_52);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    enemyID = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar2,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameWorld::GetEnemyByID(__this_02,enemyID,(void *)0x0);
    if (__this_03 != (Enemy *)0x0) {
      iVar3._0_2_ = __this->m_x;
      iVar3._2_2_ = __this->m_y;
      fVar7 = (float)VectorSignedToFloat((int)__this->m_z,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar3,(byte)(in_fpscr >> 0x16) & 3)
      ;
      fVar10 = (float)VectorSignedToFloat(iVar3 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae7d38(&pvStack_40,fVar9 / 10.0,fVar10 / 10.0,fVar7 / 10.0,0);
      iVar4._0_2_ = __this->m_ty;
      iVar4._2_2_ = __this->m_tz;
      fVar7 = (float)VectorSignedToFloat((int)__this->m_tx,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar4,(byte)(in_fpscr >> 0x16) & 3)
      ;
      fVar10 = (float)VectorSignedToFloat(iVar4 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae7d38(aiStack_50,fVar7 / 10.0,fVar9 / 10.0,fVar10 / 10.0,0);
      pvVar2 = pvStack_40;
      __this_04 = __this_03->enemyTransform;
      uVar11 = extraout_s0;
      uVar8 = extraout_s1;
      fVar7 = extraout_s2;
      if (__this_04 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        uVar11 = extraout_s0_00;
        uVar8 = extraout_s1_00;
        fVar7 = extraout_s2_00;
      }
      value.y = (float)uVar8;
      value.x = (float)uVar11;
      value.z = fVar7;
      UnityEngine.Transform::set_position(__this_04,value,pvVar2);
      iVar3 = __this->m_targetID;
      uVar11 = 0;
      target.y = (float)extraout_s1_01;
      target.x = (float)extraout_s0_01;
      target.z = extraout_s2_01;
      Enemy::ChangeTarget(__this_03,target,aiStack_50[0],SUB41(aiStack_50[1],0),pvStack_48);
      pEVar6 = __this_03->state;
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pEVar6 == (EnemyState *)**(undefined4 **)(_DAT_00e64ff8 + 0x50)) {
        pcVar5 = *(code **)((int)__this_03->klass + 0xf4);
        (*pcVar5)(__this_03,0,*(undefined4 *)((int)__this_03->klass + 0xf8),pcVar5,iVar3,uVar11);
      }
      if (__this->m_fly == false) {
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_03->klass + 0x11c))
                  (__this_03,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 8),
                   *(undefined4 *)((int)__this_03->klass + 0x120));
      }
    }
  }
  return;
}
