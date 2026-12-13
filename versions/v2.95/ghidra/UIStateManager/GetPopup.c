// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIManager_o* UIStateManager__GetPopup (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIManager * UIStateManager::GetPopup(UIStateManager *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar3;
  System_String *name;
  UIManager *pUVar4;
  undefined8 uVar5;
  
  if (cRam0141c828 == '\x01') {
    name = *(System_String **)PTR_DAT_0127d418;
  }
  else {
    uVar2 = func_0x00e8e864(0x800002a1);
    *(undefined4 *)PTR_DAT_0127d258 = uVar2;
    name = (System_String *)func_0x00e8f1d0(0x5f1);
    *(System_String **)PTR_DAT_0127d418 = name;
    cRam0141c828 = '\x01';
  }
  pUVar4 = (UIManager *)0x0;
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((x == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127d258),
       pUVar3 == (UnityEngine_SpriteRenderer *)0x0)) {
      uVar5 = func_0x00e899f0();
      pUVar4 = (UIManager *)uVar5;
      *(undefined1 *)((int)&pUVar4->m_SpriteCamera + 1) = 1;
      *(int *)&pUVar4->CLEAR = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined2 *)((int)&pUVar4->m_UIMesh + 2) = 0;
      *(undefined1 *)&pUVar4->m_SpriteCamera = 0;
      return pUVar4;
    }
    pUVar4 = pUVar3[1].monitor;
  }
  return pUVar4;
}
