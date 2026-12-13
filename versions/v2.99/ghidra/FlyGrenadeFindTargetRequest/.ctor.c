// FlyGrenadeFindTargetRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeFindTargetRequest___ctor (FlyGrenadeFindTargetRequest_o* __this, int32_t ownerId, uint8_t id, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x23bf1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeFindTargetRequest::_ctor
               (FlyGrenadeFindTargetRequest *__this,int ownerId,byte id,int targetId,
               UnityEngine_Vector3 pos,void *method)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0xe28d2008);
  uRame28d2014 = 0xe28d2008;
  if (unaff_r7 << 2 < 0) {
    uRame28d2301 = *(undefined1 *)(unaff_r4 + 0x146917e0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
