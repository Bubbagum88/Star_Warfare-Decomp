// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewCounter (Il2CppObject* __this, int32_t start, int32_t end, int32_t step, const MethodInfo* method);
// RVA 0x18e138

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCounter(void *__this,int start,int end,int step,void *method)

{
  UnityEngine_Vector3 start_00;
  undefined4 uVar1;
  void *pvVar2;
  Interpolate_Function *ease;
  void *driver;
  void *method_00;
  void *unaff_r7;
  float duration;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_00;
  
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
    pvVar2 = NewTimer(pvVar2,duration,unaff_r7);
    end_00.y = (float)extraout_s4;
    end_00.x = (float)extraout_s3;
    end_00.z = extraout_s5;
    start_00.y = (float)extraout_s1;
    start_00.x = (float)extraout_s0;
    start_00.z = extraout_s2;
    pvVar2 = NewEase(pvVar2,ease,start_00,end_00,total,driver,method_00);
    return pvVar2;
  }
  *(int *)((int)pvVar2 + 8) = start;
  *(int *)((int)pvVar2 + 0x10) = end;
  *(int *)((int)pvVar2 + 0x14) = step;
  *(int *)((int)pvVar2 + 0x20) = start;
  *(int *)((int)pvVar2 + 0x24) = end;
  *(int *)((int)pvVar2 + 0x28) = step;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xfffffffe;
  return pvVar2;
}
