// UVAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UVAnimationScript___ctor (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVAnimationScript::_ctor(UVAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dc84 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141dc84 = '\x01';
  }
  __this->u = true;
  __this->v = true;
  puVar2 = PTR_DAT_0127e770;
  __this->scrollSpeed = 1.0;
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
