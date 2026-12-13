// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombPhysicsScript__OnTriggerEnter (GiftBombPhysicsScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1670e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::OnTriggerEnter
               (GiftBombPhysicsScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *__this_00;
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  void *pvVar5;
  UnityEngine_Animation *pUVar6;
  bool bVar7;
  
  if (cRam00e63062 == '\0') {
    func_0x00b9583c(0x135d);
    cRam00e63062 = '\x01';
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = *(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8);
  bVar7 = uVar1 == uVar2;
  if (bVar7) {
    uVar2 = (uint)__this->isPlaying;
  }
  if (bVar7 && uVar2 == 0) {
    __this->isPlaying = true;
    pUVar6 = __this->animation;
    pvVar5 = __this->animString;
    if (pUVar6 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e76474 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
      if (pcVar3 == (code *)0x0) {
        uVar4 = func_0x00bc07f0(&UNK_00cbf2a7);
        func_0x00bbf534(uVar4,0);
      }
      pcRam00e76474 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e76474)(pUVar6,pvVar5,0);
    return;
  }
  return;
}
