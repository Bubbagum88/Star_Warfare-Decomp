// EnemyTrackScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyTrackScript___ctor (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64a94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript::_ctor(EnemyTrackScript *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c468 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141c468 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  __this->speed = 0.5;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  __this->trackName = (void *)**(undefined4 **)(iVar1 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
