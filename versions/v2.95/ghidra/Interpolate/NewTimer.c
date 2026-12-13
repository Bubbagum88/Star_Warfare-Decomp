// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewTimer (Il2CppObject* __this, float duration, const MethodInfo* method);
// RVA 0x18e0bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewTimer(void *__this,float duration,void *method)

{
  UnityEngine_Vector3 start;
  undefined4 uVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  Interpolate_Function *ease;
  undefined4 extraout_r2;
  void *driver;
  undefined4 extraout_r3;
  void *method_00;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float duration_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end;
  undefined1 auStack_1c [8];
  
  if (cRam0141db94 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3ec;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db94 = '\x01';
    duration = extraout_s0;
  }
  pvVar2 = (void *)func_0x00e919f4(duration,uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(void **)((int)pvVar2 + 0xc) = method;
    *(void **)((int)pvVar2 + 0x18) = method;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0xfffffffe;
    return pvVar2;
  }
  func_0x00e899f0(extraout_s0_00,extraout_s1);
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    pvVar2 = NewTimer(pvVar2,duration_00,auStack_1c + 0x14);
    end.y = (float)extraout_s4;
    end.x = (float)extraout_s3;
    end.z = extraout_s5;
    start.y = (float)extraout_s1_00;
    start.x = (float)extraout_s0_01;
    start.z = extraout_s2;
    pvVar2 = NewEase(pvVar2,ease,start,end,total,driver,method_00);
    return pvVar2;
  }
  *(undefined4 *)((int)pvVar2 + 8) = extraout_r1;
  *(undefined4 *)((int)pvVar2 + 0x10) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x14) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x20) = extraout_r1;
  *(undefined4 *)((int)pvVar2 + 0x24) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x28) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xfffffffe;
  return pvVar2;
}
