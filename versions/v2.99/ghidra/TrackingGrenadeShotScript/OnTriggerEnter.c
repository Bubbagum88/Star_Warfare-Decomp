// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeShotScript__OnTriggerEnter (TrackingGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x192be8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::OnTriggerEnter
               (TrackingGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  int unaff_r5;
  
  uRam00000064 = 100;
  *(short *)(unaff_r5 + 0x2c) = (short)((int)other << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
