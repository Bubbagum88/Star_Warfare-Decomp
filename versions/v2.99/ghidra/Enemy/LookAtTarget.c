// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__LookAtTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtTarget(Enemy *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *pUVar2;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  pUVar2 = (UnityEngine_Component *)__this->target;
  if (pUVar2 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_40,pUVar1);
  pUVar2 = (UnityEngine_Component *)__this->target;
  if (pUVar2 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform(pUVar2,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_4c,pUVar1);
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  func_0x00ae7d38(&uStack_58,UStack_34.klass,UStack_40.monitor,UStack_4c.m_CachedPtr,0);
  (**(code **)((int)__this->klass + 0x164))
            (__this,uStack_58,uStack_54,uStack_50,*(undefined4 *)((int)__this->klass + 0x168));
  return;
}
