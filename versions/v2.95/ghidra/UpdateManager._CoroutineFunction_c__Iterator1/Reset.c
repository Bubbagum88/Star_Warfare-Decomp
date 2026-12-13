// UpdateManager.<CoroutineFunction>c__Iterator1 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__CoroutineFunction_c__Iterator1__Reset (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x41a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager.<CoroutineFunction>c__Iterator1::Reset(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_NotSupportedException *__this_00;
  int iVar4;
  void *pvVar5;
  
  if (cRam0141c0f4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar3;
    method = (void *)0x1;
    cRam0141c0f4 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar3,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar4 = func_0x00039ff0(__this_00);
  if (cRam0141c0f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8c);
    *(undefined4 *)PTR_DAT_0127c798 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8d);
    *(undefined4 *)PTR_DAT_0127c61c = uVar3;
    uVar3 = func_0x00e8e864(0x800000b8);
    *(undefined4 *)PTR_DAT_0127c780 = uVar3;
    uVar3 = func_0x00e8e864(0x800000b9);
    *(undefined4 *)PTR_DAT_0127c608 = uVar3;
    cRam0141c0f8 = '\x01';
  }
  puVar2 = PTR_DAT_0127c798;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c798);
  puVar1 = PTR_DAT_0127c780;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127c780);
  *(void **)(iVar4 + 0x10) = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  *(void **)(iVar4 + 0x14) = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  *(void **)(iVar4 + 0x18) = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c61c);
  BetterList<UINode>::_ctor(pvVar5,*(void **)PTR_DAT_0127c608);
  *(void **)(iVar4 + 0x1c) = pvVar5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}
