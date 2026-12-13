// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Localization___ctor (Localization_o* __this, const MethodInfo* method);
// RVA 0x3aef8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::_ctor(Localization *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam0141bfd4 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c914;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000098);
    *(undefined4 *)PTR_DAT_0127c6bc = uVar2;
    pvVar1 = (void *)func_0x00e8f1d0(0x85);
    *(void **)PTR_DAT_0127c914 = pvVar1;
    cRam0141bfd4 = '\x01';
  }
  __this->startingLanguage = pvVar1;
  pvVar1 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c4);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (pvVar1,*(void **)PTR_DAT_0127c6bc);
  __this->mDictionary = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
