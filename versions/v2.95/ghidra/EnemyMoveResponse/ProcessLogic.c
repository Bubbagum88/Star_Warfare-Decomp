// EnemyMoveResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyMoveResponse__ProcessLogic (EnemyMoveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b015c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMoveResponse::ProcessLogic(EnemyMoveResponse *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 target;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Lobby *__this_02;
  GameApp *__this_03;
  GameWorld *__this_04;
  void *arg1;
  System_String *enemyID;
  Enemy *__this_05;
  UnityEngine_Transform *__this_06;
  int iVar6;
  EnemyState *pEVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined8 uVar9;
  undefined4 uVar10;
  short asStack_44 [2];
  int aiStack_40 [2];
  void *pvStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e080 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x136);
    cRam0141e080 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  aiStack_40[1] = 0;
  aiStack_40[0] = 0;
  uStack_2c = 0;
  pvStack_38 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 != (GameApp *)0x0) {
      __this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0);
      asStack_44[0] = __this->m_enemyID;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_44);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      enemyID = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,arg1,(void *)0x0);
      if (__this_04 != (GameWorld *)0x0) {
        __this_05 = GameWorld::GetEnemyByID(__this_04,enemyID,(void *)0x0);
        if (__this_05 != (Enemy *)0x0) {
          uVar1 = FixedToFP(CONCAT44((int)__this->m_x,(int)__this->m_x),0,0,0,0x20);
          uVar9 = FixedToFP(CONCAT44((int)__this->m_z,(int)__this->m_z),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44((int)__this->m_y,(int)__this->m_y),0,0,0,0x20);
          __this_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
          __this_00.x = (float)uVar1 / 10.0;
          __this_00.z = (float)uVar2;
          UnityEngine.Vector3::_ctor
                    (__this_00,(float)((ulonglong)uVar2 >> 0x20),(float)uVar9 / 10.0,
                     (float)((ulonglong)uVar9 >> 0x20),&pvStack_34);
          uVar1 = FixedToFP(CONCAT44((int)__this->m_tx,(int)__this->m_tx),0,0,0,0x20);
          uVar9 = FixedToFP(CONCAT44((int)__this->m_tz,(int)__this->m_tz),0,0,0,0x20);
          uVar2 = FixedToFP(CONCAT44((int)__this->m_ty,(int)__this->m_ty),0,0,0,0x20);
          __this_01.y = (float)(int)((ulonglong)uVar1 >> 0x20);
          __this_01.x = (float)uVar1 / 10.0;
          __this_01.z = (float)uVar2;
          UnityEngine.Vector3::_ctor
                    (__this_01,(float)((ulonglong)uVar2 >> 0x20),(float)uVar9 / 10.0,
                     (float)((ulonglong)uVar9 >> 0x20),aiStack_40);
          __this_06 = Enemy::GetTransform(__this_05,(void *)0x0);
          if (__this_06 == (UnityEngine_Transform *)0x0) goto LAB_001b442e;
          value.y = (float)extraout_s1;
          value.x = (float)extraout_s0;
          value.z = extraout_s2;
          UnityEngine.Transform::set_position(__this_06,value,pvStack_34);
          iVar6 = __this->m_targetID;
          uVar5 = 0;
          uVar10 = 0;
          target.y = (float)extraout_s1_00;
          target.x = (float)extraout_s0_00;
          target.z = extraout_s2_00;
          Enemy::ChangeTarget(__this_05,target,aiStack_40[0],SUB41(aiStack_40[1],0),pvStack_38);
          pEVar7 = Enemy::GetState(__this_05,(void *)0x0);
          puVar3 = PTR_DAT_0127cac4;
          iVar8 = *(int *)PTR_DAT_0127cac4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          if (pEVar7 == (EnemyState *)**(undefined4 **)(iVar8 + 0x50)) {
            func_0x00e97d5c(&uStack_28,8,__this_05);
            (*(code *)*puStack_24)(uStack_28,0,puStack_24,(code *)*puStack_24,iVar6,uVar5,uVar10);
          }
          if (__this->m_fly == false) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8);
            func_0x00e97d5c(&uStack_28,0xd,__this_05);
            (*(code *)*puStack_24)(uStack_28,uVar5);
          }
        }
        return;
      }
    }
  }
LAB_001b442e:
  func_0x00e899f0();
  return;
}
