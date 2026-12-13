// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* TimeScript__GetLocalNotification (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetLocalNotification(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  Timer *__this_00;
  
  if (cRam0141e2a0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ef04;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x373);
    *(undefined4 *)PTR_DAT_0127ef04 = uVar1;
    method = (void *)0x1;
    cRam0141e2a0 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(TimeScript **)((int)pvVar2 + 0xa4) = __this;
    return pvVar2;
  }
  uVar1 = func_0x00e899f0();
  if (cRam0141e2a4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ef08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x374);
    *(undefined4 *)PTR_DAT_0127ef08 = uVar3;
    cRam0141e2a4 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar3);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((int)pvVar2 + 0x50) = uVar1;
    return pvVar2;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x10) = 0x41a00000;
  *(undefined4 *)(iVar4 + 0x14) = 300;
  *(undefined4 *)(iVar4 + 0x18) = 0x41800000;
  *(undefined4 *)(iVar4 + 0x1c) = 0x40400000;
  *(undefined4 *)(iVar4 + 0x20) = 0x40000000;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar4 + 0x24) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam014249f4)(iVar4);
  return pvVar2;
}
