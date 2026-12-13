// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIStateManager__exceptionCaught (Il2CppObject* __this, System_Exception_o* e, int32_t location, const MethodInfo* method);
// RVA 0x9c22c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::exceptionCaught(void *__this,System_Exception *e,int location,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *arg0;
  void *arg2;
  System_String *pSVar3;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar4;
  int iVar5;
  undefined8 uVar6;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c82c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d);
    cRam0141c82c = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar2;
  }
  iStack_24 = location;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
  if (e != (System_Exception *)0x0) {
    func_0x00e97d5c(&uStack_20,3,e);
    arg2 = (void *)(*(code *)*puStack_1c)(uStack_20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.String::Concat((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,arg2,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141c828 == '\x01') {
    pSVar3 = *(System_String **)PTR_DAT_0127d418;
  }
  else {
    uVar2 = func_0x00e8e864(0x800002a1);
    *(undefined4 *)PTR_DAT_0127d258 = uVar2;
    pSVar3 = (System_String *)func_0x00e8f1d0(0x5f1);
    *(System_String **)PTR_DAT_0127d418 = pSVar3;
    cRam0141c828 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar3,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) &&
     ((x == (UnityEngine_GameObject *)0x0 ||
      (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127d258),
      pUVar4 == (UnityEngine_SpriteRenderer *)0x0)))) {
    uVar6 = func_0x00e899f0();
    iVar5 = (int)uVar6;
    *(undefined1 *)(iVar5 + 0x21) = 1;
    *(int *)(iVar5 + 0x18) = (int)((ulonglong)uVar6 >> 0x20);
    *(undefined2 *)(iVar5 + 0x1e) = 0;
    *(undefined1 *)(iVar5 + 0x20) = 0;
    return;
  }
  return;
}
