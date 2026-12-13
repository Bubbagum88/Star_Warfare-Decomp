// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__LookAtTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11a278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtTarget(Enemy *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Vector3 __this_00;
  float x;
  float y;
  float z;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  UnityEngine_Transform UStack_40;
  undefined4 *puStack_30;
  
  if (((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) &&
     (pUVar4 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->target,(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_40,pUVar4);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_58 + 0xc),__this->enemyTransform);
      if (((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) &&
         (pUVar4 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this->target,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        __this_00 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_58,pUVar4);
        uStack_60 = 0;
        uStack_64 = 0;
        uStack_5c = 0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_64);
        uVar3 = uStack_5c;
        uVar2 = uStack_60;
        uVar1 = uStack_64;
        func_0x00e97d5c(&UStack_40.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_30)
                  (UStack_40.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3,puStack_30);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
