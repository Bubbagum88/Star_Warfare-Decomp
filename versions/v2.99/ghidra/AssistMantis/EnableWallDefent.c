// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__EnableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2b94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::EnableWallDefent(AssistMantis *__this,void *method)

{
  uint uVar1;
  int iVar2;
  CoopMantis *pCVar3;
  
  uVar1 = (uint)bRam00e72d0a;
  if (uVar1 == 0) {
    func_0x00b9583c(0x597);
    uVar1 = 0xa70136;
    method = (void *)0x1;
    bRam00e72d0a = 1;
  }
  pCVar3 = __this->mCoopMantis;
  if (pCVar3 != (CoopMantis *)0x0) {
    method = (void *)(uint)*(byte *)(_DAT_00e6506c + 0xac);
    uVar1 = _DAT_00e6506c;
    if (method <= (void *)(uint)*(byte *)((int)pCVar3->klass + 0xac)) {
      iVar2 = *(int *)((int)pCVar3->klass + 0x58);
      if (*(uint *)(iVar2 + (int)method * 4 + -4) == _DAT_00e6506c) goto LAB_00402c2c;
    }
  }
  func_0x00bbf674(uVar1,method);
  iVar2 = *(int *)((int)pCVar3->klass + 0x58);
  method = (void *)(uint)*(byte *)(_DAT_00e6506c + 0xac);
LAB_00402c2c:
  if (*(uint *)(iVar2 + (int)method * 4 + -4) != _DAT_00e6506c) {
    pCVar3 = (CoopMantis *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00402c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pCVar3->klass + 0x28c))(pCVar3,*(undefined4 *)((int)pCVar3->klass + 0x290));
  return;
}
