// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__get_premultipliedAlpha (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb1f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::get_premultipliedAlpha(UIFont *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar2;
  System_String *__this_00;
  void *method_00;
  UIAtlas *pUVar3;
  uint uVar4;
  UIFont *x_00;
  
  while( true ) {
    if (cRam00e72f86 == '\0') {
      func_0x00b9583c(0x2ca5);
      cRam00e72f86 = '\x01';
    }
    x_00 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  pUVar3 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->mAtlas;
    if (pUVar3 == (UIAtlas *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIAtlas::get_premultipliedAlpha(pUVar3,(void *)0x0);
    return bVar1;
  }
  uVar4 = __this->mPMA;
  if (uVar4 != 0xffffffff) goto LAB_004cb440;
  x = get_material(__this,method_00);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) goto LAB_004cb42c;
    if (x == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_shader(x,(void *)0x0);
    if (pUVar2 == (UnityEngine_Shader *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    if (__this_00 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Contains(__this_00,_DAT_00e71d6c,(void *)0x0);
    uVar4 = (uint)bVar1;
  }
  else {
LAB_004cb42c:
    uVar4 = 0;
  }
  if (__this == (UIFont *)0x0) {
    func_0x00bbf674();
  }
  __this->mPMA = uVar4;
LAB_004cb440:
  return uVar4 == 1;
}
