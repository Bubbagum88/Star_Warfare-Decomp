// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__Activate (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x2e803c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::Activate(void *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  void *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar5;
  
  if (cRam00e72974 == '\0') {
    func_0x00b9583c(0x1d28);
    cRam00e72974 = '\x01';
  }
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)t,(void *)0x0);
  if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = 0;
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
  do {
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    if (iVar3 <= iVar5) {
      iVar3 = 0;
      iVar5 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (iVar5 < 1) {
        return;
      }
      do {
        if (t == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.Transform::GetChild(t,iVar3,(void *)0x0);
        __this_00 = _DAT_00e64fd4;
        method_00 = extraout_r2;
        if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
          __this_00 = (void *)func_0x00ba83b8();
          method_00 = extraout_r2_00;
        }
        Activate(__this_00,pUVar4,method_00);
        iVar3 = iVar3 + 1;
      } while (iVar5 != iVar3);
      return;
    }
    pUVar4 = UnityEngine.Transform::GetChild(t,iVar5,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar2,(void *)0x0);
    iVar5 = iVar5 + 1;
  } while (!bVar1);
  return;
}
