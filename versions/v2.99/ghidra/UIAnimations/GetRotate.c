// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIAnimations__GetRotate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0eac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAnimations::GetRotate(UIAnimations *__this,void *method)

{
  int iVar1;
  uint uVar2;
  float in_s0;
  
  iVar1 = 0;
  if ((uint)__this->rotate_state < 4) {
    iVar1 = __this->rotate_state + 3;
  }
  switch(iVar1) {
  case 0:
  case 3:
  case 4:
    break;
  default:
    goto LAB_001b0f98;
  case 5:
    __this->rotate_state = 3;
    break;
  case 6:
    if (__this->rotate_loop == false) {
      uVar2._0_1_ = __this->rotate_restore;
      uVar2._1_1_ = __this->rotate_loop;
      uVar2._2_1_ = __this->rotate_reverse;
      uVar2._3_1_ = __this->field_0x5b;
      if ((uVar2 & 0xff) == 0) {
code_r0x001b0f64:
        iVar1 = 0;
      }
      else {
        if ((uVar2 & 0xff0000) == 0) {
          __this->rotate_state = 0;
          __this->rotate_current = __this->rotate_start;
          goto code_r0x001b0f8c;
        }
        __this->rotate_angle = -__this->rotate_angle;
        __this->rotate_start = __this->rotate_current;
        if (__this->rotate_exchange != false) goto code_r0x001b0f64;
        iVar1 = 1;
        __this->rotate_exchange = true;
      }
      __this->rotate_state = iVar1;
    }
    else {
      __this->rotate_state = 1;
      if (__this->rotate_reverse != false) {
        __this->rotate_angle = -__this->rotate_angle;
        __this->rotate_start = __this->rotate_current;
      }
    }
code_r0x001b0f8c:
    __this->rotate_duringtime = 0.0;
  }
  in_s0 = __this->rotate_current;
LAB_001b0f98:
  return in_s0;
}
