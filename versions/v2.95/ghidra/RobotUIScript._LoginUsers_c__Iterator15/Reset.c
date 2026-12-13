// RobotUIScript.<LoginUsers>c__Iterator15 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__LoginUsers_c__Iterator15__Reset (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript.<LoginUsers>c__Iterator15::Reset(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_NotSupportedException *__this_00;
  int iVar3;
  void *pvVar4;
  Timer *pTVar5;
  int iVar6;
  
  if (cRam0141ec70 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    method = (void *)0x1;
    cRam0141ec70 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar2,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar3 = func_0x00237844(__this_00);
  if (cRam0141ec74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x455);
    *(undefined4 *)PTR_DAT_0127f4cc = uVar2;
    uVar2 = func_0x00e8e7f8(0x456);
    *(undefined4 *)PTR_DAT_0127f4bc = uVar2;
    uVar2 = func_0x00e8e7f8(0x457);
    *(undefined4 *)PTR_DAT_0127f4e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x458);
    *(undefined4 *)PTR_DAT_0127f4fc = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x80000255);
    *(undefined4 *)PTR_DAT_0127f464 = uVar2;
    uVar2 = func_0x00e8e864(0x80000256);
    *(undefined4 *)PTR_DAT_0127f468 = uVar2;
    uVar2 = func_0x00e8e864(0x80000257);
    *(undefined4 *)PTR_DAT_0127f4dc = uVar2;
    uVar2 = func_0x00e8f1d0(0x4ef);
    cRam0141ec74 = '\x01';
    *(undefined4 *)PTR_DAT_0127f198 = uVar2;
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4cc);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f464);
  *(void **)(iVar3 + 0x10) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4bc);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f468);
  *(void **)(iVar3 + 0x14) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e0);
  System.Collections.Generic.Queue<Task>::_ctor(pvVar4,*(void **)PTR_DAT_0127f4dc);
  *(void **)(iVar3 + 0x18) = pvVar4;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)(iVar3 + 0x1c) = pTVar5;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4fc);
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(void **)(iVar3 + 0x20) = pvVar4;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar5,(void *)0x0);
  *(Timer **)(iVar3 + 0x24) = pTVar5;
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)PTR_DAT_0127f198;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  *(undefined4 *)(iVar3 + 0x30) = **(undefined4 **)(iVar6 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}
