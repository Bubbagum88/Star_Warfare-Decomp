// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__TransformDotPosition (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x18e0a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::TransformDotPosition(void *__this,UnityEngine_Transform *t,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  Interpolate_Function *ease;
  undefined4 extraout_r2;
  void *driver;
  undefined4 extraout_r3;
  void *method_00;
  float extraout_s0;
  float extraout_s0_00;
  float duration;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 start;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end;
  int *piStack_10;
  int iStack_c;
  
  if (method != (void *)0x0) {
    UVar3 = UnityEngine.Transform::get_position(__this,method);
    return UVar3;
  }
  func_0x00e899f0();
  iStack_c = 0x1920bd;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  if (cRam0141db94 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3ec;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db94 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  UVar3.y = (float)(int)extraout_var;
  UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar3.x = extraout_s0;
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((int)pvVar2 + 0xc) = extraout_r1;
    *(undefined4 *)((int)pvVar2 + 0x18) = extraout_r1;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0xfffffffe;
    return UVar3;
  }
  func_0x00e899f0();
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  UVar4.y = (float)(int)extraout_var_00;
  UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UVar4.x = extraout_s0_00;
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    start.y = (float)(int)extraout_var_01;
    start.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    start.x = duration;
    pvVar2 = NewTimer(pvVar2,duration,&piStack_10);
    end.y = (float)extraout_s4;
    end.x = (float)extraout_s3;
    end.z = extraout_s5;
    NewEase(pvVar2,ease,start,end,total,driver,method_00);
    return start;
  }
  *(undefined4 *)((int)pvVar2 + 8) = extraout_r1_00;
  *(undefined4 *)((int)pvVar2 + 0x10) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x14) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x20) = extraout_r1_00;
  *(undefined4 *)((int)pvVar2 + 0x24) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x28) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xfffffffe;
  return UVar4;
}
