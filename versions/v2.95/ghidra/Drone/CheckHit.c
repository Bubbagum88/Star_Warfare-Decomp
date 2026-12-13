// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Drone__CheckHit (Drone_o* __this, const MethodInfo* method);
// RVA 0x111308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::CheckHit(Drone *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  float fVar7;
  int iVar8;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *method_00;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  Drone *pDStack_84;
  UnityEngine_Transform *pUStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  UnityEngine_Transform *pUStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_34;
  
  if (cRam0141d068 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d068 = '\x01';
    in_s0 = extraout_s0;
  }
  method_00 = (UnityEngine_Transform *)PTR_DAT_0127c980;
  if (__this->attacked == false) {
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar5 = *(int *)method_00;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x58),in_s0,
                       (void *)0x3ecccccd);
    if (bVar3) {
      if (__this->player != (Player *)0x0) {
        method_00 = __this->enemyTransform;
        pUVar6 = Player::GetTransform(__this->player,(void *)0x0);
        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
           (UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)
                               &UStack_48.m_UnityRuntimeReferenceData.cachedPtr,pUVar6),
           method_00 != (UnityEngine_Transform *)0x0)) {
          pvStack_70 = uStack_34;
          pUStack_6c = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,method_00);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
            if ((__this->player != (Player *)0x0) &&
               (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar6 != (UnityEngine_Transform *)0x0)) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_60,pUVar6);
              pvStack_70 = (void *)auStack_60._0_4_;
              pUStack_6c = (UnityEngine_Transform *)auStack_60._4_4_;
              iStack_68 = auStack_60._8_4_;
              uStack_64 = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_60._12_4_);
              if (3.0 <= extraout_r0) {
                return;
              }
              if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              fVar7 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
              uVar2 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   (float)UStack_48.m_UnityRuntimeReferenceData.
                                                          instanceID / (float)UStack_48.klass),4);
              if ((float)uVar2 <= fVar7) {
                return;
              }
              method_00 = (UnityEngine_Transform *)auStack_60._4_4_;
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                __this->attacked = true;
                return;
              }
            }
          }
        }
      }
      iVar5 = func_0x00e899f0();
      uStack_74 = 0x115469;
      pDStack_84 = __this;
      pUStack_80 = method_00;
      puStack_78 = auStack_60 + 0x58;
      if (cRam0141d06c == '\x01') {
        iVar8 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar8 = func_0x00e8e7f8(0xc2);
        *(int *)PTR_DAT_0127c980 = iVar8;
        cRam0141d06c = '\x01';
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)PTR_DAT_0127c980;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x58);
      func_0x00e97d5c(&uStack_8c,6,iVar5);
      (*(code *)*puStack_88)(uStack_8c,uVar4,8);
      *(undefined1 *)(iVar5 + 0xe1) = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      *(undefined4 *)(iVar5 + 0xd0) = extraout_r0_00;
      return;
    }
  }
  return;
}
