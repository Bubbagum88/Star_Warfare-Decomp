// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__ParentHasChanged (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ae864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::ParentHasChanged(UIWidget *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *y;
  int iVar3;
  void *method_00;
  void *method_01;
  void *method_02;
  UIPanel *pUVar4;
  
  if (cRam00e72838 == '\0') {
    func_0x00b9583c(0x2f2b);
    cRam00e72838 = '\x01';
  }
  pUVar4 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  pUVar2 = get_cachedTransform(__this,method_02);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  while( true ) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar4 = __this->mPanel;
    if (pUVar4 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    y = UIPanel::get_cachedTransform(pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)y,(void *)0x0)
    ;
    if (bVar1) break;
    pUVar4 = __this->mPanel;
    if (pUVar4 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIPanel::WatchesTransform(pUVar4,pUVar2,(void *)0x0);
    if (!bVar1) {
      iVar3 = (**(code **)((int)__this->klass + 300))
                        (__this,*(undefined4 *)((int)__this->klass + 0x130));
      if ((iVar3 != 1) ||
         (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar1)) {
        (**(code **)((int)__this->klass + 0xdc))
                  (__this,0,*(undefined4 *)((int)__this->klass + 0xe0));
      }
      __this->mPanel = (UIPanel *)0x0;
      if (cRam00e72836 == '\0') {
        func_0x00b9583c(0x2f1e);
        cRam00e72836 = '\x01';
      }
      pUVar4 = __this->mPanel;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if ((bVar1) &&
         (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0),
         bVar1)) {
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
        if (bVar1) {
          x = (UnityEngine_Object *)
              (**(code **)((int)__this->klass + 0xd4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xd8));
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            pUVar2 = get_cachedTransform(__this,method_00);
            if (((*(byte *)(_DAT_00e65c44 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pUVar4 = UIPanel::Find((void *)0x0,pUVar2,(void *)0x0);
            __this->mPanel = pUVar4;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar1) {
              return;
            }
            CheckLayer(__this,method_01);
            pUVar4 = __this->mPanel;
            if (pUVar4 == (UIPanel *)0x0) {
              func_0x00bbf674();
            }
            UIPanel::AddWidget(pUVar4,__this,(void *)0x0);
            __this->mChanged = true;
          }
        }
      }
      return;
    }
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  }
  return;
}
