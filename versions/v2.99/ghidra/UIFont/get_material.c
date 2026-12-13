// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UIFont__get_material (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4baadc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIFont::get_material(UIFont *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *pUVar2;
  UnityEngine_Material *__this_00;
  UnityEngine_Texture *value;
  code *pcVar3;
  undefined4 uVar4;
  UIAtlas *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Font *pUVar7;
  UIAtlas *x;
  UIFont *x_00;
  
  while( true ) {
    if (cRam00e72f82 == '\0') {
      func_0x00b9583c(0x2ca3);
      cRam00e72f82 = '\x01';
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
  pUVar5 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    pUVar6 = (UnityEngine_Object *)__this->mMat;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    pUVar7 = __this->mDynamicFont;
    if (bVar1) {
      if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        pUVar7 = __this->mDynamicFont;
        pUVar6 = (UnityEngine_Object *)__this->mMat;
        if (pUVar7 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Font::get_material(pUVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar6,(UnityEngine_Object *)pUVar2,(void *)0x0);
        if (bVar1) {
          pUVar7 = __this->mDynamicFont;
          pUVar2 = __this->mMat;
          if (pUVar7 == (UnityEngine_Font *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = UnityEngine.Font::get_material(pUVar7,(void *)0x0);
          if (__this_00 == (UnityEngine_Material *)0x0) {
            func_0x00bbf674();
          }
          value = UnityEngine.Material::get_mainTexture(__this_00,(void *)0x0);
          if (pUVar2 == (UnityEngine_Material *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Material::set_mainTexture(pUVar2,value,(void *)0x0);
        }
      }
      pUVar2 = __this->mMat;
    }
    else {
      if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar2 = (UnityEngine_Material *)0x0;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        pUVar7 = __this->mDynamicFont;
        if (pUVar7 == (UnityEngine_Font *)0x0) {
          func_0x00bbf674();
        }
        if (pcRam00e76410 == (code *)0x0) {
          pcVar3 = (code *)func_0x00bebd04(&UNK_00ca1be6);
          if (pcVar3 == (code *)0x0) {
            uVar4 = func_0x00bc07f0(&UNK_00ca1be6);
            func_0x00bbf534(uVar4,0);
          }
          pcRam00e76410 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x00b78ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pUVar2 = (UnityEngine_Material *)(*pcRam00e76410)(pUVar7);
        return pUVar2;
      }
    }
    return pUVar2;
  }
  pUVar5 = __this->mAtlas;
  if (pUVar5 == (UIAtlas *)0x0) {
    func_0x00bbf674();
  }
  while( true ) {
    if (cRam00e72371 == '\0') {
      func_0x00b9583c(0x2ba8);
      cRam00e72371 = '\x01';
    }
    x = pUVar5->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    pUVar5 = pUVar5->mReplacement;
    if (pUVar5 == (UIAtlas *)0x0) {
      func_0x00bbf674();
      pUVar5 = (UIAtlas *)0x0;
    }
  }
  return pUVar5->material;
}
