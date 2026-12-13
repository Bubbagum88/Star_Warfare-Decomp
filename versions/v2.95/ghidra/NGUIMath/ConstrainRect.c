// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o NGUIMath__ConstrainRect (Il2CppObject* __this, UnityEngine_Vector2_o minRect, UnityEngine_Vector2_o maxRect, UnityEngine_Vector2_o minArea, UnityEngine_Vector2_o maxArea, const MethodInfo* method);
// RVA 0x30740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::ConstrainRect
          (void *__this,UnityEngine_Vector2 minRect,UnityEngine_Vector2 maxRect,
          UnityEngine_Vector2 minArea,UnityEngine_Vector2 maxArea,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s9;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  UVar1 = UnityEngine.Vector2::get_zero(&uStack_38,(void *)0x0);
  UVar1.x = in_stack_00000004;
  uVar4 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_00000000),CONCAT44(in_r2,in_r2),2,0x20);
  uVar5 = FloatVectorSub(CONCAT44(in_stack_00000010,in_stack_00000010),
                         CONCAT44(in_stack_00000008,in_stack_00000008),2,0x20);
  uVar2 = FloatVectorSub(UVar1,CONCAT44(in_r3,in_r3),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_stack_00000014,in_stack_00000014),
                         CONCAT44(in_stack_0000000c,in_stack_0000000c),2,0x20);
  if ((float)uVar5 < (float)uVar4) {
    uVar5 = FloatVectorSub(uVar4,uVar5,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(in_stack_00000010,in_stack_00000010),uVar5,2);
    uVar5 = FloatVectorSub(CONCAT44(in_stack_00000008,in_stack_00000008),uVar5,2,0x20);
    in_stack_00000010 = (undefined4)uVar4;
    in_stack_00000008 = (undefined4)uVar5;
  }
  if ((float)uVar3 < (float)uVar2) {
    uVar3 = FloatVectorSub(uVar2,uVar3,2,0x20);
    uVar2 = FloatVectorAdd(CONCAT44(in_stack_00000014,in_stack_00000014),uVar3,2);
    uVar3 = FloatVectorSub(CONCAT44(in_stack_0000000c,in_stack_0000000c),uVar3,2,0x20);
    in_stack_00000014 = (undefined4)uVar2;
    in_stack_0000000c = (undefined4)uVar3;
  }
  uVar2 = FloatVectorSub(CONCAT44(in_stack_00000008,in_stack_00000008),CONCAT44(in_r2,in_r2),2,0x20)
  ;
  uVar2 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_38),uVar2,2);
  uVar3 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_00000000),
                         CONCAT44(in_stack_00000010,in_stack_00000010),2,0x20);
  uVar2 = FloatVectorSub(uVar2,uVar3,2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_stack_0000000c,in_stack_0000000c),CONCAT44(in_r3,in_r3),2,0x20)
  ;
  uVar3 = FloatVectorAdd(CONCAT44(extraout_s5,uStack_34),uVar3,2);
  uVar4 = FloatVectorSub(UVar1,CONCAT44(in_stack_00000014,in_stack_00000014),2,0x20);
  uVar3 = FloatVectorSub(uVar3,uVar4,2,0x20);
  *(int *)__this = (int)uVar2;
  *(int *)((int)__this + 4) = (int)uVar3;
  return UVar1;
}
