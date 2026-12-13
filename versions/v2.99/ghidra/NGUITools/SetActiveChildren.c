// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__SetActiveChildren (Il2CppObject* __this, UnityEngine_GameObject_o* go, bool state, const MethodInfo* method);
// RVA 0x2e83a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::SetActiveChildren(void *__this,UnityEngine_GameObject *go,bool state,void *method)

{
  UnityEngine_Transform *__this_00;
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar4;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar5;
  
  if (cRam00e72977 == '\0') {
    func_0x00b9583c(0x1d4e);
    cRam00e72977 = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::get_transform(go,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = 0;
  iVar1 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
  if (state) {
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Transform::GetChild(__this_00,iVar5,(void *)0x0);
        pvVar3 = _DAT_00e64fd4;
        pvVar4 = extraout_r2;
        if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
          pvVar3 = (void *)func_0x00ba83b8();
          pvVar4 = extraout_r2_00;
        }
        Activate(pvVar3,pUVar2,pvVar4);
        iVar5 = iVar5 + 1;
      } while (iVar1 != iVar5);
    }
  }
  else if (0 < iVar1) {
    do {
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Transform::GetChild(__this_00,iVar5,(void *)0x0);
      pvVar3 = _DAT_00e64fd4;
      pvVar4 = extraout_r2_01;
      if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00ba83b8();
        pvVar4 = extraout_r2_02;
      }
      Deactivate(pvVar3,pUVar2,pvVar4);
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
  }
  return;
}
