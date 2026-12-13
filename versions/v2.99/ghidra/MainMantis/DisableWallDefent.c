// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__DisableWallDefent (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x277eec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DisableWallDefent(MainMantis *__this,void *method)

{
  undefined *puVar1;
  WWWBehaviorScript *pWVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  
  puVar1 = (undefined *)(uint)bRam00e7275e;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x19ed);
    puVar1 = &UNK_00bea832;
    method = (void *)0x1;
    bRam00e7275e = 1;
  }
  pUVar5 = __this->wallDefentObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e688f4);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar2,false,(void *)0x0);
  pUVar5 = __this->wallDefentObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68fac);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e7661c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cc2491);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cc2491);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e7661c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b84e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e7661c)(pWVar2,0);
  return;
}
