// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector2_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x31058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector2 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector2 b;
  int iVar1;
  undefined4 in_r3;
  UnityEngine_Vector2 UVar2;
  float extraout_s2;
  float d;
  float extraout_s2_00;
  float d_00;
  float extraout_s2_01;
  undefined4 in_s3;
  float extraout_s3;
  void *method_00;
  undefined8 uVar3;
  float in_stack_00000000;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = FloatVectorMult(CONCAT44(in_s3,in_stack_00000000),CONCAT44(deltaTime,0x447a0000),2,0x20);
  method_00 = (void *)uVar3;
  if (1.0 < in_stack_00000000) {
    method_00 = (void *)0x447a0000;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_00);
  UVar2 = UnityEngine.Vector2::get_zero(&uStack_30,(void *)0x0);
  UVar2.x = -0.001;
  uVar3 = FloatVectorMult(CONCAT44(in_r3,in_r3),UVar2,2,0x20);
  if (0 < iVar1) {
    FloatVectorAdd(uVar3,0x3f8000003f800000,2);
    d = extraout_s2;
    do {
      UVar2 = UnityEngine.Vector2::op_Multiply(auStack_38,UVar2,d,(void *)0x0);
      b.y = extraout_s3;
      b.x = extraout_s2_00;
      UVar2 = UnityEngine.Vector2::op_Addition(&uStack_40,UVar2,b,(void *)0x0);
      uStack_2c = uStack_3c;
      uStack_30 = uStack_40;
      UVar2 = UnityEngine.Vector2::op_Multiply(&uStack_48,UVar2,d_00,(void *)0x0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)method = uStack_48;
      *(undefined4 *)((int)method + 4) = uStack_44;
      d = extraout_s2_01;
    } while (iVar1 != 0);
  }
  *(undefined4 *)__this = uStack_30;
  *(undefined4 *)((int)__this + 4) = uStack_2c;
  return UVar2;
}
