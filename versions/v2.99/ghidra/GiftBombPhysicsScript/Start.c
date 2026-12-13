// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombPhysicsScript__Start (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166998

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::Start(GiftBombPhysicsScript *__this,void *method)

{
  undefined4 uVar1;
  undefined *puVar2;
  void *pvVar3;
  UnityEngine_Animation *__this_00;
  
  puVar2 = (undefined *)(uint)bRam00e63061;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x135f);
    puVar2 = &UNK_00cec689;
    method = (void *)0x1;
    bRam00e63061 = 1;
  }
  __this_00 = __this->animation;
  if (__this_00 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  UnityEngine.Animation::set_wrapMode(__this_00,2,(void *)0x0);
  uVar1 = _DAT_00e637c4;
  func_0x00b89484(_DAT_00e637c4);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,5);
  __this->touchGround = pvVar3;
  return;
}
