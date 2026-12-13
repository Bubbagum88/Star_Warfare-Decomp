// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweener__Toggle (UITweener_o* __this, const MethodInfo* method);
// RVA 0x440b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Toggle(UITweener *__this,void *method)

{
  undefined4 extraout_r0;
  float fVar1;
  float extraout_s0;
  undefined8 uVar2;
  
  get_amountPerDelta(__this,method);
  FloatVectorAbsolute(CONCAT44(extraout_r0,extraout_r0),4);
  uVar2 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0),2,2);
  fVar1 = (float)uVar2;
  __this->mAmountPerDelta = fVar1;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    fVar1 = extraout_s0;
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(fVar1,__this,1);
  return;
}
