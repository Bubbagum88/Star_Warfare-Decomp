// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__CheckLayer (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::CheckLayer(UIWidget *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *__this_00;
  
  if (cRam0141c0e8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x9a);
    *(undefined4 *)PTR_DAT_0127c968 = uVar2;
    cRam0141c0e8 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if ((__this->mPanel != (UIPanel *)0x0) &&
       (pUVar3 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->mPanel,(void *)0x0),
       pUVar3 != (UnityEngine_GameObject *)0x0)) {
      iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar3 != (UnityEngine_GameObject *)0x0) {
        iVar5 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        if (iVar4 == iVar5) {
          return;
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this,(void *)0x0);
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((__this->mPanel != (UIPanel *)0x0) &&
            (__this_00 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->mPanel,(void *)0x0),
            __this_00 != (UnityEngine_GameObject *)0x0)) &&
           (iVar4 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0),
           pUVar3 != (UnityEngine_GameObject *)0x0)) {
          if (pcRam01423e88 == (code *)0x0) {
            pcRam01423e88 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e88)(pUVar3,iVar4);
          return;
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}
