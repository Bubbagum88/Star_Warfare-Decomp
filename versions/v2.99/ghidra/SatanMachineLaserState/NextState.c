// SatanMachineLaserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineLaserState__NextState (SatanMachineLaserState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c7e68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserState::NextState
               (SatanMachineLaserState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UILabel *pUVar4;
  Player *pPVar5;
  int iVar6;
  float extraout_r0;
  int extraout_r0_00;
  undefined4 uVar7;
  undefined4 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  void *method_00;
  UnityEngine_Transform *method_01;
  Enemy *__this_00;
  float fVar9;
  System_String *name;
  float fVar10;
  float fVar11;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_30;
  undefined4 uStack_20;
  
  if (cRam00e7243d == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23ac);
    cRam00e7243d = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar6 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar6 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar8 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar7 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_001d8020:
                    /* WARNING: Could not recover jumptable at 0x001d8028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar7,uVar8);
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      __this_00 = enemy;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
                  -4) != _DAT_00e6537c) {
        __this_00 = (Enemy *)0x0;
      }
      if (__this_00 != (Enemy *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x144);
        uStack_20 = *(undefined4 *)((int)__this_00->klass + 0xf0);
        fVar11 = (float)(**(code **)((int)__this_00->klass + 0xec))(__this_00,name,8,0x3f800000);
        if ((*(char *)&__this_00[1].detectionRange == '\0') &&
           (bVar1 = Enemy::AnimationPlayed(__this_00,name,fVar11,(void *)0x3ed70a3d), bVar1)) {
          *(undefined1 *)&__this_00[1].detectionRange = 1;
          if (cRam00e72422 == '\0') {
            func_0x00b9583c(0x2396);
            cRam00e72422 = '\x01';
          }
          method_00 = (void *)__this_00[1].rayhit.m_Point.z;
          if (method_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_30,method_00);
          method_01 = __this_00->enemyTransform;
          if (method_01 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar12 = UnityEngine.Transform::get_rotation(&UStack_40,method_01);
          pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71aac,(void *)0x0);
          pUVar3 = (UnityEngine_GameObject *)0x0;
          if (pUVar2 != (UnityEngine_Object *)0x0) {
            if (pUVar2->klass != _DAT_00e64608) {
              pUVar2 = (UnityEngine_Object *)0x0;
            }
            pUVar3 = (UnityEngine_GameObject *)pUVar2;
          }
          uVar7 = extraout_s4;
          uVar8 = extraout_s5;
          uVar13 = extraout_s6;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            UVar12.x = (float)func_0x00ba83b8();
            UVar12.y = (float)extraout_var._0_4_;
            UVar12.z = (float)extraout_var._4_4_;
            UVar12.w = (float)extraout_var._8_4_;
            uVar7 = extraout_s4_00;
            uVar8 = extraout_s5_00;
            uVar13 = extraout_s6_00;
          }
          rotation.x = UVar12.w;
          rotation.y = (float)uVar7;
          rotation.w = (float)uVar13;
          rotation.z = (float)uVar8;
          pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                             ((void *)0x0,pUVar3,UVar12._0_12_,rotation,UStack_30.klass);
          if (pUVar3 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar3,_DAT_00e692ac);
          pPVar5 = Enemy::GetTargetPlayer(__this_00,(void *)0x0);
          fVar9 = __this_00[1].lastReachPointTime;
          fVar11 = *(float *)&__this_00[1].<IsElite>k__BackingField;
          fVar10 = __this_00[1].ray.m_Origin.x;
          if (pUVar4 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          (pUVar4->mColor).r = (float)pPVar5;
          (pUVar4->mColor).b = fVar9;
          (pUVar4->mColor).a = fVar11;
          pUVar4->mPivot = (int)fVar10;
          if (pUVar4 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          pUVar4->mTex = (UnityEngine_Texture *)__this_00;
          return;
        }
        bVar1 = Enemy::AnimationPlayed(enemy,name,fVar11,(void *)0x3f800000);
        if (bVar1) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00[1].bombRange = extraout_r0;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00[1].rushDamage = extraout_r0_00;
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UNRECOVERED_JUMPTABLE = *(code **)((int)__this_00->klass + 0x11c);
          uVar8 = *(undefined4 *)((int)__this_00->klass + 0x120);
          uVar7 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
          enemy = __this_00;
          goto LAB_001d8020;
        }
      }
    }
  }
  return;
}
