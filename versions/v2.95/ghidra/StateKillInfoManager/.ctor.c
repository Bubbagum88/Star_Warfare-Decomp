// StateKillInfoManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateKillInfoManager___ctor (StateKillInfoManager_o* __this, const MethodInfo* method);
// RVA 0x230958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfoManager::_ctor(StateKillInfoManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e948 == '\0') {
    uVar1 = func_0x00e8e7f8(0x405);
    *(undefined4 *)PTR_DAT_0127ee3c = uVar1;
    uVar1 = func_0x00e8e864(0x80000204);
    method = PTR_DAT_0127ee24;
    *(undefined4 *)PTR_DAT_0127ee24 = uVar1;
    cRam0141e948 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee3c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee24);
  __this->mKillInfoList = __this_00;
  __this->mHeight = 0x32;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
