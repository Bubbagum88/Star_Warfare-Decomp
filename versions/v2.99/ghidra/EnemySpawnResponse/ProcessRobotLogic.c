// EnemySpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnResponse__ProcessRobotLogic (EnemySpawnResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x22d4d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ProcessRobotLogic(EnemySpawnResponse *__this,Robot *robot,void *method)

{
  short value;
  bool bVar1;
  RobotEnemy *__this_00;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *__this_01;
  undefined4 uVar3;
  System_String *value_00;
  Lobby *__this_02;
  void *pvVar4;
  System_Collections_Hashtable *pSVar5;
  UnityEngine_GameObject **ppUVar6;
  UnityEngine_Object *__this_03;
  void *arg0;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  short sStack_28;
  short sStack_26;
  
  if (cRam00e72616 == '\0') {
    func_0x00b9583c(0xfc0);
    cRam00e72616 = '\x01';
  }
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = robot->lobby;
  if (__this_02 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (bVar1) {
    __this_00 = (RobotEnemy *)func_0x00bcd2dc(_DAT_00e65340);
    RobotEnemy::_ctor(__this_00,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
    value_01.y = (float)(int)extraout_var;
    value_01.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    value_01.x = extraout_s0;
    UnityEngine.GameObject::_ctor(pUVar2,(void *)0x0);
    if (__this_00 == (RobotEnemy *)0x0) {
      func_0x00bbf674();
      ppUVar6 = (UnityEngine_GameObject **)0x8;
      pURam00000008 = pUVar2;
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_00;
      value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    else {
      ppUVar6 = &__this_00->o;
      *ppUVar6 = pUVar2;
    }
    pUVar2 = *ppUVar6;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_01;
      value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    __this_01 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (__this_00 == (RobotEnemy *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_02;
      value_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    pvVar4 = __this_00->targetPoses;
    if (pvVar4 == (void *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_03;
      value_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_04;
      value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      value_01.x = (float)func_0x00bbf534(uVar3,0);
      value_01.y = (float)(int)extraout_var_05;
      value_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    UnityEngine.Transform::set_position(__this_01,value_01,*(void **)((int)pvVar4 + 0x10));
    if (__this_00 == (RobotEnemy *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = (UnityEngine_Object *)*ppUVar6;
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    sStack_26 = __this->m_enemyID;
    arg0 = robot->userName;
    pvVar4 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_26);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value_00 = System.String::Concat((void *)0x0,arg0,_DAT_00e71250,pvVar4,(void *)0x0);
    if (__this_03 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name(__this_03,value_00,(void *)0x0);
    value = __this->m_enemyID;
    if (__this_00 == (RobotEnemy *)0x0) {
      func_0x00bbf674();
    }
    RobotEnemy::set_EnemyID(__this_00,value,(void *)0x0);
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    sStack_28 = __this->m_enemyID;
    pSVar5 = robot->enemyList;
    uVar3 = func_0x00bcd24c(_DAT_00e6385c,&sStack_28);
    if (pSVar5 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar5->klass + 0x194))
              (pSVar5,uVar3,__this_00,*(undefined4 *)((int)pSVar5->klass + 0x198));
  }
  return;
}
