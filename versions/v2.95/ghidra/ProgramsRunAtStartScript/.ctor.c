// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProgramsRunAtStartScript___ctor (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript::_ctor(ProgramsRunAtStartScript *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141dcd4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2df);
    *(undefined4 *)PTR_DAT_0127e798 = uVar1;
    uVar1 = func_0x00e8e864(0x800001b5);
    method = PTR_DAT_0127e794;
    *(undefined4 *)PTR_DAT_0127e794 = uVar1;
    cRam0141dcd4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e798,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127e794);
  __this->adCodeDic = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
