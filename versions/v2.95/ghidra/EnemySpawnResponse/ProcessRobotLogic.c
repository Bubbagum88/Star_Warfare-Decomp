// EnemySpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemySpawnResponse__ProcessRobotLogic (EnemySpawnResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b0f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ProcessRobotLogic(EnemySpawnResponse *__this,Robot *robot,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Lobby *__this_00;
  undefined4 uVar3;
  RobotEnemy *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *__this_03;
  System_String *value;
  UnityEngine_Object *__this_04;
  System_Collections_Hashtable *pSVar4;
  void *pvVar5;
  void *arg0;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  short asStack_30 [2];
  short asStack_2c [2];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_00 = (Lobby *)(uint)bRam0141e0a0;
  if (__this_00 == (Lobby *)0x0) {
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    __this_00 = (Lobby *)func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(Lobby **)PTR_DAT_0127ec64 = __this_00;
  }
  if (robot != (Robot *)0x0) {
    __this_00 = robot->lobby;
  }
  if (robot != (Robot *)0x0 && __this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_01 = (RobotEnemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(__this_01,(void *)0x0);
    __this_02 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_00.y = (float)(int)extraout_var;
    value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    value_00.x = extraout_s0;
    UnityEngine.GameObject::_ctor(__this_02,(void *)0x0);
    if (__this_01 != (RobotEnemy *)0x0) {
      __this_01->o = __this_02;
    }
    if (__this_01 != (RobotEnemy *)0x0 && __this_02 != (UnityEngine_GameObject *)0x0) {
      __this_03 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      pvVar5 = __this_01->targetPoses;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          value_00.x = (float)func_0x00e89944();
          value_00.y = (float)(int)extraout_var_00;
          value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        }
        if (__this_03 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(__this_03,value_00,*(void **)((int)pvVar5 + 0x10));
          puVar1 = PTR_DAT_0127cb64;
          arg0 = robot->userName;
          __this_04 = (UnityEngine_Object *)__this_01->o;
          asStack_2c[0] = __this->m_enemyID;
          pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_2c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          value = System.String::Concat
                            ((void *)0x0,arg0,*(void **)PTR_DAT_0127ec64,pvVar5,(void *)0x0);
          if (__this_04 != (UnityEngine_Object *)0x0) {
            UnityEngine.Object::set_name(__this_04,value,(void *)0x0);
            RobotEnemy::set_EnemyID(__this_01,__this->m_enemyID,(void *)0x0);
            asStack_30[0] = __this->m_enemyID;
            pSVar4 = robot->enemyList;
            uVar3 = func_0x00e91990(*(undefined4 *)puVar1,asStack_30);
            if (pSVar4 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&uStack_28,0x21,pSVar4);
              (*(code *)*puStack_24)(uStack_28,uVar3,__this_01);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
