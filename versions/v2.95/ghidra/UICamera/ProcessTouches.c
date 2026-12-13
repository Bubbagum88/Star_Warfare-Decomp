// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera__ProcessTouches (UICamera_o* __this, const MethodInfo* method);
// RVA 0x48dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouches(UICamera *__this,void *method)

{
  ushort uVar1;
  UnityEngine_Touch __this_00;
  UnityEngine_Touch __this_01;
  UnityEngine_Touch __this_02;
  UnityEngine_Touch __this_03;
  UnityEngine_Touch __this_04;
  UnityEngine_Touch __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Touch __this_07;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 inPos;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UICamera *id;
  void *pvVar7;
  UICamera_MouseOrTouch *pUVar8;
  int extraout_r0;
  UnityEngine_Collider *__this_08;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  undefined4 extraout_r0_00;
  int iVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  void *pvVar12;
  uint uVar13;
  uint extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 uVar14;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  void *extraout_r3_15;
  void *extraout_r3_16;
  UICamera *pUVar15;
  UICamera *pUVar16;
  int index;
  bool pressed;
  float fVar17;
  float fVar18;
  float extraout_s2;
  float extraout_s3;
  undefined8 uVar19;
  void *in_stack_ffffff24;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  undefined *puStack_d0;
  UICamera *pUStack_cc;
  UICamera *pUStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  void *in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  undefined4 in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  float *pfVar20;
  void *in_stack_ffffff5c;
  int *method_00;
  UnityEngine_RaycastHit *pUStack_9c;
  void *pvStack_98;
  int iStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  UnityEngine_Touch UStack_70;
  longlong lStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  uint uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  pUVar16 = __this;
  if (cRam0141c1fc == '\0') {
    uVar5 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141c1fc = '\x01';
  }
  puVar3 = PTR_DAT_0127c7fc;
  uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar20 = &fStack_38;
  index = 0;
  fStack_38 = 0.0;
  lStack_48 = (ulonglong)uStack_34 << 0x20;
  fStack_3c = fStack_2c;
  fStack_40 = fStack_30;
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  method_00 = (int *)PTR_DAT_0127c758;
  while( true ) {
    if (((*(byte *)(*method_00 + 0xad) & 1) != 0) && (*(int *)(*method_00 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if (iVar6 <= index) {
      return;
    }
    if (((*(byte *)(*method_00 + 0xad) & 1) != 0) && (*(int *)(*method_00 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetTouch(&UStack_70,(void *)0x0,index,(void *)0x0);
    *pfVar20 = UStack_70.m_RawPosition.y;
    pfVar20[1] = UStack_70.m_PositionDelta.x;
    pfVar20[2] = UStack_70.m_PositionDelta.y;
    pfVar20[3] = UStack_70.m_TimeDelta;
    lStack_48._0_4_ = UStack_70.m_FingerId;
    lStack_48._4_4_ = UStack_70.m_Position.x;
    fStack_40 = UStack_70.m_Position.y;
    fStack_3c = UStack_70.m_RawPosition.x;
    uStack_28._0_4_ = UStack_70.m_TapCount;
    uStack_28._4_4_ = UStack_70.m_Phase;
    if (__this->allowMultiTouch == false) {
      id = (UICamera *)0x1;
      pvVar12 = extraout_r2;
      __this = pUVar16;
    }
    else {
      __this_00.m_PositionDelta.x = (float)in_stack_ffffff48;
      __this_00.m_RawPosition.y = (float)in_stack_ffffff44;
      __this_00.m_PositionDelta.y = (float)in_stack_ffffff4c;
      __this_00.m_TimeDelta = (float)in_stack_ffffff50;
      __this_00.m_TapCount = (int)pUVar16;
      __this_00.m_Phase = (int)pfVar20;
      __this_00.m_Position.x = 0.0;
      __this_00.m_FingerId = (int)&lStack_48;
      __this_00.m_RawPosition.x = (float)extraout_r3;
      __this_00.m_Position.y = (float)extraout_r2;
      id = (UICamera *)UnityEngine.Touch::get_fingerId(__this_00,in_stack_ffffff5c);
      pvVar12 = extraout_r2_00;
      __this = pUVar16;
    }
    iVar6 = *(int *)puVar3;
    pUVar15 = (UICamera *)&UNK_0000ffff;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
      pvVar12 = extraout_r2_01;
    }
    pvVar7 = *(void **)(iVar6 + 0x50);
    *(UICamera **)((int)pvVar7 + 0x44) = id;
    pUVar8 = GetTouch(pvVar7,(int)id,pvVar12);
    *(UICamera_MouseOrTouch **)(*(int *)(*(int *)puVar3 + 0x50) + 0x48) = pUVar8;
    __this_01.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_01.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_01.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_01.m_TimeDelta = (float)in_stack_ffffff50;
    __this_01.m_TapCount = (int)__this;
    __this_01.m_Phase = (int)pfVar20;
    __this_01.m_Position.x = 0.0;
    __this_01.m_FingerId = (int)&lStack_48;
    __this_01.m_RawPosition.x = (float)extraout_r3_00;
    __this_01.m_Position.y = (float)extraout_r2_02;
    iVar6 = UnityEngine.Touch::get_phase(__this_01,in_stack_ffffff5c);
    uVar5 = extraout_r2_03;
    uVar14 = extraout_r3_01;
    if (iVar6 == 0) {
      pressed = true;
    }
    else {
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar5 = extraout_r2_04;
        uVar14 = extraout_r3_02;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      if (iVar6 == 0) break;
      pressed = *(char *)(iVar6 + 0x38) != '\0';
    }
    __this_02.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_02.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_02.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_02.m_TimeDelta = (float)in_stack_ffffff50;
    __this_02.m_TapCount = (int)__this;
    __this_02.m_Phase = (int)pfVar20;
    __this_02.m_Position.x = 0.0;
    __this_02.m_FingerId = (int)&lStack_48;
    __this_02.m_RawPosition.x = (float)uVar14;
    __this_02.m_Position.y = (float)uVar5;
    iVar6 = UnityEngine.Touch::get_phase(__this_02,in_stack_ffffff5c);
    if (iVar6 == 4) {
      pvVar12 = (void *)0x1;
      uVar13 = extraout_r3_03;
    }
    else {
      __this_03.m_PositionDelta.x = (float)in_stack_ffffff48;
      __this_03.m_RawPosition.y = (float)in_stack_ffffff44;
      __this_03.m_PositionDelta.y = (float)in_stack_ffffff4c;
      __this_03.m_TimeDelta = (float)in_stack_ffffff50;
      __this_03.m_TapCount = (int)__this;
      __this_03.m_Phase = (int)pfVar20;
      __this_03.m_Position.x = 0.0;
      __this_03.m_FingerId = (int)&lStack_48;
      __this_03.m_RawPosition.x = (float)extraout_r3_03;
      __this_03.m_Position.y = (float)extraout_r2_05;
      iVar6 = UnityEngine.Touch::get_phase(__this_03,in_stack_ffffff5c);
      pvVar12 = (void *)0x0;
      uVar13 = extraout_r3_04;
      if (iVar6 == 3) {
        pvVar12 = (void *)0x1;
      }
    }
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
      uVar13 = extraout_r3_05;
    }
    id = *(UICamera **)(*(int *)(iVar6 + 0x50) + 0x48);
    if (id == (UICamera *)0x0) break;
    *(undefined1 *)&id->rangeDistance = 0;
    if (pressed == true) {
      pUVar16 = id;
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        pUVar16 = *(UICamera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
      }
      UVar2 = UnityEngine.Vector2::get_zero(&uStack_78,(void *)0x0);
      fVar17 = UVar2.x;
      fVar18 = UVar2.y;
      id = (UICamera *)0x0;
      if (pUVar16 == (UICamera *)0x0) break;
      uVar5 = uStack_78;
      uVar14 = uStack_74;
      uVar13 = extraout_r3_06;
      id = pUVar16;
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        id = *(UICamera **)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
        uVar13 = extraout_r3_07;
      }
      __this_04.m_PositionDelta.x = (float)in_stack_ffffff48;
      __this_04.m_RawPosition.y = (float)in_stack_ffffff44;
      __this_04.m_PositionDelta.y = (float)in_stack_ffffff4c;
      __this_04.m_TimeDelta = (float)in_stack_ffffff50;
      __this_04.m_TapCount = (int)__this;
      __this_04.m_Phase = (int)pfVar20;
      __this_04.m_Position.x = (float)&lStack_48;
      __this_04.m_FingerId = (int)auStack_80;
      __this_04.m_Position.y = (float)(int)((ulonglong)uVar13 << 0x20);
      __this_04.m_RawPosition.x = (float)(int)(((ulonglong)uVar13 << 0x20) >> 0x20);
      UVar2 = UnityEngine.Touch::get_position(__this_04,pvVar12);
      iVar6 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
      if (iVar6 == 0) break;
      in_stack_ffffff44 = *(void **)(iVar6 + 8);
      in_stack_ffffff48 = *(undefined4 *)(iVar6 + 0xc);
      in_stack_ffffff4c = 0;
      b.y = extraout_s3;
      b.x = extraout_s2;
      UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_88,UVar2,b,(void *)0x0);
      fVar17 = UVar2.x;
      fVar18 = UVar2.y;
      if (id == (UICamera *)0x0) break;
      uVar5 = uStack_88;
      uVar14 = uStack_84;
      uVar13 = extraout_r3_08;
    }
    id->debug = (bool)(char)uVar5;
    id->useMouse = (bool)(char)((uint)uVar5 >> 8);
    id->useTouch = (bool)(char)((uint)uVar5 >> 0x10);
    id->allowMultiTouch = (bool)(char)((uint)uVar5 >> 0x18);
    id->useKeyboard = (bool)(char)uVar14;
    id->useController = (bool)(char)((uint)uVar14 >> 8);
    id->stickyPress = (bool)(char)((uint)uVar14 >> 0x10);
    id->field_0x17 = (char)((uint)uVar14 >> 0x18);
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c(fVar17,fVar18);
      iVar6 = *(int *)puVar3;
      uVar13 = extraout_r3_09;
    }
    id = *(UICamera **)(*(int *)(iVar6 + 0x50) + 0x48);
    __this_05.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_05.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_05.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_05.m_TimeDelta = (float)in_stack_ffffff50;
    __this_05.m_TapCount = (int)__this;
    __this_05.m_Phase = (int)pfVar20;
    __this_05.m_Position.x = (float)&lStack_48;
    __this_05.m_FingerId = (int)&iStack_90;
    __this_05.m_Position.y = (float)(int)((ulonglong)uVar13 << 0x20);
    __this_05.m_RawPosition.x = (float)(int)(((ulonglong)uVar13 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Touch::get_position(__this_05,pvVar12);
    iVar6 = extraout_r0;
    if (id != (UICamera *)0x0) {
      (id->m_UnityRuntimeReferenceData).instanceID = iStack_90;
      (id->m_UnityRuntimeReferenceData).cachedPtr = pvStack_8c;
      iVar6 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48);
    }
    if (id == (UICamera *)0x0 || iVar6 == 0) break;
    inPos = UnityEngine.Vector2::op_Implicit(&pUStack_9c,UVar2,(void *)0x0);
    in_stack_ffffff44 = (void *)(*(int *)(*(int *)puVar3 + 0x50) + 0x10);
    bVar4 = Raycast(in_stack_ffffff44,inPos,pUStack_9c,pvStack_98);
    iVar6 = *(int *)puVar3;
    uVar1 = *(ushort *)(iVar6 + 0xac);
    uVar13 = uVar1 & 0x100;
    if (bVar4) {
      uVar5 = extraout_r3_10;
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar13 = extraout_r2_06;
        uVar5 = extraout_r3_11;
      }
      __this_06.m_Normal.z = (float)in_stack_ffffff48;
      __this_06.m_Normal.y = (float)in_stack_ffffff44;
      __this_06.m_FaceID = in_stack_ffffff4c;
      __this_06.m_Distance = (float)in_stack_ffffff50;
      __this_06.m_UV.x = (float)__this;
      __this_06.m_UV.y = (float)pfVar20;
      __this_06.m_Collider = pvVar12;
      __this_06.m_Point.y = 0.0;
      __this_06.m_Point.x = (float)(*(int *)(iVar6 + 0x50) + 0x10);
      __this_06.m_Normal.x = (float)uVar5;
      __this_06.m_Point.z = (float)uVar13;
      __this_08 = UnityEngine.RaycastHit::get_collider(__this_06,method_00);
      if (__this_08 == (UnityEngine_Collider *)0x0) break;
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_08,(void *)0x0)
      ;
      iVar6 = *(int *)puVar3;
    }
    else {
      if (((uVar1 & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar6 + 0x50) + 0x54);
    }
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    *(UnityEngine_GameObject **)(*(int *)(iVar6 + 0x50) + 0x7c) = pUVar9;
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(*(int *)puVar3 + 0x50) + 0x7c),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x50);
    }
    iVar6 = *(int *)puVar3;
    pUVar16 = __this;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    iVar10 = *(int *)(iVar6 + 0x50);
    iVar11 = *(int *)(iVar10 + 0x48);
    iVar6 = 0;
    if (iVar11 != 0) {
      *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(iVar10 + 0x7c);
      iVar10 = *(int *)(*(int *)puVar3 + 0x50);
      iVar6 = *(int *)(iVar10 + 0x48);
    }
    id = __this;
    if (iVar11 == 0 || iVar6 == 0) break;
    uVar5 = *(undefined4 *)(iVar6 + 8);
    uVar14 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar10 + 8) = uVar5;
    *(undefined4 *)(iVar10 + 0xc) = uVar14;
    iVar6 = *(int *)puVar3;
    if (pressed == true) {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar5 = extraout_r2_07;
        uVar14 = extraout_r3_12;
      }
      iVar10 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      if (iVar10 == 0) break;
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40);
    }
    else {
      if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      if (iVar6 == 0) break;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x28),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      uVar5 = extraout_r2_08;
      uVar14 = extraout_r3_13;
      if (bVar4) {
        iVar6 = *(int *)puVar3;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
          uVar5 = extraout_r2_09;
          uVar14 = extraout_r3_14;
        }
        iVar10 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
        if (iVar10 == 0) break;
        *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40) = *(undefined4 *)(iVar10 + 0x20);
      }
    }
    __this_07.m_PositionDelta.x = (float)in_stack_ffffff48;
    __this_07.m_RawPosition.y = (float)in_stack_ffffff44;
    __this_07.m_PositionDelta.y = (float)in_stack_ffffff4c;
    __this_07.m_TimeDelta = (float)in_stack_ffffff50;
    __this_07.m_TapCount = (int)pUVar16;
    __this_07.m_Phase = (int)pfVar20;
    __this_07.m_Position.x = 0.0;
    __this_07.m_FingerId = (int)&lStack_48;
    __this_07.m_RawPosition.x = (float)uVar14;
    __this_07.m_Position.y = (float)uVar5;
    iVar6 = UnityEngine.Touch::get_tapCount(__this_07,pvVar12);
    pvVar7 = extraout_r3_15;
    if (1 < iVar6) {
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x48);
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      pUVar15 = __this;
      id = (UICamera *)0x0;
      if (iVar6 == 0) break;
      *(undefined4 *)(iVar6 + 0x30) = extraout_r0_00;
      pvVar7 = extraout_r3_16;
    }
    in_stack_ffffff5c = pvVar12;
    ProcessTouch(__this,pressed,SUB41(pvVar12,0),pvVar7);
    if (pvVar12 == (void *)0x1) {
      iVar6 = *(int *)puVar3;
      pvVar12 = extraout_r2_10;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        pvVar12 = extraout_r2_11;
      }
      RemoveTouch(*(void **)(iVar6 + 0x50),*(int *)((int)*(void **)(iVar6 + 0x50) + 0x44),pvVar12);
    }
    iVar6 = *(int *)puVar3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    index = index + 1;
    *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48) = 0;
    if (__this->allowMultiTouch == false) {
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  iVar6 = (int)uVar19;
  uStack_c0 = 0x4d273;
  puStack_d0 = puVar3;
  iStack_d4 = index;
  pUStack_cc = pUVar15;
  pUStack_c8 = id;
  puStack_c4 = auStack_80 + 0x78;
  if (cRam0141c208 == '\0') {
    uVar5 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xa5);
    *(undefined4 *)PTR_DAT_0127cd54 = uVar5;
    cRam0141c208 = '\x01';
  }
  *(undefined4 *)(iVar6 + 100) = 0;
  pUVar9 = *(UnityEngine_GameObject **)(iVar6 + 0x58);
  auStack_d8[0] = (undefined1)((ulonglong)uVar19 >> 0x20);
  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_d8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Notify(PTR_DAT_0127cd54,pUVar9,*(System_String **)PTR_DAT_0127cd54,pvVar12,in_stack_ffffff24);
  if ((int)((ulonglong)uVar19 >> 0x20) == 0) {
    *(undefined4 *)(iVar6 + 0x58) = 0;
  }
  return;
}
