// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__RemoveDeadBodyTimer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x223f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::RemoveDeadBodyTimer(Enemy *__this,void *method)

{
  bool bVar1;
  System_Collections_Hashtable *pSVar2;
  UnityEngine_Transform *__this_00;
  Timer *__this_01;
  GameWorld *__this_02;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  __this_01 = __this->deadRemoveBodyTimer;
  if (__this_01 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(__this_01,(void *)0x0);
  if (bVar1) {
    __this_02 = __this->gameWorld;
    if (__this_02 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = GameWorld::GetEnemies(__this_02,(void *)0x0);
    pvVar4 = __this-><EnemyName>k__BackingField;
    if (pSVar2 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar2->klass + 0x1b4))
              (pSVar2,pvVar4,*(undefined4 *)((int)pSVar2->klass + 0x1b8));
    pUVar3 = __this->enemyObject;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
    pUVar3 = __this->enemyObject;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    uStack_20 = 0;
    uStack_24 = 0;
    pvStack_28 = (void *)0x0;
    value.x = (float)func_0x00ae7d38(&pvStack_28,0,0x447a0000,0,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_position(__this_00,value,pvStack_28);
  }
  return true;
}
