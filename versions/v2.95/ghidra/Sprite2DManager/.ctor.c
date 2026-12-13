// Sprite2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DManager___ctor (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0xf403c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::_ctor(Sprite2DManager *__this,void *method)

{
  __this->MAX_SPRITE_LAYER = 0x10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
