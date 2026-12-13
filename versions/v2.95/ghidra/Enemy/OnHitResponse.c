// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__OnHitResponse (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119c4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnHitResponse(Enemy *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ObjectPool *__this_00;
  int iVar4;
  float extraout_r0;
  undefined1 extraout_r1;
  undefined1 uVar5;
  UnityEngine_Quaternion UVar6;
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
  
  if (cRam0141d128 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d128 = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->lastBloodEffectTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->lastBloodEffectTimer,(void *)0x0);
    if (!bVar2) {
LAB_0011dd08:
      puVar1 = PTR_DAT_0127cac4;
      iVar4 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
      func_0x00e97d5c(&pUStack_28,0xd,__this);
      (*pUStack_24->klass)(pUStack_28,uVar3);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->gotHitTime = extraout_r0;
      return;
    }
    if (__this->gameWorld != (GameWorld *)0x0) {
      __this_00 = GameWorld::GetHitBloodPool(__this->gameWorld,(void *)0x0);
      GetPosition((Enemy *)apvStack_34,__this);
      UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
      UVar6 = UnityEngine.Quaternion::get_identity(auStack_50,(void *)0x0);
      if (__this_00 != (ObjectPool *)0x0) {
        lookAtRotation.x = UVar6.w;
        lookAtRotation.y = (float)extraout_s4;
        lookAtRotation.z = extraout_s5;
        rotation.y = (float)extraout_s7;
        rotation.x = (float)extraout_s6;
        rotation.w = (float)extraout_s9;
        rotation.z = (float)extraout_s8;
        ObjectPool::CreateObject(__this_00,UVar6._0_12_,lookAtRotation,rotation,apvStack_34[0]);
        if (__this->lastBloodEffectTimer != (Timer *)0x0) {
          Timer::Do(__this->lastBloodEffectTimer,(void *)0x0);
          goto LAB_0011dd08;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uVar5 = extraout_r1;
  if (*(char *)(iVar4 + 0x1ea) != '\0') {
    uVar5 = 0;
  }
  *(undefined1 *)(iVar4 + 0xe0) = uVar5;
  return;
}
