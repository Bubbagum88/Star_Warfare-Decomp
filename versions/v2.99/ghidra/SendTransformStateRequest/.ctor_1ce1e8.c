// SendTransformStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, const MethodInfo* method);
// RVA 0x1ce1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,void *method)

{
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,7,7,in_cr5,in_cr13);
  coprocessor_movefromRt(0xe,0,6,in_cr0,in_cr11);
  if (in_OV == '\x01') {
    coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
