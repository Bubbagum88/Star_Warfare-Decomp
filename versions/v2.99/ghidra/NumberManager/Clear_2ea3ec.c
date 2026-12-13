// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__Clear (NumberManager_o* __this, System_Collections_Generic_List_UINumber__o* numberList, const MethodInfo* method);
// RVA 0x2ea3ec

/* WARNING: Removing unreachable block (ram,0x002fa52c) */
/* WARNING: Removing unreachable block (ram,0x002fa534) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Clear(NumberManager *__this,void *numberList,void *method)

{
  int iVar1;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *obj;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7298c == '\0') {
    func_0x00b9583c(0x1db0);
    cRam00e7298c = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (numberList == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,numberList);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69140), iVar1 != 0) {
    __this_00 = (UnityEngine_Component *)func_0x0097fd2c(&uStack_30,_DAT_00e6913c);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    obj = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69144);
  if (numberList == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(numberList,_DAT_00e69134);
  return;
}
