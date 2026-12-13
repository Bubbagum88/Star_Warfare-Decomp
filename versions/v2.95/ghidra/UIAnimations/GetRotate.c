// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIAnimations__GetRotate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb9b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAnimations::GetRotate(UIAnimations *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined8 in_d0;
  undefined4 uVar3;
  
  uVar1 = __this->rotate_state;
  if (uVar1 < 2) goto LAB_000efa30;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      __this->rotate_state = 3;
    }
    goto LAB_000efa30;
  }
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (__this->rotate_loop == false) {
    if (__this->rotate_restore == false) {
LAB_000efa16:
      iVar2 = 0;
    }
    else {
      if (__this->rotate_reverse == false) {
        __this->rotate_state = 0;
        __this->rotate_current = __this->rotate_start;
        goto LAB_000efa2c;
      }
      in_d0 = FloatVectorNeg(CONCAT44(uVar3,__this->rotate_angle),2,2);
      __this->rotate_angle = (float)in_d0;
      __this->rotate_start = __this->rotate_current;
      if (__this->rotate_exchange != false) goto LAB_000efa16;
      iVar2 = 1;
      __this->rotate_exchange = true;
    }
    __this->rotate_state = iVar2;
  }
  else {
    __this->rotate_state = 1;
    if (__this->rotate_reverse != false) {
      in_d0 = FloatVectorNeg(CONCAT44(uVar3,__this->rotate_angle),2,2);
      __this->rotate_angle = (float)in_d0;
      __this->rotate_start = __this->rotate_current;
    }
  }
LAB_000efa2c:
  __this->rotate_duringtime = 0.0;
LAB_000efa30:
  return (float)in_d0;
}
