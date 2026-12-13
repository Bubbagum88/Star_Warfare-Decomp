// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteCamera__SetClear (SpriteCamera_o* __this, bool clear, const MethodInfo* method);
// RVA 0xf4c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::SetClear(SpriteCamera *__this,bool clear,void *method)

{
  UnityEngine_Camera *pUVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  pUVar1 = __this->m_Camera;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    uVar4 = func_0x00e899f0();
    iVar2 = *(int *)((int)uVar4 + 0x18);
    uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),iVar2);
    if (iVar2 == 0) {
      uVar4 = func_0x00e899f0();
    }
    if (pcRam01424968 == (code *)0x0) {
      pcRam01424968 = (code *)func_0x00e8c184("UnityEngine.Camera::set_depth(System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424968)((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    return;
  }
  if (clear) {
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
  }
  if (pcRam014249a0 == (code *)0x0) {
    pcRam014249a0 =
         (code *)func_0x00e8c184("UnityEngine.Camera::set_clearFlags(UnityEngine.CameraClearFlags)")
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x00519f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249a0)(pUVar1,uVar3);
  return;
}
