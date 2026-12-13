// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__EnableTrailEffect (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x229c28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableTrailEffect(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  UnityEngine_GameObject *pUVar4;
  void *pvVar5;
  uint uVar6;
  
  if (cRam00e72604 == '\0') {
    func_0x00b9583c(0xfa6);
    cRam00e72604 = '\x01';
  }
  pvVar5 = __this->trails;
  uVar6 = 0;
  if (bEnable) {
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      pUVar4 = *(UnityEngine_GameObject **)((int)pvVar5 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar2,_DAT_00e6898c);
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar3,true,(void *)0x0);
      uVar6 = uVar6 + 1;
    }
  }
  else {
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      pUVar4 = *(UnityEngine_GameObject **)((int)pvVar5 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                         ((UnityEngine_Component *)pUVar2,_DAT_00e6898c);
      if (pUVar3 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar3,false,(void *)0x0)
      ;
      uVar6 = uVar6 + 1;
    }
  }
  return;
}
