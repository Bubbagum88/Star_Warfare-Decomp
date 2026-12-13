// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__UpdateTransform (RemotePlayer_o* __this, UnityEngine_Vector3_o pos, float eulerAnglesY, int32_t timeStamp, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x3958e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::UpdateTransform
               (RemotePlayer *__this,UnityEngine_Vector3 pos,float eulerAnglesY,int timeStamp,
               UnityEngine_Transform *transform,void *method)

{
  *(int *)((int)method + 0x60) = timeStamp;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
