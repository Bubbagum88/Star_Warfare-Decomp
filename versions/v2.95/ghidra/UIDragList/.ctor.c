// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragList___ctor (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x23afbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::_ctor(UIDragList *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141ea60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x42f);
    *(undefined4 *)PTR_DAT_0127f49c = uVar3;
    uVar3 = func_0x00e8e7f8(0x430);
    *(undefined4 *)PTR_DAT_0127f4a0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000233);
    *(undefined4 *)PTR_DAT_0127f444 = uVar3;
    uVar3 = func_0x00e8e864(0x80000234);
    *(undefined4 *)PTR_DAT_0127f448 = uVar3;
    cRam0141ea60 = '\x01';
  }
  __this->dir = 1;
  __this->width = 100.0;
  __this->height = 100.0;
  puVar1 = PTR_DAT_0127f49c;
  __this->itemWidth = 10.0;
  __this->itemHeight = 10.0;
  __this->moveStep = 1.0;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f444);
  __this->mPluginList = pvVar4;
  puVar2 = PTR_DAT_0127f4a0;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4a0);
  puVar1 = PTR_DAT_0127f448;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f448);
  __this->mItemAddList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->mItemList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
