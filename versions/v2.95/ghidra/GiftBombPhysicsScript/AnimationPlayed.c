// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool GiftBombPhysicsScript__AnimationPlayed (GiftBombPhysicsScript_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x122754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GiftBombPhysicsScript::AnimationPlayed
               (GiftBombPhysicsScript *__this,System_String *name,float percent,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  UnityEngine_AnimationState *pUVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_AnimationClip *__this_00;
  undefined4 extraout_r0_01;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  UnityEngine_Component *__this_01;
  bool bVar12;
  UnityEngine_Vector3 __this_02;
  float extraout_s3;
  float x;
  UnityEngine_Quaternion UVar13;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_88 [16];
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
     pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
       pUVar3 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
      if (((__this->animation != (UnityEngine_Animation *)0x0) &&
          (pUVar3 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
          pUVar3 != (UnityEngine_AnimationState *)0x0)) &&
         (__this_00 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0),
         __this_00 != (UnityEngine_AnimationClip *)0x0)) {
        uVar14 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar14 = FPToFixed(uVar14,0,0,3,0x20);
        iVar11 = (int)uVar14 << 1;
        UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
        uVar15 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        uVar14 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(method,method),2,
                                 0x20);
        uVar15 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar15,2,0x20);
        return (float)uVar14 <= (float)uVar15;
      }
    }
  }
  iVar11 = func_0x00e899f0();
  if (cRam0141d1e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar4;
    cRam0141d1e0 = '\x01';
  }
  if (((*(UnityEngine_Component **)(iVar11 + 0x14) != (UnityEngine_Component *)0x0) &&
      (pUVar5 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(iVar11 + 0x14),(void *)0x0),
      pUVar5 != (UnityEngine_GameObject *)0x0)) &&
     (method_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    __this_02 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6c,method_00);
    x = extraout_s3;
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = pUVar6;
    }
    uStack_74 = 0;
    pvStack_78 = (void *)0x0;
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(__this_02,x,y,z,&pvStack_78);
    UVar13 = UnityEngine.Quaternion::get_identity(auStack_88,(void *)0x0);
    rotation.x = UVar13.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar13._0_12_,rotation,pvStack_78);
    return SUB41(pUVar7,0);
  }
  uVar14 = func_0x00e899f0();
  __this_01 = (UnityEngine_Component *)((ulonglong)uVar14 >> 0x20);
  iVar11 = (int)uVar14;
  if (cRam0141d1dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d1dc = '\x01';
  }
  if ((__this_01 != (UnityEngine_Component *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    uVar8 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    uVar10 = *(uint *)(*(int *)(iVar9 + 0x50) + 8);
    bVar12 = uVar8 != uVar10;
    if (!bVar12) {
      uVar10 = (uint)*(byte *)(iVar11 + 0x18);
    }
    if (bVar12 || uVar10 != 0) goto LAB_001269b0;
    *(undefined1 *)(iVar11 + 0x18) = 1;
    iVar9 = *(int *)(iVar11 + 0x10);
    if (iVar9 != 0) {
      uVar4 = *(undefined4 *)(iVar11 + 0x1c);
      if (pcRam01423df4 == (code *)0x0) {
        pcRam01423df4 =
             (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*pcRam01423df4)(iVar9,uVar4,0);
      return (bool)uVar2;
    }
  }
  uVar10 = func_0x00e899f0();
LAB_001269b0:
  return SUB41(uVar10,0);
}
