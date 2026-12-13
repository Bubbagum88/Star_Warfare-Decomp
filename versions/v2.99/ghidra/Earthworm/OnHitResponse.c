// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__OnHitResponse (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36e5c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnHitResponse(Earthworm *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *method_00;
  int iVar3;
  UnityEngine_GameObject *__this_00;
  EnemyState *pEVar4;
  UnityEngine_GameObject *pUVar5;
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
  float fStack_3c;
  float fStack_38;
  UnityEngine_Vector3 UStack_30;
  
  if (cRam00e72b6a == '\0') {
    func_0x00b9583c(0xf0d);
    cRam00e72b6a = '\x01';
  }
  UStack_30.z = 0.0;
  UStack_30.y = 0.0;
  UStack_30.x = 0.0;
  pEVar4 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar4 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&pvStack_40,(void *)0x0);
    UStack_30.x = (float)pvStack_40;
    UStack_30.y = fStack_3c;
    UStack_30.z = fStack_38;
    bVar1 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_30,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711cc,(void *)0x0);
      fVar6 = UStack_30.x;
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pUVar2 != (UnityEngine_Object *)0x0) {
        if (pUVar2->klass != _DAT_00e64608) {
          pUVar2 = (UnityEngine_Object *)0x0;
        }
        pUVar5 = (UnityEngine_GameObject *)pUVar2;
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
                ((void *)0x0,pUVar5,UVar7._0_12_,rotation,(void *)fVar6);
    }
    pEVar4 = __this->state;
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar3 = *(int *)(_DAT_00e652b4 + 0x50);
    if (pEVar4 != *(EnemyState **)(iVar3 + 0x20)) {
      pEVar4 = __this->state;
      if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar3 = *(int *)(_DAT_00e652b4 + 0x50);
      }
      if (pEVar4 != *(EnemyState **)(iVar3 + 0x28)) {
        pEVar4 = __this->state;
        if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar3 = *(int *)(_DAT_00e652b4 + 0x50);
        }
        if (pEVar4 != *(EnemyState **)(iVar3 + 0x24)) {
          fVar6 = (float)VectorSignedToFloat(__this->currentHitTime * __this->maxHp,
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(__this->maxHp - __this->hp,(byte)(in_fpscr >> 0x16) & 3
                                            );
          if (__this->hpPercentagePerHit * fVar6 < fVar9) {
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
            pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7116c,(void *)0x0);
            pUVar5 = (UnityEngine_GameObject *)0x0;
            if (pUVar2 != (UnityEngine_Object *)0x0) {
              if (pUVar2->klass != _DAT_00e64608) {
                pUVar2 = (UnityEngine_Object *)0x0;
              }
              pUVar5 = (UnityEngine_GameObject *)pUVar2;
            }
            __this_00 = __this->bipObject;
            if (__this_00 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_4c,method_00);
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
                      ((void *)0x0,pUVar5,UVar8._0_12_,rotation_00,UStack_4c.klass);
          }
        }
      }
    }
  }
  return;
}
