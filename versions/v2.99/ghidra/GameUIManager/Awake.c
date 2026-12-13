// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIManager__Awake (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x156b58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Awake(GameUIManager *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  UnityEngine_GameObject *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_Object *x;
  
  if (cRam00e63010 == '\0') {
    func_0x00b9583c(0x12ec);
    cRam00e63010 = '\x01';
  }
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e650cc + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65460);
    System.Collections.Generic.Dictionary<GameUIStatus,_object>::_ctor(__this_00,_DAT_00e68d4c);
    __this->mUiDic = __this_00;
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e650cc + 0x50) = __this;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pcRam00e75c28 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c499a1,0,0);
      if (pcVar3 == (code *)0x0) {
        uVar4 = func_0x00bc07f0(&UNK_00c499a1);
        func_0x00bbf534(uVar4,0);
      }
      pcRam00e75c28 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00ae4dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e75c28)(__this);
    return;
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c10 == '\0') {
    func_0x00b9583c(0x1db8,pUVar2,0);
    cRam00e75c10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4989d);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e75c0c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(pUVar2,0);
  return;
}
