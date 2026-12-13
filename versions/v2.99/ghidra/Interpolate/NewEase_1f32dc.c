// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float duration, const MethodInfo* method);
// RVA 0x1f32dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,float duration,void *method)

{
  UnityEngine_Vector3 start_00;
  void *pvVar1;
  void *in_r3;
  float extraout_s0;
  undefined8 uVar2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_00;
  void *in_stack_00000010;
  
  uVar2 = start._4_8_;
  pvVar1 = NewTimer(__this,start.x,in_stack_00000010);
  end_00.y = (float)extraout_s4;
  end_00.x = (float)extraout_s3;
  end_00.z = extraout_s5;
  start_00.y = (float)(int)uVar2;
  start_00.z = (float)(int)((ulonglong)uVar2 >> 0x20);
  start_00.x = extraout_s0;
  pvVar1 = NewEase(pvVar1,ease,start_00,end_00,total,method,in_r3);
  return pvVar1;
}
