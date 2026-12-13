// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimations__Update (UIAnimations_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xeb810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Update(UIAnimations *__this,float delta_time,void *method)

{
  float fVar1;
  float in_s1;
  UnityEngine_Vector2 UVar2;
  undefined8 uVar3;
  UnityEngine_Vector2 b;
  undefined4 in_s5;
  undefined4 extraout_s5;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  if (__this->translate_state == 1) {
    uVar3 = FloatVectorAdd(CONCAT44(in_s1,__this->translate_duringtime),CONCAT44(method,method),2);
    __this->translate_duringtime = (float)uVar3;
    fVar1 = __this->translate_time;
    if (fVar1 < (float)uVar3) {
      __this->translate_duringtime = fVar1;
      __this->translate_state = 2;
    }
    UVar2.y = fVar1;
    UVar2.x = in_s1;
    UVar2 = UnityEngine.Vector2::op_Multiply(auStack_24,fVar1 / fVar1,UVar2,(void *)0x0);
    UVar2 = UnityEngine.Vector2::op_Addition(&fStack_2c,UVar2,b,(void *)0x0);
    in_s1 = UVar2.y;
    (__this->translate_current).x = fStack_2c;
    (__this->translate_current).y = fStack_28;
    in_s5 = extraout_s5;
  }
  if (__this->rotate_state == 1) {
    uVar3 = FloatVectorAdd(CONCAT44(in_s1,__this->rotate_duringtime),CONCAT44(method,method),2);
    __this->rotate_duringtime = (float)uVar3;
    fVar1 = __this->rotate_time;
    if (fVar1 < (float)uVar3) {
      __this->rotate_duringtime = fVar1;
      __this->rotate_state = 2;
    }
    uVar3 = FloatVectorMult(CONCAT44(in_s5,__this->rotate_angle),CONCAT44(in_s1,fVar1 / fVar1),2,
                            0x20);
    uVar3 = FloatVectorAdd(CONCAT44(in_s1,__this->rotate_start),uVar3,2);
    __this->rotate_current = (float)uVar3;
  }
  return;
}
