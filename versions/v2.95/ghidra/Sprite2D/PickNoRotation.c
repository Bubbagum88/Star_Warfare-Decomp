// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Sprite2D__PickNoRotation (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf3520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::PickNoRotation(Sprite2D *__this,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  float in_r2;
  UnityEngine_Vector2 a;
  float d;
  undefined4 extraout_s3;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined8 unaff_d9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  
  a = get_WorldPosition((Sprite2D *)&pvStack_38,__this);
  uVar2 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_38);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_34);
  UnityEngine.Vector2::op_Division(&uStack_40,a,d,(void *)0x0);
  uVar3 = FloatVectorSub(uVar2,CONCAT44(extraout_s3,uStack_40),2,0x20);
  if (((float)method < (float)uVar3) ||
     (uVar3 = FloatVectorAdd(uVar2,CONCAT44(extraout_s3,uStack_40),2), (float)uVar3 < (float)method)
     ) {
    bVar1 = false;
  }
  else {
    uVar2 = FloatVectorSub(uVar4,CONCAT44(method,uStack_3c),2,0x20);
    uVar3 = FloatVectorAdd(uVar4,CONCAT44(method,uStack_3c),2);
    bVar1 = in_r2 <= (float)uVar3 && (float)uVar2 <= in_r2;
  }
  return bVar1;
}
