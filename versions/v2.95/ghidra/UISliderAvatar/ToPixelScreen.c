// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UISliderAvatar__ToPixelScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x89604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToPixelScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  float extraout_s0;
  float extraout_s1;
  uint extraout_s1_00;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvStack_20;
  void *pvStack_1c;
  
  uVar2 = (undefined4)((ulonglong)in_d1 >> 0x20);
  if (cRam0141c6e0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    val.y = extraout_s1;
    val.x = extraout_s0;
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6e0 = '\x01';
    uVar2 = extraout_s3;
  }
  pvStack_1c = (void *)0x0;
  pvStack_20 = (void *)0x0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c(val.x);
    val = (UnityEngine_Vector2)((ulonglong)extraout_s1_00 << 0x20);
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s3_00;
  }
  uVar3 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xc)),
                          0x3e8000003e800000,2,0x20);
  uVar5 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f8000003f800000,2);
  uVar4 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0x4040000040400000,2);
  uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
  __this_00 = (UnityEngine_Vector2)
              FloatVectorMult(uVar4,CONCAT44(val.y,*(float *)(*(int *)(iVar1 + 0x50) + 8) / 6.0),2,
                              0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),&pvStack_20);
  __this->klass = pvStack_20;
  __this->monitor = pvStack_1c;
  return extraout_d0;
}
