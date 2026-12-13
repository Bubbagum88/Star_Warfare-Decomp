// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UICamera__Raycast (Il2CppObject* __this, UnityEngine_Vector3_o inPos, UnityEngine_RaycastHit_o* hit, const MethodInfo* method);
// RVA 0x1acdbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::Raycast(void *__this,UnityEngine_Vector3 inPos,UnityEngine_RaycastHit *hit,
                      void *method)

{
  undefined4 unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,0,2,unaff_r5,in_cr0,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
