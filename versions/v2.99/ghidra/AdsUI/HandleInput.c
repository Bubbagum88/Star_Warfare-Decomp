// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AdsUI__HandleInput (AdsUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x3d0fd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdsUI::HandleInput(AdsUI *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = unaff_r4 * 2;
  *(int *)iVar1 = iVar1;
  *(float *)(iVar1 + 4) = touch.position.x;
  *(undefined4 *)(iVar1 + 8) = 0xe5946068;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
