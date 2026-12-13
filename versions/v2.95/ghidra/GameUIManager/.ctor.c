// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager___ctor (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x238654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::_ctor(GameUIManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141ea10 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41e);
    *(undefined4 *)PTR_DAT_0127f488 = uVar3;
    uVar3 = func_0x00e8e7f8(0x41f);
    *(undefined4 *)PTR_DAT_0127f48c = uVar3;
    uVar3 = func_0x00e8e7f8(0x420);
    *(undefined4 *)PTR_DAT_0127f490 = uVar3;
    uVar3 = func_0x00e8e864(0x80000220);
    *(undefined4 *)PTR_DAT_0127f430 = uVar3;
    uVar3 = func_0x00e8e864(0x80000221);
    *(undefined4 *)PTR_DAT_0127f434 = uVar3;
    uVar3 = func_0x00e8e864(0x80000222);
    method = PTR_DAT_0127f438;
    *(undefined4 *)PTR_DAT_0127f438 = uVar3;
    cRam0141ea10 = '\x01';
  }
  puVar2 = PTR_DAT_0127f488;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f488,method);
  puVar1 = PTR_DAT_0127f430;
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar4,*(void **)PTR_DAT_0127f430);
  __this->mNextStatusList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar4,*(void **)puVar1);
  __this->mRemovedStatusList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar4,*(void **)puVar1);
  __this->mHiddenStatusList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f48c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f434);
  __this->mNextGameUIBundleList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f490);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f438);
  __this->mNextGameUIListenerList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
