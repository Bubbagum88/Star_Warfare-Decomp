// SendTransformStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
