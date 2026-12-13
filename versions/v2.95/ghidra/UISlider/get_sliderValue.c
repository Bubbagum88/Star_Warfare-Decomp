// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UISlider__get_sliderValue (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISlider::get_sliderValue(UISlider *__this,void *method)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  ulonglong uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  double dVar6;
  double dStack_20;
  
  uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->rawValue);
  if (1 < __this->numberOfSteps) {
    iVar1 = __this->numberOfSteps + -1;
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar4,uVar5,2,0x20);
    dVar6 = (double)(float)uVar5;
    dVar6 = (double)func_0x00e0c234(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),&dStack_20);
    uVar3 = (undefined4)((ulonglong)dStack_20 >> 0x20);
    if (0.0 <= (float)uVar5) {
      if (dVar6 == 0.5) {
        func_0x00e0c230(SUB84(dStack_20,0),uVar3);
        uVar5 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_20),0x3f8000003f800000,2);
        fVar2 = (float)uVar5;
      }
      else {
        uVar5 = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
        fVar2 = (float)func_0x00e0c228((int)uVar5);
      }
    }
    else if (dVar6 == -0.5) {
      func_0x00e0c230(SUB84(dStack_20,0),uVar3);
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_20),0xbf800000bf800000,2);
      fVar2 = (float)uVar5;
    }
    else {
      uVar5 = FloatVectorAdd(uVar5,0xbf000000bf000000,2);
      fVar2 = (float)func_0x00e0c22c((int)uVar5);
    }
    iVar1 = __this->numberOfSteps + -1;
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = (ulonglong)(uint)(fVar2 / (float)uVar5);
  }
  return (float)uVar4;
}
