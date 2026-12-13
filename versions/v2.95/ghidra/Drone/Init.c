// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Drone__Init (Drone_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x111254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::Init(Drone *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  UnityEngine_AnimationState *__this_00;
  Enemy *__this_01;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  int iVar7;
  undefined4 extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnityEngine_Transform *method_01;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  Enemy *pEStack_c4;
  UnityEngine_Transform *pUStack_c0;
  undefined1 **ppuStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  UnityEngine_Transform *pUStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [24];
  UnityEngine_Transform UStack_88;
  void *pvStack_74;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  float fStack_2c;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  Enemy::Init((Enemy *)__this,gObject,method);
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->lastTarget).z = uStack_14;
  (__this->lastTarget).x = (float)(undefined4)uStack_1c;
  (__this->lastTarget).y = (float)uStack_1c._4_4_;
  __this->attackRange = 2.5;
  UVar2 = UnityEngine.Vector3::get_one(auStack_28,(void *)0x0);
  uStack_40 = uStack_20;
  uStack_3c = 0x3f333333;
  uStack_38 = 0;
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_34,UVar2,d,(void *)0x0);
  (__this->localScale).z = fStack_2c;
  (__this->localScale).x = (float)(undefined4)uStack_34;
  (__this->localScale).y = (float)uStack_34._4_4_;
  method_00 = extraout_r1;
  if (__this-><IsElite>k__BackingField != false) {
    __this->hp = __this->hp * 3;
    uVar1 = FloatVectorAdd(CONCAT44(UVar2.y,__this->runSpeed),0,2);
    __this->runSpeed = (float)uVar1;
    __this->attackDamage = __this->attackDamage << 1;
    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
       (__this_00 = UnityEngine.Animation::get_Item
                              (__this->animation,__this->runAnimationName,(void *)0x0),
       __this_00 == (UnityEngine_AnimationState *)0x0)) {
      __this_01 = (Enemy *)func_0x00e899f0();
      uStack_44 = 0x115309;
      fVar8 = extraout_s0;
      puStack_48 = auStack_28 + 0x20;
      if (cRam0141d068 == '\0') {
        uVar4 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar4;
        cRam0141d068 = '\x01';
        fVar8 = extraout_s0_00;
      }
      method_01 = (UnityEngine_Transform *)PTR_DAT_0127c980;
      if (__this_01->attacked == false) {
        iVar5 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          fVar8 = (float)func_0x00e97f1c();
          iVar5 = *(int *)method_01;
        }
        bVar3 = Enemy::AnimationPlayed
                          (__this_01,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x58),fVar8,
                           (void *)0x3ecccccd);
        if (bVar3) {
          if (__this_01->player != (Player *)0x0) {
            method_01 = __this_01->enemyTransform;
            pUVar6 = Player::GetTransform(__this_01->player,(void *)0x0);
            if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
               (UVar2 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)
                                   &UStack_88.m_UnityRuntimeReferenceData.cachedPtr,pUVar6),
               method_01 != (UnityEngine_Transform *)0x0)) {
              pvStack_b0 = pvStack_74;
              pUStack_ac = (UnityEngine_Transform *)0x0;
              UnityEngine.Transform::InverseTransformPoint(&UStack_88,UVar2,method_01);
              if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this_01->enemyTransform);
                if ((__this_01->player != (Player *)0x0) &&
                   (pUVar6 = Player::GetTransform(__this_01->player,(void *)0x0),
                   pUVar6 != (UnityEngine_Transform *)0x0)) {
                  UVar2 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_a0,pUVar6);
                  pvStack_b0 = (void *)auStack_a0._0_4_;
                  pUStack_ac = (UnityEngine_Transform *)auStack_a0._4_4_;
                  iStack_a8 = auStack_a0._8_4_;
                  uStack_a4 = 0;
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_a0._12_4_);
                  if (3.0 <= extraout_r0) {
                    return;
                  }
                  if ((float)UStack_88.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                    return;
                  }
                  fVar8 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
                  uVar1 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                       (float)UStack_88.m_UnityRuntimeReferenceData.
                                                              instanceID / (float)UStack_88.klass),4
                                             );
                  if ((float)uVar1 <= fVar8) {
                    return;
                  }
                  method_01 = (UnityEngine_Transform *)auStack_a0._4_4_;
                  if (__this_01->player != (Player *)0x0) {
                    Player::OnHit(__this_01->player,__this_01->attackDamage,(void *)0x0);
                    __this_01->attacked = true;
                    return;
                  }
                }
              }
            }
          }
          iVar5 = func_0x00e899f0();
          uStack_b4 = 0x115469;
          pEStack_c4 = __this_01;
          pUStack_c0 = method_01;
          ppuStack_b8 = &puStack_48;
          if (cRam0141d06c == '\x01') {
            iVar7 = *(int *)PTR_DAT_0127c980;
          }
          else {
            iVar7 = func_0x00e8e7f8(0xc2);
            *(int *)PTR_DAT_0127c980 = iVar7;
            cRam0141d06c = '\x01';
          }
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)PTR_DAT_0127c980;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
          func_0x00e97d5c(&uStack_cc,6,iVar5);
          (*(code *)*puStack_c8)(uStack_cc,uVar4,8);
          *(undefined1 *)(iVar5 + 0xe1) = 0;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          *(undefined4 *)(iVar5 + 0xd0) = extraout_r0_00;
          return;
        }
      }
      return;
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
    method_00 = extraout_r1_00;
  }
  RandomRunAnimation(__this,method_00);
  return;
}
