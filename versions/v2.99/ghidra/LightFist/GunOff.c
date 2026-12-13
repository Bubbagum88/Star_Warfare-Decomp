// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LightFist__GunOff (LightFist_o* __this, const MethodInfo* method);
// RVA 0x206f50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::GunOff(LightFist *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar4;
  
  if (cRam00e72584 == '\0') {
    func_0x00b9583c(0x1842);
    cRam00e72584 = '\x01';
  }
  x = (UnityEngine_Object *)__this->gun;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->gun;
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
    pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar3,false,(void *)0x0);
    pUVar4 = __this->gun;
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
    pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar3,false,(void *)0x0);
    pUVar4 = __this->gun;
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar3,false,(void *)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x002171a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
