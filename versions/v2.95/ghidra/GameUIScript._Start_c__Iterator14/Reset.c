// GameUIScript.<Start>c__Iterator14 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIScript__Start_c__Iterator14__Reset (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript.<Start>c__Iterator14::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  Timer *__this_01;
  
  if (cRam0141e698 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141e698 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x001c50f0(__this_00);
  if (cRam0141e69c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e69c = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0x40000000;
  __this_01 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_01,(void *)0x0);
  *(Timer **)(iVar2 + 0x30) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
