// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITexture__set_mainTexture (UITexture_o* __this, UnityEngine_Texture_o* value, const MethodInfo* method);
// RVA 0x524b28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITexture::set_mainTexture(UITexture *__this,UnityEngine_Texture *value,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *trans;
  UnityEngine_Shader *shader;
  UnityEngine_Material *pUVar2;
  void *method_00;
  void *method_01;
  void *method_02;
  UIPanel *pUVar3;
  UnityEngine_Object *pUVar4;
  
  if (cRam00e731ae == '\0') {
    func_0x00b9583c(0x2f01);
    cRam00e731ae = '\x01';
  }
  pUVar3 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = (UnityEngine_Object *)__this->mMat;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar3 = __this->mPanel;
      if (pUVar3 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::RemoveWidget(pUVar3,(UIWidget *)__this,(void *)0x0);
    }
  }
  pUVar4 = (UnityEngine_Object *)__this->mMat;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    shader = get_shader(__this,method_02);
    pUVar2 = (UnityEngine_Material *)func_0x00bcd2dc(_DAT_00e64ef0);
    UnityEngine.Material::_ctor(pUVar2,shader,(void *)0x0);
    __this->mDynamicMat = pUVar2;
    if (pUVar2 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_hideFlags((UnityEngine_Object *)pUVar2,0x34,(void *)0x0);
    pUVar2 = __this->mDynamicMat;
    __this->mMat = pUVar2;
  }
  else {
    pUVar2 = __this->mMat;
  }
  __this->mPanel = (UIPanel *)0x0;
  __this->mTex = value;
  __this->mTexture = value;
  if (pUVar2 == (UnityEngine_Material *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Material::set_mainTexture(pUVar2,value,(void *)0x0);
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (cRam00e72836 == '\0') {
    func_0x00b9583c(0x2f1e,0);
    cRam00e72836 = '\x01';
  }
  pUVar3 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar1) {
      pUVar4 = (UnityEngine_Object *)
               (**(code **)((int)__this->klass + 0xd4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xd8));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar4,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        trans = UIWidget::get_cachedTransform((UIWidget *)__this,method_00);
        if (((*(byte *)(_DAT_00e65c44 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar3 = UIPanel::Find((void *)0x0,trans,(void *)0x0);
        __this->mPanel = pUVar3;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          return;
        }
        UIWidget::CheckLayer((UIWidget *)__this,method_01);
        pUVar3 = __this->mPanel;
        if (pUVar3 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        UIPanel::AddWidget(pUVar3,(UIWidget *)__this,(void *)0x0);
        __this->mChanged = true;
      }
    }
  }
  return;
}
