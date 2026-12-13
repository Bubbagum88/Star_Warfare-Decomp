// SkinBoneScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SkinBoneScript___ctor (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::_ctor(SkinBoneScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141c3e8 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127cdac;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0xbb);
    *(void **)PTR_DAT_0127cdac = pvVar1;
    cRam0141c3e8 = '\x01';
  }
  __this->aniName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
