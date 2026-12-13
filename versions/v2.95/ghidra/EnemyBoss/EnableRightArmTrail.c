// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__EnableRightArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11e3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableRightArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  
  if (cRam0141d198 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d198 = '\x01';
  }
  if ((__this->rightArmTrail == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (__this->rightArmTrail,*(void **)PTR_DAT_0127db90),
     pUVar2 == (UnityEngine_SpriteRenderer *)0x0)) {
    func_0x00e899f0();
    return;
  }
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,bEnable);
  return;
}
