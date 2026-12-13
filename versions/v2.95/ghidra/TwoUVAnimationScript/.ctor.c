// TwoUVAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TwoUVAnimationScript___ctor (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1954d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::_ctor(TwoUVAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dc80 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141dc80 = '\x01';
  }
  puVar2 = PTR_DAT_0127e770;
  __this->u1 = true;
  __this->v1 = true;
  __this->scrollSpeed1 = 1.0;
  __this->u2 = true;
  __this->v2 = true;
  __this->scrollSpeed2 = 1.0;
  puVar1 = PTR_DAT_0127cf80;
  __this->alphaPropertyName = *(void **)puVar2;
  __this->texturePropertyName = *(void **)puVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
