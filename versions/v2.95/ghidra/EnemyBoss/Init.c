// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__Init (EnemyBoss_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x11e45c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::Init(EnemyBoss *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  void *method_00;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  GameApp *pGVar7;
  GameWorld *__this_00;
  LocalPlayer *pLVar8;
  GameMode *__this_01;
  UnityEngine_Object *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float x;
  float extraout_s3;
  UnityEngine_Quaternion UVar16;
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar17;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [24];
  undefined8 uStack_40;
  float fStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d19c == '\0') {
    uVar5 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8f1d0(0x228);
    *(undefined4 *)PTR_DAT_0127dcac = uVar5;
    cRam0141d19c = '\x01';
  }
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  uStack_2c = 0;
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  func_0x00e97d5c(&uStack_28,0x2b,__this);
  (*(code *)*puStack_24)(uStack_28);
  puVar3 = PTR_DAT_0127d73c;
  auVar13._12_4_ = 0;
  auVar13._0_12_ = extraout_var;
  auVar13 = auVar13 << 0x20;
  iVar6 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_00;
    auVar13 = auVar2 << 0x20;
    iVar6 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127cb14;
  __this->state = (EnemyState *)**(undefined4 **)(iVar6 + 0x50);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_01;
    auVar13 = auVar1 << 0x20;
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_00 == (GameWorld *)0x0))
  goto LAB_001226e2;
  pLVar8 = GameWorld::GetPlayer(__this_00,(void *)0x0);
  __this->targetPlayer = (Player *)pLVar8;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_01 == (GameMode *)0x0))
  goto LAB_001226e2;
  bVar4 = GameMode::IsCoopMode(__this_01,(void *)0x0);
  if (bVar4) {
    if (__this->gameWorld == (GameWorld *)0x0) goto LAB_001226e2;
    iVar6 = GameWorld::GetPlayingPlayerCount(__this->gameWorld,(void *)0x0);
    auVar14._4_12_ = auVar13._4_12_;
    if (iVar6 == 3) {
      auVar14._0_4_ = __this->hp;
      uVar17 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
      uVar17 = FloatVectorMult(uVar17,0x4040000040400000,2,0x20);
    }
    else {
      if (iVar6 != 2) goto LAB_001225c6;
      auVar15._0_4_ = __this->hp;
      auVar15._4_12_ = auVar14._4_12_;
      uVar17 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
      uVar17 = FloatVectorAdd(uVar17,uVar17,2);
    }
    uVar17 = FPToFixed(uVar17,0,0,3,0x20);
    __this->hp = (int)uVar17;
  }
LAB_001225c6:
  __this->maxHp = __this->hp;
  UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
  (__this->deltaPosition).z = fStack_38;
  (__this->deltaPosition).x = (float)(undefined4)uStack_40;
  (__this->deltaPosition).y = (float)uStack_40._4_4_;
  if (__this->hasShadow == false) {
LAB_001226b4:
    func_0x00e97d5c(&uStack_28,0x2a,__this);
    (*(code *)*puStack_24)(uStack_28);
    func_0x00e97d5c(&uStack_28,0x33,__this);
    (*(code *)*puStack_24)(uStack_28,1);
    return;
  }
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcac,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar9;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_58 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar12 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_58,__this->enemyTransform);
      UnityEngine.Vector3::_ctor(UVar12,x,y,z,&pvStack_34);
      method_00 = pvStack_34;
      UVar12 = UnityEngine.Vector3::get_right(auStack_64,(void *)0x0);
      axis.z = extraout_s3;
      axis.x = UVar12.y;
      axis.y = UVar12.z;
      UVar16 = UnityEngine.Quaternion::AngleAxis(auStack_74,UVar12.x,axis,(void *)0x0);
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,original,UVar16._0_12_,rotation,method_00);
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pUVar10 != (UnityEngine_GameObject *)0x0) {
        if (((UnityEngine_Object *)pUVar10)->klass != *(void **)PTR_DAT_0127c750) {
          pUVar10 = (UnityEngine_GameObject *)0x0;
        }
        pUVar11 = pUVar10;
      }
      __this->shadow = pUVar11;
      goto LAB_001226b4;
    }
  }
LAB_001226e2:
  func_0x00e899f0();
  return;
}
