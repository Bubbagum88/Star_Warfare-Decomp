// StateKillInfoManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateKillInfoManager__OnDisable (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x11e4fc

/* WARNING: Removing unreachable block (ram,0x0012e640) */
/* WARNING: Removing unreachable block (ram,0x0012e648) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfoManager::OnDisable(StateKillInfoManager *__this,void *method)

{
  int iVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *obj;
  void *pvVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e62f6f == '\0') {
    func_0x00b9583c(0x2777);
    method = (void *)0x1;
    cRam00e62f6f = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pvVar2 = __this->mKillInfoList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,pvVar2);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69370), iVar1 != 0) {
    __this_00 = (UnityEngine_Component *)func_0x0097fd2c(&uStack_30,_DAT_00e6936c);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    obj = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69374);
  pvVar2 = __this->mKillInfoList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e6937c);
  return;
}
