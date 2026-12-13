// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Texture_o* UIFont__get_dynamicTexture (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bce3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIFont::get_dynamicTexture(UIFont *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *pUVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_Texture *pUVar6;
  void *method_00;
  UnityEngine_Font *__this_00;
  UIFont *exists;
  
  while( true ) {
    if (cRam00e72f9e == '\0') {
      func_0x00b9583c(0x2c9e);
      cRam00e72f9e = '\x01';
    }
    exists = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  bVar1 = get_isDynamic(__this,method_00);
  if (bVar1) {
    __this_00 = __this->mDynamicFont;
    if (__this_00 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Font::get_material(__this_00,(void *)0x0);
    if (pUVar2 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e74ef2 == '\0') {
      func_0x00b9583c(0x1a86,0);
      cRam00e74ef2 = '\x01';
    }
    iVar3 = UnityEngine.Shader::PropertyToID((void *)0x0,_DAT_00e6e9bc,(void *)0x0);
    if (pcRam00e74f14 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c473e4);
      if (pcVar4 == (code *)0x0) {
        uVar5 = func_0x00bc07f0(&UNK_00c473e4);
        func_0x00bbf534(uVar5,0);
      }
      pcRam00e74f14 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00927598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar6 = (UnityEngine_Texture *)(*pcRam00e74f14)(pUVar2,iVar3);
    return pUVar6;
  }
  return (UnityEngine_Texture *)0x0;
}
