// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, UnityEngine_Bounds_o* targetBounds, bool immediate, const MethodInfo* method);
// RVA 0x41bff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,UnityEngine_Bounds *targetBounds,
               bool immediate,void *method)

{
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x42bffe;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe1a0a001;
    __this = (UIPanel *)((int)__this >> 0x20);
    *(undefined4 *)((int)register0x00000054 + 300) = unaff_r6;
    unaff_r6 = *(undefined4 *)(unaff_r7 + 0x74);
    unaff_r4 = (uint)*(ushort *)((int)&__this->klass + unaff_r5);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  } while( true );
}
