// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__MarkAsChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407ed4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MarkAsChanged(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Object *x;
  int iVar3;
  int iVar4;
  UnityEngine_GameObject *__this_00;
  code *pcVar5;
  undefined4 uVar6;
  UIPanel *pUVar7;
  
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  if (cRam00e72835 == '\0') {
    func_0x00b9583c(0x2f28,0);
    cRam00e72835 = '\x01';
  }
  __this->mChanged = true;
  pUVar7 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,pUVar2,(void *)0x0);
    if ((bVar1) && (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar1)
       ) {
      x = (UnityEngine_Object *)
          (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (!bVar1) {
        return;
      }
      pUVar7 = __this->mPanel;
      if (pUVar7 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::AddWidget(pUVar7,(UIWidget *)__this,(void *)0x0);
      if (cRam00e72837 == '\0') {
        func_0x00b9583c(0x2f1d);
        cRam00e72837 = '\x01';
      }
      pUVar7 = __this->mPanel;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar7 = __this->mPanel;
      if (pUVar7 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
      if (iVar3 == iVar4) {
        return;
      }
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::LogWarning
                ((void *)0x0,_DAT_00e72164,(UnityEngine_Object *)__this,(void *)0x0);
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      pUVar7 = __this->mPanel;
      if (pUVar7 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
      ;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      if (pcRam00e74dfc == (code *)0x0) {
        pcVar5 = (code *)func_0x00bebd04(&UNK_00c466f1);
        if (pcVar5 == (code *)0x0) {
          uVar6 = func_0x00bc07f0(&UNK_00c466f1);
          func_0x00bbf534(uVar6,0);
        }
        pcRam00e74dfc = pcVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x00923b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74dfc)(pUVar2,iVar3);
      return;
    }
  }
  return;
}
