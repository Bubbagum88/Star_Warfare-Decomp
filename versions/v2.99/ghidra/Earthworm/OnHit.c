// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__OnHit (Earthworm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x36e09c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnHit(Earthworm *__this,DamageProperty *dp,void *method)

{
  void *method_00;
  UnityEngine_Object *pUVar1;
  UnityEngine_Transform *method_01;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar2;
  EnemyState *pEVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  UnityEngine_Quaternion UVar6;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float fVar8;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar9;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar10;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72b69 == '\0') {
    func_0x00b9583c(0xf0c);
    cRam00e72b69 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar3 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    iVar4 = __this->hp;
    if (dp == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    __this->hp = iVar4 - dp->damage;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&pvStack_40,(void *)0x0);
    pvStack_30 = pvStack_40;
    uStack_2c = uStack_3c;
    uStack_28 = uStack_38;
    iVar4 = (**(code **)((int)__this->klass + 0x1fc))
                      (__this,&pvStack_30,*(undefined4 *)((int)__this->klass + 0x200));
    if (iVar4 == 1) {
      pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711cc,(void *)0x0);
      method_00 = pvStack_30;
      pUVar2 = (UnityEngine_GameObject *)0x0;
      if (pUVar1 != (UnityEngine_Object *)0x0) {
        if (pUVar1->klass != _DAT_00e64608) {
          pUVar1 = (UnityEngine_Object *)0x0;
        }
        pUVar2 = (UnityEngine_GameObject *)pUVar1;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar6 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
      uVar9 = extraout_s4;
      uVar10 = extraout_s5;
      uVar11 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar6.x = (float)func_0x00ba83b8();
        UVar6.y = (float)extraout_var._0_4_;
        UVar6.z = (float)extraout_var._4_4_;
        UVar6.w = (float)extraout_var._8_4_;
        uVar9 = extraout_s4_00;
        uVar10 = extraout_s5_00;
        uVar11 = extraout_s6_00;
      }
      rotation.x = UVar6.w;
      rotation.y = (float)uVar9;
      rotation.w = (float)uVar11;
      rotation.z = (float)uVar10;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar2,UVar6._0_12_,rotation,method_00);
    }
    pEVar3 = __this->state;
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = *(int *)(_DAT_00e652b4 + 0x50);
    if (pEVar3 != *(EnemyState **)(iVar4 + 0x20)) {
      pEVar3 = __this->state;
      if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar4 = *(int *)(_DAT_00e652b4 + 0x50);
      }
      if (pEVar3 != *(EnemyState **)(iVar4 + 0x28)) {
        pEVar3 = __this->state;
        if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar4 = *(int *)(_DAT_00e652b4 + 0x50);
        }
        if (pEVar3 != *(EnemyState **)(iVar4 + 0x24)) {
          fVar5 = (float)VectorSignedToFloat(__this->currentHitTime * __this->maxHp,
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar8 = (float)VectorSignedToFloat(__this->maxHp - __this->hp,(byte)(in_fpscr >> 0x16) & 3
                                            );
          if (__this->hpPercentagePerHit * fVar5 < fVar8) {
            __this->currentHitTime = __this->currentHitTime + 1;
            EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
            if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this->klass + 0x11c))
                      (__this,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x14),
                       *(undefined4 *)((int)__this->klass + 0x120));
            (**(code **)((int)__this->klass + 0x23c))
                      (__this,0,*(undefined4 *)((int)__this->klass + 0x240));
            (**(code **)((int)__this->klass + 0x244))
                      (__this,*(undefined4 *)((int)__this->klass + 0x248));
            EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711d0,(void *)0x0);
            pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7116c,(void *)0x0);
            pUVar2 = (UnityEngine_GameObject *)0x0;
            if (pUVar1 != (UnityEngine_Object *)0x0) {
              if (pUVar1->klass != _DAT_00e64608) {
                pUVar1 = (UnityEngine_Object *)0x0;
              }
              pUVar2 = (UnityEngine_GameObject *)pUVar1;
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
            UVar7 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
            uVar9 = extraout_s4_01;
            uVar10 = extraout_s5_01;
            uVar11 = extraout_s6_01;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              UVar7.x = (float)func_0x00ba83b8();
              UVar7.y = (float)extraout_var_00._0_4_;
              UVar7.z = (float)extraout_var_00._4_4_;
              UVar7.w = (float)extraout_var_00._8_4_;
              uVar9 = extraout_s4_02;
              uVar10 = extraout_s5_02;
              uVar11 = extraout_s6_02;
            }
            rotation_00.x = UVar7.w;
            rotation_00.y = (float)uVar9;
            rotation_00.w = (float)uVar11;
            rotation_00.z = (float)uVar10;
            UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar2,UVar7._0_12_,rotation_00,UStack_4c.klass);
          }
        }
      }
    }
  }
  return;
}
