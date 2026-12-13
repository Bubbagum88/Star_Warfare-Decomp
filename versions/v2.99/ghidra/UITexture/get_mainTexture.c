// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Texture_o* UITexture__get_mainTexture (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture * UITexture::get_mainTexture(UITexture *__this,void *method)

{
  bool bVar1;
  UnityEngine_Texture *pUVar2;
  void *method_00;
  UIPanel *pUVar3;
  UnityEngine_Material *__this_00;
  UnityEngine_Object *pUVar4;
  
  if (cRam00e731ad == '\0') {
    func_0x00b9583c(0x2efa);
    cRam00e731ad = '\x01';
  }
  pUVar4 = (UnityEngine_Object *)__this->mTexture;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return __this->mTexture;
  }
  if (cRam00e72832 == '\0') {
    func_0x00b9583c(0x2f22,0);
    cRam00e72832 = '\x01';
  }
  pUVar4 = (UnityEngine_Object *)
           (**(code **)((int)__this->klass + 0xd4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (pUVar4 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar4 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Material::get_mainTexture((UnityEngine_Material *)pUVar4,(void *)0x0);
      __this->mTex = pUVar2;
    }
    else {
      pUVar4 = (UnityEngine_Object *)__this->mTex;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar3 = __this->mPanel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          pUVar3 = __this->mPanel;
          if (pUVar3 == (UIPanel *)0x0) {
            func_0x00bbf674();
          }
          UIPanel::RemoveWidget(pUVar3,(UIWidget *)__this,(void *)0x0);
        }
        __this->mPanel = (UIPanel *)0x0;
        __this_00 = __this->mMat;
        pUVar2 = __this->mTex;
        if (__this_00 == (UnityEngine_Material *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Material::set_mainTexture(__this_00,pUVar2,(void *)0x0);
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
        if (bVar1) {
          UIWidget::CreatePanel((UIWidget *)__this,method_00);
        }
      }
    }
  }
  return __this->mTex;
}
