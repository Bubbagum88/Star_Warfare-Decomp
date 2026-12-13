// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombPhysicsScript__PlayDust (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166f0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::PlayDust(GiftBombPhysicsScript *__this,void *method)

{
  undefined *puVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar3;
  GiftBombScript *__this_00;
  UnityEngine_Quaternion UVar4;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar7;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_58 [16];
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  
  puVar1 = (undefined *)(uint)bRam00e63063;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x135e);
    puVar1 = &UNK_00cec10f;
    method = (void *)0x1;
    bRam00e63063 = 1;
  }
  __this_00 = __this->giftBombScript;
  if (__this_00 == (GiftBombScript *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,method_00);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e714a4,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar3;
  }
  uStack_40 = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  func_0x00ae7d38(&pvStack_48,UStack_3c.klass,0,UStack_3c.m_CachedPtr,0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Quaternion::get_identity(auStack_58,(void *)0x0);
  uVar5 = extraout_s4;
  uVar6 = extraout_s5;
  uVar7 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)extraout_var._0_4_;
    UVar4.z = (float)extraout_var._4_4_;
    UVar4.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_00;
    uVar6 = extraout_s5_00;
    uVar7 = extraout_s6_00;
  }
  rotation.x = UVar4.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar7;
  rotation.z = (float)uVar6;
  UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar2,UVar4._0_12_,rotation,pvStack_48);
  return;
}
