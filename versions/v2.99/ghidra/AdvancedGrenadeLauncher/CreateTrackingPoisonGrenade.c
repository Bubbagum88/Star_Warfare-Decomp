// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateTrackingPoisonGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d4fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingPoisonGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  undefined4 *in_r3;
  int unaff_r4;
  
                    /* WARNING: Could not recover jumptable at 0x003e4b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_r3[4])(dir.x,unaff_r4 >> 0x20,method,*in_r3,in_r3[1]);
  return;
}
