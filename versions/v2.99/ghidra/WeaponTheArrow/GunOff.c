// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow__GunOff (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0x2d7334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::GunOff(WeaponTheArrow *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *__this_00;
  UnityEngine_Object *x;
  UnityEngine_GameObject *__this_01;
  
  if (cRam00e7291f == '\0') {
    func_0x00b9583c(0x3178);
    cRam00e7291f = '\x01';
  }
  x = (UnityEngine_Object *)__this->gun;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_01 = __this->gun;
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_00,false,(void *)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x002e744c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
