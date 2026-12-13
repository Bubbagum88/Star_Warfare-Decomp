// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* TimeScript__GetSalesOff (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c3058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetSalesOff(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  Timer *__this_00;
  
  if (cRam0141e2a4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ef08;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x374);
    *(undefined4 *)PTR_DAT_0127ef08 = uVar1;
    method = (void *)0x1;
    cRam0141e2a4 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(TimeScript **)((int)pvVar2 + 0x50) = __this;
    return pvVar2;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x10) = 0x41a00000;
  *(undefined4 *)(iVar3 + 0x14) = 300;
  *(undefined4 *)(iVar3 + 0x18) = 0x41800000;
  *(undefined4 *)(iVar3 + 0x1c) = 0x40400000;
  *(undefined4 *)(iVar3 + 0x20) = 0x40000000;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar3 + 0x24) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam014249f4)(iVar3);
  return pvVar2;
}
