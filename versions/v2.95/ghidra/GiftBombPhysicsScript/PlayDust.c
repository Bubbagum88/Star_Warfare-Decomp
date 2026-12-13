// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombPhysicsScript__PlayDust (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x122818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::PlayDust(GiftBombPhysicsScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *original;
  bool bVar9;
  UnityEngine_Vector3 __this_01;
  float extraout_s3;
  float x;
  UnityEngine_Quaternion UVar10;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined8 uVar11;
  undefined1 auStack_54 [16];
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  
  if (cRam0141d1e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar2;
    cRam0141d1e0 = '\x01';
  }
  if (((__this->giftBombScript != (GiftBombScript *)0x0) &&
      (pUVar3 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this->giftBombScript,(void *)0x0),
      pUVar3 != (UnityEngine_GameObject *)0x0)) &&
     (method_00 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    __this_01 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_38,method_00);
    x = extraout_s3;
    pUVar4 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      original = pUVar4;
    }
    uStack_40 = 0;
    pvStack_44 = (void *)0x0;
    uStack_3c = 0;
    UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pvStack_44);
    UVar10 = UnityEngine.Quaternion::get_identity(auStack_54,(void *)0x0);
    rotation.x = UVar10.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar10._0_12_,rotation,pvStack_44);
    return;
  }
  uVar11 = func_0x00e899f0();
  __this_00 = (UnityEngine_Component *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  if (cRam0141d1dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    cRam0141d1dc = '\x01';
  }
  if ((__this_00 != (UnityEngine_Component *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0),
     pUVar3 != (UnityEngine_GameObject *)0x0)) {
    uVar6 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar8 = *(uint *)(*(int *)(iVar7 + 0x50) + 8);
    bVar9 = uVar6 != uVar8;
    if (!bVar9) {
      uVar8 = (uint)*(byte *)(iVar5 + 0x18);
    }
    if (bVar9 || uVar8 != 0) {
      return;
    }
    *(undefined1 *)(iVar5 + 0x18) = 1;
    iVar7 = *(int *)(iVar5 + 0x10);
    if (iVar7 != 0) {
      uVar2 = *(undefined4 *)(iVar5 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar2,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423df4)(iVar7,uVar2,0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
