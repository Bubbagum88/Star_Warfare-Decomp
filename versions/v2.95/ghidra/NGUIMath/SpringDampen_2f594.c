// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector3_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2f594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector3 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  int iVar3;
  undefined4 in_r3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 in_s3;
  float extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  float extraout_s3_01;
  void *method_00;
  undefined8 uVar7;
  undefined8 extraout_d2;
  UnityEngine_Vector3 b;
  float in_stack_00000000;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = FloatVectorMult(CONCAT44(in_s3,in_stack_00000000),CONCAT44(deltaTime,0x447a0000),2,0x20);
  method_00 = (void *)uVar7;
  if (1.0 < in_stack_00000000) {
    method_00 = (void *)0x447a0000;
  }
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_00);
  UVar2 = UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
  fVar5 = UVar2.y;
  fVar6 = UVar2.z;
  fVar4 = -0.001;
  uVar7 = FloatVectorMult(CONCAT44(in_r3,in_r3),CONCAT44(fVar5,0xba83126f),2,0x20);
  if (0 < iVar3) {
    FloatVectorAdd(uVar7,0x3f8000003f800000,2);
    d = extraout_s3;
    do {
      UVar2.y = fVar5;
      UVar2.x = fVar4;
      UVar2.z = fVar6;
      UVar2 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar2,d,(void *)0x0);
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Addition(&uStack_4c,UVar2,b,(void *)0x0);
      uStack_2c = uStack_44;
      uStack_30 = uStack_48;
      uStack_34 = uStack_4c;
      UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_58,UVar2,d_00,(void *)0x0);
      fVar4 = UVar2.x;
      fVar5 = UVar2.y;
      fVar6 = UVar2.z;
      iVar3 = iVar3 + -1;
      *(undefined4 *)((int)method + 8) = uStack_50;
      *(undefined8 *)method = uStack_58;
      d = extraout_s3_01;
    } while (iVar3 != 0);
  }
  *(undefined4 *)__this = uStack_34;
  *(undefined4 *)((int)__this + 4) = uStack_30;
  *(undefined4 *)((int)__this + 8) = uStack_2c;
  UVar1.y = fVar5;
  UVar1.x = fVar4;
  UVar1.z = fVar6;
  return UVar1;
}
