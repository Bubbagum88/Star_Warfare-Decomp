// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__Init (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185fd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Init(ThirdPersonCameraScript *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *pUVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  UISprite *pUVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Transform *method_00;
  undefined4 *puVar8;
  uint uVar9;
  uint in_fpscr;
  undefined4 uVar10;
  float extraout_s0;
  UnityEngine_Vector3 UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  undefined1 auVar12 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  undefined4 uVar19;
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar18 [16];
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *apvStack_80 [4];
  UnityEngine_Transform UStack_70;
  undefined1 auStack_64 [4];
  float fStack_60;
  UnityEngine_Transform UStack_58;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e722e6 == '\0') {
    func_0x00b9583c(0x2969);
    cRam00e722e6 = '\x01';
  }
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = Player::GetTransform((Player *)__this_02,(void *)0x0);
  __this->target = pUVar1;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_rotation(&UStack_58,pUVar1);
  pvStack_48 = UStack_58.klass;
  pvStack_44 = UStack_58.monitor;
  pvStack_40 = UStack_58.m_CachedPtr;
  uStack_3c = uStack_4c;
  auVar13._0_4_ = func_0x00ae7948(auStack_64,&pvStack_48,0);
  auVar13._4_12_ = extraout_var;
  __this->angelH = fStack_60;
  fVar6 = (__this->cameraDistanceFromPlayerWhenIdle).y;
  fVar7 = (__this->cameraDistanceFromPlayerWhenIdle).z;
  (__this->cameraDistanceFromPlayer).x = (__this->cameraDistanceFromPlayerWhenIdle).x;
  (__this->cameraDistanceFromPlayer).y = fVar6;
  (__this->cameraDistanceFromPlayer).z = fVar7;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar11 = auVar13._0_12_;
  method_00 = __this->target;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_00;
    UVar11 = auVar14._0_12_;
  }
  auVar15._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_70,UVar11,method_00);
  auVar15._12_4_ = extraout_s3;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar15._0_4_ = func_0x00bbf674();
    auVar15._4_12_ = extraout_var_01;
  }
  UnityEngine.Transform::set_position(pUVar1,auVar15._0_12_,UStack_70.klass);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  auVar12 = auVar15._0_12_;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_12_ = extraout_var_02;
    auVar12 = auVar16._0_12_;
  }
  value = UnityEngine.Quaternion::Euler
                    (apvStack_80,auVar12._0_4_,auVar12._4_4_,auVar12._8_4_,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_03._0_4_;
    value.z = (float)extraout_var_03._4_4_;
    value.w = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_80[0]);
  UnityEngine.Screen::set_lockCursor((void *)0x0,true,(void *)0x0);
  UnityEngine.Cursor::set_visible((void *)0x0,true,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar10 = VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
  uVar19 = VectorSignedToFloat(iVar3 / 2,(byte)(in_fpscr >> 0x16) & 3);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  auVar17._0_4_ = func_0x00ae7d38(&uStack_90,uVar10,uVar19,0,0);
  auVar17._4_12_ = extraout_var_04;
  UVar11 = auVar17._0_12_;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar18._0_4_ = func_0x00ba83b8();
    auVar18._4_12_ = extraout_var_05;
    UVar11 = auVar18._0_12_;
  }
  UnityEngine.Vector2::op_Implicit(&fStack_98,UVar11,(void *)0x0);
  (__this->reticlePosition).x = fStack_98;
  (__this->reticlePosition).y = fStack_94;
  iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar2 == 2) {
    fVar6 = 20.0;
  }
  else {
    iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (iVar2 != 0x3c0) goto LAB_0019631c;
    fVar6 = 0.4;
  }
  __this->cameraSwingSpeed = __this->cameraSwingSpeed * fVar6;
LAB_0019631c:
  uVar10 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar4 = (void *)func_0x00bd28a4(uVar10,0x20);
  uVar9 = 0;
  puVar8 = (undefined4 *)((int)pvVar4 + 0x10);
  fVar6 = extraout_s0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      fVar6 = (float)func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar9) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
      uVar10 = func_0x00bc04b4();
      fVar6 = (float)func_0x00bbf534(uVar10,0);
    }
    *puVar8 = 0x42c80000;
    uVar9 = uVar9 + 1;
    puVar8 = puVar8 + 1;
  }
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (pUVar5 == (UISprite *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_layerCullDistances((UnityEngine_Camera *)pUVar5,pvVar4,(void *)0x0);
  __this->started = true;
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  pvVar4 = (void *)__this->CAMERA_NORMAL_FOV;
  if (pUVar5 == (UISprite *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_fov((UnityEngine_Camera *)pUVar5,fVar6,pvVar4);
  return;
}
