// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__SetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2e82d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActive(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  void *__this_00;
  UnityEngine_Transform *__this_01;
  code *pcVar5;
  undefined4 uVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar7;
  
  if (cRam00e72976 == '\0') {
    func_0x00b9583c(0x1d4d);
    cRam00e72976 = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
  if (state) {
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
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = 0;
    UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
    do {
      if (__this_01 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (iVar3 <= iVar7) {
        iVar3 = 0;
        iVar7 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (iVar7 < 1) {
          return;
        }
        do {
          if (__this_01 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = UnityEngine.Transform::GetChild(__this_01,iVar3,(void *)0x0);
          __this_00 = _DAT_00e64fd4;
          method_00 = extraout_r2;
          if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
            __this_00 = (void *)func_0x00ba83b8();
            method_00 = extraout_r2_00;
          }
          Activate(__this_00,pUVar4,method_00);
          iVar3 = iVar3 + 1;
        } while (iVar7 != iVar3);
        return;
      }
      pUVar4 = UnityEngine.Transform::GetChild(__this_01,iVar7,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar2,(void *)0x0);
      iVar7 = iVar7 + 1;
    } while (!bVar1);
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
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
  if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e74e08 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar2,0);
  return;
}
