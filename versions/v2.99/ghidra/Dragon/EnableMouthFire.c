// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__EnableMouthFire (Dragon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x35cf8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::EnableMouthFire(Dragon *__this,bool bEnable,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  
  if (cRam00e72b18 == '\0') {
    func_0x00b9583c(0xe14);
    cRam00e72b18 = '\x01';
  }
  pUVar6 = __this->mouthFire;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::GetChild(pUVar1,0,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e6898c);
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (bEnable) {
    UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar2,true,(void *)0x0);
    pUVar6 = __this->mouthFire;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Transform::GetChild(pUVar1,1,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar1,_DAT_00e6898c);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    uVar5 = 1;
  }
  else {
    UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar2,false,(void *)0x0);
    pUVar6 = __this->mouthFire;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Transform::GetChild(pUVar1,1,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar1,_DAT_00e6898c);
    if (pUVar2 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    uVar5 = 0;
  }
  if (pcRam00e76bc0 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cc698e);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cc698e);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e76bc0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00bc1e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76bc0)(pUVar2,uVar5);
  return;
}
