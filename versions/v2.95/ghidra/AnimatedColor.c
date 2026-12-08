// AnimatedColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimatedColor___ctor (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x42384

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::_ctor(AnimatedColor *__this,void *method)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_white(&uStack_20,(void *)0x0);
  (__this->color).r = (float)(undefined4)uStack_20;
  (__this->color).g = (float)uStack_20._4_4_;
  (__this->color).b = (float)(undefined4)uStack_18;
  (__this->color).a = (float)uStack_18._4_4_;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void AnimatedColor__Awake (AnimatedColor_o* __this, const MethodInfo* method);
// RVA 0x423b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimatedColor::Awake(AnimatedColor *__this,void *method)

{
  UILabel *pUVar1;
  void *method_00;
  
  if (cRam0141c128 == '\x01') {
    method_00 = *(void **)PTR_DAT_0127c694;
  }
  else {
    method_00 = (void *)func_0x00e8e864(0x800000c0);
    *(void **)PTR_DAT_0127c694 = method_00;
    cRam0141c128 = '\x01';
  }
  pUVar1 = (UILabel *)
           UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,method_00);
  __this->mLabel = pUVar1;
  return;
}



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



