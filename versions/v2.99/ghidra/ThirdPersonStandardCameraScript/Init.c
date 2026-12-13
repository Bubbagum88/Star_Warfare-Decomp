// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Init (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Init(ThirdPersonStandardCameraScript *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *pUVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  UISprite *pUVar5;
  UnityEngine_GameObject *__this_03;
  WWWBehaviorScript *__this_04;
  CameraClipObject *__this_05;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint in_fpscr;
  float x;
  undefined4 uVar10;
  float extraout_s0;
  float fVar11;
  UnityEngine_Vector3 v;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float z;
  float extraout_s2_00;
  UnityEngine_Quaternion value;
  undefined1 extraout_var [12];
  undefined4 uVar14;
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [4];
  undefined1 auStack_5c [4];
  float fStack_58;
  UnityEngine_Transform UStack_50;
  undefined4 uStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam00e722ea == '\0') {
    func_0x00b9583c(0x296d);
    cRam00e722ea = '\x01';
  }
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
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
  UnityEngine.Transform::get_rotation(&UStack_50,pUVar1);
  pvStack_40 = UStack_50.klass;
  pvStack_3c = UStack_50.monitor;
  pvStack_38 = UStack_50.m_CachedPtr;
  uStack_34 = uStack_44;
  x = (float)func_0x00ae7948(auStack_5c,&pvStack_40,0);
  __this->angelH = fStack_58;
  __this->cameraDistance = __this->cameraDistanceWhenIdle;
  fVar11 = extraout_s1;
  z = extraout_s2;
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    x = (float)func_0x00ba83b8();
    fVar11 = extraout_s1_00;
    z = extraout_s2_00;
  }
  value = UnityEngine.Quaternion::Euler(apvStack_6c,x,fVar11,z,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var._0_4_;
    value.z = (float)extraout_var._4_4_;
    value.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_6c[0]);
  UnityEngine.Screen::set_lockCursor((void *)0x0,true,(void *)0x0);
  UnityEngine.Cursor::set_visible((void *)0x0,true,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar10 = VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = VectorSignedToFloat(iVar3 / 2,(byte)(in_fpscr >> 0x16) & 3);
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  auVar12._0_4_ = func_0x00ae7d38(&uStack_78,uVar10,uVar14,0,0);
  auVar12._4_12_ = extraout_var_00;
  v = auVar12._0_12_;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var_01;
    v = auVar13._0_12_;
  }
  UnityEngine.Vector2::op_Implicit(&fStack_80,v,(void *)0x0);
  (__this->reticlePosition).x = fStack_80;
  (__this->reticlePosition).y = fStack_7c;
  iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar2 != 2) {
    iVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar2 == 0xb) {
      __this->cameraSwingSpeed = __this->cameraSwingSpeed * 0.8;
    }
    else {
      UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    }
  }
  uVar10 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar4 = (void *)func_0x00bd28a4(uVar10,0x20);
  uVar9 = 0;
  puVar7 = (undefined4 *)((int)pvVar4 + 0x10);
  fVar11 = extraout_s0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      fVar11 = (float)func_0x00bbf674();
    }
    uVar6 = *(uint *)((int)pvVar4 + 0xc);
    if ((int)uVar6 <= (int)uVar9) break;
    if (uVar6 <= uVar9) {
      uVar10 = func_0x00bc04b4();
      fVar11 = (float)func_0x00bbf534(uVar10,0);
    }
    *puVar7 = 0x43200000;
    uVar9 = uVar9 + 1;
    puVar7 = puVar7 + 1;
  }
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar11 = (float)func_0x00ba83b8();
    uVar6 = *(uint *)((int)pvVar4 + 0xc);
  }
  uVar9 = *(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x34);
  if (uVar6 <= uVar9) {
    uVar10 = func_0x00bc04b4();
    fVar11 = (float)func_0x00bbf534(uVar10,0);
  }
  *(undefined4 *)((int)pvVar4 + uVar9 * 4 + 0x10) = 0x447a0000;
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  if (pUVar5 == (UISprite *)0x0) {
    fVar11 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_layerCullDistances((UnityEngine_Camera *)pUVar5,pvVar4,(void *)0x0);
  __this->started = true;
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  pvVar4 = (void *)__this->CAMERA_NORMAL_FOV;
  if (pUVar5 == (UISprite *)0x0) {
    fVar11 = (float)func_0x00bbf674();
  }
  UnityEngine.Camera::set_fov((UnityEngine_Camera *)pUVar5,fVar11,pvVar4);
  __this_03 = UnityEngine.GameObject::CreatePrimitive((void *)0x0,3,(void *)0x0);
  __this->pivot = __this_03;
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e688f4);
  if (__this_04 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_04,false,(void *)0x0);
  uVar9 = 0;
  while( true ) {
    pvVar4 = __this->lastTransparentObjList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar9) break;
    piVar8 = __this->lastTransparentObjList;
    __this_05 = (CameraClipObject *)func_0x00bcd2dc(_DAT_00e65b98);
    CameraClipObject::_ctor(__this_05,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_05 != (CameraClipObject *)0x0) &&
       (iVar2 = func_0x00bcd4d4(__this_05,*(undefined4 *)(*piVar8 + 0x18)), iVar2 == 0)) {
      uVar10 = func_0x00bc061c();
      func_0x00bbf534(uVar10,0);
    }
    if ((uint)piVar8[3] <= uVar9) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    piVar8[uVar9 + 4] = (int)__this_05;
    uVar9 = uVar9 + 1;
  }
  __this->initMinAngleV = __this->minAngelV;
  __this->initMaxAngleV = __this->maxAngelV;
  return;
}
