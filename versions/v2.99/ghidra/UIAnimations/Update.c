// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations__Update (UIAnimations_o* __this, float delta_time, const MethodInfo* method);
// RVA 0x1a0fa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Update(UIAnimations *__this,float delta_time,void *method)

{
  UnityEngine_Vector2 b;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar1;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float fVar2;
  float fVar3;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  
  if (cRam00e7236f == '\0') {
    func_0x00b9583c(delta_time,0x2ba1);
    cRam00e7236f = '\x01';
    in_s2 = extraout_s2;
    in_s1 = extraout_s1;
  }
  if (__this->translate_state == 1) {
    fVar3 = __this->translate_duringtime + (float)method;
    __this->translate_duringtime = fVar3;
    fVar2 = __this->translate_time;
    if (fVar2 < fVar3) {
      __this->translate_duringtime = fVar2;
      __this->translate_state = 2;
      fVar3 = fVar2;
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      in_s2 = extraout_s2_00;
      in_s1 = extraout_s1_00;
    }
    UVar1.y = in_s2;
    UVar1.x = in_s1;
    UVar1 = UnityEngine.Vector2::op_Multiply(auStack_38,fVar3 / fVar2,UVar1,(void *)0x0);
    b.y = extraout_s3;
    b.x = extraout_s2_01;
    UnityEngine.Vector2::op_Addition(&fStack_40,UVar1,b,(void *)0x0);
    (__this->translate_current).x = fStack_40;
    (__this->translate_current).y = fStack_3c;
  }
  if (__this->rotate_state == 1) {
    fVar3 = __this->rotate_duringtime + (float)method;
    __this->rotate_duringtime = fVar3;
    fVar2 = __this->rotate_time;
    if (fVar2 < fVar3) {
      __this->rotate_duringtime = fVar2;
      __this->rotate_state = 2;
      fVar3 = fVar2;
    }
    __this->rotate_current = (fVar3 / fVar2) * __this->rotate_angle + __this->rotate_start;
  }
  return;
}
