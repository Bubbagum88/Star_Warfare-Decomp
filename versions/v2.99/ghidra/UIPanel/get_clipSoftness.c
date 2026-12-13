// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIPanel__get_clipSoftness (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIPanel::get_clipSoftness(UIPanel *__this,void *method)

{
  int *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  int unaff_lr;
  UnityEngine_Vector2 in_d0;
  
  do {
    in_r2[7] = (int)in_r2;
  } while (unaff_r6 << 1 == 0 || unaff_r6 << 1 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *in_r2 = unaff_r6 << 3;
  in_r2[1] = in_r3;
  in_r2[2] = unaff_r6;
  return in_d0;
}
