// StateRemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateRemotePlayer___ctor (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::_ctor(StateRemotePlayer *__this,void *method)

{
  __this->mIsActive = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
