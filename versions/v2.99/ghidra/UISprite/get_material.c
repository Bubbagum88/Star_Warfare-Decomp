// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UISprite__get_material (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511aac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UISprite::get_material(UISprite *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  UIAtlas *pUVar2;
  
  if (cRam00e7315c == '\0') {
    func_0x00b9583c(0x2eac);
    cRam00e7315c = '\x01';
  }
  x = UIWidget::get_material((UIWidget *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mAtlas;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    x = (UnityEngine_Material *)0x0;
    if (bVar1) {
      pUVar2 = __this->mAtlas;
      if (pUVar2 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      x = UIAtlas::get_spriteMaterial(pUVar2,(void *)0x0);
    }
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    (**(code **)((int)__this->klass + 0xdc))(__this,x,*(undefined4 *)((int)__this->klass + 0xe0));
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      (**(code **)((int)__this->klass + 0x164))
                (__this,1,*(undefined4 *)((int)__this->klass + 0x168));
    }
  }
  return x;
}
