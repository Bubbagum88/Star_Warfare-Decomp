// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIAtlas__get_premultipliedAlpha (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a18f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas::get_premultipliedAlpha(UIAtlas *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  UnityEngine_Shader *pUVar2;
  System_String *__this_00;
  void *method_00;
  uint uVar3;
  UIAtlas *x_00;
  
  while( true ) {
    if (cRam00e72373 == '\0') {
      func_0x00b9583c(0x2ba6);
      cRam00e72373 = '\x01';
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
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
      __this = (UIAtlas *)0x0;
    }
  }
  uVar3 = __this->mPMA;
  if (uVar3 != 0xffffffff) goto LAB_001b1adc;
  x = get_spriteMaterial(__this,method_00);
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
    if (!bVar1) goto LAB_001b1ac8;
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
    uVar3 = (uint)bVar1;
  }
  else {
LAB_001b1ac8:
    uVar3 = 0;
  }
  if (__this == (UIAtlas *)0x0) {
    func_0x00bbf674();
  }
  __this->mPMA = uVar3;
LAB_001b1adc:
  return uVar3 == 1;
}
