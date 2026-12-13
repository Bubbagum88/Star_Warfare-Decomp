// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FadeAnimationScript__FadeInComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2374dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FadeAnimationScript::FadeInComplete(FadeAnimationScript *__this,void *method)

{
  undefined1 uVar1;
  int in_r2;
  int unaff_r6;
  int unaff_r11;
  int unaff_pc;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(unaff_r6 + in_r2) = 8;
                    /* WARNING: Could not recover jumptable at 0x00247a06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(unaff_r11 + unaff_pc,method,0xe1a00008);
  return (bool)uVar1;
}
