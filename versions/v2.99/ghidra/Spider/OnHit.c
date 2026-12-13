// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__OnHit (Spider_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x1e5b00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnHit(Spider *__this,DamageProperty *dp,void *method)

{
  void *method_00;
  UnityEngine_Object *pUVar1;
  UnityEngine_Transform *method_01;
  undefined4 *puVar2;
  void *method_02;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar3;
  EnemyState *pEVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float fVar9;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar12;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e724dd == '\0') {
    func_0x00b9583c(0x2691);
    cRam00e724dd = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pEVar4 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar4 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    iVar5 = __this->hp;
    if (dp == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    __this->hp = iVar5 - dp->damage;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&pvStack_40,(void *)0x0);
    pvStack_30 = pvStack_40;
    uStack_2c = uStack_3c;
    uStack_28 = uStack_38;
    iVar5 = (**(code **)((int)__this->klass + 0x1fc))
                      (__this,&pvStack_30,*(undefined4 *)((int)__this->klass + 0x200));
    if (iVar5 == 1) {
      pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71160,(void *)0x0);
      method_00 = pvStack_30;
      pUVar3 = (UnityEngine_GameObject *)0x0;
      if (pUVar1 != (UnityEngine_Object *)0x0) {
        if (pUVar1->klass != _DAT_00e64608) {
          pUVar1 = (UnityEngine_Object *)0x0;
        }
        pUVar3 = (UnityEngine_GameObject *)pUVar1;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar7 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
      uVar10 = extraout_s4;
      uVar11 = extraout_s5;
      uVar12 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar7.x = (float)func_0x00ba83b8();
        UVar7.y = (float)extraout_var._0_4_;
        UVar7.z = (float)extraout_var._4_4_;
        UVar7.w = (float)extraout_var._8_4_;
        uVar10 = extraout_s4_00;
        uVar11 = extraout_s5_00;
        uVar12 = extraout_s6_00;
      }
      rotation.x = UVar7.w;
      rotation.y = (float)uVar10;
      rotation.w = (float)uVar12;
      rotation.z = (float)uVar11;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar3,UVar7._0_12_,rotation,method_00);
    }
    pEVar4 = __this->state;
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar2 = *(undefined4 **)(_DAT_00e65378 + 0x50);
    if (pEVar4 != (EnemyState *)*puVar2) {
      pEVar4 = __this->state;
      if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
        func_0x00ba83b8();
        puVar2 = *(undefined4 **)(_DAT_00e65378 + 0x50);
      }
      if (pEVar4 != (EnemyState *)puVar2[1]) {
        pEVar4 = __this->state;
        if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
          func_0x00ba83b8();
          puVar2 = *(undefined4 **)(_DAT_00e65378 + 0x50);
        }
        if (pEVar4 != (EnemyState *)puVar2[2]) {
          fVar6 = (float)VectorSignedToFloat(__this->currentHitTime * __this->maxHp,
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(__this->maxHp - __this->hp,(byte)(in_fpscr >> 0x16) & 3
                                            );
          if (__this->hpPercentagePerHit * fVar6 < fVar9) {
            __this->currentHitTime = __this->currentHitTime + 1;
            EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
            __this->canJump = false;
            if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this->klass + 0x11c))
                      (__this,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x24),
                       *(undefined4 *)((int)__this->klass + 0x120));
            DisableAllEffect(__this,method_02);
            (**(code **)((int)__this->klass + 0x244))
                      (__this,*(undefined4 *)((int)__this->klass + 0x248));
            EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71bbc,(void *)0x0);
            pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7110c,(void *)0x0);
            pUVar3 = (UnityEngine_GameObject *)0x0;
            if (pUVar1 != (UnityEngine_Object *)0x0) {
              if (pUVar1->klass != _DAT_00e64608) {
                pUVar1 = (UnityEngine_Object *)0x0;
              }
              pUVar3 = (UnityEngine_GameObject *)pUVar1;
            }
            __this_00 = __this->bipObject;
            if (__this_00 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            method_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
            if (method_01 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_4c,method_01);
            if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar8 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
            uVar10 = extraout_s4_01;
            uVar11 = extraout_s5_01;
            uVar12 = extraout_s6_01;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              UVar8.x = (float)func_0x00ba83b8();
              UVar8.y = (float)extraout_var_00._0_4_;
              UVar8.z = (float)extraout_var_00._4_4_;
              UVar8.w = (float)extraout_var_00._8_4_;
              uVar10 = extraout_s4_02;
              uVar11 = extraout_s5_02;
              uVar12 = extraout_s6_02;
            }
            rotation_00.x = UVar8.w;
            rotation_00.y = (float)uVar10;
            rotation_00.w = (float)uVar12;
            rotation_00.z = (float)uVar11;
            UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar3,UVar8._0_12_,rotation_00,UStack_4c.klass);
          }
        }
      }
    }
  }
  return;
}
