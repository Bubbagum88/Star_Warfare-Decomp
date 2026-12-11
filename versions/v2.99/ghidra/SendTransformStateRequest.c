// SendTransformStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// System_Byte_array* SendTransformStateRequest__GetBytes (SendTransformStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1ce314

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001de7ce) */
/* WARNING: Removing unreachable block (ram,0x001de7d0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendTransformStateRequest::GetBytes(SendTransformStateRequest *__this,void *method)

{
  void *unaff_lr;
  bool in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  if (in_ZR) {
    __this->klass = unaff_lr;
  }
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



