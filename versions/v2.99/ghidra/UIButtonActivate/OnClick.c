// UIButtonActivate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonActivate__OnClick (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x1a6934

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonActivate::OnClick(UIButtonActivate *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  void *__this_00;
  UnityEngine_Transform *__this_01;
  code *pcVar4;
  undefined4 uVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  undefined4 unaff_r4;
  UnityEngine_GameObject *pUVar6;
  undefined4 unaff_r5;
  UnityEngine_Object *x;
  int iVar7;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e7238e == '\0') {
    func_0x00b9583c(0x2bc0);
    cRam00e7238e = '\x01';
  }
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = __this->state;
    pUVar6 = __this->target;
    if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = bVar1 != false;
    if (cRam00e72976 == '\0') {
      func_0x00b9583c(0x1d4d,pUVar6,bVar1,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
      cRam00e72976 = '\x01';
    }
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (bVar1) {
      if (((*(ushort *)((int)_DAT_00e64fd4 + 0xb1) & 0x100) != 0) &&
         (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (cRam00e72974 == '\0') {
        func_0x00b9583c(0x1d28);
        cRam00e72974 = '\x01';
      }
      if (__this_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0)
      ;
      if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = 0;
      UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
      if (__this_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
      while( true ) {
        if (__this_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        if (iVar2 <= iVar7) break;
        pUVar3 = UnityEngine.Transform::GetChild(__this_01,iVar7,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar6,(void *)0x0);
        iVar7 = iVar7 + 1;
        if (bVar1) {
          return;
        }
      }
      iVar2 = 0;
      iVar7 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
      if (iVar7 < 1) {
        return;
      }
      do {
        if (__this_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UnityEngine.Transform::GetChild(__this_01,iVar2,(void *)0x0);
        __this_00 = _DAT_00e64fd4;
        method_00 = extraout_r2;
        if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
          __this_00 = (void *)func_0x00ba83b8();
          method_00 = extraout_r2_00;
        }
        NGUITools::Activate(__this_00,pUVar3,method_00);
        iVar2 = iVar2 + 1;
      } while (iVar7 != iVar2);
      return;
    }
    if (((*(ushort *)((int)_DAT_00e64fd4 + 0xb1) & 0x100) != 0) &&
       (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e72975 == '\0') {
      func_0x00b9583c(0x1d32);
      cRam00e72975 = '\x01';
    }
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e74e08 == (code *)0x0) {
      pcVar4 = (code *)func_0x00bebd04(&UNK_00c46779);
      if (pcVar4 == (code *)0x0) {
        uVar5 = func_0x00bc07f0(&UNK_00c46779);
        func_0x00bbf534(uVar5,0);
      }
      pcRam00e74e08 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74e08)(pUVar6,0);
    return;
  }
  return;
}
