// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIManager___ctor (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcd6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::_ctor(UIManager *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141ce68 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141ce68 = '\x01';
  }
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  __this->m_UIMesh = (UIMesh *)0x0;
  puVar1 = PTR_DAT_0127c98c;
  __this->m_SpriteCamera = (SpriteCamera *)0x0;
  __this->m_UIHandler = (void *)0x0;
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  __this->m_Enable = true;
  return;
}



// void UIManager__SetUIHandler (UIManager_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0xfcdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetUIHandler(UIManager *__this,void *ui_handler,void *method)

{
  __this->m_UIHandler = ui_handler;
  return;
}



// void UIManager__Add (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xfcdd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Add(UIManager *__this,UIControl *control,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UIControl *pUStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1e);
    (*(code *)*puStack_14)(iStack_18,control);
    if (control != (UIControl *)0x0) {
      control->m_Parent = __this;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_1c = 0x100e03;
  pUStack_24 = control;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar3 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_2c,0x26);
    (*(code *)*puStack_28)(uStack_2c,uVar2);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_30 = 0x100e2b;
  ppiStack_34 = &piStack_20;
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_3c,0x1f);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_40 = 0x100e4f;
  iVar1 = *(int *)(iVar1 + 0x1c);
  pppiStack_44 = &ppiStack_34;
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  uStack_48 = uVar2;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_50,0x1f);
    (*(code *)*puStack_4c)(uStack_50);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIManager__Remove (UIManager_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xfce04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Remove(UIManager *__this,UIControl *control,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  UIControl *pUStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&iStack_14,0x26);
    (*(code *)*puStack_10)(iStack_14,control);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x100e2b;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x28) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_28 = 0x100e4f;
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  pUStack_30 = control;
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_38,0x1f);
    (*(code *)*puStack_34)(uStack_38);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIManager__RemoveAll (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfce2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::RemoveAll(UIManager *__this,void *method)

{
  int iVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    if ((*(UnityEngine_MeshFilter **)(iVar1 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh
                              (*(UnityEngine_MeshFilter **)(iVar1 + 0x14),(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIManager__Destory (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfce50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Destory(UIManager *__this,void *method)

{
  UIMesh *pUVar1;
  UnityEngine_Mesh *__this_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar1 = __this->m_UIMesh;
  if (pUVar1 == (UIMesh *)0x0) {
    pUVar1 = (UIMesh *)func_0x00e899f0();
  }
  if (pUVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    (*(code *)*puStack_10)(uStack_14);
    if ((pUVar1->m_MeshFilter != (UnityEngine_MeshFilter *)0x0) &&
       (__this_00 = UnityEngine.MeshFilter::get_mesh(pUVar1->m_MeshFilter,(void *)0x0),
       __this_00 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// System_Collections_ArrayList_o* UIManager__GetControls (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList * UIManager::GetControls(UIManager *__this,void *method)

{
  return __this->m_Controls;
}



// void UIManager__SetEnable (UIManager_o* __this, bool enable, const MethodInfo* method);
// RVA 0xfcea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetEnable(UIManager *__this,bool enable,void *method)

{
  __this->m_Enable = enable;
  return;
}



// bool UIManager__HandleInput (UIManager_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfceac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIManager::HandleInput(UIManager *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce6c == '\0') {
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    cRam0141ce6c = '\x01';
  }
  if (__this->m_Enable != false) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
LAB_00100f94:
      uVar2 = func_0x00e899f0();
      return (bool)uVar2;
    }
    func_0x00e97d5c(&uStack_28,0x17);
    iVar4 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127d398;
    if (0 < iVar4) {
      do {
        if (__this->m_Controls == (System_Collections_ArrayList *)0x0) goto LAB_00100f94;
        iVar4 = iVar4 + -1;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar4);
        iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
        if (iVar5 == 0) goto LAB_00100f94;
        if ((*(char *)(iVar5 + 0x21) != '\0') && (__this->m_Enable != false)) {
          func_0x00e97d5c(&uStack_28,8);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 != 0) {
            return true;
          }
        }
      } while (0 < iVar4);
    }
  }
  return false;
}



// void UIManager__Awake (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcf98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Awake(UIManager *__this,void *method)

{
  return;
}



// void UIManager__SetParameter (UIManager_o* __this, int32_t layer, int32_t depth, bool clear, const MethodInfo* method);
// RVA 0xfcf9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetParameter(UIManager *__this,int layer,int depth,bool clear,void *method)

{
  __this->LAYER = layer;
  __this->DEPTH = depth;
  __this->CLEAR = clear;
  return;
}



// void UIManager__Start (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcfbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Start(UIManager *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect range;
  float fVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  undefined4 uVar5;
  Sprite *pSVar6;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *value;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  SpriteCamera *pSVar9;
  int iVar10;
  UIMesh *pUVar11;
  Sprite *__this_02;
  UnityEngine_MeshFilter *pUVar12;
  UnityEngine_Mesh *pUVar13;
  void *pvVar14;
  Res2DManager *pRVar15;
  undefined4 *puVar16;
  UnityEngine_Material **ppUVar17;
  int *value_00;
  Sprite *pSVar18;
  int iVar19;
  void *pvVar20;
  UnityEngine_Component *pUVar21;
  UnityEngine_Renderer *__this_03;
  void *method_00;
  undefined *puVar22;
  UnityEngine_Object *pUVar23;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar24;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  Sprite *pSVar25;
  UnityEngine_Color *pUVar26;
  Sprite *__this_04;
  Sprite *unaff_r6;
  Sprite *pSVar27;
  Sprite *pSVar28;
  undefined *unaff_r10;
  Sprite *pSVar29;
  System_Collections_ArrayList *__this_05;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar32;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float fVar33;
  float extraout_s3;
  float extraout_s3_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined8 uStack_154;
  Sprite *pSStack_14c;
  Sprite *pSStack_148;
  undefined4 uStack_144;
  Sprite *pSStack_140;
  Sprite *pSStack_13c;
  UnityEngine_Material ****ppppUStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  Sprite *pSStack_128;
  UnityEngine_Material ***pppUStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  Sprite *pSStack_114;
  int *piStack_110;
  int *piStack_10c;
  int iStack_108;
  int iStack_104;
  UnityEngine_Vector2 *pUStack_100;
  Sprite *pSStack_fc;
  undefined4 *puStack_f8;
  Sprite *pSStack_f4;
  int *piStack_f0;
  Sprite *pSStack_ec;
  Sprite *pSStack_e8;
  Sprite *pSStack_e4;
  int iStack_e0;
  Sprite *pSStack_dc;
  void *pvStack_d8;
  Sprite *pSStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  Sprite *pSStack_c8;
  void *pvStack_c4;
  float *pfStack_c0;
  UnityEngine_Object *pUStack_bc;
  System_Collections_ArrayList *pSStack_b8;
  int *piStack_b4;
  int iStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  undefined4 *puStack_8c;
  Sprite *pSStack_88;
  undefined *puStack_84;
  UnityEngine_Material **ppUStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  UnityEngine_Material *pUStack_60;
  int iStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  UnityEngine_Material UStack_3c;
  void *pvStack_2c;
  UnityEngine_Material *pUStack_28;
  int iStack_24;
  float fStack_20;
  
  Initialize(__this,method);
  InitializeSpriteMesh(__this,method_00);
  if (cRam0141ce7c == '\0') {
    uVar5 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar5;
    cRam0141ce7c = '\x01';
  }
  pSVar6 = (Sprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor
            ((UnityEngine_GameObject *)pSVar6,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pSVar6 != (Sprite *)0x0) {
    unaff_r6 = (Sprite *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pSVar6,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar8 = UnityEngine.GameObject::AddComponent
                         ((UnityEngine_GameObject *)pSVar6,pSVar7,(void *)0x0);
      pSVar9 = (SpriteCamera *)func_0x000ee34c(pUVar8,*(undefined4 *)PTR_DAT_0127d82c);
      __this->m_SpriteCamera = pSVar9;
      if (pSVar9 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar9,__this->LAYER,method_01);
        if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(__this->m_SpriteCamera,__this->CLEAR,method_02);
          if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
            uVar34 = FixedToFP(CONCAT44(extraout_s1,__this->DEPTH),0,0,0,0x20);
            SpriteCamera::SetDepth(__this->m_SpriteCamera,(float)uVar34,(void *)(float)uVar34);
            pSVar9 = __this->m_SpriteCamera;
            pSVar6 = (Sprite *)0x0;
            iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d8 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)uVar34;
            pUStack_28 = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UStack_3c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            pvStack_2c = (void *)0x0;
            __this_00.m_Width = (float)extraout_s2;
            __this_00.m_XMin = (float)(int)uVar34;
            __this_00.m_YMin = (float)(int)((ulonglong)uVar34 >> 0x20);
            __this_00.m_Height = extraout_s3;
            UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pvStack_2c);
            if (pSVar9 != (SpriteCamera *)0x0) {
              UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_20;
              range.m_YMin = (float)extraout_s1_00;
              range.m_XMin = (float)extraout_s0;
              range.m_Width = (float)extraout_s2_00;
              range.m_Height = extraout_s3_00;
              SpriteCamera::SetViewport(pSVar9,range,pvStack_2c);
              return;
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pSVar27 = (Sprite *)uVar34;
  UStack_3c.monitor = (void *)0x101367;
  UStack_3c.klass = (void *)((int)register0x00000054 + -8);
  if (cRam0141ce70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x173);
    puVar22 = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    cRam0141ce70 = '\x01';
  }
  pUVar11 = (UIMesh *)(pSVar27->m_Position).x;
  if ((pUVar11 != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(pUVar11,puVar22), puVar22 = PTR_DAT_0127d398, pSVar27->m_Rotation != 0.0)) {
    pSVar6 = (Sprite *)0x0;
    do {
      func_0x00e97d5c(&pvStack_58,0x17);
      uVar34 = (*(code *)*puStack_54)(pvStack_58);
      unaff_r10 = puVar22;
      if ((int)uVar34 <= (int)pSVar6) {
        pUVar11 = (UIMesh *)(pSVar27->m_Position).x;
        unaff_r6 = (Sprite *)&pvStack_58;
        if (pUVar11 != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(pUVar11,(void *)((ulonglong)uVar34 >> 0x20));
          return;
        }
        break;
      }
      unaff_r6 = (Sprite *)&pvStack_58;
      if (pSVar27->m_Rotation == 0.0) break;
      func_0x00e97d5c(&pvStack_58,0x15);
      uVar5 = (*(code *)*puStack_54)(pvStack_58,pSVar6);
      iVar10 = func_0x000ee34c(uVar5,*(undefined4 *)puVar22);
      unaff_r6 = (Sprite *)&pvStack_58;
      if (iVar10 == 0) break;
      func_0x00e97d5c(&pvStack_58,6,iVar10);
      (*(code *)*puStack_54)(pvStack_58);
      if (*(char *)(iVar10 + 0x20) != '\0') {
        func_0x00e97d5c(&pvStack_58,5,iVar10);
        (*(code *)*puStack_54)(pvStack_58);
      }
      pSVar6 = (Sprite *)((int)&pSVar6->klass + 1);
      unaff_r6 = (Sprite *)&pvStack_58;
    } while (pSVar27->m_Rotation != 0.0);
  }
  iVar10 = func_0x00e899f0();
  iStack_5c = 0x101449;
  pUStack_60 = &UStack_3c;
  if (*(int *)(iVar10 + 0x1c) != 0) {
    func_0x00e97d5c(&fStack_68,0x1f);
    (*(code *)*puStack_64)(fStack_68);
    return;
  }
  __this_02 = (Sprite *)func_0x00e899f0();
  uStack_6c._0_1_ = true;
  uStack_6c._1_3_ = 0x1014;
  pSVar25 = (Sprite *)0x141ce84;
  pSStack_fc = __this_02;
  pSStack_88 = pSVar27;
  puStack_84 = unaff_r10;
  ppUStack_70 = &pUStack_60;
  if (cRam0141ce84 == '\0') {
    uVar5 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar5;
    uVar5 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    uVar5 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar5;
    uVar5 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar5;
    cRam0141ce84 = '\x01';
  }
  pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
  pSVar18 = pSVar25;
  if (((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
      pUVar13 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar13,(void *)0x0), (__this_02->m_Position).x != 0.0)) {
    func_0x00e97d5c(&pvStack_90,0x17);
    iVar10 = (*(code *)*puStack_8c)(pvStack_90);
    if (iVar10 < 1) {
      return;
    }
    if ((__this_02->m_Position).y != 0.0) {
      func_0x00e97d5c(&pvStack_90,0x1f);
      (*(code *)*puStack_8c)(pvStack_90);
      if ((__this_02->m_Position).x != 0.0) {
        pSVar28 = (Sprite *)&pvStack_90;
        piStack_b4 = (int *)0x0;
        __this_05 = (System_Collections_ArrayList *)0x0;
        pSVar6 = (Sprite *)0x0;
        pSStack_d4 = (Sprite *)PTR_DAT_0127d838;
        puStack_f8 = (undefined4 *)PTR_DAT_0127c98c;
        pSVar27 = (Sprite *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(pSVar28,0x17);
          iVar10 = (*(code *)*puStack_8c)(pvStack_90);
          unaff_r6 = pSVar28;
          pSVar18 = pSVar25;
          if (iVar10 <= (int)pSVar6) {
            if ((__this_02->m_Position).y != 0.0) {
              func_0x00e97d5c(&pvStack_90,0x17);
              unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90);
              uVar5 = *(undefined4 *)PTR_DAT_0127c898;
              pSStack_114 = unaff_r6;
              func_0x00e87108(uVar5);
              iVar10 = (int)piStack_b4 << 2;
              pSStack_ec = (Sprite *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar5);
              pvStack_c4 = (void *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar5);
              pvStack_d8 = (void *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar5);
              pSVar25 = (Sprite *)func_0x00e860a0(uVar5,unaff_r6);
              uVar5 = *(undefined4 *)PTR_DAT_0127c7a4;
              pSStack_e8 = pSVar25;
              func_0x00e87108(uVar5);
              value_00 = (int *)func_0x00e860a0(uVar5,unaff_r6);
              __this_04 = pSVar25;
              pSVar28 = pSVar27;
              pSVar29 = __this_02;
              piStack_10c = value_00;
              if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
              __this_04 = (Sprite *)0x0;
              pUStack_100 = &pSStack_ec->m_Position;
              iStack_104 = (int)pvStack_c4 + 0x18;
              iStack_108 = (int)pvStack_d8 + 0x40;
              piStack_110 = value_00 + 4;
              piStack_b4 = &pSVar25->m_moduleIdx;
              piStack_f0 = (int *)PTR_DAT_0127c75c;
              pUStack_bc = (UnityEngine_Object *)0x0;
              pSVar6 = pSVar25;
              goto LAB_00101952;
            }
            break;
          }
          if ((__this_02->m_Position).x == 0.0) break;
          func_0x00e97d5c(pSVar28,0x15);
          uVar5 = (*(code *)*puStack_8c)(pvStack_90,pSVar6);
          pSVar25 = (Sprite *)func_0x000ee34c(uVar5,pSVar27->klass);
          pSVar18 = pSVar25;
          if (pSVar25 == (Sprite *)0x0) break;
          if (pSVar25->m_bLoadMateMode == false) {
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pSVar25->m_Material,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar4) goto LAB_00101660;
          }
          else if (pSVar25->m_MaterialId != -1) {
LAB_00101660:
            piStack_b4 = (int *)((int)piStack_b4 + 1);
            if (__this_05 == (System_Collections_ArrayList *)0x0) {
              __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
              if ((__this_02->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar28,0x1e);
              (*(code *)*puStack_8c)(pvStack_90,__this_05);
              if (__this_05 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(pSVar28,0x15,__this_05);
              unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
              iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
              __this_02 = pSVar28;
              if (iVar10 == 0) break;
              uVar34 = func_0x000ee34c(unaff_r6,pSVar27->klass);
              pvVar14 = (void *)(uint)*(byte *)((int)uVar34 + 0x38);
              pSStack_b8 = __this_05;
              if (pvVar14 == (void *)0x0) {
                func_0x00e97d5c(pSVar28,0x15,__this_05);
                unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                if (iVar10 == 0) break;
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                puVar16 = (undefined4 *)(iVar10 + 0x30);
              }
              else {
                pRVar15 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar34 >> 0x20));
                if (pRVar15 == (Res2DManager *)0x0) break;
                __this_02 = pRVar15->vMaterial;
                func_0x00e97d5c(pSVar28,0x15,pSStack_b8);
                unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                if ((iVar10 == 0) ||
                   (iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass), __this_02 == (Sprite *)0x0))
                break;
                unaff_r6 = *(Sprite **)(iVar10 + 0x34);
                if ((Sprite *)__this_02->m_frameIdx <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&__this_02->m_moduleIdx)[(int)unaff_r6] == 0) break;
                puVar16 = (undefined4 *)((&__this_02->m_moduleIdx)[(int)unaff_r6] + 0xc);
              }
              pUVar23 = (UnityEngine_Object *)*puVar16;
              if ((void *)(uint)pSVar25->m_bLoadMateMode == (void *)0x0) {
                ppUVar17 = &pSVar25->m_Material;
              }
              else {
                pUStack_bc = pUVar23;
                pRVar15 = Res2DManager::GetInstance((void *)(uint)pSVar25->m_bLoadMateMode,pUVar23);
                unaff_r6 = pSVar28;
                if (pRVar15 != (Res2DManager *)0x0) {
                  unaff_r6 = pRVar15->vMaterial;
                  __this_02 = pSVar27;
                }
                if (pRVar15 == (Res2DManager *)0x0 || unaff_r6 == (Sprite *)0x0) break;
                pSVar27 = (Sprite *)pSVar25->m_MaterialId;
                if ((Sprite *)unaff_r6->m_frameIdx <= pSVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&unaff_r6->m_moduleIdx)[(int)pSVar27] == 0) break;
                ppUVar17 = (UnityEngine_Material **)((&unaff_r6->m_moduleIdx)[(int)pSVar27] + 0xc);
                pUVar23 = pUStack_bc;
                pSVar27 = __this_02;
              }
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar23,(UnityEngine_Object *)*ppUVar17,(void *)0x0);
              __this_05 = pSStack_b8;
              if (!bVar4) {
                func_0x00e97d5c(pSVar28,0x1e,pSStack_b8);
                (*(code *)*puStack_8c)(pvStack_90,pSVar25);
                __this_02 = pSStack_fc;
                goto LAB_00101844;
              }
              __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
              __this_02 = pSStack_fc;
              unaff_r6 = pSVar28;
              if ((pSStack_fc->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar28,0x1e);
              (*(code *)*puStack_8c)(pvStack_90,__this_05);
              if (__this_05 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(pSVar28,0x1e,__this_05);
            (*(code *)*puStack_8c)(pvStack_90,pSVar25);
          }
LAB_00101844:
          pSVar6 = (Sprite *)((int)&pSVar6->klass + 1);
          unaff_r6 = pSVar28;
        } while ((__this_02->m_Position).x != 0.0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c((Sprite *)&pvStack_90,0x17);
  iVar10 = (*(code *)*puStack_8c)(pvStack_90);
  pSVar28 = pSStack_114;
  unaff_r6 = (Sprite *)&pvStack_90;
  pSVar25 = pSVar6;
  pSVar29 = __this_02;
  if (iVar10 <= (int)__this_04) {
    if (*(Sprite **)&__this_02->m_bScaleWithInt != pSStack_114) {
      *(Sprite **)&__this_02->m_bScaleWithInt = pSStack_114;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)(__this_02->m_Size).y,(void *)0x0);
      __this_04 = (Sprite *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                          (void *)0x0);
      unaff_r6 = pSVar6;
      if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
      pUVar21 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)__this_04,pSVar7,(void *)0x0);
      pUVar8 = (UnityEngine_Component *)0x0;
      if ((pUVar21 != (UnityEngine_Component *)0x0) &&
         (pUVar21->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar8 = pUVar21;
      }
      (__this_02->m_Size).y = (float)pUVar8;
    }
    pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
    if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
       pUVar13 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar13,(int)pSVar28,(void *)0x0);
      pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
      if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
         pUVar13 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar13,pSStack_ec,(void *)0x0);
        pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
        if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
           pUVar13 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar13,pvStack_c4,(void *)0x0);
          pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
          if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0), unaff_r6 = pSVar6,
             pUVar13 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar13,pvStack_d8,(void *)0x0);
            if ((int)pSVar28 < 1) goto LAB_001021e0;
            pSVar25 = (Sprite *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  pSVar28 = pSVar27;
  if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x15);
  uVar5 = (*(code *)*puStack_8c)(pvStack_90,__this_04);
  iVar10 = func_0x000ee34c(uVar5,*puStack_f8);
  unaff_r6 = __this_04;
  if (iVar10 == 0) goto LAB_001021f6;
  iStack_e0 = iVar10;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x15);
  pSVar25 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
  iVar10 = func_0x000ee34c(pSVar25,pSVar27->klass);
  if (iVar10 == 0) goto LAB_001021f6;
  uVar34 = func_0x000ee34c(pSVar25,pSVar27->klass);
  pvVar14 = (void *)(uint)*(byte *)((int)uVar34 + 0x38);
  pSVar6 = __this_04;
  if (pvVar14 == (void *)0x0) {
    func_0x00e97d5c((Sprite *)&pvStack_90,0x15,iStack_e0);
    pSVar18 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    __this_02 = __this_04;
    if (iVar10 == 0) goto LAB_001021fa;
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    puVar16 = (undefined4 *)(iVar10 + 0x30);
  }
  else {
    pRVar15 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar34 >> 0x20));
    pSVar18 = pSVar25;
    if (pRVar15 == (Res2DManager *)0x0) goto LAB_001021fa;
    pSVar6 = pRVar15->vMaterial;
    func_0x00e97d5c((Sprite *)&pvStack_90,0x15,iStack_e0);
    pSVar18 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    if ((iVar10 == 0) || (iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass), pSVar6 == (Sprite *)0x0)
       ) goto LAB_001021fa;
    pSVar18 = *(Sprite **)(iVar10 + 0x34);
    if ((Sprite *)pSVar6->m_frameIdx <= pSVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_02 = __this_04;
    if ((&pSVar6->m_moduleIdx)[(int)pSVar18] == 0) goto LAB_001021fa;
    puVar16 = (undefined4 *)((&pSVar6->m_moduleIdx)[(int)pSVar18] + 0xc);
  }
  pSVar25 = pSStack_e8;
  pSStack_f4 = (Sprite *)*puVar16;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x17,iStack_e0);
  pSVar6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90);
  unaff_r6 = pSVar25;
  __this_02 = __this_04;
  if (pSVar25 == (Sprite *)0x0) goto LAB_001021fa;
  if ((Sprite *)pSVar25->m_frameIdx <= __this_04) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (Sprite *)*piStack_f0;
  func_0x00e87108(unaff_r6);
  pSVar6 = (Sprite *)((int)pSVar6 * 6);
  puVar16 = (undefined4 *)func_0x00e860a0(unaff_r6,pSVar6);
  if ((puVar16 != (undefined4 *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar25->klass + 0x18),*puVar16), iVar10 == 0))
  goto LAB_001021fe;
  iVar10 = *piStack_f0;
  func_0x00e87108(iVar10);
  iVar10 = func_0x00e860a0(iVar10,pSVar6);
  pSVar29 = (Sprite *)0x0;
  pSVar28 = (Sprite *)0x0;
  piStack_b4[(int)__this_04] = iVar10;
  pSStack_b8 = (System_Collections_ArrayList *)(iStack_104 + (int)pUStack_bc * 8);
  pfStack_c0 = (float *)(iStack_108 + (int)pUStack_bc * 0x10);
  pSStack_c8 = (Sprite *)((int)pUStack_100 + (int)pUStack_bc * 0xc);
  pvVar14 = (void *)((int)&pUStack_bc->klass + 1);
  pSStack_e4 = __this_04;
  while( true ) {
    iVar10 = iStack_e0;
    unaff_r6 = (Sprite *)&pvStack_90;
    func_0x00e97d5c(unaff_r6,0x17,iStack_e0);
    iVar19 = (*(code *)*puStack_8c)(pvStack_90);
    pSVar27 = pSStack_d4;
    __this_02 = pSStack_fc;
    value_00 = piStack_10c;
    pUStack_bc = (UnityEngine_Object *)((int)pvVar14 + -1);
    if (iVar19 <= (int)pSVar28) break;
    pSStack_dc = pSVar28;
    func_0x00e97d5c(unaff_r6,0x15,iVar10);
    uVar5 = (*(code *)*puStack_8c)(pvStack_90,pSVar28);
    __this_04 = (Sprite *)func_0x000ee34c(uVar5,pSStack_d4->klass);
    unaff_r6 = pSStack_ec;
    pSVar25 = pSVar28;
    if (pSStack_ec == (Sprite *)0x0) goto LAB_001021f6;
    pUVar23 = pUStack_bc;
    if ((UnityEngine_Object *)pSStack_ec->m_frameIdx <= pUStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar23 = extraout_r1;
    }
    pSVar28 = pSStack_c8;
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar20 = Sprite::get_Vertices(__this_04,pUVar23);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    pvVar24 = extraout_r1_00;
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_01;
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x10);
    *(undefined4 *)((int)&pSVar28[-1].m_UV + 1) = *(undefined4 *)((int)pvVar20 + 0x18);
    *(undefined8 *)((int)&pSVar28[-1].m_Vertices + 1) = uVar34;
    if ((void *)unaff_r6->m_frameIdx <= pvVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_02;
    }
    pvVar20 = Sprite::get_Vertices(__this_04,pvVar24);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x1c);
    pvVar24 = (void *)((int)pvVar14 + 1);
    ((UnityEngine_ReferenceData *)&pSVar28->m_ui)->instanceID = *(int *)((int)pvVar20 + 0x24);
    pSVar28->klass = (void *)(int)uVar34;
    pSVar28->monitor = (void *)(int)((ulonglong)uVar34 >> 0x20);
    pvStack_cc = pvVar24;
    if ((void *)unaff_r6->m_frameIdx <= pvVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_03;
    }
    pvVar20 = Sprite::get_Vertices(__this_04,pvVar24);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x28);
    pvVar24 = (void *)((int)pvVar14 + 2);
    (pSVar28->m_Size).x = *(float *)((int)pvVar20 + 0x30);
    *(undefined8 *)&pSVar28->m_frameIdx = uVar34;
    pvStack_d0 = pvVar24;
    if ((void *)unaff_r6->m_frameIdx <= pvVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_04;
    }
    pSVar25 = Sprite::get_Vertices(__this_04,pvVar24);
    unaff_r6 = (Sprite *)0x0;
    if (pSVar25 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar25->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)&pSVar25->m_MaterialId;
    (pSVar28->m_Position).y = (pSVar25->m_TextureRect).m_XMin;
    *(undefined8 *)&(pSVar28->m_Size).y = uVar34;
    if (pvStack_c4 == (void *)0x0) goto LAB_001021f6;
    pUVar23 = pUStack_bc;
    if (*(UnityEngine_Object **)((int)pvStack_c4 + 0xc) <= pUStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar23 = extraout_r1_05;
    }
    pvVar20 = Sprite::get_UV(__this_04,pUVar23);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_00;
    uVar32 = extraout_s1_01;
    fVar33 = extraout_s2_01;
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_01;
      uVar32 = extraout_s1_02;
      fVar33 = extraout_s2_02;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x18);
    uStack_118 = 0;
    v.y = (float)uVar32;
    v.x = (float)uVar5;
    v.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&pvStack_98,v,(void *)0x0);
    pSStack_b8[-1]._items = pvStack_98;
    pSStack_b8[-1]._version = (int)pvStack_94;
    pvVar20 = pvStack_94;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvVar14) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_06;
    }
    pvVar20 = Sprite::get_UV(__this_04,pvVar20);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_02;
    uVar32 = extraout_s1_03;
    fVar33 = extraout_s2_03;
    if (*(uint *)((int)pvVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_03;
      uVar32 = extraout_s1_04;
      fVar33 = extraout_s2_04;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x24);
    uStack_118 = 0;
    v_00.y = (float)uVar32;
    v_00.x = (float)uVar5;
    v_00.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&pvStack_a0,v_00,(void *)0x0);
    pSStack_b8->klass = pvStack_a0;
    pSStack_b8->monitor = pvStack_9c;
    pvVar20 = pvStack_cc;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvStack_cc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_07;
    }
    pvVar20 = Sprite::get_UV(__this_04,pvVar20);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_04;
    uVar32 = extraout_s1_05;
    fVar33 = extraout_s2_05;
    if (*(uint *)((int)pvVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_05;
      uVar32 = extraout_s1_06;
      fVar33 = extraout_s2_06;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x30);
    uStack_118 = 0;
    v_01.y = (float)uVar32;
    v_01.x = (float)uVar5;
    v_01.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&iStack_a8,v_01,(void *)0x0);
    pSStack_b8->_size = iStack_a8;
    pSStack_b8->_items = pvStack_a4;
    pvVar20 = pvStack_d0;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvStack_d0) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_08;
    }
    pSVar25 = Sprite::get_UV(__this_04,pvVar20);
    if (pSVar25 == (Sprite *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_06;
    uVar32 = extraout_s1_07;
    fVar33 = extraout_s2_07;
    if ((void *)pSVar25->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_07;
      uVar32 = extraout_s1_08;
      fVar33 = extraout_s2_08;
    }
    fStack_11c = (pSVar25->m_TextureRect).m_XMin;
    uStack_118 = 0;
    v_02.y = (float)uVar32;
    v_02.x = (float)uVar5;
    v_02.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&iStack_b0,v_02,(void *)0x0);
    pvVar20 = pvStack_d8;
    pSStack_b8->_version = iStack_b0;
    pSStack_b8[1].klass = pvStack_ac;
    if (pvStack_d8 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_d8 + 0xc) <= pUStack_bc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    pfVar3 = pfStack_c0;
    unaff_r6 = pSStack_e4;
    pUVar26 = &__this_04->m_Color;
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfStack_c0[-0xc] = pUVar26->r;
    pfStack_c0[-0xb] = fVar33;
    pfStack_c0[-10] = fVar1;
    pfStack_c0[-9] = fVar2;
    if (*(void **)((int)pvVar20 + 0xc) <= pvVar14) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfVar3[-8] = pUVar26->r;
    pfVar3[-7] = fVar33;
    pfVar3[-6] = fVar1;
    pfVar3[-5] = fVar2;
    if (*(void **)((int)pvVar20 + 0xc) <= pvStack_cc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfVar3[-4] = pUVar26->r;
    pfVar3[-3] = fVar33;
    pfVar3[-2] = fVar1;
    pfVar3[-1] = fVar2;
    pvStack_d8 = pvVar20;
    if (*(void **)((int)pvVar20 + 0xc) <= pvStack_d0) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    pSVar28 = pSStack_d4;
    pSVar25 = pSStack_e8;
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    *pfVar3 = pUVar26->r;
    pfVar3[1] = fVar33;
    pfVar3[2] = fVar1;
    pfVar3[3] = fVar2;
    if ((Sprite *)pSStack_e8->m_frameIdx <= unaff_r6) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
    }
    pvVar20 = pSVar28->klass;
    uVar35 = (ulonglong)CONCAT14(*(byte *)((int)pvVar20 + 0xad),pvVar20);
    pfStack_c0 = pfVar3;
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
       (uVar35 = CONCAT44(*(int *)((int)pvVar20 + 0x60),pvVar20), *(int *)((int)pvVar20 + 0x60) == 0
       )) {
      uVar35 = func_0x00e97f1c();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar35,(void *)(uVar35 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(Sprite **)(iVar10 + 0xc) <= pSVar29) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + __this_04->m_moduleIdx + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x10) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Size).x + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x14) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Size).y + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x18) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Position).x + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x1c) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar10 + 0xc) <= &pSVar29->monitor) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Position).y + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x20) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar10 + 0xc) <= (undefined1 *)((int)&pSVar29->monitor + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pSVar29 * 4;
    pSVar29 = (Sprite *)((int)&pSVar29->monitor + 2);
    *(int *)(iVar10 + iVar19 + 0x24) = (int)pvVar14 + *(int *)&__this_04->m_bScaleWithInt + -1;
    pSVar28 = (Sprite *)((int)&pSStack_dc->klass + 1);
    pSStack_c8 = (Sprite *)&pSStack_c8->m_Material;
    pSStack_b8 = (System_Collections_ArrayList *)&pSStack_b8[1]._items;
    pfStack_c0 = pfStack_c0 + 0x10;
    pvVar14 = (void *)((int)pvVar14 + 4);
  }
  __this_04 = unaff_r6;
  if (piStack_10c == (int *)0x0) goto LAB_001021f6;
  if ((Sprite *)piStack_10c[3] <= pSStack_e4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar6 = pSStack_f4;
  if ((pSStack_f4 != (Sprite *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)(*value_00 + 0x18),pSStack_f4->klass), iVar10 == 0))
  goto LAB_001021fe;
  piStack_110[(int)pSStack_e4] = (int)pSVar6;
  __this_04 = (Sprite *)((int)&pSStack_e4->klass + 1);
  pSVar6 = pSVar25;
  pSVar28 = pSVar27;
  pSVar29 = __this_02;
  if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((Sprite *)pSVar6->m_frameIdx <= pSVar25) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles
              ((UnityEngine_Mesh *)__this_04,(void *)piStack_b4[(int)pSVar25],(int)pSVar25,
               (void *)0x0);
    pSVar25 = (Sprite *)((int)&pSVar25->klass + 1);
    if ((int)pSVar28 <= (int)pSVar25) break;
LAB_001021aa:
    pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
    if ((pUVar12 == (UnityEngine_MeshFilter *)0x0) ||
       (__this_04 = (Sprite *)UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
       pSVar6 == (Sprite *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  __this_03 = (UnityEngine_Renderer *)(__this_02->m_Size).y;
  if (__this_03 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(__this_03,value_00,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  pSVar18 = pSVar25;
  pSVar6 = __this_04;
  pSVar27 = pSVar28;
  __this_02 = pSVar29;
LAB_001021fa:
  pSVar25 = pSVar18;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  pSVar28 = unaff_r6;
LAB_00102206:
  uVar34 = func_0x00e899f0();
  uStack_120 = 0x10220b;
  iVar10 = *(int *)((int)uVar34 + 0x1c);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar10);
  pppUStack_124 = &ppUStack_70;
  if (iVar10 == 0) {
    uVar34 = func_0x00e899f0();
  }
  uVar5 = (undefined4)((ulonglong)uVar34 >> 0x20);
  pSStack_128 = pSVar25;
  if (*(int *)((int)uVar34 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_130,0x1e);
    (*(code *)*puStack_12c)(uStack_130,uVar5);
    return;
  }
  uVar34 = func_0x00e899f0();
  uStack_134 = 0x10224b;
  uStack_154 = unaff_d8;
  pSStack_14c = pSVar27;
  pSStack_148 = __this_02;
  uStack_144 = uVar5;
  pSStack_140 = pSVar6;
  pSStack_13c = pSVar28;
  ppppUStack_138 = &pppUStack_124;
  if (cRam0141ce74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar5;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar34 + 0x24) != 0) {
    uVar31 = func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_158)
              ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_15c,
               (int)((ulonglong)uVar34 >> 0x20),extraout_r2,extraout_r3,uStack_130,puStack_158);
  }
  return;
}



// void UIManager__Initialize (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcfd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Initialize(UIManager *__this,void *method)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Component *pUVar7;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_GameObject *__this_00;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  Sprite *pSVar12;
  SpriteCamera *pSVar13;
  UIMesh *pUVar14;
  Sprite *__this_01;
  UnityEngine_MeshFilter *pUVar15;
  UnityEngine_Mesh *pUVar16;
  Res2DManager *pRVar17;
  undefined4 *puVar18;
  UnityEngine_Material **ppUVar19;
  int *value;
  Sprite *pSVar20;
  int iVar21;
  void *pvVar22;
  UnityEngine_Renderer *pUVar23;
  System_Collections_ArrayList *pSVar24;
  int iVar25;
  void *pvVar26;
  undefined *puVar27;
  UnityEngine_Object *pUVar28;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar29;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float fVar30;
  Sprite *pSVar31;
  UnityEngine_Color *pUVar32;
  Sprite *__this_02;
  Sprite *pSVar33;
  Sprite *pSVar34;
  Sprite *pSVar35;
  undefined *unaff_r10;
  Sprite *pSVar36;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined8 uVar37;
  UnityEngine_Vector3 UVar38;
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar50;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined8 extraout_d1;
  undefined1 auVar44 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar45 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar46 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar47 [16];
  undefined8 extraout_d1_01;
  undefined1 auVar48 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar49 [16];
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  ulonglong uVar51;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  Sprite *pSStack_1ac;
  Sprite *pSStack_1a8;
  undefined4 uStack_1a4;
  Sprite *pSStack_1a0;
  Sprite *pSStack_19c;
  UnityEngine_Material ****ppppUStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  Sprite *pSStack_188;
  UnityEngine_Material ***pppUStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  undefined4 uStack_178;
  Sprite *pSStack_174;
  int *piStack_170;
  int *piStack_16c;
  int iStack_168;
  int iStack_164;
  UnityEngine_Vector2 *pUStack_160;
  Sprite *pSStack_15c;
  undefined4 *puStack_158;
  Sprite *pSStack_154;
  int *piStack_150;
  Sprite *pSStack_14c;
  Sprite *pSStack_148;
  Sprite *pSStack_144;
  int iStack_140;
  Sprite *pSStack_13c;
  void *pvStack_138;
  Sprite *pSStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  Sprite *pSStack_128;
  void *pvStack_124;
  float *pfStack_120;
  UnityEngine_Object *pUStack_11c;
  System_Collections_ArrayList *pSStack_118;
  int *piStack_114;
  int iStack_110;
  void *pvStack_10c;
  int iStack_108;
  void *pvStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  undefined4 *puStack_ec;
  Sprite *pSStack_e8;
  undefined *puStack_e4;
  float fStack_e0;
  float fStack_dc;
  Sprite *pSStack_d8;
  Sprite *pSStack_d4;
  UnityEngine_Material **ppUStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 *puStack_c4;
  UnityEngine_Material *pUStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  undefined4 *puStack_b4;
  UnityEngine_Material UStack_9c;
  void *pvStack_8c;
  UnityEngine_Material *pUStack_88;
  int iStack_84;
  float fStack_80;
  undefined8 in_stack_ffffff84;
  undefined1 auStack_72 [6];
  void ***pppvStack_68;
  float fStack_64;
  UIManager *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  void *pvStack_58;
  void **ppvStack_54;
  void *pvStack_50;
  undefined *puStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  void *apvStack_38 [3];
  undefined *puStack_2c;
  void *apvStack_28 [3];
  
  pSVar33 = (Sprite *)0x0;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar38 = UnityEngine.Vector3::get_zero(apvStack_28,(void *)0x0);
  pUVar6 = (UnityEngine_Transform *)0x0;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    puStack_4c = (undefined *)0x0;
    UnityEngine.Transform::set_position(pUVar5,UVar38,apvStack_28[0]);
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar39 = UnityEngine.Quaternion::get_identity(apvStack_38,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      unaff_r11 = 0.0;
      puStack_4c = puStack_2c;
      uStack_48 = 0;
      UnityEngine.Transform::set_rotation(pUVar6,UVar39,apvStack_38[0]);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar38 = UnityEngine.Vector3::get_one(apvStack_44,(void *)0x0);
      __this = (UIManager *)0x0;
      unaff_r10 = puStack_2c;
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        puStack_4c = (undefined *)0x0;
        UnityEngine.Transform::set_localScale(pUVar5,UVar38,apvStack_44[0]);
        return;
      }
    }
  }
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  pvStack_50 = (void *)0x101063;
  pvStack_58 = (void *)0x0;
  pUStack_60 = __this;
  pUStack_5c = pUVar6;
  ppvStack_54 = apvStack_28 + 8;
  if (cRam0141ce78 == '\0') {
    uVar8 = func_0x00e8e844(0x175);
    *(undefined4 *)PTR_DAT_0127d89c = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x175);
    *(undefined4 *)PTR_DAT_0127d8a0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1d7);
    *(undefined4 *)PTR_DAT_0127d9f8 = uVar8;
    cRam0141ce78 = '\x01';
  }
  pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(pUVar9,*(System_String **)PTR_DAT_0127d9f8,(void *)0x0);
  if (pUVar9 != (UnityEngine_GameObject *)0x0) {
    pSVar33 = (Sprite *)UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
    if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
       pSVar33 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)pSVar33,pUVar6,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d89c,
                           (void *)0x0);
      pUVar11 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar10,(void *)0x0);
      pUVar11 = (UnityEngine_Component *)func_0x000ee34c(pUVar11,*(undefined4 *)PTR_DAT_0127d8a0);
      pUVar7[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar11;
      if (pUVar11 != (UnityEngine_Component *)0x0) {
        pvVar26 = pUVar7[1].klass;
        fStack_64 = unaff_r11;
        if (cRam0141ce80 == '\0') {
          uVar8 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar8;
          uVar8 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar8;
          uVar8 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar8;
          uVar8 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar8;
          uVar8 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar8;
          uVar8 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar8;
          cRam0141ce80 = '\x01';
        }
        pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        UVar38 = UnityEngine.Vector3::get_zero(auStack_72 + -6,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UStack_9c.klass = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar6,UVar38,SUB84(in_stack_ffffff84,4));
          pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
          UVar39 = UnityEngine.Quaternion::get_identity(&pUStack_88,(void *)0x0);
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UStack_9c.klass = (void *)in_stack_ffffff84;
            UStack_9c.monitor = (void *)0x0;
            UnityEngine.Transform::set_rotation(pUVar6,UVar39,pUStack_88);
            pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
            UVar38 = UnityEngine.Vector3::get_one
                               (&UStack_9c.m_UnityRuntimeReferenceData,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              UStack_9c.klass = (void *)0x0;
              UnityEngine.Transform::set_localScale
                        (pUVar6,UVar38,(void *)UStack_9c.m_UnityRuntimeReferenceData.instanceID);
              pUVar11[1].klass = pvVar26;
              pUVar9 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
              if (pUVar9 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::set_layer(pUVar9,(int)pUVar11[1].klass,(void *)0x0);
                pUVar9 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,
                                     (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4,
                                     (void *)0x0);
                if (pUVar9 != (UnityEngine_GameObject *)0x0) {
                  pUVar7 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar10,(void *)0x0);
                  pvVar26 = (void *)func_0x000e9ad4(pUVar7,*(undefined4 *)PTR_DAT_0127d7f8);
                  pUVar11[1].monitor = pvVar26;
                  pUVar9 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
                  pSVar10 = System.Type::GetTypeFromHandle
                                      ((void *)0x0,
                                       (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                       (void *)0x0);
                  if (pUVar9 != (UnityEngine_GameObject *)0x0) {
                    pUVar7 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar10,(void *)0x0);
                    pUVar23 = (UnityEngine_Renderer *)
                              func_0x000e9ad4(pUVar7,*(undefined4 *)PTR_DAT_0127d800);
                    pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar23;
                    if (pUVar23 != (UnityEngine_Renderer *)0x0) {
                      UnityEngine.Renderer::set_castShadows(pUVar23,false,(void *)0x0);
                      pUVar23 = (UnityEngine_Renderer *)
                                pUVar11[1].m_UnityRuntimeReferenceData.instanceID;
                      if (pUVar23 != (UnityEngine_Renderer *)0x0) {
                        UnityEngine.Renderer::set_receiveShadows(pUVar23,false,(void *)0x0);
                        puVar27 = PTR_DAT_0127c98c;
                        pSVar24 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
                        pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = pSVar24;
                        pSVar24 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)puVar27);
                        System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
                        pUVar11[2].klass = pSVar24;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar25 = func_0x00e899f0();
        *(undefined4 *)(iVar25 + 0x24) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar25);
        return;
      }
    }
  }
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  fStack_64 = 1.475695e-39;
  pppvStack_68 = &ppvStack_54;
  if (cRam0141ce7c == '\0') {
    uVar8 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar8;
    uVar8 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar8;
    cRam0141ce7c = '\x01';
  }
  pSVar12 = (Sprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor
            ((UnityEngine_GameObject *)pSVar12,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pSVar12 != (Sprite *)0x0) {
    pSVar33 = (Sprite *)
              UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pSVar12,(void *)0x0);
    pUVar9 = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0), pSVar33 != (Sprite *)0x0
       )) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)pSVar33,pUVar6,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                           (void *)0x0);
      pUVar11 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)pSVar12,pSVar10,(void *)0x0);
      pSVar13 = (SpriteCamera *)func_0x000ee34c(pUVar11,*(undefined4 *)PTR_DAT_0127d82c);
      auVar40._12_4_ = 0;
      auVar40._0_12_ = extraout_var;
      auVar40 = auVar40 << 0x20;
      pUVar7[2].klass = pSVar13;
      if (pSVar13 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar13,(int)pUVar7[1].klass,method_00);
        if (pUVar7[2].klass != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear
                    (pUVar7[2].klass,SUB41(pUVar7[1].m_UnityRuntimeReferenceData.instanceID,0),
                     method_01);
          if (pUVar7[2].klass != (SpriteCamera *)0x0) {
            auVar41._4_12_ = auVar40._4_12_;
            auVar41._0_4_ = pUVar7[1].monitor;
            uVar50 = auVar40._8_8_;
            uVar37 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
            SpriteCamera::SetDepth(pUVar7[2].klass,(float)uVar37,(void *)(float)uVar37);
            pSVar13 = pUVar7[2].klass;
            pSVar12 = (Sprite *)0x0;
            iVar25 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d8 = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
            iVar25 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            __this_03._0_8_ = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
            pUStack_88 = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iStack_84 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_80 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UStack_9c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            pvStack_8c = (void *)0x0;
            UStack_9c.m_UnityRuntimeReferenceData.instanceID = (int)__this_03._0_8_;
            __this_03.m_Width = (float)(int)uVar50;
            __this_03.m_Height = (float)(int)((ulonglong)uVar50 >> 0x20);
            UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_8c);
            if (pSVar13 != (SpriteCamera *)0x0) {
              UStack_9c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_80;
              SpriteCamera::SetViewport(pSVar13,__this_03,pvStack_8c);
              return;
            }
          }
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar27 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pSVar34 = (Sprite *)uVar37;
  UStack_9c.monitor = (void *)0x101367;
  fVar30 = 3.5596613e-38;
  UStack_9c.klass = &pppvStack_68;
  if (cRam0141ce70 == '\0') {
    uVar8 = func_0x00e8e7f8(0x173);
    puVar27 = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar8;
    cRam0141ce70 = '\x01';
  }
  pUVar14 = (UIMesh *)(pSVar34->m_Position).x;
  if ((pUVar14 != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(pUVar14,puVar27), puVar27 = PTR_DAT_0127d398, pSVar34->m_Rotation != 0.0)) {
    pSVar12 = (Sprite *)0x0;
    do {
      func_0x00e97d5c(&pvStack_b8,0x17);
      uVar37 = (*(code *)*puStack_b4)(pvStack_b8);
      unaff_r10 = puVar27;
      if ((int)uVar37 <= (int)pSVar12) {
        pUVar14 = (UIMesh *)(pSVar34->m_Position).x;
        pSVar33 = (Sprite *)&pvStack_b8;
        if (pUVar14 != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(pUVar14,(void *)((ulonglong)uVar37 >> 0x20));
          return;
        }
        break;
      }
      pSVar33 = (Sprite *)&pvStack_b8;
      if (pSVar34->m_Rotation == 0.0) break;
      func_0x00e97d5c(&pvStack_b8,0x15);
      uVar8 = (*(code *)*puStack_b4)(pvStack_b8,pSVar12);
      fVar30 = (float)func_0x000ee34c(uVar8,*(undefined4 *)puVar27);
      pSVar33 = (Sprite *)&pvStack_b8;
      if (fVar30 == 0.0) break;
      func_0x00e97d5c(&pvStack_b8,6,fVar30);
      (*(code *)*puStack_b4)(pvStack_b8);
      if (*(char *)((int)fVar30 + 0x20) != '\0') {
        func_0x00e97d5c(&pvStack_b8,5,fVar30);
        (*(code *)*puStack_b4)(pvStack_b8);
      }
      pSVar12 = (Sprite *)((int)&pSVar12->klass + 1);
      pSVar33 = (Sprite *)&pvStack_b8;
    } while (pSVar34->m_Rotation != 0.0);
  }
  iVar25 = func_0x00e899f0();
  iStack_bc = 0x101449;
  pUStack_c0 = &UStack_9c;
  if (*(int *)(iVar25 + 0x1c) != 0) {
    func_0x00e97d5c(&fStack_c8,0x1f);
    (*(code *)*puStack_c4)(fStack_c8);
    return;
  }
  __this_01 = (Sprite *)func_0x00e899f0();
  uStack_cc._0_1_ = true;
  uStack_cc._1_3_ = 0x1014;
  pSVar31 = (Sprite *)0x141ce84;
  pSStack_15c = __this_01;
  pSStack_e8 = pSVar34;
  puStack_e4 = unaff_r10;
  fStack_e0 = unaff_r11;
  fStack_dc = fVar30;
  pSStack_d8 = pSVar12;
  pSStack_d4 = pSVar33;
  ppUStack_d0 = &pUStack_c0;
  if (cRam0141ce84 == '\0') {
    uVar8 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar8;
    uVar8 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar8;
    uVar8 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar8;
    uVar8 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar8;
    uVar8 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar8;
    uVar8 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar8;
    uVar8 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar8;
    cRam0141ce84 = '\x01';
  }
  pUVar15 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
  pSVar20 = pSVar31;
  if (((pUVar15 != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar16 = UnityEngine.MeshFilter::get_mesh(pUVar15,(void *)0x0),
      pUVar16 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar16,(void *)0x0), (__this_01->m_Position).x != 0.0)) {
    func_0x00e97d5c(&pvStack_f0,0x17);
    iVar25 = (*(code *)*puStack_ec)(pvStack_f0);
    if (iVar25 < 1) {
      return;
    }
    if ((__this_01->m_Position).y != 0.0) {
      func_0x00e97d5c(&pvStack_f0,0x1f);
      (*(code *)*puStack_ec)(pvStack_f0);
      if ((__this_01->m_Position).x != 0.0) {
        pSVar35 = (Sprite *)&pvStack_f0;
        piStack_114 = (int *)0x0;
        pSVar24 = (System_Collections_ArrayList *)0x0;
        pSVar12 = (Sprite *)0x0;
        pSStack_134 = (Sprite *)PTR_DAT_0127d838;
        puStack_158 = (undefined4 *)PTR_DAT_0127c98c;
        pSVar34 = (Sprite *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(pSVar35,0x17);
          iVar25 = (*(code *)*puStack_ec)(pvStack_f0);
          pSVar33 = pSVar35;
          pSVar20 = pSVar31;
          if (iVar25 <= (int)pSVar12) {
            if ((__this_01->m_Position).y != 0.0) {
              func_0x00e97d5c(&pvStack_f0,0x17);
              pSVar33 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0);
              uVar8 = *(undefined4 *)PTR_DAT_0127c898;
              pSStack_174 = pSVar33;
              func_0x00e87108(uVar8);
              iVar25 = (int)piStack_114 << 2;
              pSStack_14c = (Sprite *)func_0x00e860a0(uVar8,iVar25);
              uVar8 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar8);
              pvStack_124 = (void *)func_0x00e860a0(uVar8,iVar25);
              uVar8 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar8);
              pvStack_138 = (void *)func_0x00e860a0(uVar8,iVar25);
              uVar8 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar8);
              pSVar31 = (Sprite *)func_0x00e860a0(uVar8,pSVar33);
              uVar8 = *(undefined4 *)PTR_DAT_0127c7a4;
              pSStack_148 = pSVar31;
              func_0x00e87108(uVar8);
              value = (int *)func_0x00e860a0(uVar8,pSVar33);
              __this_02 = pSVar31;
              pSVar35 = pSVar34;
              pSVar36 = __this_01;
              piStack_16c = value;
              if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
              __this_02 = (Sprite *)0x0;
              pUStack_160 = &pSStack_14c->m_Position;
              iStack_164 = (int)pvStack_124 + 0x18;
              iStack_168 = (int)pvStack_138 + 0x40;
              piStack_170 = value + 4;
              piStack_114 = &pSVar31->m_moduleIdx;
              piStack_150 = (int *)PTR_DAT_0127c75c;
              pUStack_11c = (UnityEngine_Object *)0x0;
              pSVar12 = pSVar31;
              goto LAB_00101952;
            }
            break;
          }
          if ((__this_01->m_Position).x == 0.0) break;
          func_0x00e97d5c(pSVar35,0x15);
          uVar8 = (*(code *)*puStack_ec)(pvStack_f0,pSVar12);
          pSVar31 = (Sprite *)func_0x000ee34c(uVar8,pSVar34->klass);
          pSVar20 = pSVar31;
          if (pSVar31 == (Sprite *)0x0) break;
          if (pSVar31->m_bLoadMateMode == false) {
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pSVar31->m_Material,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar4) goto LAB_00101660;
          }
          else if (pSVar31->m_MaterialId != -1) {
LAB_00101660:
            piStack_114 = (int *)((int)piStack_114 + 1);
            if (pSVar24 == (System_Collections_ArrayList *)0x0) {
              pSVar24 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_158);
              System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
              if ((__this_01->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar35,0x1e);
              (*(code *)*puStack_ec)(pvStack_f0,pSVar24);
              if (pSVar24 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(pSVar35,0x15,pSVar24);
              pSVar33 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0,0);
              iVar25 = func_0x000ee34c(pSVar33,pSVar34->klass);
              __this_01 = pSVar35;
              if (iVar25 == 0) break;
              uVar37 = func_0x000ee34c(pSVar33,pSVar34->klass);
              pvVar26 = (void *)(uint)*(byte *)((int)uVar37 + 0x38);
              pSStack_118 = pSVar24;
              if (pvVar26 == (void *)0x0) {
                func_0x00e97d5c(pSVar35,0x15,pSVar24);
                pSVar33 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0,0);
                iVar25 = func_0x000ee34c(pSVar33,pSVar34->klass);
                if (iVar25 == 0) break;
                iVar25 = func_0x000ee34c(pSVar33,pSVar34->klass);
                puVar18 = (undefined4 *)(iVar25 + 0x30);
              }
              else {
                pRVar17 = Res2DManager::GetInstance(pvVar26,(void *)((ulonglong)uVar37 >> 0x20));
                if (pRVar17 == (Res2DManager *)0x0) break;
                __this_01 = pRVar17->vMaterial;
                func_0x00e97d5c(pSVar35,0x15,pSStack_118);
                pSVar33 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0,0);
                iVar25 = func_0x000ee34c(pSVar33,pSVar34->klass);
                if ((iVar25 == 0) ||
                   (iVar25 = func_0x000ee34c(pSVar33,pSVar34->klass), __this_01 == (Sprite *)0x0))
                break;
                pSVar33 = *(Sprite **)(iVar25 + 0x34);
                if ((Sprite *)__this_01->m_frameIdx <= pSVar33) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&__this_01->m_moduleIdx)[(int)pSVar33] == 0) break;
                puVar18 = (undefined4 *)((&__this_01->m_moduleIdx)[(int)pSVar33] + 0xc);
              }
              pUVar28 = (UnityEngine_Object *)*puVar18;
              if ((void *)(uint)pSVar31->m_bLoadMateMode == (void *)0x0) {
                ppUVar19 = &pSVar31->m_Material;
              }
              else {
                pUStack_11c = pUVar28;
                pRVar17 = Res2DManager::GetInstance((void *)(uint)pSVar31->m_bLoadMateMode,pUVar28);
                pSVar33 = pSVar35;
                if (pRVar17 != (Res2DManager *)0x0) {
                  pSVar33 = pRVar17->vMaterial;
                  __this_01 = pSVar34;
                }
                if (pRVar17 == (Res2DManager *)0x0 || pSVar33 == (Sprite *)0x0) break;
                pSVar34 = (Sprite *)pSVar31->m_MaterialId;
                if ((Sprite *)pSVar33->m_frameIdx <= pSVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&pSVar33->m_moduleIdx)[(int)pSVar34] == 0) break;
                ppUVar19 = (UnityEngine_Material **)((&pSVar33->m_moduleIdx)[(int)pSVar34] + 0xc);
                pUVar28 = pUStack_11c;
                pSVar34 = __this_01;
              }
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar28,(UnityEngine_Object *)*ppUVar19,(void *)0x0);
              pSVar24 = pSStack_118;
              if (!bVar4) {
                func_0x00e97d5c(pSVar35,0x1e,pSStack_118);
                (*(code *)*puStack_ec)(pvStack_f0,pSVar31);
                __this_01 = pSStack_15c;
                goto LAB_00101844;
              }
              pSVar24 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_158);
              System.Collections.ArrayList::_ctor(pSVar24,(void *)0x0);
              __this_01 = pSStack_15c;
              pSVar33 = pSVar35;
              if ((pSStack_15c->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar35,0x1e);
              (*(code *)*puStack_ec)(pvStack_f0,pSVar24);
              if (pSVar24 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(pSVar35,0x1e,pSVar24);
            (*(code *)*puStack_ec)(pvStack_f0,pSVar31);
          }
LAB_00101844:
          pSVar12 = (Sprite *)((int)&pSVar12->klass + 1);
          pSVar33 = pSVar35;
        } while ((__this_01->m_Position).x != 0.0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c((Sprite *)&pvStack_f0,0x17);
  iVar25 = (*(code *)*puStack_ec)(pvStack_f0);
  pSVar35 = pSStack_174;
  pSVar33 = (Sprite *)&pvStack_f0;
  pSVar31 = pSVar12;
  pSVar36 = __this_01;
  if (iVar25 <= (int)__this_02) {
    if (*(Sprite **)&__this_01->m_bScaleWithInt != pSStack_174) {
      *(Sprite **)&__this_01->m_bScaleWithInt = pSStack_174;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)(__this_01->m_Size).y,(void *)0x0);
      __this_02 = (Sprite *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                           (void *)0x0);
      pSVar33 = pSVar12;
      if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
      pUVar11 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)__this_02,pSVar10,(void *)0x0);
      pUVar7 = (UnityEngine_Component *)0x0;
      if ((pUVar11 != (UnityEngine_Component *)0x0) &&
         (pUVar11->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar7 = pUVar11;
      }
      (__this_01->m_Size).y = (float)pUVar7;
    }
    pUVar15 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
    if ((pUVar15 != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar16 = UnityEngine.MeshFilter::get_mesh(pUVar15,(void *)0x0),
       pUVar16 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar16,(int)pSVar35,(void *)0x0);
      pUVar15 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
      if ((pUVar15 != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar16 = UnityEngine.MeshFilter::get_mesh(pUVar15,(void *)0x0),
         pUVar16 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar16,pSStack_14c,(void *)0x0);
        pUVar15 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
        if ((pUVar15 != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar16 = UnityEngine.MeshFilter::get_mesh(pUVar15,(void *)0x0),
           pUVar16 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar16,pvStack_124,(void *)0x0);
          pUVar15 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
          if ((pUVar15 != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar16 = UnityEngine.MeshFilter::get_mesh(pUVar15,(void *)0x0), pSVar33 = pSVar12,
             pUVar16 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar16,pvStack_138,(void *)0x0);
            if ((int)pSVar35 < 1) goto LAB_001021e0;
            pSVar31 = (Sprite *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  pSVar35 = pSVar34;
  if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
  func_0x00e97d5c((Sprite *)&pvStack_f0,0x15);
  uVar8 = (*(code *)*puStack_ec)(pvStack_f0,__this_02);
  iVar25 = func_0x000ee34c(uVar8,*puStack_158);
  pSVar33 = __this_02;
  if (iVar25 == 0) goto LAB_001021f6;
  iStack_140 = iVar25;
  func_0x00e97d5c((Sprite *)&pvStack_f0,0x15);
  pSVar31 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0,0);
  iVar25 = func_0x000ee34c(pSVar31,pSVar34->klass);
  if (iVar25 == 0) goto LAB_001021f6;
  uVar37 = func_0x000ee34c(pSVar31,pSVar34->klass);
  pvVar26 = (void *)(uint)*(byte *)((int)uVar37 + 0x38);
  pSVar12 = __this_02;
  if (pvVar26 == (void *)0x0) {
    func_0x00e97d5c((Sprite *)&pvStack_f0,0x15,iStack_140);
    pSVar20 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0,0);
    iVar25 = func_0x000ee34c(pSVar20,pSVar34->klass);
    __this_01 = __this_02;
    if (iVar25 == 0) goto LAB_001021fa;
    iVar25 = func_0x000ee34c(pSVar20,pSVar34->klass);
    puVar18 = (undefined4 *)(iVar25 + 0x30);
  }
  else {
    pRVar17 = Res2DManager::GetInstance(pvVar26,(void *)((ulonglong)uVar37 >> 0x20));
    pSVar20 = pSVar31;
    if (pRVar17 == (Res2DManager *)0x0) goto LAB_001021fa;
    pSVar12 = pRVar17->vMaterial;
    func_0x00e97d5c((Sprite *)&pvStack_f0,0x15,iStack_140);
    pSVar20 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0,0);
    iVar25 = func_0x000ee34c(pSVar20,pSVar34->klass);
    if ((iVar25 == 0) ||
       (iVar25 = func_0x000ee34c(pSVar20,pSVar34->klass), pSVar12 == (Sprite *)0x0))
    goto LAB_001021fa;
    pSVar20 = *(Sprite **)(iVar25 + 0x34);
    if ((Sprite *)pSVar12->m_frameIdx <= pSVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = __this_02;
    if ((&pSVar12->m_moduleIdx)[(int)pSVar20] == 0) goto LAB_001021fa;
    puVar18 = (undefined4 *)((&pSVar12->m_moduleIdx)[(int)pSVar20] + 0xc);
  }
  pSVar31 = pSStack_148;
  pSStack_154 = (Sprite *)*puVar18;
  func_0x00e97d5c((Sprite *)&pvStack_f0,0x17,iStack_140);
  pSVar12 = (Sprite *)(*(code *)*puStack_ec)(pvStack_f0);
  pSVar33 = pSVar31;
  __this_01 = __this_02;
  if (pSVar31 == (Sprite *)0x0) goto LAB_001021fa;
  if ((Sprite *)pSVar31->m_frameIdx <= __this_02) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar33 = (Sprite *)*piStack_150;
  func_0x00e87108(pSVar33);
  pSVar12 = (Sprite *)((int)pSVar12 * 6);
  puVar18 = (undefined4 *)func_0x00e860a0(pSVar33,pSVar12);
  if ((puVar18 != (undefined4 *)0x0) &&
     (iVar25 = func_0x00e87760(*(undefined4 *)((int)pSVar31->klass + 0x18),*puVar18), iVar25 == 0))
  goto LAB_001021fe;
  iVar25 = *piStack_150;
  func_0x00e87108(iVar25);
  iVar25 = func_0x00e860a0(iVar25,pSVar12);
  pSVar36 = (Sprite *)0x0;
  pSVar35 = (Sprite *)0x0;
  piStack_114[(int)__this_02] = iVar25;
  pSStack_118 = (System_Collections_ArrayList *)(iStack_164 + (int)pUStack_11c * 8);
  pfStack_120 = (float *)(iStack_168 + (int)pUStack_11c * 0x10);
  pSStack_128 = (Sprite *)((int)pUStack_160 + (int)pUStack_11c * 0xc);
  pvVar26 = (void *)((int)&pUStack_11c->klass + 1);
  pSStack_144 = __this_02;
  while( true ) {
    iVar25 = iStack_140;
    pSVar33 = (Sprite *)&pvStack_f0;
    func_0x00e97d5c(pSVar33,0x17,iStack_140);
    iVar21 = (*(code *)*puStack_ec)(pvStack_f0);
    pSVar34 = pSStack_134;
    __this_01 = pSStack_15c;
    value = piStack_16c;
    pUStack_11c = (UnityEngine_Object *)((int)pvVar26 + -1);
    if (iVar21 <= (int)pSVar35) break;
    pSStack_13c = pSVar35;
    func_0x00e97d5c(pSVar33,0x15,iVar25);
    uVar8 = (*(code *)*puStack_ec)(pvStack_f0,pSVar35);
    __this_02 = (Sprite *)func_0x000ee34c(uVar8,pSStack_134->klass);
    pSVar33 = pSStack_14c;
    auVar42._4_12_ = extraout_var_00;
    auVar42._0_4_ = extraout_s0;
    pSVar31 = pSVar35;
    if (pSStack_14c == (Sprite *)0x0) goto LAB_001021f6;
    pUVar28 = pUStack_11c;
    if ((UnityEngine_Object *)pSStack_14c->m_frameIdx <= pUStack_11c) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_01;
      pUVar28 = extraout_r1;
    }
    pSVar35 = pSStack_128;
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar22 = Sprite::get_Vertices(__this_02,pUVar28);
    pSVar31 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    pvVar29 = extraout_r1_00;
    if (*(int *)((int)pvVar22 + 0xc) == 0) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_02;
      pvVar29 = extraout_r1_01;
    }
    uVar37 = *(undefined8 *)((int)pvVar22 + 0x10);
    *(undefined4 *)((int)&pSVar35[-1].m_UV + 1) = *(undefined4 *)((int)pvVar22 + 0x18);
    *(undefined8 *)((int)&pSVar35[-1].m_Vertices + 1) = uVar37;
    if ((void *)pSVar33->m_frameIdx <= pvVar26) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_03;
      pvVar29 = extraout_r1_02;
    }
    pvVar22 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar31 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 2) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_04;
    }
    uVar37 = *(undefined8 *)((int)pvVar22 + 0x1c);
    pvVar29 = (void *)((int)pvVar26 + 1);
    ((UnityEngine_ReferenceData *)&pSVar35->m_ui)->instanceID = *(int *)((int)pvVar22 + 0x24);
    pSVar35->klass = (void *)(int)uVar37;
    pSVar35->monitor = (void *)(int)((ulonglong)uVar37 >> 0x20);
    pvStack_12c = pvVar29;
    if ((void *)pSVar33->m_frameIdx <= pvVar29) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_05;
      pvVar29 = extraout_r1_03;
    }
    pvVar22 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar31 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 3) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_06;
    }
    uVar37 = *(undefined8 *)((int)pvVar22 + 0x28);
    pvVar29 = (void *)((int)pvVar26 + 2);
    (pSVar35->m_Size).x = *(float *)((int)pvVar22 + 0x30);
    *(undefined8 *)&pSVar35->m_frameIdx = uVar37;
    pvStack_130 = pvVar29;
    if ((void *)pSVar33->m_frameIdx <= pvVar29) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_07;
      pvVar29 = extraout_r1_04;
    }
    pSVar31 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar33 = (Sprite *)0x0;
    if (pSVar31 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar31->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_08;
    }
    uVar37 = *(undefined8 *)&pSVar31->m_MaterialId;
    (pSVar35->m_Position).y = (pSVar31->m_TextureRect).m_XMin;
    *(undefined8 *)&(pSVar35->m_Size).y = uVar37;
    if (pvStack_124 == (void *)0x0) goto LAB_001021f6;
    pUVar28 = pUStack_11c;
    if (*(UnityEngine_Object **)((int)pvStack_124 + 0xc) <= pUStack_11c) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_09;
      pUVar28 = extraout_r1_05;
    }
    pvVar22 = Sprite::get_UV(__this_02,pUVar28);
    UVar38 = auVar42._0_12_;
    pSVar31 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(int *)((int)pvVar22 + 0xc) == 0) {
      func_0x00e89b48();
      auVar43._0_4_ = func_0x00e89944();
      auVar43._4_12_ = extraout_var_10;
      UVar38 = auVar43._0_12_;
    }
    fStack_17c = *(float *)((int)pvVar22 + 0x18);
    uStack_178 = 0;
    auVar44._0_8_ = UnityEngine.Vector2::op_Implicit(&pvStack_f8,UVar38,(void *)0x0);
    auVar44._8_8_ = extraout_d1;
    pSStack_118[-1]._items = pvStack_f8;
    pSStack_118[-1]._version = (int)pvStack_f4;
    pvVar22 = pvStack_f4;
    if (*(void **)((int)pvStack_124 + 0xc) <= pvVar26) {
      func_0x00e89b48();
      auVar44._0_4_ = func_0x00e89944();
      auVar44._4_12_ = extraout_var_11;
      pvVar22 = extraout_r1_06;
    }
    pvVar22 = Sprite::get_UV(__this_02,pvVar22);
    UVar38 = auVar44._0_12_;
    pSVar31 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 2) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_12;
      UVar38 = auVar45._0_12_;
    }
    fStack_17c = *(float *)((int)pvVar22 + 0x24);
    uStack_178 = 0;
    auVar46._0_8_ = UnityEngine.Vector2::op_Implicit(&pvStack_100,UVar38,(void *)0x0);
    auVar46._8_8_ = extraout_d1_00;
    pSStack_118->klass = pvStack_100;
    pSStack_118->monitor = pvStack_fc;
    pvVar22 = pvStack_12c;
    if (*(void **)((int)pvStack_124 + 0xc) <= pvStack_12c) {
      func_0x00e89b48();
      auVar46._0_4_ = func_0x00e89944();
      auVar46._4_12_ = extraout_var_13;
      pvVar22 = extraout_r1_07;
    }
    pvVar22 = Sprite::get_UV(__this_02,pvVar22);
    UVar38 = auVar46._0_12_;
    pSVar31 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 3) {
      func_0x00e89b48();
      auVar47._0_4_ = func_0x00e89944();
      auVar47._4_12_ = extraout_var_14;
      UVar38 = auVar47._0_12_;
    }
    fStack_17c = *(float *)((int)pvVar22 + 0x30);
    uStack_178 = 0;
    auVar48._0_8_ = UnityEngine.Vector2::op_Implicit(&iStack_108,UVar38,(void *)0x0);
    auVar48._8_8_ = extraout_d1_01;
    pSStack_118->_size = iStack_108;
    pSStack_118->_items = pvStack_104;
    pvVar22 = pvStack_130;
    if (*(void **)((int)pvStack_124 + 0xc) <= pvStack_130) {
      func_0x00e89b48();
      auVar48._0_4_ = func_0x00e89944();
      auVar48._4_12_ = extraout_var_15;
      pvVar22 = extraout_r1_08;
    }
    pSVar31 = Sprite::get_UV(__this_02,pvVar22);
    UVar38 = auVar48._0_12_;
    if (pSVar31 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar31->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      auVar49._0_4_ = func_0x00e89944();
      auVar49._4_12_ = extraout_var_16;
      UVar38 = auVar49._0_12_;
    }
    fStack_17c = (pSVar31->m_TextureRect).m_XMin;
    uStack_178 = 0;
    UnityEngine.Vector2::op_Implicit(&iStack_110,UVar38,(void *)0x0);
    pvVar22 = pvStack_138;
    pSStack_118->_version = iStack_110;
    pSStack_118[1].klass = pvStack_10c;
    if (pvStack_138 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_138 + 0xc) <= pUStack_11c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pfVar3 = pfStack_120;
    pSVar33 = pSStack_144;
    pUVar32 = &__this_02->m_Color;
    fVar30 = (__this_02->m_Color).g;
    fVar1 = (__this_02->m_Color).b;
    fVar2 = (__this_02->m_Color).a;
    pfStack_120[-0xc] = pUVar32->r;
    pfStack_120[-0xb] = fVar30;
    pfStack_120[-10] = fVar1;
    pfStack_120[-9] = fVar2;
    if (*(void **)((int)pvVar22 + 0xc) <= pvVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar30 = (__this_02->m_Color).g;
    fVar1 = (__this_02->m_Color).b;
    fVar2 = (__this_02->m_Color).a;
    pfVar3[-8] = pUVar32->r;
    pfVar3[-7] = fVar30;
    pfVar3[-6] = fVar1;
    pfVar3[-5] = fVar2;
    if (*(void **)((int)pvVar22 + 0xc) <= pvStack_12c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar30 = (__this_02->m_Color).g;
    fVar1 = (__this_02->m_Color).b;
    fVar2 = (__this_02->m_Color).a;
    pfVar3[-4] = pUVar32->r;
    pfVar3[-3] = fVar30;
    pfVar3[-2] = fVar1;
    pfVar3[-1] = fVar2;
    pvStack_138 = pvVar22;
    if (*(void **)((int)pvVar22 + 0xc) <= pvStack_130) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pSVar35 = pSStack_134;
    pSVar31 = pSStack_148;
    fVar30 = (__this_02->m_Color).g;
    fVar1 = (__this_02->m_Color).b;
    fVar2 = (__this_02->m_Color).a;
    *pfVar3 = pUVar32->r;
    pfVar3[1] = fVar30;
    pfVar3[2] = fVar1;
    pfVar3[3] = fVar2;
    if ((Sprite *)pSStack_148->m_frameIdx <= pSVar33) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar22 = pSVar35->klass;
    uVar51 = (ulonglong)CONCAT14(*(byte *)((int)pvVar22 + 0xad),pvVar22);
    pfStack_120 = pfVar3;
    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
       (uVar51 = CONCAT44(*(int *)((int)pvVar22 + 0x60),pvVar22), *(int *)((int)pvVar22 + 0x60) == 0
       )) {
      uVar51 = func_0x00e97f1c();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar51,(void *)(uVar51 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar25 = piStack_114[(int)pSVar33];
    if (iVar25 == 0) goto LAB_001021f6;
    if (*(Sprite **)(iVar25 + 0xc) <= pSVar36) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar25 = piStack_114[(int)pSVar33];
    }
    iVar21 = (int)pvVar26 + __this_02->m_moduleIdx + -1;
    *(int *)(iVar25 + (int)pSVar36 * 4 + 0x10) = iVar21;
    uVar37 = CONCAT44(iVar21,(Sprite *)pSVar31->m_frameIdx);
    if ((Sprite *)pSVar31->m_frameIdx <= pSVar33) {
      func_0x00e89b48();
      uVar37 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar25 = piStack_114[(int)pSVar33];
    if (iVar25 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar25 + 0xc) <= (undefined *)((int)&pSVar36->klass + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar25 = piStack_114[(int)pSVar33];
    }
    iVar21 = (int)pvVar26 + (int)(__this_02->m_Size).x + -1;
    *(int *)(iVar25 + (int)pSVar36 * 4 + 0x14) = iVar21;
    uVar37 = CONCAT44(iVar21,(Sprite *)pSVar31->m_frameIdx);
    if ((Sprite *)pSVar31->m_frameIdx <= pSVar33) {
      func_0x00e89b48();
      uVar37 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar25 = piStack_114[(int)pSVar33];
    if (iVar25 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar25 + 0xc) <= (undefined *)((int)&pSVar36->klass + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar25 = piStack_114[(int)pSVar33];
    }
    iVar21 = (int)pvVar26 + (int)(__this_02->m_Size).y + -1;
    *(int *)(iVar25 + (int)pSVar36 * 4 + 0x18) = iVar21;
    uVar37 = CONCAT44(iVar21,(Sprite *)pSVar31->m_frameIdx);
    if ((Sprite *)pSVar31->m_frameIdx <= pSVar33) {
      func_0x00e89b48();
      uVar37 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar25 = piStack_114[(int)pSVar33];
    if (iVar25 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar25 + 0xc) <= (undefined *)((int)&pSVar36->klass + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar25 = piStack_114[(int)pSVar33];
    }
    iVar21 = (int)pvVar26 + (int)(__this_02->m_Position).x + -1;
    *(int *)(iVar25 + (int)pSVar36 * 4 + 0x1c) = iVar21;
    uVar37 = CONCAT44(iVar21,(Sprite *)pSVar31->m_frameIdx);
    if ((Sprite *)pSVar31->m_frameIdx <= pSVar33) {
      func_0x00e89b48();
      uVar37 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar25 = piStack_114[(int)pSVar33];
    if (iVar25 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar25 + 0xc) <= &pSVar36->monitor) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar25 = piStack_114[(int)pSVar33];
    }
    iVar21 = (int)pvVar26 + (int)(__this_02->m_Position).y + -1;
    *(int *)(iVar25 + (int)pSVar36 * 4 + 0x20) = iVar21;
    uVar37 = CONCAT44(iVar21,(Sprite *)pSVar31->m_frameIdx);
    if ((Sprite *)pSVar31->m_frameIdx <= pSVar33) {
      func_0x00e89b48();
      uVar37 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar25 = piStack_114[(int)pSVar33];
    if (iVar25 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar25 + 0xc) <= (undefined1 *)((int)&pSVar36->monitor + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar25 = piStack_114[(int)pSVar33];
    }
    iVar21 = (int)pSVar36 * 4;
    pSVar36 = (Sprite *)((int)&pSVar36->monitor + 2);
    *(int *)(iVar25 + iVar21 + 0x24) = (int)pvVar26 + *(int *)&__this_02->m_bScaleWithInt + -1;
    pSVar35 = (Sprite *)((int)&pSStack_13c->klass + 1);
    pSStack_128 = (Sprite *)&pSStack_128->m_Material;
    pSStack_118 = (System_Collections_ArrayList *)&pSStack_118[1]._items;
    pfStack_120 = pfStack_120 + 0x10;
    pvVar26 = (void *)((int)pvVar26 + 4);
  }
  __this_02 = pSVar33;
  if (piStack_16c == (int *)0x0) goto LAB_001021f6;
  if ((Sprite *)piStack_16c[3] <= pSStack_144) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar12 = pSStack_154;
  if ((pSStack_154 != (Sprite *)0x0) &&
     (iVar25 = func_0x00e87760(*(undefined4 *)(*value + 0x18),pSStack_154->klass), iVar25 == 0))
  goto LAB_001021fe;
  piStack_170[(int)pSStack_144] = (int)pSVar12;
  __this_02 = (Sprite *)((int)&pSStack_144->klass + 1);
  pSVar12 = pSVar31;
  pSVar35 = pSVar34;
  pSVar36 = __this_01;
  if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((Sprite *)pSVar12->m_frameIdx <= pSVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles
              ((UnityEngine_Mesh *)__this_02,(void *)piStack_114[(int)pSVar31],(int)pSVar31,
               (void *)0x0);
    pSVar31 = (Sprite *)((int)&pSVar31->klass + 1);
    if ((int)pSVar35 <= (int)pSVar31) break;
LAB_001021aa:
    pUVar15 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
    if ((pUVar15 == (UnityEngine_MeshFilter *)0x0) ||
       (__this_02 = (Sprite *)UnityEngine.MeshFilter::get_mesh(pUVar15,(void *)0x0),
       pSVar12 == (Sprite *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  pUVar23 = (UnityEngine_Renderer *)(__this_01->m_Size).y;
  if (pUVar23 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(pUVar23,value,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  pSVar20 = pSVar31;
  pSVar12 = __this_02;
  pSVar34 = pSVar35;
  __this_01 = pSVar36;
LAB_001021fa:
  pSVar31 = pSVar20;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  pSVar35 = pSVar33;
LAB_00102206:
  uVar37 = func_0x00e899f0();
  uStack_180 = 0x10220b;
  iVar25 = *(int *)((int)uVar37 + 0x1c);
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),iVar25);
  pppUStack_184 = &ppUStack_d0;
  if (iVar25 == 0) {
    uVar37 = func_0x00e899f0();
  }
  uVar8 = (undefined4)((ulonglong)uVar37 >> 0x20);
  pSStack_188 = pSVar31;
  if (*(int *)((int)uVar37 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_190,0x1e);
    (*(code *)*puStack_18c)(uStack_190,uVar8);
    return;
  }
  uVar37 = func_0x00e899f0();
  uStack_194 = 0x10224b;
  uStack_1b4 = unaff_d8;
  pSStack_1ac = pSVar34;
  pSStack_1a8 = __this_01;
  uStack_1a4 = uVar8;
  pSStack_1a0 = pSVar12;
  pSStack_19c = pSVar35;
  ppppUStack_198 = &pppUStack_184;
  if (cRam0141ce74 == '\0') {
    uVar8 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar8;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar37 + 0x24) != 0) {
    func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_1b8)(uStack_1bc,(int)((ulonglong)uVar37 >> 0x20),extraout_r2,extraout_r3);
  }
  return;
}



// void UIManager__InitializeSpriteMesh (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::InitializeSpriteMesh(UIManager *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar8;
  System_Type *pSVar9;
  UnityEngine_Component *pUVar10;
  UIMesh *pUVar11;
  Sprite *pSVar12;
  UnityEngine_Component *pUVar13;
  SpriteCamera *pSVar14;
  Sprite *__this_01;
  UnityEngine_Mesh *pUVar15;
  void *pvVar16;
  Res2DManager *pRVar17;
  undefined4 *puVar18;
  UnityEngine_Material **ppUVar19;
  int *value;
  Sprite *pSVar20;
  int iVar21;
  void *pvVar22;
  UnityEngine_MeshFilter *pUVar23;
  UnityEngine_Renderer *pUVar24;
  System_Collections_ArrayList *pSVar25;
  int iVar26;
  undefined *puVar27;
  UnityEngine_Object *pUVar28;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar29;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  Sprite *pSVar30;
  UnityEngine_Color *pUVar31;
  Sprite *__this_02;
  Sprite *unaff_r6;
  Sprite *pSVar32;
  Sprite *pSVar33;
  undefined *unaff_r10;
  Sprite *pSVar34;
  undefined4 extraout_s0;
  undefined8 uVar35;
  UnityEngine_Vector3 UVar36;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar47;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  undefined8 extraout_d1;
  undefined1 auVar41 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar42 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar43 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar44 [16];
  undefined8 extraout_d1_01;
  undefined1 auVar45 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar46 [16];
  UnityEngine_Quaternion value_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  ulonglong uVar48;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  Sprite *pSStack_160;
  Sprite *pSStack_15c;
  undefined4 uStack_158;
  Sprite *pSStack_154;
  Sprite *pSStack_150;
  UnityEngine_Material ****ppppUStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  Sprite *pSStack_13c;
  UnityEngine_Material ***pppUStack_138;
  undefined4 uStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  Sprite *pSStack_128;
  int *piStack_124;
  int *piStack_120;
  int iStack_11c;
  int iStack_118;
  UnityEngine_Vector2 *pUStack_114;
  Sprite *pSStack_110;
  undefined4 *puStack_10c;
  Sprite *pSStack_108;
  int *piStack_104;
  Sprite *pSStack_100;
  Sprite *pSStack_fc;
  Sprite *pSStack_f8;
  int iStack_f4;
  Sprite *pSStack_f0;
  void *pvStack_ec;
  Sprite *pSStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  Sprite *pSStack_dc;
  void *pvStack_d8;
  float *pfStack_d4;
  UnityEngine_Object *pUStack_d0;
  System_Collections_ArrayList *pSStack_cc;
  int *piStack_c8;
  int iStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  undefined4 *puStack_a0;
  Sprite *pSStack_9c;
  undefined *puStack_98;
  UnityEngine_Material **ppUStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 *puStack_78;
  UnityEngine_Material *pUStack_74;
  int iStack_70;
  void *pvStack_6c;
  undefined4 *puStack_68;
  UnityEngine_Material UStack_50;
  void *pvStack_40;
  UnityEngine_Material *pUStack_3c;
  int iStack_38;
  float fStack_34;
  undefined8 in_stack_ffffffd0;
  undefined1 auStack_26 [6];
  
  if (cRam0141ce78 == '\0') {
    uVar6 = func_0x00e8e844(0x175);
    *(undefined4 *)PTR_DAT_0127d89c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x175);
    *(undefined4 *)PTR_DAT_0127d8a0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1d7);
    method = PTR_DAT_0127d9f8;
    *(undefined4 *)PTR_DAT_0127d9f8 = uVar6;
    cRam0141ce78 = '\x01';
  }
  pUVar7 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750,method);
  UnityEngine.GameObject::_ctor(pUVar7,*(System_String **)PTR_DAT_0127d9f8,(void *)0x0);
  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
    unaff_r6 = (Sprite *)UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,pUVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d89c,
                          (void *)0x0);
      pUVar10 = UnityEngine.GameObject::AddComponent(pUVar7,pSVar9,(void *)0x0);
      pUVar11 = (UIMesh *)func_0x000ee34c(pUVar10,*(undefined4 *)PTR_DAT_0127d8a0);
      __this->m_UIMesh = pUVar11;
      if (pUVar11 != (UIMesh *)0x0) {
        iVar26 = __this->LAYER;
        if (cRam0141ce80 == '\0') {
          uVar6 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar6;
          uVar6 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar6;
          uVar6 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar6;
          uVar6 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar6;
          uVar6 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar6;
          uVar6 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar6;
          cRam0141ce80 = '\x01';
        }
        pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
        UVar36 = UnityEngine.Vector3::get_zero(auStack_26 + -6,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UStack_50.klass = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar8,UVar36,SUB84(in_stack_ffffffd0,4));
          pUVar8 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pUVar11,(void *)0x0);
          value_00 = UnityEngine.Quaternion::get_identity(&pUStack_3c,(void *)0x0);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            UStack_50.klass = (void *)in_stack_ffffffd0;
            UStack_50.monitor = (void *)0x0;
            UnityEngine.Transform::set_rotation(pUVar8,value_00,pUStack_3c);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar11,(void *)0x0);
            UVar36 = UnityEngine.Vector3::get_one
                               (&UStack_50.m_UnityRuntimeReferenceData,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UStack_50.klass = (void *)0x0;
              UnityEngine.Transform::set_localScale
                        (pUVar8,UVar36,(void *)UStack_50.m_UnityRuntimeReferenceData.instanceID);
              pUVar11->m_Layer = iVar26;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar11,(void *)0x0);
              if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::set_layer(pUVar7,pUVar11->m_Layer,(void *)0x0);
                pUVar7 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar11,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar9 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4
                                    ,(void *)0x0);
                if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                  pUVar10 = UnityEngine.GameObject::AddComponent(pUVar7,pSVar9,(void *)0x0);
                  pUVar23 = (UnityEngine_MeshFilter *)
                            func_0x000e9ad4(pUVar10,*(undefined4 *)PTR_DAT_0127d7f8);
                  pUVar11->m_MeshFilter = pUVar23;
                  pUVar7 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pUVar11,(void *)0x0);
                  pSVar9 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                      (void *)0x0);
                  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                    pUVar10 = UnityEngine.GameObject::AddComponent(pUVar7,pSVar9,(void *)0x0);
                    pUVar24 = (UnityEngine_Renderer *)
                              func_0x000e9ad4(pUVar10,*(undefined4 *)PTR_DAT_0127d800);
                    pUVar11->m_MeshRenderer = (UnityEngine_MeshRenderer *)pUVar24;
                    if (pUVar24 != (UnityEngine_Renderer *)0x0) {
                      UnityEngine.Renderer::set_castShadows(pUVar24,false,(void *)0x0);
                      if ((UnityEngine_Renderer *)pUVar11->m_MeshRenderer !=
                          (UnityEngine_Renderer *)0x0) {
                        UnityEngine.Renderer::set_receiveShadows
                                  ((UnityEngine_Renderer *)pUVar11->m_MeshRenderer,false,(void *)0x0
                                  );
                        puVar27 = PTR_DAT_0127c98c;
                        pSVar25 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
                        pUVar11->m_Sprites = pSVar25;
                        pSVar25 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)puVar27);
                        System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
                        pUVar11->m_DrawGroups = pSVar25;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar26 = func_0x00e899f0();
        *(undefined4 *)(iVar26 + 0x24) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar26);
        return;
      }
    }
  }
  pUVar10 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141ce7c == '\0') {
    uVar6 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar6;
    uVar6 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar6;
    cRam0141ce7c = '\x01';
  }
  pSVar12 = (Sprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor
            ((UnityEngine_GameObject *)pSVar12,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pSVar12 != (Sprite *)0x0) {
    unaff_r6 = (Sprite *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pSVar12,(void *)0x0);
    pUVar7 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0);
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,pUVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar13 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)pSVar12,pSVar9,(void *)0x0);
      pSVar14 = (SpriteCamera *)func_0x000ee34c(pUVar13,*(undefined4 *)PTR_DAT_0127d82c);
      auVar37._12_4_ = 0;
      auVar37._0_12_ = extraout_var;
      auVar37 = auVar37 << 0x20;
      pUVar10[2].klass = pSVar14;
      if (pSVar14 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar14,(int)pUVar10[1].klass,method_00);
        if (pUVar10[2].klass != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear
                    (pUVar10[2].klass,SUB41(pUVar10[1].m_UnityRuntimeReferenceData.instanceID,0),
                     method_01);
          if (pUVar10[2].klass != (SpriteCamera *)0x0) {
            auVar38._4_12_ = auVar37._4_12_;
            auVar38._0_4_ = pUVar10[1].monitor;
            uVar47 = auVar37._8_8_;
            uVar35 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
            SpriteCamera::SetDepth(pUVar10[2].klass,(float)uVar35,(void *)(float)uVar35);
            pSVar14 = pUVar10[2].klass;
            pSVar12 = (Sprite *)0x0;
            iVar26 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d8 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
            iVar26 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            __this_03._0_8_ = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
            pUStack_3c = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UStack_50.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            pvStack_40 = (void *)0x0;
            UStack_50.m_UnityRuntimeReferenceData.instanceID = (int)__this_03._0_8_;
            __this_03.m_Width = (float)(int)uVar47;
            __this_03.m_Height = (float)(int)((ulonglong)uVar47 >> 0x20);
            UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_40);
            if (pSVar14 != (SpriteCamera *)0x0) {
              UStack_50.m_UnityRuntimeReferenceData.instanceID = (int)fStack_34;
              SpriteCamera::SetViewport(pSVar14,__this_03,pvStack_40);
              return;
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar27 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pSVar32 = (Sprite *)uVar35;
  UStack_50.monitor = (void *)0x101367;
  UStack_50.klass = auStack_26 + 10;
  if (cRam0141ce70 == '\0') {
    uVar6 = func_0x00e8e7f8(0x173);
    puVar27 = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar6;
    cRam0141ce70 = '\x01';
  }
  pUVar11 = (UIMesh *)(pSVar32->m_Position).x;
  if ((pUVar11 != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(pUVar11,puVar27), puVar27 = PTR_DAT_0127d398, pSVar32->m_Rotation != 0.0)) {
    pSVar12 = (Sprite *)0x0;
    do {
      func_0x00e97d5c(&pvStack_6c,0x17);
      uVar35 = (*(code *)*puStack_68)(pvStack_6c);
      unaff_r10 = puVar27;
      if ((int)uVar35 <= (int)pSVar12) {
        pUVar11 = (UIMesh *)(pSVar32->m_Position).x;
        unaff_r6 = (Sprite *)&pvStack_6c;
        if (pUVar11 != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(pUVar11,(void *)((ulonglong)uVar35 >> 0x20));
          return;
        }
        break;
      }
      unaff_r6 = (Sprite *)&pvStack_6c;
      if (pSVar32->m_Rotation == 0.0) break;
      func_0x00e97d5c(&pvStack_6c,0x15);
      uVar6 = (*(code *)*puStack_68)(pvStack_6c,pSVar12);
      iVar26 = func_0x000ee34c(uVar6,*(undefined4 *)puVar27);
      unaff_r6 = (Sprite *)&pvStack_6c;
      if (iVar26 == 0) break;
      func_0x00e97d5c(&pvStack_6c,6,iVar26);
      (*(code *)*puStack_68)(pvStack_6c);
      if (*(char *)(iVar26 + 0x20) != '\0') {
        func_0x00e97d5c(&pvStack_6c,5,iVar26);
        (*(code *)*puStack_68)(pvStack_6c);
      }
      pSVar12 = (Sprite *)((int)&pSVar12->klass + 1);
      unaff_r6 = (Sprite *)&pvStack_6c;
    } while (pSVar32->m_Rotation != 0.0);
  }
  iVar26 = func_0x00e899f0();
  iStack_70 = 0x101449;
  pUStack_74 = &UStack_50;
  if (*(int *)(iVar26 + 0x1c) != 0) {
    func_0x00e97d5c(&fStack_7c,0x1f);
    (*(code *)*puStack_78)(fStack_7c);
    return;
  }
  __this_01 = (Sprite *)func_0x00e899f0();
  uStack_80._0_1_ = true;
  uStack_80._1_3_ = 0x1014;
  pSVar30 = (Sprite *)0x141ce84;
  pSStack_110 = __this_01;
  pSStack_9c = pSVar32;
  puStack_98 = unaff_r10;
  ppUStack_84 = &pUStack_74;
  if (cRam0141ce84 == '\0') {
    uVar6 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar6;
    uVar6 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
    uVar6 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar6;
    uVar6 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar6;
    cRam0141ce84 = '\x01';
  }
  pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
  pSVar20 = pSVar30;
  if (((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
      pUVar15 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar15,(void *)0x0), (__this_01->m_Position).x != 0.0)) {
    func_0x00e97d5c(&pvStack_a4,0x17);
    iVar26 = (*(code *)*puStack_a0)(pvStack_a4);
    if (iVar26 < 1) {
      return;
    }
    if ((__this_01->m_Position).y != 0.0) {
      func_0x00e97d5c(&pvStack_a4,0x1f);
      (*(code *)*puStack_a0)(pvStack_a4);
      if ((__this_01->m_Position).x != 0.0) {
        pSVar33 = (Sprite *)&pvStack_a4;
        piStack_c8 = (int *)0x0;
        pSVar25 = (System_Collections_ArrayList *)0x0;
        pSVar12 = (Sprite *)0x0;
        pSStack_e8 = (Sprite *)PTR_DAT_0127d838;
        puStack_10c = (undefined4 *)PTR_DAT_0127c98c;
        pSVar32 = (Sprite *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(pSVar33,0x17);
          iVar26 = (*(code *)*puStack_a0)(pvStack_a4);
          unaff_r6 = pSVar33;
          pSVar20 = pSVar30;
          if (iVar26 <= (int)pSVar12) {
            if ((__this_01->m_Position).y != 0.0) {
              func_0x00e97d5c(&pvStack_a4,0x17);
              unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4);
              uVar6 = *(undefined4 *)PTR_DAT_0127c898;
              pSStack_128 = unaff_r6;
              func_0x00e87108(uVar6);
              iVar26 = (int)piStack_c8 << 2;
              pSStack_100 = (Sprite *)func_0x00e860a0(uVar6,iVar26);
              uVar6 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar6);
              pvStack_d8 = (void *)func_0x00e860a0(uVar6,iVar26);
              uVar6 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar6);
              pvStack_ec = (void *)func_0x00e860a0(uVar6,iVar26);
              uVar6 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar6);
              pSVar30 = (Sprite *)func_0x00e860a0(uVar6,unaff_r6);
              uVar6 = *(undefined4 *)PTR_DAT_0127c7a4;
              pSStack_fc = pSVar30;
              func_0x00e87108(uVar6);
              value = (int *)func_0x00e860a0(uVar6,unaff_r6);
              __this_02 = pSVar30;
              pSVar33 = pSVar32;
              pSVar34 = __this_01;
              piStack_120 = value;
              if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
              __this_02 = (Sprite *)0x0;
              pUStack_114 = &pSStack_100->m_Position;
              iStack_118 = (int)pvStack_d8 + 0x18;
              iStack_11c = (int)pvStack_ec + 0x40;
              piStack_124 = value + 4;
              piStack_c8 = &pSVar30->m_moduleIdx;
              piStack_104 = (int *)PTR_DAT_0127c75c;
              pUStack_d0 = (UnityEngine_Object *)0x0;
              pSVar12 = pSVar30;
              goto LAB_00101952;
            }
            break;
          }
          if ((__this_01->m_Position).x == 0.0) break;
          func_0x00e97d5c(pSVar33,0x15);
          uVar6 = (*(code *)*puStack_a0)(pvStack_a4,pSVar12);
          pSVar30 = (Sprite *)func_0x000ee34c(uVar6,pSVar32->klass);
          pSVar20 = pSVar30;
          if (pSVar30 == (Sprite *)0x0) break;
          if (pSVar30->m_bLoadMateMode == false) {
            bVar5 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pSVar30->m_Material,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar5) goto LAB_00101660;
          }
          else if (pSVar30->m_MaterialId != -1) {
LAB_00101660:
            piStack_c8 = (int *)((int)piStack_c8 + 1);
            if (pSVar25 == (System_Collections_ArrayList *)0x0) {
              pSVar25 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_10c);
              System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
              if ((__this_01->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar33,0x1e);
              (*(code *)*puStack_a0)(pvStack_a4,pSVar25);
              if (pSVar25 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(pSVar33,0x15,pSVar25);
              unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
              iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
              __this_01 = pSVar33;
              if (iVar26 == 0) break;
              uVar35 = func_0x000ee34c(unaff_r6,pSVar32->klass);
              pvVar16 = (void *)(uint)*(byte *)((int)uVar35 + 0x38);
              pSStack_cc = pSVar25;
              if (pvVar16 == (void *)0x0) {
                func_0x00e97d5c(pSVar33,0x15,pSVar25);
                unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
                iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
                if (iVar26 == 0) break;
                iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
                puVar18 = (undefined4 *)(iVar26 + 0x30);
              }
              else {
                pRVar17 = Res2DManager::GetInstance(pvVar16,(void *)((ulonglong)uVar35 >> 0x20));
                if (pRVar17 == (Res2DManager *)0x0) break;
                __this_01 = pRVar17->vMaterial;
                func_0x00e97d5c(pSVar33,0x15,pSStack_cc);
                unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
                iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
                if ((iVar26 == 0) ||
                   (iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass), __this_01 == (Sprite *)0x0))
                break;
                unaff_r6 = *(Sprite **)(iVar26 + 0x34);
                if ((Sprite *)__this_01->m_frameIdx <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&__this_01->m_moduleIdx)[(int)unaff_r6] == 0) break;
                puVar18 = (undefined4 *)((&__this_01->m_moduleIdx)[(int)unaff_r6] + 0xc);
              }
              pUVar28 = (UnityEngine_Object *)*puVar18;
              if ((void *)(uint)pSVar30->m_bLoadMateMode == (void *)0x0) {
                ppUVar19 = &pSVar30->m_Material;
              }
              else {
                pUStack_d0 = pUVar28;
                pRVar17 = Res2DManager::GetInstance((void *)(uint)pSVar30->m_bLoadMateMode,pUVar28);
                unaff_r6 = pSVar33;
                if (pRVar17 != (Res2DManager *)0x0) {
                  unaff_r6 = pRVar17->vMaterial;
                  __this_01 = pSVar32;
                }
                if (pRVar17 == (Res2DManager *)0x0 || unaff_r6 == (Sprite *)0x0) break;
                pSVar32 = (Sprite *)pSVar30->m_MaterialId;
                if ((Sprite *)unaff_r6->m_frameIdx <= pSVar32) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&unaff_r6->m_moduleIdx)[(int)pSVar32] == 0) break;
                ppUVar19 = (UnityEngine_Material **)((&unaff_r6->m_moduleIdx)[(int)pSVar32] + 0xc);
                pUVar28 = pUStack_d0;
                pSVar32 = __this_01;
              }
              bVar5 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar28,(UnityEngine_Object *)*ppUVar19,(void *)0x0);
              pSVar25 = pSStack_cc;
              if (!bVar5) {
                func_0x00e97d5c(pSVar33,0x1e,pSStack_cc);
                (*(code *)*puStack_a0)(pvStack_a4,pSVar30);
                __this_01 = pSStack_110;
                goto LAB_00101844;
              }
              pSVar25 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_10c);
              System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
              __this_01 = pSStack_110;
              unaff_r6 = pSVar33;
              if ((pSStack_110->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar33,0x1e);
              (*(code *)*puStack_a0)(pvStack_a4,pSVar25);
              if (pSVar25 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(pSVar33,0x1e,pSVar25);
            (*(code *)*puStack_a0)(pvStack_a4,pSVar30);
          }
LAB_00101844:
          pSVar12 = (Sprite *)((int)&pSVar12->klass + 1);
          unaff_r6 = pSVar33;
        } while ((__this_01->m_Position).x != 0.0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x17);
  iVar26 = (*(code *)*puStack_a0)(pvStack_a4);
  pSVar33 = pSStack_128;
  unaff_r6 = (Sprite *)&pvStack_a4;
  pSVar30 = pSVar12;
  pSVar34 = __this_01;
  if (iVar26 <= (int)__this_02) {
    if (*(Sprite **)&__this_01->m_bScaleWithInt != pSStack_128) {
      *(Sprite **)&__this_01->m_bScaleWithInt = pSStack_128;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)(__this_01->m_Size).y,(void *)0x0);
      __this_02 = (Sprite *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                          (void *)0x0);
      unaff_r6 = pSVar12;
      if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
      pUVar13 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)__this_02,pSVar9,(void *)0x0);
      pUVar10 = (UnityEngine_Component *)0x0;
      if ((pUVar13 != (UnityEngine_Component *)0x0) &&
         (pUVar13->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar10 = pUVar13;
      }
      (__this_01->m_Size).y = (float)pUVar10;
    }
    pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
    if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
       pUVar15 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar15,(int)pSVar33,(void *)0x0);
      pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
      if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
         pUVar15 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar15,pSStack_100,(void *)0x0);
        pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
        if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
           pUVar15 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar15,pvStack_d8,(void *)0x0);
          pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
          if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0), unaff_r6 = pSVar12,
             pUVar15 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar15,pvStack_ec,(void *)0x0);
            if ((int)pSVar33 < 1) goto LAB_001021e0;
            pSVar30 = (Sprite *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  pSVar33 = pSVar32;
  if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x15);
  uVar6 = (*(code *)*puStack_a0)(pvStack_a4,__this_02);
  iVar26 = func_0x000ee34c(uVar6,*puStack_10c);
  unaff_r6 = __this_02;
  if (iVar26 == 0) goto LAB_001021f6;
  iStack_f4 = iVar26;
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x15);
  pSVar30 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
  iVar26 = func_0x000ee34c(pSVar30,pSVar32->klass);
  if (iVar26 == 0) goto LAB_001021f6;
  uVar35 = func_0x000ee34c(pSVar30,pSVar32->klass);
  pvVar16 = (void *)(uint)*(byte *)((int)uVar35 + 0x38);
  pSVar12 = __this_02;
  if (pvVar16 == (void *)0x0) {
    func_0x00e97d5c((Sprite *)&pvStack_a4,0x15,iStack_f4);
    pSVar20 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
    iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass);
    __this_01 = __this_02;
    if (iVar26 == 0) goto LAB_001021fa;
    iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass);
    puVar18 = (undefined4 *)(iVar26 + 0x30);
  }
  else {
    pRVar17 = Res2DManager::GetInstance(pvVar16,(void *)((ulonglong)uVar35 >> 0x20));
    pSVar20 = pSVar30;
    if (pRVar17 == (Res2DManager *)0x0) goto LAB_001021fa;
    pSVar12 = pRVar17->vMaterial;
    func_0x00e97d5c((Sprite *)&pvStack_a4,0x15,iStack_f4);
    pSVar20 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
    iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass);
    if ((iVar26 == 0) ||
       (iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass), pSVar12 == (Sprite *)0x0))
    goto LAB_001021fa;
    pSVar20 = *(Sprite **)(iVar26 + 0x34);
    if ((Sprite *)pSVar12->m_frameIdx <= pSVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = __this_02;
    if ((&pSVar12->m_moduleIdx)[(int)pSVar20] == 0) goto LAB_001021fa;
    puVar18 = (undefined4 *)((&pSVar12->m_moduleIdx)[(int)pSVar20] + 0xc);
  }
  pSVar30 = pSStack_fc;
  pSStack_108 = (Sprite *)*puVar18;
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x17,iStack_f4);
  pSVar12 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4);
  unaff_r6 = pSVar30;
  __this_01 = __this_02;
  if (pSVar30 == (Sprite *)0x0) goto LAB_001021fa;
  if ((Sprite *)pSVar30->m_frameIdx <= __this_02) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (Sprite *)*piStack_104;
  func_0x00e87108(unaff_r6);
  pSVar12 = (Sprite *)((int)pSVar12 * 6);
  puVar18 = (undefined4 *)func_0x00e860a0(unaff_r6,pSVar12);
  if ((puVar18 != (undefined4 *)0x0) &&
     (iVar26 = func_0x00e87760(*(undefined4 *)((int)pSVar30->klass + 0x18),*puVar18), iVar26 == 0))
  goto LAB_001021fe;
  iVar26 = *piStack_104;
  func_0x00e87108(iVar26);
  iVar26 = func_0x00e860a0(iVar26,pSVar12);
  pSVar34 = (Sprite *)0x0;
  pSVar33 = (Sprite *)0x0;
  piStack_c8[(int)__this_02] = iVar26;
  pSStack_cc = (System_Collections_ArrayList *)(iStack_118 + (int)pUStack_d0 * 8);
  pfStack_d4 = (float *)(iStack_11c + (int)pUStack_d0 * 0x10);
  pSStack_dc = (Sprite *)((int)pUStack_114 + (int)pUStack_d0 * 0xc);
  pvVar16 = (void *)((int)&pUStack_d0->klass + 1);
  pSStack_f8 = __this_02;
  while( true ) {
    iVar26 = iStack_f4;
    unaff_r6 = (Sprite *)&pvStack_a4;
    func_0x00e97d5c(unaff_r6,0x17,iStack_f4);
    iVar21 = (*(code *)*puStack_a0)(pvStack_a4);
    pSVar32 = pSStack_e8;
    __this_01 = pSStack_110;
    value = piStack_120;
    pUStack_d0 = (UnityEngine_Object *)((int)pvVar16 + -1);
    if (iVar21 <= (int)pSVar33) break;
    pSStack_f0 = pSVar33;
    func_0x00e97d5c(unaff_r6,0x15,iVar26);
    uVar6 = (*(code *)*puStack_a0)(pvStack_a4,pSVar33);
    __this_02 = (Sprite *)func_0x000ee34c(uVar6,pSStack_e8->klass);
    unaff_r6 = pSStack_100;
    auVar39._4_12_ = extraout_var_00;
    auVar39._0_4_ = extraout_s0;
    pSVar30 = pSVar33;
    if (pSStack_100 == (Sprite *)0x0) goto LAB_001021f6;
    pUVar28 = pUStack_d0;
    if ((UnityEngine_Object *)pSStack_100->m_frameIdx <= pUStack_d0) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_01;
      pUVar28 = extraout_r1;
    }
    pSVar33 = pSStack_dc;
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar22 = Sprite::get_Vertices(__this_02,pUVar28);
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    pvVar29 = extraout_r1_00;
    if (*(int *)((int)pvVar22 + 0xc) == 0) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_02;
      pvVar29 = extraout_r1_01;
    }
    uVar35 = *(undefined8 *)((int)pvVar22 + 0x10);
    *(undefined4 *)((int)&pSVar33[-1].m_UV + 1) = *(undefined4 *)((int)pvVar22 + 0x18);
    *(undefined8 *)((int)&pSVar33[-1].m_Vertices + 1) = uVar35;
    if ((void *)unaff_r6->m_frameIdx <= pvVar16) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_03;
      pvVar29 = extraout_r1_02;
    }
    pvVar22 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 2) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_04;
    }
    uVar35 = *(undefined8 *)((int)pvVar22 + 0x1c);
    pvVar29 = (void *)((int)pvVar16 + 1);
    ((UnityEngine_ReferenceData *)&pSVar33->m_ui)->instanceID = *(int *)((int)pvVar22 + 0x24);
    pSVar33->klass = (void *)(int)uVar35;
    pSVar33->monitor = (void *)(int)((ulonglong)uVar35 >> 0x20);
    pvStack_e0 = pvVar29;
    if ((void *)unaff_r6->m_frameIdx <= pvVar29) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_05;
      pvVar29 = extraout_r1_03;
    }
    pvVar22 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 3) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_06;
    }
    uVar35 = *(undefined8 *)((int)pvVar22 + 0x28);
    pvVar29 = (void *)((int)pvVar16 + 2);
    (pSVar33->m_Size).x = *(float *)((int)pvVar22 + 0x30);
    *(undefined8 *)&pSVar33->m_frameIdx = uVar35;
    pvStack_e4 = pvVar29;
    if ((void *)unaff_r6->m_frameIdx <= pvVar29) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_07;
      pvVar29 = extraout_r1_04;
    }
    pSVar30 = Sprite::get_Vertices(__this_02,pvVar29);
    unaff_r6 = (Sprite *)0x0;
    if (pSVar30 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar30->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_08;
    }
    uVar35 = *(undefined8 *)&pSVar30->m_MaterialId;
    (pSVar33->m_Position).y = (pSVar30->m_TextureRect).m_XMin;
    *(undefined8 *)&(pSVar33->m_Size).y = uVar35;
    if (pvStack_d8 == (void *)0x0) goto LAB_001021f6;
    pUVar28 = pUStack_d0;
    if (*(UnityEngine_Object **)((int)pvStack_d8 + 0xc) <= pUStack_d0) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_09;
      pUVar28 = extraout_r1_05;
    }
    pvVar22 = Sprite::get_UV(__this_02,pUVar28);
    UVar36 = auVar39._0_12_;
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(int *)((int)pvVar22 + 0xc) == 0) {
      func_0x00e89b48();
      auVar40._0_4_ = func_0x00e89944();
      auVar40._4_12_ = extraout_var_10;
      UVar36 = auVar40._0_12_;
    }
    fStack_130 = *(float *)((int)pvVar22 + 0x18);
    uStack_12c = 0;
    auVar41._0_8_ = UnityEngine.Vector2::op_Implicit(&pvStack_ac,UVar36,(void *)0x0);
    auVar41._8_8_ = extraout_d1;
    pSStack_cc[-1]._items = pvStack_ac;
    pSStack_cc[-1]._version = (int)pvStack_a8;
    pvVar22 = pvStack_a8;
    if (*(void **)((int)pvStack_d8 + 0xc) <= pvVar16) {
      func_0x00e89b48();
      auVar41._0_4_ = func_0x00e89944();
      auVar41._4_12_ = extraout_var_11;
      pvVar22 = extraout_r1_06;
    }
    pvVar22 = Sprite::get_UV(__this_02,pvVar22);
    UVar36 = auVar41._0_12_;
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 2) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_12;
      UVar36 = auVar42._0_12_;
    }
    fStack_130 = *(float *)((int)pvVar22 + 0x24);
    uStack_12c = 0;
    auVar43._0_8_ = UnityEngine.Vector2::op_Implicit(&pvStack_b4,UVar36,(void *)0x0);
    auVar43._8_8_ = extraout_d1_00;
    pSStack_cc->klass = pvStack_b4;
    pSStack_cc->monitor = pvStack_b0;
    pvVar22 = pvStack_e0;
    if (*(void **)((int)pvStack_d8 + 0xc) <= pvStack_e0) {
      func_0x00e89b48();
      auVar43._0_4_ = func_0x00e89944();
      auVar43._4_12_ = extraout_var_13;
      pvVar22 = extraout_r1_07;
    }
    pvVar22 = Sprite::get_UV(__this_02,pvVar22);
    UVar36 = auVar43._0_12_;
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 3) {
      func_0x00e89b48();
      auVar44._0_4_ = func_0x00e89944();
      auVar44._4_12_ = extraout_var_14;
      UVar36 = auVar44._0_12_;
    }
    fStack_130 = *(float *)((int)pvVar22 + 0x30);
    uStack_12c = 0;
    auVar45._0_8_ = UnityEngine.Vector2::op_Implicit(&iStack_bc,UVar36,(void *)0x0);
    auVar45._8_8_ = extraout_d1_01;
    pSStack_cc->_size = iStack_bc;
    pSStack_cc->_items = pvStack_b8;
    pvVar22 = pvStack_e4;
    if (*(void **)((int)pvStack_d8 + 0xc) <= pvStack_e4) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_15;
      pvVar22 = extraout_r1_08;
    }
    pSVar30 = Sprite::get_UV(__this_02,pvVar22);
    UVar36 = auVar45._0_12_;
    if (pSVar30 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar30->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      auVar46._0_4_ = func_0x00e89944();
      auVar46._4_12_ = extraout_var_16;
      UVar36 = auVar46._0_12_;
    }
    fStack_130 = (pSVar30->m_TextureRect).m_XMin;
    uStack_12c = 0;
    UnityEngine.Vector2::op_Implicit(&iStack_c4,UVar36,(void *)0x0);
    pvVar22 = pvStack_ec;
    pSStack_cc->_version = iStack_c4;
    pSStack_cc[1].klass = pvStack_c0;
    if (pvStack_ec == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_ec + 0xc) <= pUStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pfVar4 = pfStack_d4;
    unaff_r6 = pSStack_f8;
    pUVar31 = &__this_02->m_Color;
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    pfStack_d4[-0xc] = pUVar31->r;
    pfStack_d4[-0xb] = fVar1;
    pfStack_d4[-10] = fVar2;
    pfStack_d4[-9] = fVar3;
    if (*(void **)((int)pvVar22 + 0xc) <= pvVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    pfVar4[-8] = pUVar31->r;
    pfVar4[-7] = fVar1;
    pfVar4[-6] = fVar2;
    pfVar4[-5] = fVar3;
    if (*(void **)((int)pvVar22 + 0xc) <= pvStack_e0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    pfVar4[-4] = pUVar31->r;
    pfVar4[-3] = fVar1;
    pfVar4[-2] = fVar2;
    pfVar4[-1] = fVar3;
    pvStack_ec = pvVar22;
    if (*(void **)((int)pvVar22 + 0xc) <= pvStack_e4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pSVar33 = pSStack_e8;
    pSVar30 = pSStack_fc;
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    *pfVar4 = pUVar31->r;
    pfVar4[1] = fVar1;
    pfVar4[2] = fVar2;
    pfVar4[3] = fVar3;
    if ((Sprite *)pSStack_fc->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar22 = pSVar33->klass;
    uVar48 = (ulonglong)CONCAT14(*(byte *)((int)pvVar22 + 0xad),pvVar22);
    pfStack_d4 = pfVar4;
    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
       (uVar48 = CONCAT44(*(int *)((int)pvVar22 + 0x60),pvVar22), *(int *)((int)pvVar22 + 0x60) == 0
       )) {
      uVar48 = func_0x00e97f1c();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar48,(void *)(uVar48 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(Sprite **)(iVar26 + 0xc) <= pSVar34) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + __this_02->m_moduleIdx + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x10) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar26 + 0xc) <= (undefined *)((int)&pSVar34->klass + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Size).x + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x14) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar26 + 0xc) <= (undefined *)((int)&pSVar34->klass + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Size).y + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x18) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar26 + 0xc) <= (undefined *)((int)&pSVar34->klass + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Position).x + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x1c) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar26 + 0xc) <= &pSVar34->monitor) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Position).y + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x20) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar26 + 0xc) <= (undefined1 *)((int)&pSVar34->monitor + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pSVar34 * 4;
    pSVar34 = (Sprite *)((int)&pSVar34->monitor + 2);
    *(int *)(iVar26 + iVar21 + 0x24) = (int)pvVar16 + *(int *)&__this_02->m_bScaleWithInt + -1;
    pSVar33 = (Sprite *)((int)&pSStack_f0->klass + 1);
    pSStack_dc = (Sprite *)&pSStack_dc->m_Material;
    pSStack_cc = (System_Collections_ArrayList *)&pSStack_cc[1]._items;
    pfStack_d4 = pfStack_d4 + 0x10;
    pvVar16 = (void *)((int)pvVar16 + 4);
  }
  __this_02 = unaff_r6;
  if (piStack_120 == (int *)0x0) goto LAB_001021f6;
  if ((Sprite *)piStack_120[3] <= pSStack_f8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar12 = pSStack_108;
  if ((pSStack_108 != (Sprite *)0x0) &&
     (iVar26 = func_0x00e87760(*(undefined4 *)(*value + 0x18),pSStack_108->klass), iVar26 == 0))
  goto LAB_001021fe;
  piStack_124[(int)pSStack_f8] = (int)pSVar12;
  __this_02 = (Sprite *)((int)&pSStack_f8->klass + 1);
  pSVar12 = pSVar30;
  pSVar33 = pSVar32;
  pSVar34 = __this_01;
  if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((Sprite *)pSVar12->m_frameIdx <= pSVar30) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles
              ((UnityEngine_Mesh *)__this_02,(void *)piStack_c8[(int)pSVar30],(int)pSVar30,
               (void *)0x0);
    pSVar30 = (Sprite *)((int)&pSVar30->klass + 1);
    if ((int)pSVar33 <= (int)pSVar30) break;
LAB_001021aa:
    pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
    if ((pUVar23 == (UnityEngine_MeshFilter *)0x0) ||
       (__this_02 = (Sprite *)UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
       pSVar12 == (Sprite *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  pUVar24 = (UnityEngine_Renderer *)(__this_01->m_Size).y;
  if (pUVar24 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(pUVar24,value,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  pSVar20 = pSVar30;
  pSVar12 = __this_02;
  pSVar32 = pSVar33;
  __this_01 = pSVar34;
LAB_001021fa:
  pSVar30 = pSVar20;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  pSVar33 = unaff_r6;
LAB_00102206:
  uVar35 = func_0x00e899f0();
  uStack_134 = 0x10220b;
  iVar26 = *(int *)((int)uVar35 + 0x1c);
  uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),iVar26);
  pppUStack_138 = &ppUStack_84;
  if (iVar26 == 0) {
    uVar35 = func_0x00e899f0();
  }
  uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
  pSStack_13c = pSVar30;
  if (*(int *)((int)uVar35 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_144,0x1e);
    (*(code *)*puStack_140)(uStack_144,uVar6);
    return;
  }
  uVar35 = func_0x00e899f0();
  uStack_148 = 0x10224b;
  uStack_168 = unaff_d8;
  pSStack_160 = pSVar32;
  pSStack_15c = __this_01;
  uStack_158 = uVar6;
  pSStack_154 = pSVar12;
  pSStack_150 = pSVar33;
  ppppUStack_14c = &pppUStack_138;
  if (cRam0141ce74 == '\0') {
    uVar6 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar6;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar35 + 0x24) != 0) {
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_16c)(uStack_170,(int)((ulonglong)uVar35 >> 0x20),extraout_r2,extraout_r3);
  }
  return;
}



// void UIManager__InitializeSpriteCamera (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd1a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::InitializeSpriteCamera(UIManager *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect range;
  float fVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  undefined4 uVar5;
  Sprite *pSVar6;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *value;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  SpriteCamera *pSVar9;
  int iVar10;
  UIMesh *pUVar11;
  Sprite *__this_02;
  UnityEngine_MeshFilter *pUVar12;
  UnityEngine_Mesh *pUVar13;
  void *pvVar14;
  Res2DManager *pRVar15;
  undefined4 *puVar16;
  UnityEngine_Material **ppUVar17;
  int *value_00;
  Sprite *pSVar18;
  int iVar19;
  void *pvVar20;
  UnityEngine_Component *pUVar21;
  UnityEngine_Renderer *__this_03;
  undefined *puVar22;
  UnityEngine_Object *pUVar23;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar24;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  Sprite *pSVar25;
  UnityEngine_Color *pUVar26;
  Sprite *__this_04;
  Sprite *unaff_r6;
  Sprite *pSVar27;
  Sprite *pSVar28;
  undefined *unaff_r10;
  Sprite *pSVar29;
  System_Collections_ArrayList *__this_05;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar32;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float fVar33;
  float extraout_s3;
  float extraout_s3_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined8 uStack_154;
  Sprite *pSStack_14c;
  Sprite *pSStack_148;
  undefined4 uStack_144;
  Sprite *pSStack_140;
  Sprite *pSStack_13c;
  UnityEngine_Material ****ppppUStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  Sprite *pSStack_128;
  UnityEngine_Material ***pppUStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  Sprite *pSStack_114;
  int *piStack_110;
  int *piStack_10c;
  int iStack_108;
  int iStack_104;
  UnityEngine_Vector2 *pUStack_100;
  Sprite *pSStack_fc;
  undefined4 *puStack_f8;
  Sprite *pSStack_f4;
  int *piStack_f0;
  Sprite *pSStack_ec;
  Sprite *pSStack_e8;
  Sprite *pSStack_e4;
  int iStack_e0;
  Sprite *pSStack_dc;
  void *pvStack_d8;
  Sprite *pSStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  Sprite *pSStack_c8;
  void *pvStack_c4;
  float *pfStack_c0;
  UnityEngine_Object *pUStack_bc;
  System_Collections_ArrayList *pSStack_b8;
  int *piStack_b4;
  int iStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  undefined4 *puStack_8c;
  Sprite *pSStack_88;
  undefined *puStack_84;
  UnityEngine_Material **ppUStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  UnityEngine_Material *pUStack_60;
  int iStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  UnityEngine_Material UStack_3c;
  void *pvStack_2c;
  UnityEngine_Material *pUStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ce7c == '\0') {
    uVar5 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d4);
    method = PTR_DAT_0127d9ec;
    *(undefined4 *)PTR_DAT_0127d9ec = uVar5;
    cRam0141ce7c = '\x01';
  }
  pSVar6 = (Sprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750,method);
  UnityEngine.GameObject::_ctor
            ((UnityEngine_GameObject *)pSVar6,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pSVar6 != (Sprite *)0x0) {
    unaff_r6 = (Sprite *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pSVar6,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar8 = UnityEngine.GameObject::AddComponent
                         ((UnityEngine_GameObject *)pSVar6,pSVar7,(void *)0x0);
      pSVar9 = (SpriteCamera *)func_0x000ee34c(pUVar8,*(undefined4 *)PTR_DAT_0127d82c);
      __this->m_SpriteCamera = pSVar9;
      if (pSVar9 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar9,__this->LAYER,method_00);
        if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(__this->m_SpriteCamera,__this->CLEAR,method_01);
          if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
            uVar34 = FixedToFP(CONCAT44(extraout_s1,__this->DEPTH),0,0,0,0x20);
            SpriteCamera::SetDepth(__this->m_SpriteCamera,(float)uVar34,(void *)(float)uVar34);
            pSVar9 = __this->m_SpriteCamera;
            pSVar6 = (Sprite *)0x0;
            iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d8 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)uVar34;
            pUStack_28 = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UStack_3c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            pvStack_2c = (void *)0x0;
            __this_00.m_Width = (float)extraout_s2;
            __this_00.m_XMin = (float)(int)uVar34;
            __this_00.m_YMin = (float)(int)((ulonglong)uVar34 >> 0x20);
            __this_00.m_Height = extraout_s3;
            UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pvStack_2c);
            if (pSVar9 != (SpriteCamera *)0x0) {
              UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)uStack_20;
              range.m_YMin = (float)extraout_s1_00;
              range.m_XMin = (float)extraout_s0;
              range.m_Width = (float)extraout_s2_00;
              range.m_Height = extraout_s3_00;
              SpriteCamera::SetViewport(pSVar9,range,pvStack_2c);
              return;
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pSVar27 = (Sprite *)uVar34;
  UStack_3c.monitor = (void *)0x101367;
  UStack_3c.klass = (void *)((int)register0x00000054 + -8);
  if (cRam0141ce70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x173);
    puVar22 = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    cRam0141ce70 = '\x01';
  }
  pUVar11 = (UIMesh *)(pSVar27->m_Position).x;
  if ((pUVar11 != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(pUVar11,puVar22), puVar22 = PTR_DAT_0127d398, pSVar27->m_Rotation != 0.0)) {
    pSVar6 = (Sprite *)0x0;
    do {
      func_0x00e97d5c(&pvStack_58,0x17);
      uVar34 = (*(code *)*puStack_54)(pvStack_58);
      unaff_r10 = puVar22;
      if ((int)uVar34 <= (int)pSVar6) {
        pUVar11 = (UIMesh *)(pSVar27->m_Position).x;
        unaff_r6 = (Sprite *)&pvStack_58;
        if (pUVar11 != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(pUVar11,(void *)((ulonglong)uVar34 >> 0x20));
          return;
        }
        break;
      }
      unaff_r6 = (Sprite *)&pvStack_58;
      if (pSVar27->m_Rotation == 0.0) break;
      func_0x00e97d5c(&pvStack_58,0x15);
      uVar5 = (*(code *)*puStack_54)(pvStack_58,pSVar6);
      iVar10 = func_0x000ee34c(uVar5,*(undefined4 *)puVar22);
      unaff_r6 = (Sprite *)&pvStack_58;
      if (iVar10 == 0) break;
      func_0x00e97d5c(&pvStack_58,6,iVar10);
      (*(code *)*puStack_54)(pvStack_58);
      if (*(char *)(iVar10 + 0x20) != '\0') {
        func_0x00e97d5c(&pvStack_58,5,iVar10);
        (*(code *)*puStack_54)(pvStack_58);
      }
      pSVar6 = (Sprite *)((int)&pSVar6->klass + 1);
      unaff_r6 = (Sprite *)&pvStack_58;
    } while (pSVar27->m_Rotation != 0.0);
  }
  iVar10 = func_0x00e899f0();
  iStack_5c = 0x101449;
  pUStack_60 = &UStack_3c;
  if (*(int *)(iVar10 + 0x1c) != 0) {
    func_0x00e97d5c(&fStack_68,0x1f);
    (*(code *)*puStack_64)(fStack_68);
    return;
  }
  __this_02 = (Sprite *)func_0x00e899f0();
  uStack_6c._0_1_ = true;
  uStack_6c._1_3_ = 0x1014;
  pSVar25 = (Sprite *)0x141ce84;
  pSStack_fc = __this_02;
  pSStack_88 = pSVar27;
  puStack_84 = unaff_r10;
  ppUStack_70 = &pUStack_60;
  if (cRam0141ce84 == '\0') {
    uVar5 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar5;
    uVar5 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    uVar5 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar5;
    uVar5 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar5;
    cRam0141ce84 = '\x01';
  }
  pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
  pSVar18 = pSVar25;
  if (((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
      pUVar13 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar13,(void *)0x0), (__this_02->m_Position).x != 0.0)) {
    func_0x00e97d5c(&pvStack_90,0x17);
    iVar10 = (*(code *)*puStack_8c)(pvStack_90);
    if (iVar10 < 1) {
      return;
    }
    if ((__this_02->m_Position).y != 0.0) {
      func_0x00e97d5c(&pvStack_90,0x1f);
      (*(code *)*puStack_8c)(pvStack_90);
      if ((__this_02->m_Position).x != 0.0) {
        pSVar28 = (Sprite *)&pvStack_90;
        piStack_b4 = (int *)0x0;
        __this_05 = (System_Collections_ArrayList *)0x0;
        pSVar6 = (Sprite *)0x0;
        pSStack_d4 = (Sprite *)PTR_DAT_0127d838;
        puStack_f8 = (undefined4 *)PTR_DAT_0127c98c;
        pSVar27 = (Sprite *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(pSVar28,0x17);
          iVar10 = (*(code *)*puStack_8c)(pvStack_90);
          unaff_r6 = pSVar28;
          pSVar18 = pSVar25;
          if (iVar10 <= (int)pSVar6) {
            if ((__this_02->m_Position).y != 0.0) {
              func_0x00e97d5c(&pvStack_90,0x17);
              unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90);
              uVar5 = *(undefined4 *)PTR_DAT_0127c898;
              pSStack_114 = unaff_r6;
              func_0x00e87108(uVar5);
              iVar10 = (int)piStack_b4 << 2;
              pSStack_ec = (Sprite *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar5);
              pvStack_c4 = (void *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar5);
              pvStack_d8 = (void *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar5);
              pSVar25 = (Sprite *)func_0x00e860a0(uVar5,unaff_r6);
              uVar5 = *(undefined4 *)PTR_DAT_0127c7a4;
              pSStack_e8 = pSVar25;
              func_0x00e87108(uVar5);
              value_00 = (int *)func_0x00e860a0(uVar5,unaff_r6);
              __this_04 = pSVar25;
              pSVar28 = pSVar27;
              pSVar29 = __this_02;
              piStack_10c = value_00;
              if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
              __this_04 = (Sprite *)0x0;
              pUStack_100 = &pSStack_ec->m_Position;
              iStack_104 = (int)pvStack_c4 + 0x18;
              iStack_108 = (int)pvStack_d8 + 0x40;
              piStack_110 = value_00 + 4;
              piStack_b4 = &pSVar25->m_moduleIdx;
              piStack_f0 = (int *)PTR_DAT_0127c75c;
              pUStack_bc = (UnityEngine_Object *)0x0;
              pSVar6 = pSVar25;
              goto LAB_00101952;
            }
            break;
          }
          if ((__this_02->m_Position).x == 0.0) break;
          func_0x00e97d5c(pSVar28,0x15);
          uVar5 = (*(code *)*puStack_8c)(pvStack_90,pSVar6);
          pSVar25 = (Sprite *)func_0x000ee34c(uVar5,pSVar27->klass);
          pSVar18 = pSVar25;
          if (pSVar25 == (Sprite *)0x0) break;
          if (pSVar25->m_bLoadMateMode == false) {
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pSVar25->m_Material,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar4) goto LAB_00101660;
          }
          else if (pSVar25->m_MaterialId != -1) {
LAB_00101660:
            piStack_b4 = (int *)((int)piStack_b4 + 1);
            if (__this_05 == (System_Collections_ArrayList *)0x0) {
              __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
              if ((__this_02->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar28,0x1e);
              (*(code *)*puStack_8c)(pvStack_90,__this_05);
              if (__this_05 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(pSVar28,0x15,__this_05);
              unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
              iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
              __this_02 = pSVar28;
              if (iVar10 == 0) break;
              uVar34 = func_0x000ee34c(unaff_r6,pSVar27->klass);
              pvVar14 = (void *)(uint)*(byte *)((int)uVar34 + 0x38);
              pSStack_b8 = __this_05;
              if (pvVar14 == (void *)0x0) {
                func_0x00e97d5c(pSVar28,0x15,__this_05);
                unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                if (iVar10 == 0) break;
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                puVar16 = (undefined4 *)(iVar10 + 0x30);
              }
              else {
                pRVar15 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar34 >> 0x20));
                if (pRVar15 == (Res2DManager *)0x0) break;
                __this_02 = pRVar15->vMaterial;
                func_0x00e97d5c(pSVar28,0x15,pSStack_b8);
                unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                if ((iVar10 == 0) ||
                   (iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass), __this_02 == (Sprite *)0x0))
                break;
                unaff_r6 = *(Sprite **)(iVar10 + 0x34);
                if ((Sprite *)__this_02->m_frameIdx <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&__this_02->m_moduleIdx)[(int)unaff_r6] == 0) break;
                puVar16 = (undefined4 *)((&__this_02->m_moduleIdx)[(int)unaff_r6] + 0xc);
              }
              pUVar23 = (UnityEngine_Object *)*puVar16;
              if ((void *)(uint)pSVar25->m_bLoadMateMode == (void *)0x0) {
                ppUVar17 = &pSVar25->m_Material;
              }
              else {
                pUStack_bc = pUVar23;
                pRVar15 = Res2DManager::GetInstance((void *)(uint)pSVar25->m_bLoadMateMode,pUVar23);
                unaff_r6 = pSVar28;
                if (pRVar15 != (Res2DManager *)0x0) {
                  unaff_r6 = pRVar15->vMaterial;
                  __this_02 = pSVar27;
                }
                if (pRVar15 == (Res2DManager *)0x0 || unaff_r6 == (Sprite *)0x0) break;
                pSVar27 = (Sprite *)pSVar25->m_MaterialId;
                if ((Sprite *)unaff_r6->m_frameIdx <= pSVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&unaff_r6->m_moduleIdx)[(int)pSVar27] == 0) break;
                ppUVar17 = (UnityEngine_Material **)((&unaff_r6->m_moduleIdx)[(int)pSVar27] + 0xc);
                pUVar23 = pUStack_bc;
                pSVar27 = __this_02;
              }
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar23,(UnityEngine_Object *)*ppUVar17,(void *)0x0);
              __this_05 = pSStack_b8;
              if (!bVar4) {
                func_0x00e97d5c(pSVar28,0x1e,pSStack_b8);
                (*(code *)*puStack_8c)(pvStack_90,pSVar25);
                __this_02 = pSStack_fc;
                goto LAB_00101844;
              }
              __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
              __this_02 = pSStack_fc;
              unaff_r6 = pSVar28;
              if ((pSStack_fc->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar28,0x1e);
              (*(code *)*puStack_8c)(pvStack_90,__this_05);
              if (__this_05 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(pSVar28,0x1e,__this_05);
            (*(code *)*puStack_8c)(pvStack_90,pSVar25);
          }
LAB_00101844:
          pSVar6 = (Sprite *)((int)&pSVar6->klass + 1);
          unaff_r6 = pSVar28;
        } while ((__this_02->m_Position).x != 0.0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c((Sprite *)&pvStack_90,0x17);
  iVar10 = (*(code *)*puStack_8c)(pvStack_90);
  pSVar28 = pSStack_114;
  unaff_r6 = (Sprite *)&pvStack_90;
  pSVar25 = pSVar6;
  pSVar29 = __this_02;
  if (iVar10 <= (int)__this_04) {
    if (*(Sprite **)&__this_02->m_bScaleWithInt != pSStack_114) {
      *(Sprite **)&__this_02->m_bScaleWithInt = pSStack_114;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)(__this_02->m_Size).y,(void *)0x0);
      __this_04 = (Sprite *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                          (void *)0x0);
      unaff_r6 = pSVar6;
      if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
      pUVar21 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)__this_04,pSVar7,(void *)0x0);
      pUVar8 = (UnityEngine_Component *)0x0;
      if ((pUVar21 != (UnityEngine_Component *)0x0) &&
         (pUVar21->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar8 = pUVar21;
      }
      (__this_02->m_Size).y = (float)pUVar8;
    }
    pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
    if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
       pUVar13 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar13,(int)pSVar28,(void *)0x0);
      pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
      if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
         pUVar13 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar13,pSStack_ec,(void *)0x0);
        pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
        if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
           pUVar13 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar13,pvStack_c4,(void *)0x0);
          pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
          if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0), unaff_r6 = pSVar6,
             pUVar13 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar13,pvStack_d8,(void *)0x0);
            if ((int)pSVar28 < 1) goto LAB_001021e0;
            pSVar25 = (Sprite *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  pSVar28 = pSVar27;
  if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x15);
  uVar5 = (*(code *)*puStack_8c)(pvStack_90,__this_04);
  iVar10 = func_0x000ee34c(uVar5,*puStack_f8);
  unaff_r6 = __this_04;
  if (iVar10 == 0) goto LAB_001021f6;
  iStack_e0 = iVar10;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x15);
  pSVar25 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
  iVar10 = func_0x000ee34c(pSVar25,pSVar27->klass);
  if (iVar10 == 0) goto LAB_001021f6;
  uVar34 = func_0x000ee34c(pSVar25,pSVar27->klass);
  pvVar14 = (void *)(uint)*(byte *)((int)uVar34 + 0x38);
  pSVar6 = __this_04;
  if (pvVar14 == (void *)0x0) {
    func_0x00e97d5c((Sprite *)&pvStack_90,0x15,iStack_e0);
    pSVar18 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    __this_02 = __this_04;
    if (iVar10 == 0) goto LAB_001021fa;
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    puVar16 = (undefined4 *)(iVar10 + 0x30);
  }
  else {
    pRVar15 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar34 >> 0x20));
    pSVar18 = pSVar25;
    if (pRVar15 == (Res2DManager *)0x0) goto LAB_001021fa;
    pSVar6 = pRVar15->vMaterial;
    func_0x00e97d5c((Sprite *)&pvStack_90,0x15,iStack_e0);
    pSVar18 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    if ((iVar10 == 0) || (iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass), pSVar6 == (Sprite *)0x0)
       ) goto LAB_001021fa;
    pSVar18 = *(Sprite **)(iVar10 + 0x34);
    if ((Sprite *)pSVar6->m_frameIdx <= pSVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_02 = __this_04;
    if ((&pSVar6->m_moduleIdx)[(int)pSVar18] == 0) goto LAB_001021fa;
    puVar16 = (undefined4 *)((&pSVar6->m_moduleIdx)[(int)pSVar18] + 0xc);
  }
  pSVar25 = pSStack_e8;
  pSStack_f4 = (Sprite *)*puVar16;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x17,iStack_e0);
  pSVar6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90);
  unaff_r6 = pSVar25;
  __this_02 = __this_04;
  if (pSVar25 == (Sprite *)0x0) goto LAB_001021fa;
  if ((Sprite *)pSVar25->m_frameIdx <= __this_04) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (Sprite *)*piStack_f0;
  func_0x00e87108(unaff_r6);
  pSVar6 = (Sprite *)((int)pSVar6 * 6);
  puVar16 = (undefined4 *)func_0x00e860a0(unaff_r6,pSVar6);
  if ((puVar16 != (undefined4 *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar25->klass + 0x18),*puVar16), iVar10 == 0))
  goto LAB_001021fe;
  iVar10 = *piStack_f0;
  func_0x00e87108(iVar10);
  iVar10 = func_0x00e860a0(iVar10,pSVar6);
  pSVar29 = (Sprite *)0x0;
  pSVar28 = (Sprite *)0x0;
  piStack_b4[(int)__this_04] = iVar10;
  pSStack_b8 = (System_Collections_ArrayList *)(iStack_104 + (int)pUStack_bc * 8);
  pfStack_c0 = (float *)(iStack_108 + (int)pUStack_bc * 0x10);
  pSStack_c8 = (Sprite *)((int)pUStack_100 + (int)pUStack_bc * 0xc);
  pvVar14 = (void *)((int)&pUStack_bc->klass + 1);
  pSStack_e4 = __this_04;
  while( true ) {
    iVar10 = iStack_e0;
    unaff_r6 = (Sprite *)&pvStack_90;
    func_0x00e97d5c(unaff_r6,0x17,iStack_e0);
    iVar19 = (*(code *)*puStack_8c)(pvStack_90);
    pSVar27 = pSStack_d4;
    __this_02 = pSStack_fc;
    value_00 = piStack_10c;
    pUStack_bc = (UnityEngine_Object *)((int)pvVar14 + -1);
    if (iVar19 <= (int)pSVar28) break;
    pSStack_dc = pSVar28;
    func_0x00e97d5c(unaff_r6,0x15,iVar10);
    uVar5 = (*(code *)*puStack_8c)(pvStack_90,pSVar28);
    __this_04 = (Sprite *)func_0x000ee34c(uVar5,pSStack_d4->klass);
    unaff_r6 = pSStack_ec;
    pSVar25 = pSVar28;
    if (pSStack_ec == (Sprite *)0x0) goto LAB_001021f6;
    pUVar23 = pUStack_bc;
    if ((UnityEngine_Object *)pSStack_ec->m_frameIdx <= pUStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar23 = extraout_r1;
    }
    pSVar28 = pSStack_c8;
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar20 = Sprite::get_Vertices(__this_04,pUVar23);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    pvVar24 = extraout_r1_00;
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_01;
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x10);
    *(undefined4 *)((int)&pSVar28[-1].m_UV + 1) = *(undefined4 *)((int)pvVar20 + 0x18);
    *(undefined8 *)((int)&pSVar28[-1].m_Vertices + 1) = uVar34;
    if ((void *)unaff_r6->m_frameIdx <= pvVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_02;
    }
    pvVar20 = Sprite::get_Vertices(__this_04,pvVar24);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x1c);
    pvVar24 = (void *)((int)pvVar14 + 1);
    ((UnityEngine_ReferenceData *)&pSVar28->m_ui)->instanceID = *(int *)((int)pvVar20 + 0x24);
    pSVar28->klass = (void *)(int)uVar34;
    pSVar28->monitor = (void *)(int)((ulonglong)uVar34 >> 0x20);
    pvStack_cc = pvVar24;
    if ((void *)unaff_r6->m_frameIdx <= pvVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_03;
    }
    pvVar20 = Sprite::get_Vertices(__this_04,pvVar24);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x28);
    pvVar24 = (void *)((int)pvVar14 + 2);
    (pSVar28->m_Size).x = *(float *)((int)pvVar20 + 0x30);
    *(undefined8 *)&pSVar28->m_frameIdx = uVar34;
    pvStack_d0 = pvVar24;
    if ((void *)unaff_r6->m_frameIdx <= pvVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_04;
    }
    pSVar25 = Sprite::get_Vertices(__this_04,pvVar24);
    unaff_r6 = (Sprite *)0x0;
    if (pSVar25 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar25->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)&pSVar25->m_MaterialId;
    (pSVar28->m_Position).y = (pSVar25->m_TextureRect).m_XMin;
    *(undefined8 *)&(pSVar28->m_Size).y = uVar34;
    if (pvStack_c4 == (void *)0x0) goto LAB_001021f6;
    pUVar23 = pUStack_bc;
    if (*(UnityEngine_Object **)((int)pvStack_c4 + 0xc) <= pUStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar23 = extraout_r1_05;
    }
    pvVar20 = Sprite::get_UV(__this_04,pUVar23);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_00;
    uVar32 = extraout_s1_01;
    fVar33 = extraout_s2_01;
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_01;
      uVar32 = extraout_s1_02;
      fVar33 = extraout_s2_02;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x18);
    uStack_118 = 0;
    v.y = (float)uVar32;
    v.x = (float)uVar5;
    v.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&pvStack_98,v,(void *)0x0);
    pSStack_b8[-1]._items = pvStack_98;
    pSStack_b8[-1]._version = (int)pvStack_94;
    pvVar20 = pvStack_94;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvVar14) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_06;
    }
    pvVar20 = Sprite::get_UV(__this_04,pvVar20);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_02;
    uVar32 = extraout_s1_03;
    fVar33 = extraout_s2_03;
    if (*(uint *)((int)pvVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_03;
      uVar32 = extraout_s1_04;
      fVar33 = extraout_s2_04;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x24);
    uStack_118 = 0;
    v_00.y = (float)uVar32;
    v_00.x = (float)uVar5;
    v_00.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&pvStack_a0,v_00,(void *)0x0);
    pSStack_b8->klass = pvStack_a0;
    pSStack_b8->monitor = pvStack_9c;
    pvVar20 = pvStack_cc;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvStack_cc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_07;
    }
    pvVar20 = Sprite::get_UV(__this_04,pvVar20);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_04;
    uVar32 = extraout_s1_05;
    fVar33 = extraout_s2_05;
    if (*(uint *)((int)pvVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_05;
      uVar32 = extraout_s1_06;
      fVar33 = extraout_s2_06;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x30);
    uStack_118 = 0;
    v_01.y = (float)uVar32;
    v_01.x = (float)uVar5;
    v_01.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&iStack_a8,v_01,(void *)0x0);
    pSStack_b8->_size = iStack_a8;
    pSStack_b8->_items = pvStack_a4;
    pvVar20 = pvStack_d0;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvStack_d0) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_08;
    }
    pSVar25 = Sprite::get_UV(__this_04,pvVar20);
    if (pSVar25 == (Sprite *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_06;
    uVar32 = extraout_s1_07;
    fVar33 = extraout_s2_07;
    if ((void *)pSVar25->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_07;
      uVar32 = extraout_s1_08;
      fVar33 = extraout_s2_08;
    }
    fStack_11c = (pSVar25->m_TextureRect).m_XMin;
    uStack_118 = 0;
    v_02.y = (float)uVar32;
    v_02.x = (float)uVar5;
    v_02.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&iStack_b0,v_02,(void *)0x0);
    pvVar20 = pvStack_d8;
    pSStack_b8->_version = iStack_b0;
    pSStack_b8[1].klass = pvStack_ac;
    if (pvStack_d8 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_d8 + 0xc) <= pUStack_bc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    pfVar3 = pfStack_c0;
    unaff_r6 = pSStack_e4;
    pUVar26 = &__this_04->m_Color;
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfStack_c0[-0xc] = pUVar26->r;
    pfStack_c0[-0xb] = fVar33;
    pfStack_c0[-10] = fVar1;
    pfStack_c0[-9] = fVar2;
    if (*(void **)((int)pvVar20 + 0xc) <= pvVar14) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfVar3[-8] = pUVar26->r;
    pfVar3[-7] = fVar33;
    pfVar3[-6] = fVar1;
    pfVar3[-5] = fVar2;
    if (*(void **)((int)pvVar20 + 0xc) <= pvStack_cc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfVar3[-4] = pUVar26->r;
    pfVar3[-3] = fVar33;
    pfVar3[-2] = fVar1;
    pfVar3[-1] = fVar2;
    pvStack_d8 = pvVar20;
    if (*(void **)((int)pvVar20 + 0xc) <= pvStack_d0) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    pSVar28 = pSStack_d4;
    pSVar25 = pSStack_e8;
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    *pfVar3 = pUVar26->r;
    pfVar3[1] = fVar33;
    pfVar3[2] = fVar1;
    pfVar3[3] = fVar2;
    if ((Sprite *)pSStack_e8->m_frameIdx <= unaff_r6) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
    }
    pvVar20 = pSVar28->klass;
    uVar35 = (ulonglong)CONCAT14(*(byte *)((int)pvVar20 + 0xad),pvVar20);
    pfStack_c0 = pfVar3;
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
       (uVar35 = CONCAT44(*(int *)((int)pvVar20 + 0x60),pvVar20), *(int *)((int)pvVar20 + 0x60) == 0
       )) {
      uVar35 = func_0x00e97f1c();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar35,(void *)(uVar35 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(Sprite **)(iVar10 + 0xc) <= pSVar29) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + __this_04->m_moduleIdx + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x10) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Size).x + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x14) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Size).y + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x18) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Position).x + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x1c) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar10 + 0xc) <= &pSVar29->monitor) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Position).y + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x20) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar10 + 0xc) <= (undefined1 *)((int)&pSVar29->monitor + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pSVar29 * 4;
    pSVar29 = (Sprite *)((int)&pSVar29->monitor + 2);
    *(int *)(iVar10 + iVar19 + 0x24) = (int)pvVar14 + *(int *)&__this_04->m_bScaleWithInt + -1;
    pSVar28 = (Sprite *)((int)&pSStack_dc->klass + 1);
    pSStack_c8 = (Sprite *)&pSStack_c8->m_Material;
    pSStack_b8 = (System_Collections_ArrayList *)&pSStack_b8[1]._items;
    pfStack_c0 = pfStack_c0 + 0x10;
    pvVar14 = (void *)((int)pvVar14 + 4);
  }
  __this_04 = unaff_r6;
  if (piStack_10c == (int *)0x0) goto LAB_001021f6;
  if ((Sprite *)piStack_10c[3] <= pSStack_e4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar6 = pSStack_f4;
  if ((pSStack_f4 != (Sprite *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)(*value_00 + 0x18),pSStack_f4->klass), iVar10 == 0))
  goto LAB_001021fe;
  piStack_110[(int)pSStack_e4] = (int)pSVar6;
  __this_04 = (Sprite *)((int)&pSStack_e4->klass + 1);
  pSVar6 = pSVar25;
  pSVar28 = pSVar27;
  pSVar29 = __this_02;
  if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((Sprite *)pSVar6->m_frameIdx <= pSVar25) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles
              ((UnityEngine_Mesh *)__this_04,(void *)piStack_b4[(int)pSVar25],(int)pSVar25,
               (void *)0x0);
    pSVar25 = (Sprite *)((int)&pSVar25->klass + 1);
    if ((int)pSVar28 <= (int)pSVar25) break;
LAB_001021aa:
    pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
    if ((pUVar12 == (UnityEngine_MeshFilter *)0x0) ||
       (__this_04 = (Sprite *)UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
       pSVar6 == (Sprite *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  __this_03 = (UnityEngine_Renderer *)(__this_02->m_Size).y;
  if (__this_03 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(__this_03,value_00,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  pSVar18 = pSVar25;
  pSVar6 = __this_04;
  pSVar27 = pSVar28;
  __this_02 = pSVar29;
LAB_001021fa:
  pSVar25 = pSVar18;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  pSVar28 = unaff_r6;
LAB_00102206:
  uVar34 = func_0x00e899f0();
  uStack_120 = 0x10220b;
  iVar10 = *(int *)((int)uVar34 + 0x1c);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar10);
  pppUStack_124 = &ppUStack_70;
  if (iVar10 == 0) {
    uVar34 = func_0x00e899f0();
  }
  uVar5 = (undefined4)((ulonglong)uVar34 >> 0x20);
  pSStack_128 = pSVar25;
  if (*(int *)((int)uVar34 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_130,0x1e);
    (*(code *)*puStack_12c)(uStack_130,uVar5);
    return;
  }
  uVar34 = func_0x00e899f0();
  uStack_134 = 0x10224b;
  uStack_154 = unaff_d8;
  pSStack_14c = pSVar27;
  pSStack_148 = __this_02;
  uStack_144 = uVar5;
  pSStack_140 = pSVar6;
  pSStack_13c = pSVar28;
  ppppUStack_138 = &pppUStack_124;
  if (cRam0141ce74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar5;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar34 + 0x24) != 0) {
    uVar31 = func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_158)
              ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_15c,
               (int)((ulonglong)uVar34 >> 0x20),extraout_r2,extraout_r3,uStack_130,puStack_158);
  }
  return;
}



// void UIManager__LateUpdate (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::LateUpdate(UIManager *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  undefined *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_Mesh *pUVar6;
  void *pvVar7;
  Res2DManager *pRVar8;
  undefined4 *puVar9;
  int *piVar10;
  Sprite *__this_01;
  void *pvVar11;
  UnityEngine_GameObject *__this_02;
  System_Type *componentType;
  UnityEngine_Component *pUVar12;
  UnityEngine_Renderer *__this_03;
  UnityEngine_Object *pUVar13;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  undefined1 *puVar14;
  undefined1 *extraout_r1_03;
  undefined1 *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  undefined1 *extraout_r1_07;
  undefined1 *extraout_r1_08;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int *piVar15;
  UnityEngine_Color *pUVar16;
  UnityEngine_Component *pUVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  undefined *unaff_r10;
  int *piVar22;
  uint uVar23;
  System_Collections_ArrayList *__this_04;
  undefined1 *puVar24;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_01;
  undefined8 extraout_d0_02;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float fVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  int ***pppiStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  UnityEngine_Component *pUStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  void *pvStack_b8;
  int *piStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  void *pvStack_a4;
  int *piStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined8 *puStack_94;
  void *pvStack_90;
  undefined8 *puStack_8c;
  UnityEngine_Object *pUStack_88;
  System_Collections_ArrayList *pSStack_84;
  int *piStack_80;
  int iStack_7c;
  void *pvStack_78;
  int iStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  UIManager *pUStack_54;
  undefined *puStack_50;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ce70 == '\0') {
    uVar4 = func_0x00e8e7f8(0x173);
    method = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    cRam0141ce70 = '\x01';
  }
  if ((__this->m_UIMesh != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(__this->m_UIMesh,method), puVar1 = PTR_DAT_0127d398,
     __this->m_Controls != (System_Collections_ArrayList *)0x0)) {
    iVar18 = 0;
    do {
      func_0x00e97d5c(&iStack_24,0x17);
      uVar26 = (*(code *)*puStack_20)(iStack_24);
      unaff_r10 = puVar1;
      if ((int)uVar26 <= iVar18) {
        if (__this->m_UIMesh != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(__this->m_UIMesh,(void *)((ulonglong)uVar26 >> 0x20));
          return;
        }
        break;
      }
      if (__this->m_Controls == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&iStack_24,0x15);
      uVar4 = (*(code *)*puStack_20)(iStack_24,iVar18);
      iVar5 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
      if (iVar5 == 0) break;
      func_0x00e97d5c(&iStack_24,6,iVar5);
      (*(code *)*puStack_20)(iStack_24);
      if (*(char *)(iVar5 + 0x20) != '\0') {
        func_0x00e97d5c(&iStack_24,5,iVar5);
        (*(code *)*puStack_20)(iStack_24);
      }
      iVar18 = iVar18 + 1;
    } while (__this->m_Controls != (System_Collections_ArrayList *)0x0);
  }
  iVar18 = func_0x00e899f0();
  uStack_28 = 0x101449;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar18 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_34,0x1f);
    (*(code *)*puStack_30)(uStack_34);
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_38 = 0x10146b;
  piVar15 = (int *)0x141ce84;
  pUStack_c8 = __this_00;
  pUStack_54 = __this;
  puStack_50 = unaff_r10;
  ppiStack_3c = &piStack_2c;
  if (cRam0141ce84 == '\0') {
    uVar4 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar4;
    uVar4 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar4;
    cRam0141ce84 = '\x01';
  }
  piVar10 = piVar15;
  if (((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
      pUVar6 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar6,(void *)0x0),
     __this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0)) {
    func_0x00e97d5c(&iStack_5c,0x17);
    iVar18 = (*(code *)*puStack_58)(iStack_5c);
    if (iVar18 < 1) {
      return;
    }
    if (__this_00[2].klass != (void *)0x0) {
      func_0x00e97d5c(&iStack_5c,0x1f);
      (*(code *)*puStack_58)(iStack_5c);
      if (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0) {
        piStack_80 = (int *)0x0;
        __this_04 = (System_Collections_ArrayList *)0x0;
        iVar18 = 0;
        piStack_a0 = (int *)PTR_DAT_0127d838;
        puStack_c4 = (undefined4 *)PTR_DAT_0127c98c;
        piVar21 = (int *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(&iStack_5c,0x17);
          iVar5 = (*(code *)*puStack_58)(iStack_5c);
          piVar10 = piVar15;
          if (iVar5 <= iVar18) {
            if (__this_00[2].klass != (void *)0x0) {
              func_0x00e97d5c(&iStack_5c,0x17);
              pvVar7 = (void *)(*(code *)*puStack_58)(iStack_5c);
              uVar4 = *(undefined4 *)PTR_DAT_0127c898;
              pvStack_e0 = pvVar7;
              func_0x00e87108(uVar4);
              iVar18 = (int)piStack_80 << 2;
              pvStack_b8 = (void *)func_0x00e860a0(uVar4,iVar18);
              uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar4);
              pvStack_90 = (void *)func_0x00e860a0(uVar4,iVar18);
              uVar4 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar4);
              pvStack_a4 = (void *)func_0x00e860a0(uVar4,iVar18);
              uVar4 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar4);
              piVar15 = (int *)func_0x00e860a0(uVar4,pvVar7);
              uVar4 = *(undefined4 *)PTR_DAT_0127c7a4;
              piStack_b4 = piVar15;
              func_0x00e87108(uVar4);
              piVar10 = (int *)func_0x00e860a0(uVar4,pvVar7);
              piStack_d8 = piVar10;
              if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
              uVar19 = 0;
              iStack_cc = (int)pvStack_b8 + 0x1c;
              iStack_d0 = (int)pvStack_90 + 0x18;
              iStack_d4 = (int)pvStack_a4 + 0x40;
              piStack_dc = piVar10 + 4;
              piStack_80 = piVar15 + 4;
              puStack_bc = (undefined4 *)PTR_DAT_0127c75c;
              pUStack_88 = (UnityEngine_Object *)0x0;
              piVar22 = piVar15;
              goto LAB_00101952;
            }
            break;
          }
          if (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr == (void *)0x0) break;
          func_0x00e97d5c(&iStack_5c,0x15);
          uVar4 = (*(code *)*puStack_58)(iStack_5c,iVar18);
          piVar15 = (int *)func_0x000ee34c(uVar4,*piVar21);
          piVar10 = piVar15;
          if (piVar15 == (int *)0x0) break;
          if ((char)piVar15[0xe] == '\0') {
            bVar3 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)piVar15[0xc],
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar3) goto LAB_00101660;
          }
          else if (piVar15[0xd] != -1) {
LAB_00101660:
            piStack_80 = (int *)((int)piStack_80 + 1);
            if (__this_04 == (System_Collections_ArrayList *)0x0) {
              __this_04 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_c4);
              System.Collections.ArrayList::_ctor(__this_04,(void *)0x0);
              if (__this_00[2].klass == (void *)0x0) break;
              func_0x00e97d5c(&iStack_5c,0x1e);
              (*(code *)*puStack_58)(iStack_5c,__this_04);
              if (__this_04 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(&iStack_5c,0x15,__this_04);
              uVar4 = (*(code *)*puStack_58)(iStack_5c,0);
              iVar5 = func_0x000ee34c(uVar4,*piVar21);
              if (iVar5 == 0) break;
              uVar26 = func_0x000ee34c(uVar4,*piVar21);
              pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
              pSStack_84 = __this_04;
              if (pvVar7 == (void *)0x0) {
                func_0x00e97d5c(&iStack_5c,0x15,__this_04);
                uVar4 = (*(code *)*puStack_58)(iStack_5c,0);
                iVar5 = func_0x000ee34c(uVar4,*piVar21);
                if (iVar5 == 0) break;
                iVar5 = func_0x000ee34c(uVar4,*piVar21);
                puVar9 = (undefined4 *)(iVar5 + 0x30);
                piVar22 = &iStack_5c;
              }
              else {
                pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
                if (pRVar8 == (Res2DManager *)0x0) break;
                piVar22 = pRVar8->vMaterial;
                func_0x00e97d5c(&iStack_5c,0x15,pSStack_84);
                uVar4 = (*(code *)*puStack_58)(iStack_5c,0);
                iVar5 = func_0x000ee34c(uVar4,*piVar21);
                if ((iVar5 == 0) || (iVar5 = func_0x000ee34c(uVar4,*piVar21), piVar22 == (int *)0x0)
                   ) break;
                uVar19 = *(uint *)(iVar5 + 0x34);
                if ((uint)piVar22[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar22[uVar19 + 4] == 0) break;
                puVar9 = (undefined4 *)(piVar22[uVar19 + 4] + 0xc);
              }
              pUVar13 = (UnityEngine_Object *)*puVar9;
              if ((void *)(uint)*(byte *)(piVar15 + 0xe) == (void *)0x0) {
                piVar22 = piVar15 + 0xc;
              }
              else {
                pUStack_88 = pUVar13;
                pRVar8 = Res2DManager::GetInstance((void *)(uint)*(byte *)(piVar15 + 0xe),pUVar13);
                piVar20 = &iStack_5c;
                if (pRVar8 != (Res2DManager *)0x0) {
                  piVar20 = pRVar8->vMaterial;
                  piVar22 = piVar21;
                }
                piVar21 = piVar22;
                if (pRVar8 == (Res2DManager *)0x0 || piVar20 == (int *)0x0) break;
                uVar19 = piVar15[0xd];
                if ((uint)piVar20[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (piVar20[uVar19 + 4] == 0) break;
                piVar22 = (int *)(piVar20[uVar19 + 4] + 0xc);
                pUVar13 = pUStack_88;
              }
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar13,(UnityEngine_Object *)*piVar22,(void *)0x0);
              __this_04 = pSStack_84;
              if (!bVar3) {
                func_0x00e97d5c(&iStack_5c,0x1e,pSStack_84);
                (*(code *)*puStack_58)(iStack_5c,piVar15);
                __this_00 = pUStack_c8;
                goto LAB_00101844;
              }
              __this_04 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_c4);
              System.Collections.ArrayList::_ctor(__this_04,(void *)0x0);
              __this_00 = pUStack_c8;
              if (pUStack_c8[2].klass == (void *)0x0) break;
              func_0x00e97d5c(&iStack_5c,0x1e);
              (*(code *)*puStack_58)(iStack_5c,__this_04);
              if (__this_04 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(&iStack_5c,0x1e,__this_04);
            (*(code *)*puStack_58)(iStack_5c,piVar15);
          }
LAB_00101844:
          iVar18 = iVar18 + 1;
        } while (__this_00[1].m_UnityRuntimeReferenceData.cachedPtr != (void *)0x0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c(&iStack_5c,0x17);
  iVar18 = (*(code *)*puStack_58)(iStack_5c);
  pvVar7 = pvStack_e0;
  piVar15 = piVar22;
  if (iVar18 <= (int)uVar19) {
    if (__this_00[2].monitor != pvStack_e0) {
      __this_00[2].monitor = pvStack_e0;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,
                 (UnityEngine_Object *)__this_00[1].m_UnityRuntimeReferenceData.instanceID,
                 (void *)0x0);
      __this_02 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      componentType =
           System.Type::GetTypeFromHandle
                     ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,(void *)0x0);
      if (__this_02 == (UnityEngine_GameObject *)0x0) goto LAB_001021f6;
      pUVar12 = UnityEngine.GameObject::AddComponent(__this_02,componentType,(void *)0x0);
      pUVar17 = (UnityEngine_Component *)0x0;
      if ((pUVar12 != (UnityEngine_Component *)0x0) &&
         (pUVar12->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar17 = pUVar12;
      }
      __this_00[1].m_UnityRuntimeReferenceData.instanceID = (int)pUVar17;
    }
    if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
       pUVar6 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar6,(int)pvVar7,(void *)0x0);
      if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
         pUVar6 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar6,pvStack_b8,(void *)0x0);
        if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
           pUVar6 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar6,pvStack_90,(void *)0x0);
          if ((__this_00[1].monitor != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
             pUVar6 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar6,pvStack_a4,(void *)0x0);
            if ((int)pvVar7 < 1) goto LAB_001021e0;
            piVar15 = (int *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
  func_0x00e97d5c(&iStack_5c,0x15);
  uVar4 = (*(code *)*puStack_58)(iStack_5c,uVar19);
  iVar18 = func_0x000ee34c(uVar4,*puStack_c4);
  if (iVar18 == 0) goto LAB_001021f6;
  iStack_ac = iVar18;
  func_0x00e97d5c(&iStack_5c,0x15);
  piVar15 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
  iVar18 = func_0x000ee34c(piVar15,*piVar21);
  if (iVar18 == 0) goto LAB_001021f6;
  uVar26 = func_0x000ee34c(piVar15,*piVar21);
  pvVar7 = (void *)(uint)*(byte *)((int)uVar26 + 0x38);
  if (pvVar7 == (void *)0x0) {
    func_0x00e97d5c(&iStack_5c,0x15,iStack_ac);
    piVar10 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
    iVar18 = func_0x000ee34c(piVar10,*piVar21);
    if (iVar18 == 0) goto LAB_001021fa;
    iVar18 = func_0x000ee34c(piVar10,*piVar21);
    puStack_c0 = (undefined4 *)(iVar18 + 0x30);
  }
  else {
    pRVar8 = Res2DManager::GetInstance(pvVar7,(void *)((ulonglong)uVar26 >> 0x20));
    piVar10 = piVar15;
    if (pRVar8 == (Res2DManager *)0x0) goto LAB_001021fa;
    pvVar7 = pRVar8->vMaterial;
    func_0x00e97d5c(&iStack_5c,0x15,iStack_ac);
    piVar10 = (int *)(*(code *)*puStack_58)(iStack_5c,0);
    iVar18 = func_0x000ee34c(piVar10,*piVar21);
    if ((iVar18 == 0) || (iVar18 = func_0x000ee34c(piVar10,*piVar21), pvVar7 == (void *)0x0))
    goto LAB_001021fa;
    piVar10 = *(int **)(iVar18 + 0x34);
    if (*(int **)((int)pvVar7 + 0xc) <= piVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = *(int *)((int)pvVar7 + (int)piVar10 * 4 + 0x10);
    if (iVar18 == 0) goto LAB_001021fa;
    puStack_c0 = (undefined4 *)(iVar18 + 0xc);
  }
  piVar15 = piStack_b4;
  puStack_c0 = (undefined4 *)*puStack_c0;
  func_0x00e97d5c(&iStack_5c,0x17,iStack_ac);
  iVar18 = (*(code *)*puStack_58)(iStack_5c);
  if (piVar15 == (int *)0x0) goto LAB_001021fa;
  if ((uint)piVar15[3] <= uVar19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar4 = *puStack_bc;
  func_0x00e87108(uVar4);
  puVar9 = (undefined4 *)func_0x00e860a0(uVar4,iVar18 * 6);
  if ((puVar9 != (undefined4 *)0x0) &&
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar9), iVar5 == 0))
  goto LAB_001021fe;
  uVar4 = *puStack_bc;
  func_0x00e87108(uVar4);
  iVar18 = func_0x00e860a0(uVar4,iVar18 * 6);
  uVar23 = 0;
  piVar22 = (int *)0x0;
  piStack_80[uVar19] = iVar18;
  pSStack_84 = (System_Collections_ArrayList *)(iStack_d0 + (int)pUStack_88 * 8);
  puStack_8c = (undefined8 *)(iStack_d4 + (int)pUStack_88 * 0x10);
  puStack_94 = (undefined8 *)(iStack_cc + (int)pUStack_88 * 0xc);
  puVar24 = (undefined1 *)((int)&pUStack_88->klass + 1);
  uStack_b0 = uVar19;
  while( true ) {
    iVar18 = iStack_ac;
    func_0x00e97d5c(&iStack_5c,0x17,iStack_ac);
    iVar5 = (*(code *)*puStack_58)(iStack_5c);
    piVar21 = piStack_a0;
    __this_00 = pUStack_c8;
    piVar10 = piStack_d8;
    pUStack_88 = (UnityEngine_Object *)(puVar24 + -1);
    if (iVar5 <= (int)piVar22) break;
    piStack_a8 = piVar22;
    func_0x00e97d5c(&iStack_5c,0x15,iVar18);
    uVar4 = (*(code *)*puStack_58)(iStack_5c,piVar22);
    __this_01 = (Sprite *)func_0x000ee34c(uVar4,*piStack_a0);
    pvVar7 = pvStack_b8;
    piVar15 = piVar22;
    if (pvStack_b8 == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_88;
    if (*(UnityEngine_Object **)((int)pvStack_b8 + 0xc) <= pUStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1;
    }
    puVar2 = puStack_94;
    if (__this_01 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar11 = Sprite::get_Vertices(__this_01,pUVar13);
    piVar15 = (int *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_001021f6;
    method_00 = extraout_r1_00;
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_01;
    }
    uVar26 = *(undefined8 *)((int)pvVar11 + 0x10);
    *(undefined4 *)((int)puVar2 + -4) = *(undefined4 *)((int)pvVar11 + 0x18);
    *(undefined8 *)((int)puVar2 + -0xc) = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1_02;
    }
    pvVar11 = Sprite::get_Vertices(__this_01,method_00);
    piVar15 = (int *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar11 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)((int)pvVar11 + 0x1c);
    puVar14 = puVar24 + 1;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)pvVar11 + 0x24);
    *puVar2 = uVar26;
    puStack_98 = puVar14;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_03;
    }
    pvVar11 = Sprite::get_Vertices(__this_01,puVar14);
    piVar15 = (int *)0x0;
    if (pvVar11 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar11 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)((int)pvVar11 + 0x28);
    puVar14 = puVar24 + 2;
    *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)pvVar11 + 0x30);
    *(undefined8 *)((int)puVar2 + 0xc) = uVar26;
    puStack_9c = puVar14;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_04;
    }
    piVar15 = Sprite::get_Vertices(__this_01,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)(piVar15 + 0xd);
    *(int *)(puVar2 + 4) = piVar15[0xf];
    puVar2[3] = uVar26;
    if (pvStack_90 == (void *)0x0) goto LAB_001021f6;
    pUVar13 = pUStack_88;
    if (*(UnityEngine_Object **)((int)pvStack_90 + 0xc) <= pUStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar13 = extraout_r1_05;
    }
    pvVar7 = Sprite::get_UV(__this_01,pUVar13);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0;
    fVar25 = extraout_s2;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1,uVar4);
      fVar25 = extraout_s2_00;
    }
    iStack_e8 = *(int *)((int)pvVar7 + 0x18);
    uStack_e4 = 0;
    v.z = fVar25;
    v.x = (float)(int)uVar26;
    v.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_64,v,(void *)0x0);
    pSStack_84[-1]._items = pvStack_64;
    pSStack_84[-1]._version = (int)pvStack_60;
    pvVar7 = pvStack_60;
    if (*(undefined1 **)((int)pvStack_90 + 0xc) <= puVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar7 = extraout_r1_06;
    }
    pvVar7 = Sprite::get_UV(__this_01,pvVar7);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_00;
    fVar25 = extraout_s2_01;
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_00,uVar4);
      fVar25 = extraout_s2_02;
    }
    iStack_e8 = *(int *)((int)pvVar7 + 0x24);
    uStack_e4 = 0;
    v_00.z = fVar25;
    v_00.x = (float)(int)uVar26;
    v_00.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&pvStack_6c,v_00,(void *)0x0);
    pSStack_84->klass = pvStack_6c;
    pSStack_84->monitor = pvStack_68;
    puVar14 = puStack_98;
    if (*(undefined1 **)((int)pvStack_90 + 0xc) <= puStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_07;
    }
    pvVar7 = Sprite::get_UV(__this_01,puVar14);
    piVar15 = (int *)0x0;
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_01;
    fVar25 = extraout_s2_03;
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar4);
      fVar25 = extraout_s2_04;
    }
    iStack_e8 = *(int *)((int)pvVar7 + 0x30);
    uStack_e4 = 0;
    v_01.z = fVar25;
    v_01.x = (float)(int)uVar26;
    v_01.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_74,v_01,(void *)0x0);
    pSStack_84->_size = iStack_74;
    pSStack_84->_items = pvStack_70;
    puVar14 = puStack_9c;
    if (*(undefined1 **)((int)pvStack_90 + 0xc) <= puStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
      puVar14 = extraout_r1_08;
    }
    piVar15 = Sprite::get_UV(__this_01,puVar14);
    if (piVar15 == (int *)0x0) goto LAB_001021f6;
    uVar26 = extraout_d0_02;
    fVar25 = extraout_s2_05;
    if ((uint)piVar15[3] < 4) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_02,uVar4);
      fVar25 = extraout_s2_06;
    }
    iStack_e8 = piVar15[0xf];
    uStack_e4 = 0;
    v_02.z = fVar25;
    v_02.x = (float)(int)uVar26;
    v_02.y = (float)(int)((ulonglong)uVar26 >> 0x20);
    UnityEngine.Vector2::op_Implicit(&iStack_7c,v_02,(void *)0x0);
    pvVar7 = pvStack_a4;
    pSStack_84->_version = iStack_7c;
    pSStack_84[1].klass = pvStack_78;
    if (pvStack_a4 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_a4 + 0xc) <= pUStack_88) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = puStack_8c;
    uVar19 = uStack_b0;
    pUVar16 = &__this_01->m_Color;
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puStack_8c[-6] = *(undefined8 *)pUVar16;
    puStack_8c[-5] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puVar24) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puVar2[-4] = *(undefined8 *)pUVar16;
    puVar2[-3] = uVar26;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_98) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    puVar2[-2] = *(undefined8 *)pUVar16;
    puVar2[-1] = uVar26;
    pvStack_a4 = pvVar7;
    if (*(undefined1 **)((int)pvVar7 + 0xc) <= puStack_9c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar10 = piStack_a0;
    piVar15 = piStack_b4;
    uVar26 = *(undefined8 *)&(__this_01->m_Color).b;
    *puVar2 = *(undefined8 *)pUVar16;
    puVar2[1] = uVar26;
    if ((uint)piStack_b4[3] <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = *piVar10;
    uVar27 = (ulonglong)CONCAT14(*(byte *)(iVar18 + 0xad),iVar18);
    puStack_8c = puVar2;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
       (uVar27 = CONCAT44(*(int *)(iVar18 + 0x60),iVar18), *(int *)(iVar18 + 0x60) == 0)) {
      uVar27 = func_0x00e97f1c();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar27,(void *)(uVar27 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x10);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x10) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 1) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x14);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x14) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 2) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x18);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x18) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 3) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x1c);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x1c) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 4) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = *(int *)((int)pvVar7 + 0x20);
    *(undefined1 **)(iVar18 + uVar23 * 4 + 0x20) = puVar24 + iVar5 + -1;
    uVar26 = CONCAT44(puVar24 + iVar5 + -1,piVar15[3]);
    if ((uint)piVar15[3] <= uVar19) {
      func_0x00e89b48();
      uVar26 = func_0x00e89944();
    }
    pvVar7 = Sprite::get_Triangles((void *)uVar26,(void *)((ulonglong)uVar26 >> 0x20));
    if (pvVar7 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar18 = piStack_80[uVar19];
    if (iVar18 == 0) goto LAB_001021f6;
    if (*(uint *)(iVar18 + 0xc) <= uVar23 + 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar18 = piStack_80[uVar19];
    }
    iVar5 = uVar23 * 4;
    uVar23 = uVar23 + 6;
    *(undefined1 **)(iVar18 + iVar5 + 0x24) = puVar24 + *(int *)((int)pvVar7 + 0x24) + -1;
    piVar22 = (int *)((int)piStack_a8 + 1);
    puStack_94 = puStack_94 + 6;
    pSStack_84 = (System_Collections_ArrayList *)&pSStack_84[1]._items;
    puStack_8c = puStack_8c + 8;
    puVar24 = puVar24 + 4;
  }
  if (piStack_d8 == (int *)0x0) goto LAB_001021f6;
  if ((uint)piStack_d8[3] <= uStack_b0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar9 = puStack_c0;
  if ((puStack_c0 != (undefined4 *)0x0) &&
     (iVar18 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puStack_c0), iVar18 == 0))
  goto LAB_001021fe;
  piStack_dc[uStack_b0] = (int)puVar9;
  uVar19 = uStack_b0 + 1;
  piVar22 = piVar15;
  if (__this_00[2].klass == (void *)0x0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((int *)piVar22[3] <= piVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pUVar6 == (UnityEngine_Mesh *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles(pUVar6,(void *)piStack_80[(int)piVar15],(int)piVar15,(void *)0x0)
    ;
    piVar15 = (int *)((int)piVar15 + 1);
    if ((int)pvVar7 <= (int)piVar15) break;
LAB_001021aa:
    if ((__this_00[1].monitor == (UnityEngine_MeshFilter *)0x0) ||
       (pUVar6 = UnityEngine.MeshFilter::get_mesh(__this_00[1].monitor,(void *)0x0),
       piVar22 == (int *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  __this_03 = (UnityEngine_Renderer *)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
  if (__this_03 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(__this_03,piVar10,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  piVar10 = piVar15;
LAB_001021fa:
  piVar15 = piVar10;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_00102206:
  uVar26 = func_0x00e899f0();
  uStack_ec = 0x10220b;
  iVar18 = *(int *)((int)uVar26 + 0x1c);
  uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),iVar18);
  pppiStack_f0 = &ppiStack_3c;
  if (iVar18 == 0) {
    uVar26 = func_0x00e899f0();
  }
  piStack_f4 = piVar15;
  if (*(int *)((int)uVar26 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_fc,0x1e);
    (*(code *)*puStack_f8)(uStack_fc,(int)((ulonglong)uVar26 >> 0x20));
    return;
  }
  uVar26 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar4 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar4;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar26 + 0x24) != 0) {
    uVar4 = func_0x00e97d9c(&uStack_128,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_124)
              (uVar4,uStack_128,(int)((ulonglong)uVar26 >> 0x20),extraout_r2,extraout_r3,uStack_fc,
               puStack_124);
  }
  return;
}



// void UIManager__DrawSprite (UIManager_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0xfe20c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::DrawSprite(UIManager *__this,UISpriteX *sprite,void *method)

{
  UIMesh *pUVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar1 = __this->m_UIMesh;
  if (pUVar1 == (UIMesh *)0x0) {
    uVar3 = func_0x00e899f0();
    sprite = (UISpriteX *)((ulonglong)uVar3 >> 0x20);
    pUVar1 = (UIMesh *)uVar3;
  }
  if (pUVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1e);
    (*(code *)*puStack_10)(uStack_14,sprite);
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar2;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar3 + 0x24) != 0) {
    uVar2 = func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_3c)
              (uVar2,uStack_40,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_14,
               puStack_3c);
  }
  return;
}



// void UIManager__SendEvent (UIManager_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0xfe24c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SendEvent
               (UIManager *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ce74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar1;
    cRam0141ce74 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_UIHandler != (void *)0x0) {
    uVar1 = func_0x00e97d9c(wparam,&uStack_2c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  }
  return;
}



