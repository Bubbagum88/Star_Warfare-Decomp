// SpriteCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteCamera__SetClear (SpriteCamera_o* __this, bool clear, const MethodInfo* method);
// RVA 0x110940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::SetClear(SpriteCamera *__this,bool clear,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  
  pUVar4 = __this->m_Camera;
  if (pUVar4 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  if (clear) {
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
  }
  if (pcRam00e74cf4 == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(&UNK_00c45a53);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c45a53);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74cf4 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0091b620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74cf4)(pUVar4,uVar3);
  return;
}
