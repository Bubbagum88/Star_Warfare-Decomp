// MantisDefentScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MantisDefentScript___ctor (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x129148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::_ctor(MantisDefentScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  Timer *__this_00;
  
  if (cRam0141d2a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar1;
    uVar1 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xda);
    method = PTR_DAT_0127ccb4;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141d2a0 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar1,method);
  pvVar2 = (void *)func_0x00e860a0(uVar1,3);
  __this->defentScript = pvVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,3);
  __this->defentOnebyOneScript = pvVar2;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->showDefentTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
