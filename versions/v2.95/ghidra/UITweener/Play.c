// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITweener__Play (UITweener_o* __this, bool forward, const MethodInfo* method);
// RVA 0x4403c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Play(UITweener *__this,bool forward,void *method)

{
  undefined4 extraout_r0;
  float fVar1;
  float extraout_s0;
  undefined8 uVar2;
  
  get_amountPerDelta(__this,(void *)(uint)forward);
  uVar2 = FloatVectorNeg(CONCAT44(extraout_r0,extraout_r0) & 0x7fffffff7fffffff,2,2);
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
