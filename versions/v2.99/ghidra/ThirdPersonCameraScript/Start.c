// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__Start (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186484

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Start(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined1 in_register_00000386;
  
  *(undefined1 *)&__this->klass = in_register_00000386;
  *unaff_r5 = 0xe79f0000;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
