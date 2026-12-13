// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ReadyToStartRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d4bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToStartRage(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *__this_00;
  int iVar5;
  undefined4 extraout_r0;
  void *method_00;
  void *pvVar6;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d32c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x24e);
    *(undefined4 *)PTR_DAT_0127dd3c = uVar2;
    uVar2 = func_0x00e8f1d0(0x24f);
    *(undefined4 *)PTR_DAT_0127dd40 = uVar2;
    cRam0141d32c = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dd3c,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar4 = pUVar3;
  }
  if (__this->bodyCenterTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_34,__this->bodyCenterTrans);
    UVar7 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
    rotation.x = UVar7.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar4,UVar7._0_12_,rotation,UStack_34.klass);
    if ((((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) &&
        (pUVar4 != (UnityEngine_Object *)0x0)) &&
       (__this_00 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar4,(void *)0x0),
       __this_00 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_parent(__this_00,__this->bodyCenterTrans,(void *)0x0);
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd40,method_00);
      puVar1 = PTR_DAT_0127dc60;
      iVar5 = *(int *)PTR_DAT_0127dc60;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
      __this->rageAttackTimes = 0;
      pvVar6 = __this->maxRunTime;
      if (pvVar6 != (void *)0x0) {
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this->runSpeed = *(float *)((int)pvVar6 + 0x14);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar8._0_4_ = *(undefined4 *)(iVar5 + 0x29c);
  auVar8._4_12_ = extraout_var;
  FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar8._0_8_,2,0x20);
  return;
}
