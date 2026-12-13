// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__MarkAsChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fdfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MarkAsChanged(UILabel *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_01;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *__this_02;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (cRam0141c0e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37,0);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141c0e0 = '\x01';
  }
  __this->mChanged = true;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_01 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_01 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,pUVar3,method_01);
    if ((bVar1) && (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar1)
       ) {
      func_0x00e97d5c(&uStack_18,4,__this);
      x = (UnityEngine_Object *)(*(code *)*puStack_14)(uStack_18);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (__this->mPanel == (UIPanel *)0x0) {
          __this_01 = (UnityEngine_Component *)func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar2 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar2;
            cRam0141c0e8 = '\x01';
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,__this_01[3].monitor,(UnityEngine_Object *)0x0,(void *)0x0)
          ;
          if (bVar1) {
            if ((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
               (pUVar3 = UnityEngine.Component::get_gameObject(__this_01[3].monitor,(void *)0x0),
               pUVar3 != (UnityEngine_GameObject *)0x0)) {
              iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
              pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar3 != (UnityEngine_GameObject *)0x0) {
                iVar5 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
                if (iVar4 == iVar5) {
                  return;
                }
                UnityEngine.Debug::LogWarning
                          ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this_01,
                           (void *)0x0);
                pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
                    (__this_02 = UnityEngine.Component::get_gameObject
                                           (__this_01[3].monitor,(void *)0x0),
                    __this_02 != (UnityEngine_GameObject *)0x0)) &&
                   (iVar4 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0),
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
        UIPanel::AddWidget(__this->mPanel,(UIWidget *)__this,(void *)0x0);
        UIWidget::CheckLayer((UIWidget *)__this,method_00);
      }
    }
  }
  return;
}
