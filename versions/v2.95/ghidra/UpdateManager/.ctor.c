// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager___ctor (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::_ctor(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141c0f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8c);
    *(undefined4 *)PTR_DAT_0127c798 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8d);
    *(undefined4 *)PTR_DAT_0127c61c = uVar3;
    uVar3 = func_0x00e8e864(0x800000b8);
    *(undefined4 *)PTR_DAT_0127c780 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b9);
    method = PTR_DAT_0127c608;
    *(undefined4 *)PTR_DAT_0127c608 = uVar3;
    cRam0141c0f8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c798;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c798,method);
  puVar1 = PTR_DAT_0127c780;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127c780);
  __this->mOnUpdate = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->mOnLate = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->mOnCoro = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c61c);
  BetterList<UINode>::_ctor(pvVar4,*(void **)PTR_DAT_0127c608);
  __this->mDest = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
