// SpriteCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteCamera__SetDepth (SpriteCamera_o* __this, float depth, const MethodInfo* method);
// RVA 0x110978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::SetDepth(SpriteCamera *__this,float depth,void *method)

{
  code *pcVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  
  pUVar3 = __this->m_Camera;
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    depth = (float)func_0x00bbf674();
  }
  if (pcRam00e74cbc == (code *)0x0) {
    pcVar1 = (code *)func_0x00bebd04(depth,&UNK_00c457bf);
    if (pcVar1 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c457bf);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e74cbc = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0091aeb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74cbc)(pUVar3,method);
  return;
}
