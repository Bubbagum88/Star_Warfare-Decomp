// UIOrthoCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIOrthoCamera__Start (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x4170ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Start(UIOrthoCamera *__this,void *method)

{
  int *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  int unaff_lr;
  
  *(undefined4 *)(in_r3 + 0x30) = 0;
  do {
    in_r2[7] = (int)in_r2;
  } while (unaff_r6 << 1 == 0 || unaff_r6 << 1 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *in_r2 = unaff_r6 << 3;
  in_r2[1] = in_r3;
  in_r2[2] = unaff_r6;
  return;
}
