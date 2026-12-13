// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__DoLogic (Dragon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x35eba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::DoLogic(Dragon *__this,float deltaTime,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *pUVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  UnityEngine_GameObject *pUVar8;
  Timer *pTVar9;
  EnemyState *pEVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar17;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_84;
  void *apvStack_74 [3];
  undefined1 auStack_68 [12];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e72b23 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xe13);
    cRam00e72b23 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar7 = __this->trails;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar8 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x10);
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  pUVar11 = __this->enemyTransform;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_84,pUVar11);
  pUVar11 = __this->enemyTransform;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_44,pUVar11);
  UStack_50.m_CachedPtr = (void *)0x0;
  UStack_50.monitor = (void *)0x0;
  UStack_50.klass = (void *)0x0;
  func_0x00ae7d38(&UStack_50,UStack_84.klass,0x3f000000,UStack_44.m_CachedPtr,0);
  pUVar11 = __this->enemyTransform;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_12_ = UnityEngine.Transform::get_forward(&UStack_5c,pUVar11);
  auVar13._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var;
  }
  UVar12 = UnityEngine.Vector3::op_Multiply(auStack_68,auVar13._0_12_,auVar13._12_4_,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UVar12 = UnityEngine.Vector3::op_Addition(apvStack_74,UVar12,b,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_00;
    UVar12 = auVar14._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar3,UVar12,apvStack_74[0]);
  pTVar9 = __this->windTimer;
  if (pTVar9 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar9,(void *)0x0);
  if (bVar1) {
    pEVar10 = __this->state;
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
    if (pEVar10 != (EnemyState *)puVar5[2]) {
      pEVar10 = __this->state;
      if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
        func_0x00ba83b8();
        puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
      }
      if (pEVar10 != (EnemyState *)puVar5[0xf]) {
        pEVar10 = __this->state;
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
          puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
        }
        if (pEVar10 != (EnemyState *)puVar5[6]) {
          pEVar10 = __this->state;
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
            puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
          }
          if (pEVar10 != (EnemyState *)puVar5[0xd]) {
            pEVar10 = __this->state;
            if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
              puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
            }
            if (pEVar10 != (EnemyState *)puVar5[3]) {
              pEVar10 = __this->state;
              if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
                func_0x00ba83b8();
                puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
              }
              if (pEVar10 != (EnemyState *)*puVar5) {
                pEVar10 = __this->state;
                if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
                  func_0x00ba83b8();
                  puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
                }
                if (pEVar10 != (EnemyState *)puVar5[1]) {
                  pEVar10 = __this->state;
                  if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
                    func_0x00ba83b8();
                    puVar5 = *(undefined4 **)(_DAT_00e65268 + 0x50);
                  }
                  if (pEVar10 != (EnemyState *)puVar5[8]) goto LAB_0036f0f4;
                }
              }
            }
          }
        }
      }
    }
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71148,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar4;
    }
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_44,pUVar3);
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_50,pUVar3);
    func_0x00ae7d38(&pvStack_38,UStack_44.klass,0x3f800000,UStack_50.m_CachedPtr,0);
    pvVar7 = pvStack_38;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Quaternion::get_identity(&UStack_84,(void *)0x0);
    uVar2 = extraout_s4_00;
    uVar16 = extraout_s5_00;
    uVar17 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)extraout_var_01._0_4_;
      UVar15.z = (float)extraout_var_01._4_4_;
      UVar15.w = (float)extraout_var_01._8_4_;
      uVar2 = extraout_s4_01;
      uVar16 = extraout_s5_01;
      uVar17 = extraout_s6_00;
    }
    rotation.x = UVar15.w;
    rotation.y = (float)uVar2;
    rotation.w = (float)uVar17;
    rotation.z = (float)uVar16;
    UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar8,UVar15._0_12_,rotation,pvVar7);
    pTVar9 = __this->windTimer;
    if (pTVar9 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar9,(void *)0x0);
  }
LAB_0036f0f4:
  pTVar9 = __this->dragonBigFlyAudioTimer;
  if (pTVar9 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar9,(void *)0x0);
  if (bVar1) {
    pEVar10 = __this->state;
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = *(int *)(_DAT_00e65268 + 0x50);
    if (pEVar10 != *(EnemyState **)(iVar6 + 8)) {
      pEVar10 = __this->state;
      if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar6 = *(int *)(_DAT_00e65268 + 0x50);
      }
      if (pEVar10 != *(EnemyState **)(iVar6 + 0x18)) {
        pEVar10 = __this->state;
        if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar6 = *(int *)(_DAT_00e65268 + 0x50);
        }
        if (pEVar10 != *(EnemyState **)(iVar6 + 0x34)) {
          pEVar10 = __this->state;
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar6 = *(int *)(_DAT_00e65268 + 0x50);
          }
          if (pEVar10 != *(EnemyState **)(iVar6 + 0xc)) {
            pEVar10 = __this->state;
            if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar6 = *(int *)(_DAT_00e65268 + 0x50);
            }
            if (pEVar10 != *(EnemyState **)(iVar6 + 4)) {
              return;
            }
          }
        }
      }
    }
    EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e7114c,(void *)0x0);
    pTVar9 = __this->dragonBigFlyAudioTimer;
    if (pTVar9 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar9,(void *)0x0);
  }
  return;
}
