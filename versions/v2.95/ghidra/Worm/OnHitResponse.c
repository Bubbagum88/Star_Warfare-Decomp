// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Worm__OnHitResponse (Worm_o* __this, const MethodInfo* method);
// RVA 0x1487ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHitResponse(Worm *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  ObjectPool *__this_00;
  UnityEngine_Quaternion UVar4;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 uVar5;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [12];
  void *apvStack_34 [3];
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  
  if (cRam0141d664 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d664 = '\x01';
  }
  __this->beWokeUp = true;
  if (__this->gameWorld != (GameWorld *)0x0) {
    __this_00 = __this->gameWorld->hitBloodPool;
    Enemy::GetPosition((Enemy *)apvStack_34,__this);
    UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
    UVar4 = UnityEngine.Quaternion::get_identity(auStack_50,(void *)0x0);
    if (__this_00 != (ObjectPool *)0x0) {
      lookAtRotation.x = UVar4.w;
      lookAtRotation.y = (float)extraout_s4;
      lookAtRotation.z = extraout_s5;
      rotation.y = (float)extraout_s7;
      rotation.x = (float)extraout_s6;
      rotation.w = (float)extraout_s9;
      rotation.z = (float)extraout_s8;
      ObjectPool::CreateObject(__this_00,UVar4._0_12_,lookAtRotation,rotation,apvStack_34[0]);
      func_0x00e97d5c(&pUStack_28,0x27,__this);
      uVar5 = (*pUStack_24->klass)(pUStack_28);
      puVar1 = PTR_DAT_0127cac4;
      if ((int)uVar5 == 1) {
        ShowDefent(__this,(void *)((ulonglong)uVar5 >> 0x20));
      }
      else {
        iVar3 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
        func_0x00e97d5c(&pUStack_28,0xd,__this);
        (*pUStack_24->klass)(pUStack_28,uVar2);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->gotHitTime = extraout_r0;
      }
      return;
    }
  }
  func_0x00e899f0();
  if (cRam0141d668 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar3;
    cRam0141d668 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
