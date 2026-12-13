// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, int32_t slices, const MethodInfo* method);
// RVA 0x1f3448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,int slices,void *method)

{
  UnityEngine_Vector3 start_00;
  void *pvVar1;
  uint in_fpscr;
  float fVar2;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_00;
  void *in_stack_00000010;
  void *in_stack_ffffffc8;
  
  uVar3 = start._4_8_;
  pvVar1 = NewCounter(in_stack_00000010,0,(int)in_stack_00000010 + 1,1,in_stack_ffffffc8);
  fVar2 = (float)VectorSignedToFloat((int)in_stack_00000010 + 1,(byte)(in_fpscr >> 0x16) & 3);
  end_00.y = (float)extraout_s4;
  end_00.x = (float)extraout_s3;
  end_00.z = extraout_s5;
  start_00.y = (float)(int)uVar3;
  start_00.z = (float)(int)((ulonglong)uVar3 >> 0x20);
  start_00.x = fVar2;
  pvVar1 = NewEase(pvVar1,ease,start_00,end_00,total,(void *)slices,method);
  return pvVar1;
}
