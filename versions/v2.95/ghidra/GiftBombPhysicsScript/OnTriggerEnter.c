// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombPhysicsScript__OnTriggerEnter (GiftBombPhysicsScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x122924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::OnTriggerEnter
               (GiftBombPhysicsScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  UnityEngine_Animation *pUVar6;
  void *pvVar7;
  bool bVar8;
  
  if (cRam0141d1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d1dc = '\x01';
  }
  if ((other != (UnityEngine_Collider *)0x0) &&
     (__this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     __this_00 != (UnityEngine_GameObject *)0x0)) {
    uVar3 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar5 = *(uint *)(*(int *)(iVar4 + 0x50) + 8);
    bVar8 = uVar3 != uVar5;
    if (!bVar8) {
      uVar5 = (uint)__this->isPlaying;
    }
    if (bVar8 || uVar5 != 0) {
      return;
    }
    __this->isPlaying = true;
    pUVar6 = __this->animation;
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pvVar7 = __this->animString;
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,pvVar7,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(pUVar6,pvVar7,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
