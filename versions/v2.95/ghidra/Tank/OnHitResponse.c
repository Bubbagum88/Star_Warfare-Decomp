// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank__OnHitResponse (Tank_o* __this, const MethodInfo* method);
// RVA 0x146a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHitResponse(Tank *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar4;
  EnemyState *pEVar5;
  ObjectPool *__this_00;
  undefined8 uVar6;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  void *apvStack_34 [3];
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  
  if (cRam0141d62c == '\0') {
    uVar2 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d62c = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->gameWorld != (GameWorld *)0x0) {
    __this_00 = __this->gameWorld->hitBloodPool;
    Enemy::GetPosition((Enemy *)apvStack_34,__this);
    UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
    UVar7 = UnityEngine.Quaternion::get_identity(auStack_50,(void *)0x0);
    if (__this_00 != (ObjectPool *)0x0) {
      lookAtRotation.x = UVar7.w;
      lookAtRotation.y = (float)extraout_s4;
      lookAtRotation.z = extraout_s5;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_00,UVar7._0_12_,lookAtRotation,rotation,apvStack_34[0]);
      puVar1 = PTR_DAT_0127df60;
      pEVar5 = __this->state;
      iVar3 = *(int *)PTR_DAT_0127df60;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      puVar4 = *(undefined4 **)(iVar3 + 0x50);
      if (pEVar5 != (EnemyState *)*puVar4) {
        pEVar5 = __this->state;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
        }
        if (pEVar5 != (EnemyState *)puVar4[1]) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar8._0_4_ = __this->lastGotHitStateTime;
          auVar8._4_12_ = extraout_var;
          uVar6 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar8._0_8_,2,0x20);
          if (10.0 < (float)uVar6) {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->gotHitTime = extraout_r0_00;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastGotHitStateTime = extraout_r0_01;
            puVar1 = PTR_DAT_0127cac4;
            iVar3 = *(int *)PTR_DAT_0127cac4;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar1;
            }
            uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
            func_0x00e97d5c(&pUStack_28,0xd,__this);
            (*pUStack_24->klass)(pUStack_28,uVar2);
          }
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}
