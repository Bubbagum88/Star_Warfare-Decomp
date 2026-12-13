// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__Start (UIManager_o* __this, const MethodInfo* method);
// RVA 0x4113b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Start(UIManager *__this,void *method)

{
  bool bVar1;
  UnityEngine_Rect range;
  undefined8 uVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *value;
  System_Type *componentType;
  SpriteCamera *pSVar3;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  void *pvVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  undefined4 uVar9;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar10 [12];
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  Initialize(__this,method);
  InitializeSpriteMesh(__this,method_00);
  if (cRam00e72da8 == '\0') {
    func_0x00b9583c(0x2d45);
    cRam00e72da8 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_00,_DAT_00e71bdc,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(__this_01,value,(void *)0x0);
  handle.value = _DAT_00e633c4;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = (SpriteCamera *)UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0)
  ;
  if (pSVar3 != (SpriteCamera *)0x0) {
    pvVar6 = pSVar3->klass;
    if (((uint)*(byte *)(_DAT_00e65b3c + 0xac) <= (uint)*(byte *)((int)pvVar6 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e65b3c + 0xac) * 4 + -4) ==
        _DAT_00e65b3c)) {
      __this->m_SpriteCamera = pSVar3;
      iVar7 = __this->LAYER;
      goto LAB_004218f8;
    }
    func_0x00bec858(&pvStack_30,*(undefined4 *)((int)pvVar6 + 0x18));
    uVar4 = func_0x00bc0478(pvStack_30);
    func_0x00bbf534(uVar4,0);
    func_0x00bf260c(&pvStack_30);
  }
  __this->m_SpriteCamera = (SpriteCamera *)0x0;
  iVar7 = __this->LAYER;
  func_0x00bbf674();
  pSVar3 = (SpriteCamera *)0x0;
LAB_004218f8:
  SpriteCamera::Initialize(pSVar3,iVar7,(void *)0x0);
  pSVar3 = __this->m_SpriteCamera;
  bVar1 = __this->CLEAR;
  if (pSVar3 == (SpriteCamera *)0x0) {
    func_0x00bbf674();
  }
  SpriteCamera::SetClear(pSVar3,bVar1 != false,(void *)0x0);
  iVar7 = __this->DEPTH;
  pSVar3 = __this->m_SpriteCamera;
  if (pSVar3 == (SpriteCamera *)0x0) {
    func_0x00bbf674();
  }
  fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  SpriteCamera::SetDepth(pSVar3,fVar8,(void *)fVar8);
  pSVar3 = __this->m_SpriteCamera;
  iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar4 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  uVar2 = func_0x00ae90c0(&pvStack_30,0,0,uVar4,uVar9,0);
  fVar8 = (float)uVar2;
  auVar10._4_8_ = extraout_d1;
  auVar10._0_4_ = (int)((ulonglong)uVar2 >> 0x20);
  if (pSVar3 == (SpriteCamera *)0x0) {
    uVar2 = func_0x00bbf674();
    fVar8 = (float)uVar2;
    auVar10._4_8_ = extraout_d1_00;
    auVar10._0_4_ = (int)((ulonglong)uVar2 >> 0x20);
  }
  range.m_YMin = (float)auVar10._0_4_;
  range.m_Width = (float)auVar10._4_4_;
  range.m_Height = (float)auVar10._8_4_;
  range.m_XMin = fVar8;
  SpriteCamera::SetViewport(pSVar3,range,pvStack_30);
  return;
}
