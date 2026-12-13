// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, int32_t slices, const MethodInfo* method);
// RVA 0x18e2d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,int slices,void *method)

{
  UnityEngine_Vector3 start_00;
  undefined8 uVar1;
  void *pvVar2;
  int end_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_01;
  void *in_stack_00000010;
  void *in_stack_ffffffcc;
  
  end_00 = (int)in_stack_00000010 + 1;
  pvVar2 = NewCounter(in_stack_00000010,0,end_00,1,in_stack_ffffffcc);
  uVar1 = FixedToFP(CONCAT44(end_00,end_00),0,0,0,0x20);
  end_01.y = (float)extraout_s4;
  end_01.x = (float)extraout_s3;
  end_01.z = extraout_s5;
  start_00.z = extraout_s2;
  start_00.x = (float)(int)uVar1;
  start_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  pvVar2 = NewEase(pvVar2,ease,start_00,end_01,total,(void *)slices,method);
  return pvVar2;
}
