// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SetAimPlayer (LocalPlayer_o* __this, RemotePlayer_o* rPlayer, const MethodInfo* method);
// RVA 0x213094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimPlayer(LocalPlayer *__this,RemotePlayer *rPlayer,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *unaff_r6;
  int unaff_r7;
  UnityEngine_CharacterController *in_r12;
  
  pUVar1 = rPlayer->playerObj;
  __this->klass = rPlayer->monitor;
  __this->monitor = (void *)(unaff_r7 >> 5);
  __this->playerObj = pUVar1;
  __this->playerTransform = unaff_r6;
  __this->cc = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
