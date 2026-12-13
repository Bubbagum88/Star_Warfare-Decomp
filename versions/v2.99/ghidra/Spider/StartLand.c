// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StartLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e47f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartLand(Spider *__this,void *method)

{
  void *method_00;
  Spider *unaff_r4;
  UnityEngine_Vector3 in_q0;
  
  UnityEngine.Transform::set_position((UnityEngine_Transform *)0xa000006,in_q0,method);
  OnLand(unaff_r4,method_00);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
