// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIWidget__get_pivotOffset (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3c0bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIWidget::get_pivotOffset(UIWidget *__this,void *method)

{
  uint uVar1;
  float extraout_s1;
  UnityEngine_Vector2 UVar2;
  void *pvVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 uVar4;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  UnityEngine.Vector2::get_zero(auStack_20,(void *)0x0);
  func_0x00e97d5c(&uStack_18,0xd,method);
  (*(code *)*puStack_14)(&fStack_30,uStack_18);
  uVar1 = *(uint *)((int)method + 0x28);
  UVar2.y = extraout_s1;
  UVar2.x = fStack_30;
  if (uVar1 < 9) {
    if ((1 << (uVar1 & 0xff) & 0x92U) == 0) {
      UVar2 = (UnityEngine_Vector2)
              FloatVectorSub(0xbf800000bf800000,CONCAT44(extraout_s7,uStack_28),2,0x20);
    }
    else {
      uVar4 = FloatVectorSub(UVar2,CONCAT44(extraout_s7,uStack_28),2,0x20);
      uVar4 = FloatVectorAdd(uVar4,0xbf800000bf800000,2);
      UVar2 = (UnityEngine_Vector2)FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
    }
  }
  if (uVar1 - 6 < 3) {
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_24),0x3f8000003f800000,2);
    pvVar3 = (void *)uVar4;
  }
  else if (uVar1 - 3 < 3) {
    uVar4 = FloatVectorSub(CONCAT44(extraout_s3,uStack_24),CONCAT44(extraout_s5,uStack_2c),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,0x3f8000003f800000,2);
    uVar4 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
    pvVar3 = (void *)uVar4;
  }
  else {
    uVar4 = FloatVectorNeg(CONCAT44(extraout_s5,uStack_2c),2,2);
    pvVar3 = (void *)uVar4;
  }
  __this->klass = (void *)UVar2.x;
  __this->monitor = pvVar3;
  return UVar2;
}
