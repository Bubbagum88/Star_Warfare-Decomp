// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Texture_o* UIAtlas__get_texture (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1c98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UIAtlas::get_texture(UIAtlas *__this,void *method)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_Texture *pUVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Object *x;
  UIAtlas *x_00;
  
  while( true ) {
    if (cRam00e72376 == '\0') {
      func_0x00b9583c(0x2ba9);
      cRam00e72376 = '\x01';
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
  x = (UnityEngine_Object *)__this->material;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->material;
    if (pUVar6 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e74ef2 == '\0') {
      func_0x00b9583c(0x1a86,0);
      cRam00e74ef2 = '\x01';
    }
    iVar2 = UnityEngine.Shader::PropertyToID((void *)0x0,_DAT_00e6e9bc,(void *)0x0);
    if (pcRam00e74f14 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c473e4);
      if (pcVar3 == (code *)0x0) {
        uVar4 = func_0x00bc07f0(&UNK_00c473e4);
        func_0x00bbf534(uVar4,0);
      }
      pcRam00e74f14 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00927598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar5 = (UnityEngine_Texture *)(*pcRam00e74f14)(pUVar6,iVar2);
    return pUVar5;
  }
  return (UnityEngine_Texture *)0x0;
}
