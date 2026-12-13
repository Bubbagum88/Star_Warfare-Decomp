// EnemyTrackScript.<Start>c__Iterator3 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyTrackScript__Start_c__Iterator3__Reset (EnemyTrackScript__Start_c__Iterator3_o* __this, const MethodInfo* method);
// RVA 0x64a44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript.<Start>c__Iterator3::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  int iVar3;
  
  if (cRam0141c464 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141c464 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x00047c54(__this_00);
  if (cRam0141c468 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c468 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  *(undefined4 *)(iVar2 + 0x10) = 0x3f000000;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar2 + 0x1c) = **(undefined4 **)(iVar3 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
