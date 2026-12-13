// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UISlider__get_sliderValue (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428658

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISlider::get_sliderValue(UISlider *__this,void *method)

{
  int iVar1;
  uint in_fpscr;
  uint uVar2;
  float in_s0;
  float fVar3;
  undefined4 uVar4;
  double dVar5;
  float fVar6;
  undefined1 auStack_28 [8];
  
  if (cRam00e72e2d == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2e20);
    cRam00e72e2d = '\x01';
  }
  iVar1 = __this->numberOfSteps;
  fVar6 = __this->rawValue;
  if (iVar1 < 2) {
    return in_s0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar3 = (float)VectorSignedToFloat(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = fVar6 * fVar3;
  dVar5 = (double)func_0x00112494(SUB84((double)fVar6,0),(int)((ulonglong)(double)fVar6 >> 0x20),
                                  auStack_28);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(fVar6)) {
    if (dVar5 != -0.5) {
      func_0x00112794(fVar6 + -0.5);
      goto LAB_00438784;
    }
    uVar4 = 0xbf800000;
  }
  else {
    if (dVar5 != 0.5) {
      func_0x001128d0(fVar6 + 0.5);
      goto LAB_00438784;
    }
    uVar4 = 0x3f800000;
  }
  func_0x00112610(uVar4,auStack_28._0_4_,auStack_28._4_4_);
LAB_00438784:
  fVar6 = (float)VectorSignedToFloat(__this->numberOfSteps + -1,(byte)(uVar2 >> 0x16) & 3);
  return fVar6;
}
