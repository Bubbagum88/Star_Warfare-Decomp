// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, bool immediate, const MethodInfo* method);
// RVA 0x41c3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,bool immediate,void *method)

{
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_lr;
  
  puVar1 = (undefined4 *)((int)&__this->klass + unaff_lr);
  *puVar1 = 0xe3a01000;
  *(short *)(unaff_r5 + -0x1c5ff000) = (short)puVar1;
  return false;
}
