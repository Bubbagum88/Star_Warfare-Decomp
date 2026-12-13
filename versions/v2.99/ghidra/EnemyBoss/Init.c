// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__Init (EnemyBoss_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x2285a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::Init(EnemyBoss *__this,UnityEngine_GameObject *gObject,void *method)

{
  void *method_00;
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  LocalPlayer *pLVar4;
  GameMode *__this_00;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  void *extraout_r2;
  UnityEngine_Transform *pUVar8;
  uint in_fpscr;
  float fVar9;
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar12;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  UnityEngine_Quaternion rotation;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_5c [12];
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e725fe == '\0') {
    func_0x00b9583c(0xfac);
    cRam00e725fe = '\x01';
    method = extraout_r2;
  }
  uStack_30 = 0;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  Enemy::Init((Enemy *)__this,gObject,method);
  (**(code **)((int)__this->klass + 0x20c))(__this,*(undefined4 *)((int)__this->klass + 0x210));
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->state = (EnemyState *)**(undefined4 **)(_DAT_00e6505c + 0x50);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (pGVar3 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0);
  __this->targetPlayer = (Player *)pLVar4;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_00,(void *)0x0);
  if (bVar1) {
    pGVar3 = __this->gameWorld;
    if (pGVar3 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = GameWorld::GetPlayingPlayerCount(pGVar3,(void *)0x0);
    if (iVar5 == 3) {
      fVar9 = (float)VectorSignedToFloat(__this->hp,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = fVar9 * 3.0;
    }
    else {
      if (iVar5 != 2) goto LAB_0023876c;
      fVar9 = (float)VectorSignedToFloat(__this->hp,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = fVar9 + fVar9;
    }
    __this->hp = (int)fVar9;
  }
LAB_0023876c:
  __this->maxHp = __this->hp;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_6c,(void *)0x0);
  (__this->deltaPosition).x = fStack_6c;
  (__this->deltaPosition).y = fStack_68;
  (__this->deltaPosition).z = fStack_64;
  if (__this->hasShadow != false) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71228,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_44,pUVar8);
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_50,pUVar8);
    func_0x00ae7d38(&pvStack_38,UStack_44.klass,0x3d4ccccd,UStack_50.m_CachedPtr,0);
    method_00 = pvStack_38;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auVar10._0_12_ = UnityEngine.Vector3::get_right(auStack_5c,(void *)0x0);
    auVar10._12_4_ = extraout_s3;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var;
    }
    UVar11 = UnityEngine.Quaternion::AngleAxis(&fStack_6c,auVar10._0_4_,auVar10._4_12_,(void *)0x0);
    uVar12 = extraout_s4;
    uVar13 = extraout_s5;
    uVar14 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var_00._0_4_;
      UVar11.z = (float)extraout_var_00._4_4_;
      UVar11.w = (float)extraout_var_00._8_4_;
      uVar12 = extraout_s4_00;
      uVar13 = extraout_s5_00;
      uVar14 = extraout_s6_00;
    }
    rotation.x = UVar11.w;
    rotation.y = (float)uVar12;
    rotation.w = (float)uVar14;
    rotation.z = (float)uVar13;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar11._0_12_,rotation,method_00);
    __this->shadow = pUVar7;
  }
  (**(code **)((int)__this->klass + 0x204))(__this,*(undefined4 *)((int)__this->klass + 0x208));
  (**(code **)((int)__this->klass + 0x24c))(__this,1,*(undefined4 *)((int)__this->klass + 0x250));
  return;
}
