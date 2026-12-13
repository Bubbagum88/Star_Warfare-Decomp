// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIManager_o* UIStateManager__GetPopup (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ed1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIManager * UIStateManager::GetPopup(UIStateManager *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *pWVar2;
  UIManager *pUVar3;
  
  if (cRam00e73187 == '\0') {
    func_0x00b9583c(0x2ed9);
    cRam00e73187 = '\x01';
  }
  pUVar3 = (UIManager *)0x0;
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e72138,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e69920);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = pWVar2[1].klass;
  }
  return pUVar3;
}
