// TimeScript.<GetSalesOff>c__Iterator13 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeScript__GetSalesOff_c__Iterator13__Reset (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetSalesOff>c__Iterator13::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  
  if (cRam0141e27c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141e27c = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x001c50f0(__this_00);
  *(undefined2 *)(iVar2 + 0x14) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
