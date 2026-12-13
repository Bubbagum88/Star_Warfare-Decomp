// ProgramsRunAtStartScript.<Start>c__Iterator10 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProgramsRunAtStartScript__Start_c__Iterator10__Reset (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x199d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript.<Start>c__Iterator10::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  void *__this_01;
  
  if (cRam0141dcd0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141dcd0 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x00199dc4(__this_00);
  if (cRam0141dcd4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2df);
    *(undefined4 *)PTR_DAT_0127e798 = uVar1;
    uVar1 = func_0x00e8e864(0x800001b5);
    *(undefined4 *)PTR_DAT_0127e794 = uVar1;
    cRam0141dcd4 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e798);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_01,*(void **)PTR_DAT_0127e794);
  *(void **)(iVar2 + 0x14) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}
