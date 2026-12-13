// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UISliderAvatar__ToMeterScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x89530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToMeterScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  float extraout_s0;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  float fVar3;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float fVar4;
  undefined4 in_s7;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_20;
  void *pvStack_1c;
  
  uVar2 = (undefined4)((ulonglong)in_d1 >> 0x20);
  fVar3 = val.x;
  if (cRam0141c6dc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6dc = '\x01';
    in_s5 = extraout_s5;
    in_s7 = extraout_s7;
    fVar3 = extraout_s0;
    uVar2 = extraout_s3;
  }
  pvStack_1c = (void *)0x0;
  pvStack_20 = (void *)0x0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c(fVar3);
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    in_s5 = extraout_s5_00;
    in_s7 = extraout_s7_00;
    uVar2 = extraout_s3_00;
  }
  fVar3 = *(float *)(*(int *)(iVar1 + 0x50) + 8);
  fVar4 = *(float *)(*(int *)(iVar1 + 0x50) + 0xc);
  uVar6 = FloatVectorMult(CONCAT44(in_s5,fVar3),0xbf000000bf000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_s7,fVar4),0xbe800000be800000,2,0x20);
  uVar7 = FloatVectorAdd(CONCAT44(in_r2,in_r2),uVar6,2);
  uVar6 = FloatVectorAdd(CONCAT44(in_r3,in_r3),uVar5,2);
  uVar5 = FloatVectorMult(CONCAT44(uVar2,6.0 / fVar3),uVar7,2,0x20);
  __this_00 = (UnityEngine_Vector2)FloatVectorMult(CONCAT44(0x40c00000,4.0 / fVar4),uVar6,2,0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pvStack_20);
  __this->klass = pvStack_20;
  __this->monitor = pvStack_1c;
  return extraout_d0;
}
