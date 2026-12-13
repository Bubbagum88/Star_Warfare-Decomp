// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank__CheckHit (Tank_o* __this, const MethodInfo* method);
// RVA 0x1467a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::CheckHit(Tank *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0;
  float fVar8;
  UnityEngine_Transform *method_00;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  
  if (cRam0141d624 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d624 = '\x01';
    in_s0 = extraout_s0;
  }
  puVar3 = PTR_DAT_0127c980;
  if (__this->attacked == false) {
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    bVar4 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),in_s0,
                       (void *)0x3ecccccd);
    if (bVar4) {
      if (__this->player != (Player *)0x0) {
        method_00 = __this->enemyTransform;
        pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
        if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
           (UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)
                               &UStack_48.m_UnityRuntimeReferenceData.cachedPtr,pUVar7),
           method_00 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,method_00);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
            if ((__this->player != (Player *)0x0) &&
               (pUVar7 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar7 != (UnityEngine_Transform *)0x0)) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_60,pUVar7);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_60._12_4_);
              if (6.0 <= extraout_r0) {
                return;
              }
              if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              fVar8 = (float)_tanf(0x40c00000,0x40c00000,extraout_r0,extraout_r0,0x3f860a92);
              uVar2 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   (float)UStack_48.m_UnityRuntimeReferenceData.
                                                          instanceID / (float)UStack_48.klass),4);
              if ((float)uVar2 <= fVar8) {
                return;
              }
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                __this->attacked = true;
                return;
              }
            }
          }
        }
      }
      iVar6 = func_0x00e899f0();
      *(undefined1 *)(iVar6 + 0x208) = 1;
      return;
    }
  }
  return;
}
