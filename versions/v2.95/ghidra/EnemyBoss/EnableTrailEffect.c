// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__EnableTrailEffect (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11f18c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableTrailEffect(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GUILayer *pUVar5;
  void *pvVar6;
  uint uVar7;
  
  if (cRam0141d1b0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000013a);
    *(undefined4 *)PTR_DAT_0127d698 = uVar2;
    cRam0141d1b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127d698;
  pvVar6 = __this->trails;
  if (bEnable) {
    if (pvVar6 != (void *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar7) {
          return;
        }
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar3 = *(UnityEngine_GameObject **)((int)pvVar6 + uVar7 * 4 + 0x10);
        if (((pUVar3 == (UnityEngine_GameObject *)0x0) ||
            (pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
            pUVar4 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
            pUVar4 == (UnityEngine_Transform *)0x0 ||
            (pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
            pUVar5 == (UnityEngine_GUILayer *)0x0)))) break;
        UnityEngine.ParticleEmitter::set_emit
                  ((UnityEngine_ParticleEmitter *)pUVar5,true,(void *)0x0);
        uVar7 = uVar7 + 1;
      }
    }
  }
  else if (pvVar6 != (void *)0x0) {
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar7) {
        return;
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar3 = *(UnityEngine_GameObject **)((int)pvVar6 + uVar7 * 4 + 0x10);
      if ((((pUVar3 == (UnityEngine_GameObject *)0x0) ||
           (pUVar4 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
           pUVar4 == (UnityEngine_Transform *)0x0)) ||
          (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,0,(void *)0x0),
          pUVar4 == (UnityEngine_Transform *)0x0)) ||
         (pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar4,*(void **)puVar1),
         pUVar5 == (UnityEngine_GUILayer *)0x0)) break;
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar5,false,(void *)0x0)
      ;
      uVar7 = uVar7 + 1;
    }
  }
  func_0x00e899f0();
  return;
}
