// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__EnableLeftArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x11e390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableLeftArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_GameObject *__this_00;
  uint uVar3;
  uint unaff_r4;
  EnemyBoss *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141d194 == '\0') {
    uVar1 = func_0x00e8e864(0x80000140);
    *(undefined4 *)PTR_DAT_0127db90 = uVar1;
    cRam0141d194 = '\x01';
  }
  if ((__this->leftArmTrail == (UnityEngine_GameObject *)0x0) ||
     (pUVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (__this->leftArmTrail,*(void **)PTR_DAT_0127db90),
     pUVar2 == (UnityEngine_SpriteRenderer *)0x0)) {
    uVar5 = func_0x00e899f0();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    uStack_18 = 0x1223f5;
    uStack_20 = 0x141d194;
    if (cRam0141d198 == '\0') {
      uVar1 = func_0x00e8e864(0x80000140);
      *(undefined4 *)PTR_DAT_0127db90 = uVar1;
      cRam0141d198 = '\x01';
    }
    __this_00 = *(UnityEngine_GameObject **)((int)uVar5 + 0x1f0);
    if ((__this_00 == (UnityEngine_GameObject *)0x0) ||
       (pUVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (__this_00,*(void **)PTR_DAT_0127db90),
       pUVar2 == (UnityEngine_SpriteRenderer *)0x0)) {
      func_0x00e899f0();
      return;
    }
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    unaff_r4 = (uint)bEnable;
    unaff_r6 = uStack_20;
    unaff_lr = uStack_18;
  }
  else {
    __this = unaff_r5;
    iVar4 = unaff_r7;
    uVar3 = (uint)bEnable;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = iVar4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(EnemyBoss **)((int)register0x00000054 + -0x10) = __this;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
  if (pcRam0142435c == (code *)0x0) {
    pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142435c)(pUVar2,uVar3 == 1);
  return;
}
