// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* PropUtils__GetGameObject (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x325fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * PropUtils::GetGameObject(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  UnityEngine_GameObject *pUVar2;
  undefined4 uVar3;
  System_Collections_Hashtable *pSVar4;
  UnityEngine_GameObject *pUVar5;
  undefined4 uStack_1c;
  
  if (cRam00e72a7b == '\0') {
    func_0x00b9583c(0x2002);
    cRam00e72a7b = '\x01';
  }
  pSVar4 = __this->m_Props;
  if (pSVar4 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar4->klass + 0x1bc))
                    (pSVar4,key,*(undefined4 *)((int)pSVar4->klass + 0x1c0));
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (iVar1 == 1) {
    pSVar4 = __this->m_Props;
    if (pSVar4 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pSVar4->klass + 0x17c))
                      (pSVar4,key,*(undefined4 *)((int)pSVar4->klass + 0x180));
    if (iVar1 != 0) {
      pSVar4 = __this->m_Props;
      if (pSVar4 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = (UnityEngine_GameObject *)
               (**(code **)((int)pSVar4->klass + 0x17c))
                         (pSVar4,key,*(undefined4 *)((int)pSVar4->klass + 0x180));
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pUVar2 != (UnityEngine_GameObject *)0x0) {
        pUVar5 = pUVar2;
        if (pUVar2->klass != _DAT_00e64608) {
          func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pUVar2->klass + 0x18));
          uVar3 = func_0x00bc0478(uStack_1c);
          pUVar5 = (UnityEngine_GameObject *)0x0;
          func_0x00bbf534(uVar3,0);
          func_0x00bf260c(&uStack_1c);
        }
      }
    }
  }
  return pUVar5;
}
