// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__OnHit (CoopMantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x266fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnHit(CoopMantis *__this,DamageProperty *dp,void *method)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  void *method_00;
  float extraout_r0;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *method_01;
  int iVar5;
  UnityEngine_GameObject *pUVar6;
  EnemyState *pEVar7;
  UnityEngine_GameObject *__this_00;
  uint in_fpscr;
  float fVar8;
  float fVar11;
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var_00 [12];
  float fVar12;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar13;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar14;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar15;
  undefined8 uVar16;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72728 == '\0') {
    func_0x00b9583c(0xa91);
    cRam00e72728 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pEVar7 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar7 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
    if (dp == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = dp->damage;
    uVar16 = (**(code **)((int)__this->klass + 0x1ec))
                       (__this,*(undefined4 *)((int)__this->klass + 0x1f0));
    if ((int)uVar16 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar16 >> 0x20));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar11 = __this->mMaxDefentTime;
      fVar8 = extraout_r0 - __this->mLastDefentTime;
      iVar5 = iVar5 / 10;
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar8 < fVar11) << 0x1f | (uint)(fVar8 == fVar11) << 0x1e;
      in_fpscr = uVar2 | (uint)(NAN(fVar8) || NAN(fVar11)) << 0x1c;
      bVar3 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        __this->mIsInDefent = false;
        fVar8 = (float)VectorSignedToFloat(__this->maxHp,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(__this->hitTimesForRage,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat(__this->maxHp - __this->hp,(byte)(in_fpscr >> 0x16) & 3)
        ;
        in_fpscr = uVar1;
        if (fVar11 < fVar8 * __this->hpPercentagePerHit * fVar12) {
          __this->mindState = 0;
        }
      }
    }
    __this->hp = __this->hp - iVar5;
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
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70fbc,(void *)0x0);
      method_00 = pvStack_30;
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != _DAT_00e64608) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar6 = (UnityEngine_GameObject *)pUVar4;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar9 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
      uVar13 = extraout_s4;
      uVar14 = extraout_s5;
      uVar15 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar9.x = (float)func_0x00ba83b8();
        UVar9.y = (float)extraout_var._0_4_;
        UVar9.z = (float)extraout_var._4_4_;
        UVar9.w = (float)extraout_var._8_4_;
        uVar13 = extraout_s4_00;
        uVar14 = extraout_s5_00;
        uVar15 = extraout_s6_00;
      }
      rotation.x = UVar9.w;
      rotation.y = (float)uVar13;
      rotation.w = (float)uVar15;
      rotation.z = (float)uVar14;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar6,UVar9._0_12_,rotation,method_00);
    }
    fVar8 = (float)VectorSignedToFloat(__this->currentHitTime * __this->maxHp,
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(__this->maxHp - __this->hp,(byte)(in_fpscr >> 0x16) & 3);
    if (__this->hpPercentagePerHit * fVar8 < fVar11) {
      __this->currentHitTime = __this->currentHitTime + 1;
      EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
      if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0x11c))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x34),
                 *(undefined4 *)((int)__this->klass + 0x120));
      Mantis::DisableAllEffect((Mantis *)__this,(void *)0x0);
      (**(code **)((int)__this->klass + 0x244))(__this,*(undefined4 *)((int)__this->klass + 0x248));
      EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e70fc0,(void *)0x0);
      pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70fc4,(void *)0x0);
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != _DAT_00e64608) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar6 = (UnityEngine_GameObject *)pUVar4;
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
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar10 = UnityEngine.Quaternion::get_identity(&pvStack_40,(void *)0x0);
      uVar13 = extraout_s4_01;
      uVar14 = extraout_s5_01;
      uVar15 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar10.x = (float)func_0x00ba83b8();
        UVar10.y = (float)extraout_var_00._0_4_;
        UVar10.z = (float)extraout_var_00._4_4_;
        UVar10.w = (float)extraout_var_00._8_4_;
        uVar13 = extraout_s4_02;
        uVar14 = extraout_s5_02;
        uVar15 = extraout_s6_02;
      }
      rotation_00.x = UVar10.w;
      rotation_00.y = (float)uVar13;
      rotation_00.w = (float)uVar15;
      rotation_00.z = (float)uVar14;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,pUVar6,UVar10._0_12_,rotation_00,UStack_4c.klass);
      (**(code **)((int)__this->klass + 0x25c))(__this,*(undefined4 *)((int)__this->klass + 0x260));
    }
  }
  return;
}
