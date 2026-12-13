// AnimatedColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AnimatedColor__Update (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x42400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::Update(AnimatedColor *__this,void *method)

{
  int iVar1;
  undefined4 *extraout_r2;
  UnityEngine_Color in_q0;
  undefined8 uVar2;
  
  if (__this->mLabel == (UILabel *)0x0) {
    uVar2 = func_0x00e899f0();
    iVar1 = (int)uVar2;
    *(undefined4 *)(iVar1 + 8) = *extraout_r2;
    *(int *)(iVar1 + 0x10) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 **)(iVar1 + 0x14) = extraout_r2;
    return;
  }
  UIWidget::set_color((UIWidget *)__this->mLabel,in_q0,(void *)(__this->color).r);
  return;
}
