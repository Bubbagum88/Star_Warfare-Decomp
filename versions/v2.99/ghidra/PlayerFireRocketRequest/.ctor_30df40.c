// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t trackingID, const MethodInfo* method);
// RVA 0x30df40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,int trackingID,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_moveto(0,1,0,0xe3a01000,in_cr4,in_cr8);
  uRamc7402000 = (uint)type;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
