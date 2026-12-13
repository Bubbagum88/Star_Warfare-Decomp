// SatanMachineBall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineBall__OnInit (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x1c5a58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnInit(SatanMachineBall *__this,void *method)

{
  DeviceLogUI *pDVar1;
  DeviceLogUI *pDVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  if (cRam00e7242b == '\0') {
    func_0x00b9583c(0x239b);
    cRam00e7242b = '\x01';
  }
  pDVar1 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71ab0,(void *)0x0);
  pDVar2 = (DeviceLogUI *)0x0;
  if (pDVar1 != (DeviceLogUI *)0x0) {
    if (pDVar1->klass != _DAT_00e64608) {
      pDVar1 = (DeviceLogUI *)0x0;
    }
    pDVar2 = pDVar1;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar2,_DAT_00e683b0);
  __this->explosionSmoke = (UnityEngine_GameObject *)pDVar2;
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)pDVar2,false,(void *)0x0);
  pDVar1 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71ab4,(void *)0x0);
  pDVar2 = (DeviceLogUI *)0x0;
  if (pDVar1 != (DeviceLogUI *)0x0) {
    if (pDVar1->klass != _DAT_00e64608) {
      pDVar1 = (DeviceLogUI *)0x0;
    }
    pDVar2 = pDVar1;
  }
  pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar2,_DAT_00e683b0);
  __this->poisonGas = (UnityEngine_GameObject *)pDVar2;
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e08 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pDVar2,0);
  return;
}
