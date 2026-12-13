// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__Awake (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2387c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Awake(GameUIManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *__this_00;
  UnityEngine_GameObject *pUVar5;
  
  if (cRam0141ea14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8e7f8(0x421);
    *(undefined4 *)PTR_DAT_0127f294 = uVar3;
    uVar3 = func_0x00e8e864(0x80000223);
    *(undefined4 *)PTR_DAT_0127f28c = uVar3;
    cRam0141ea14 = '\x01';
  }
  puVar1 = PTR_DAT_0127edac;
  iVar4 = *(int *)PTR_DAT_0127edac;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar4 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f294);
    System.Collections.Generic.Dictionary<GameUIStatus,_object>::_ctor
              (__this_00,*(void **)PTR_DAT_0127f28c);
    __this->mUiDic = __this_00;
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar4 + 0x50) = __this;
    if (pcRam01424a78 == (code *)0x0) {
      pcRam01424a78 =
           (code *)func_0x00e8c184("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)",0,0);
    }
                    /* WARNING: Could not recover jumptable at 0x0051c2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a78)(__this);
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar5,0);
  return;
}
