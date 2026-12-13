// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, int32_t slices, const MethodInfo* method);
// RVA 0x18e790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *nodes,int slices,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__this_00;
  void *method_00;
  int end;
  undefined8 uVar3;
  void *in_stack_ffffffd4;
  
  pvVar1 = (void *)(uint)bRam0141dba8;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar2;
    uVar2 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a3);
    *(undefined4 *)PTR_DAT_0127e2a4 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141dba8 = 1;
  }
  end = slices + 1;
  pvVar1 = NewCounter(pvVar1,0,end,1,in_stack_ffffffd4);
  method_00 = *(void **)PTR_DAT_0127e2b4;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor
            (__this_00,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
  uVar3 = FixedToFP(CONCAT44(end,end),0,0,0,0x20);
  pvVar1 = NewBezier<Transform>
                     ((void *)0x0,ease,nodes,__this_00,(float)uVar3,(void *)(float)uVar3,pvVar1);
  return pvVar1;
}
