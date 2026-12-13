// SendTransformStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, int32_t time, const MethodInfo* method);
// RVA 0x1ce290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,int time,void *method)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  uVar1 = coprocessor_movefromRt(0,0,5,in_cr3,in_cr8);
  *(short *)(unaff_r4 + 0x1c) = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
