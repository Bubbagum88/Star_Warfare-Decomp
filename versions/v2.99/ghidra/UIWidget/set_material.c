// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__set_material (UIWidget_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x2addb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_material(UIWidget *__this,UnityEngine_Material *value,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Transform *trans;
  void *method_00;
  void *method_01;
  UnityEngine_Object *pUVar2;
  UIPanel *pUVar3;
  
  if (cRam00e72831 == '\0') {
    func_0x00b9583c(0x2f2f);
    cRam00e72831 = '\x01';
  }
  pUVar2 = (UnityEngine_Object *)__this->mMat;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)value,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = (UnityEngine_Object *)__this->mMat;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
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
      UIPanel::RemoveWidget(pUVar3,__this,(void *)0x0);
    }
  }
  __this->mPanel = (UIPanel *)0x0;
  __this->mMat = value;
  __this->mTex = (UnityEngine_Texture *)0x0;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (cRam00e72836 == '\0') {
    func_0x00b9583c(0x2f1e);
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
      pUVar2 = (UnityEngine_Object *)
               (**(code **)((int)__this->klass + 0xd4))
                         (__this,*(undefined4 *)((int)__this->klass + 0xd8));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        trans = get_cachedTransform(__this,method_00);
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
        CheckLayer(__this,method_01);
        pUVar3 = __this->mPanel;
        if (pUVar3 == (UIPanel *)0x0) {
          func_0x00bbf674();
        }
        UIPanel::AddWidget(pUVar3,__this,(void *)0x0);
        __this->mChanged = true;
      }
    }
  }
  return;
}
