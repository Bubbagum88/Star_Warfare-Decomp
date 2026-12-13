// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Texture2D_o* UIFont__get_texture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D * UIFont::get_texture(UIFont *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  UnityEngine_Texture *pUVar2;
  void *method_00;
  UnityEngine_Texture *pUVar3;
  UIFont *x_00;
  
  while( true ) {
    if (cRam00e72f87 == '\0') {
      func_0x00b9583c(0x2cab);
      cRam00e72f87 = '\x01';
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
  x = get_material(__this,method_00);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  pUVar3 = (UnityEngine_Texture *)0x0;
  if (bVar1) {
    if (x == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_mainTexture(x,(void *)0x0);
    pUVar3 = (UnityEngine_Texture *)0x0;
    if (pUVar2 != (UnityEngine_Texture *)0x0) {
      if (pUVar2->klass != _DAT_00e64600) {
        pUVar2 = (UnityEngine_Texture *)0x0;
      }
      pUVar3 = pUVar2;
    }
  }
  return (UnityEngine_Texture2D *)pUVar3;
}
