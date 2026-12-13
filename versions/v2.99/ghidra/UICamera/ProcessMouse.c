// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ProcessMouse (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1aefd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessMouse(UICamera *__this,void *method)

{
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 inPos;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  float extraout_r0;
  undefined4 uVar8;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar9;
  float extraout_r0_00;
  float extraout_r0_01;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Object *pUVar15;
  undefined4 uVar16;
  int iVar17;
  float extraout_s0;
  float fVar18;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s1;
  float fVar19;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float fVar20;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float fVar21;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_RaycastHit *pUStack_30;
  void *pvStack_2c;
  
  if (cRam00e723ce == '\0') {
    func_0x00b9583c(0x2bfe);
    cRam00e723ce = '\x01';
  }
  iVar12 = -1;
  if (__this->useMouse == false) {
LAB_001bf050:
    while( true ) {
      iVar12 = iVar12 + 1;
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar12,(void *)0x0);
      bVar5 = true;
      if (bVar4) break;
      if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,iVar12,(void *)0x0);
      if ((bVar4) || (bVar5 = false, 1 < iVar12)) break;
    }
  }
  else {
    UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
    bVar5 = true;
    if (0.9 <= extraout_r0) goto LAB_001bf050;
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar12 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Input::get_mousePosition(&pUStack_30,(void *)0x0);
  fVar18 = UVar2.x;
  fVar19 = UVar2.y;
  fVar20 = UVar2.z;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar18 = extraout_s0;
    fVar19 = extraout_s1;
    fVar20 = extraout_s2;
  }
  UVar2.y = fVar19;
  UVar2.x = fVar18;
  UVar2.z = fVar20;
  UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_38,UVar2,(void *)0x0);
  fVar18 = UVar1.x;
  fVar19 = UVar1.y;
  fVar20 = extraout_s2_00;
  fVar21 = extraout_s3;
  if (iVar12 == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_00;
    fVar19 = extraout_s1_00;
    fVar20 = extraout_s2_01;
    fVar21 = extraout_s3_00;
  }
  *(undefined4 *)(iVar12 + 8) = uStack_38;
  *(undefined4 *)(iVar12 + 0xc) = uStack_34;
  iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar12 == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_01;
    fVar19 = extraout_s1_01;
    fVar20 = extraout_s2_02;
    fVar21 = extraout_s3_01;
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
    fVar18 = extraout_s0_02;
    fVar19 = extraout_s1_02;
    fVar20 = extraout_s2_03;
    fVar21 = extraout_s3_02;
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  iVar13 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar13 == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_03;
    fVar19 = extraout_s1_03;
    fVar20 = extraout_s2_04;
    fVar21 = extraout_s3_03;
  }
  if (*(int *)(iVar13 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
    fVar18 = extraout_s0_04;
    fVar19 = extraout_s1_04;
    fVar20 = extraout_s2_05;
    fVar21 = extraout_s3_04;
  }
  if (*(int *)(iVar13 + 0x10) == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_05;
    fVar19 = extraout_s1_05;
    fVar20 = extraout_s2_06;
    fVar21 = extraout_s3_05;
  }
  UVar1.y = fVar19;
  UVar1.x = fVar18;
  b.y = fVar21;
  b.x = fVar20;
  UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_40,UVar1,b,(void *)0x0);
  fVar18 = UVar1.x;
  fVar19 = UVar1.y;
  fVar20 = extraout_s2_07;
  fVar21 = extraout_s3_06;
  if (iVar12 == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_06;
    fVar19 = extraout_s1_06;
    fVar20 = extraout_s2_08;
    fVar21 = extraout_s3_07;
  }
  *(undefined4 *)(iVar12 + 0x10) = uStack_40;
  *(undefined4 *)(iVar12 + 0x14) = uStack_3c;
  iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar12 == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_07;
    fVar19 = extraout_s1_07;
    fVar20 = extraout_s2_09;
    fVar21 = extraout_s3_08;
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
    fVar18 = extraout_s0_08;
    fVar19 = extraout_s1_08;
    fVar20 = extraout_s2_10;
    fVar21 = extraout_s3_09;
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (iVar12 == 0) {
    func_0x00bbf674();
    fVar18 = extraout_s0_09;
    fVar19 = extraout_s1_09;
    fVar20 = extraout_s2_11;
    fVar21 = extraout_s3_10;
  }
  lhs.y = fVar19;
  lhs.x = fVar18;
  rhs.y = fVar21;
  rhs.x = fVar20;
  bVar4 = UnityEngine.Vector2::op_Inequality((void *)0x0,lhs,rhs,*(void **)(iVar12 + 8));
  iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
  if (iVar12 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (iVar12 == 0) {
    func_0x00bbf674();
  }
  iVar17 = 5;
  uVar8 = *(undefined4 *)(iVar12 + 0xc);
  iVar13 = *(int *)(_DAT_00e65258 + 0x50);
  *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar12 + 8);
  *(undefined4 *)(iVar13 + 0xc) = uVar8;
  if (bVar5) {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar2 = UnityEngine.Input::get_mousePosition(&pUStack_30,(void *)0x0);
    fVar18 = UVar2.x;
    fVar19 = UVar2.y;
    fVar20 = UVar2.z;
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar18 = extraout_s0_10;
      fVar19 = extraout_s1_10;
      fVar20 = extraout_s2_12;
    }
    inPos.y = fVar19;
    inPos.x = fVar18;
    inPos.z = fVar20;
    bVar5 = Raycast((void *)(*(int *)(_DAT_00e65258 + 0x50) + 0x10),inPos,pUStack_30,pvStack_2c);
    if (bVar5) {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = (UnityEngine_Component *)func_0x00b85d88(*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    }
    else {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar9 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x54);
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c) = pUVar9;
    pUVar14 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar5 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x50);
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar12 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar12 = *(int *)(iVar12 + 0x10);
    uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar12 + 0x24) = uVar8;
  }
  do {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar11 = iVar17 - 4;
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar11) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar13 = *(int *)(iVar12 + iVar17 * 4);
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar12 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar12 = *(int *)(iVar12 + 0x10);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    uVar8 = *(undefined4 *)(iVar12 + 8);
    uVar16 = *(undefined4 *)(iVar12 + 0xc);
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar13 + 8) = uVar8;
    *(undefined4 *)(iVar13 + 0xc) = uVar16;
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar11) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar13 = *(int *)(iVar12 + iVar17 * 4);
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar12 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar12 = *(int *)(iVar12 + 0x10);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    uVar8 = *(undefined4 *)(iVar12 + 0x10);
    uVar16 = *(undefined4 *)(iVar12 + 0x14);
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar13 + 0x10) = uVar8;
    *(undefined4 *)(iVar13 + 0x14) = uVar16;
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar11) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar12 = *(int *)(iVar12 + iVar17 * 4);
    iVar13 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar13 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar13 = *(int *)(iVar13 + 0x10);
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    uVar8 = *(undefined4 *)(iVar13 + 0x24);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    iVar17 = iVar17 + 1;
    *(undefined4 *)(iVar12 + 0x24) = uVar8;
  } while (iVar17 != 7);
  iVar12 = -1;
  do {
    iVar12 = iVar12 + 1;
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar5 = UnityEngine.Input::GetMouseButton((void *)0x0,iVar12,(void *)0x0);
    if (bVar5) {
      bVar3 = 0;
      __this->mTooltipTime = 0.0;
      goto LAB_001bfc0c;
    }
  } while (iVar12 < 2);
  cVar6 = __this->useMouse;
  if (((bool)cVar6 == false) || (!bVar4)) goto LAB_001bfa14;
  if (__this->stickyTooltip == false) {
LAB_001bf974:
    if (__this->mTooltipTime == 0.0) {
      pUVar14 = (UnityEngine_Object *)__this->mTooltip;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        ShowTooltip(__this,false,method_00);
      }
    }
    else {
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      __this->mTooltipTime = extraout_r0_00 + __this->tooltipDelay;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
    pUVar14 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x68);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar12 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    iVar12 = *(int *)(iVar12 + 0x10);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    pUVar15 = *(UnityEngine_Object **)(iVar12 + 0x24);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar5 = UnityEngine.Object::op_Inequality((void *)0x0,pUVar14,pUVar15,(void *)0x0);
    if (bVar5) goto LAB_001bf974;
  }
  cVar6 = __this->useMouse;
LAB_001bfa14:
  if (cVar6 != '\0') {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar14 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x68);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
    bVar3 = 1;
    if (bVar5) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
      pUVar14 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x68);
      if (iVar12 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar12 + 0xc) == 0) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      iVar12 = *(int *)(iVar12 + 0x10);
      if (iVar12 == 0) {
        func_0x00bbf674();
      }
      pUVar15 = *(UnityEngine_Object **)(iVar12 + 0x24);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar5 = UnityEngine.Object::op_Inequality((void *)0x0,pUVar14,pUVar15,(void *)0x0);
      if (bVar5) {
        pUVar14 = (UnityEngine_Object *)__this->mTooltip;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
        pvVar10 = extraout_r3;
        if (bVar5) {
          ShowTooltip(__this,false,method_01);
          pvVar10 = extraout_r3_00;
        }
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar10 = extraout_r3_01;
        }
        Highlight(*(void **)(_DAT_00e65258 + 0x50),
                  *(UnityEngine_GameObject **)((int)*(void **)(_DAT_00e65258 + 0x50) + 0x68),false,
                  pvVar10);
        *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x68) = 0;
      }
    }
LAB_001bfc0c:
    if (__this->useMouse != false) {
      uVar11 = 0;
      iVar12 = -1;
      do {
        if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar5 = UnityEngine.Input::GetMouseButtonDown((void *)0x0,uVar11,(void *)0x0);
        bVar4 = UnityEngine.Input::GetMouseButtonUp((void *)0x0,uVar11,(void *)0x0);
        pvVar10 = extraout_r3_02;
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
          pvVar10 = extraout_r3_03;
        }
        iVar13 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
        if (iVar13 == 0) {
          func_0x00bbf674();
          pvVar10 = extraout_r3_04;
        }
        if (*(uint *)(iVar13 + 0xc) <= uVar11) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
          pvVar10 = extraout_r3_05;
        }
        *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) =
             *(undefined4 *)(iVar13 + uVar11 * 4 + 0x10);
        *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44) = iVar12;
        if (bVar5) {
          if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
            func_0x00ba83b8();
            pvVar10 = extraout_r3_06;
          }
          iVar13 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
          uVar8 = *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
          if (iVar13 == 0) {
            func_0x00bbf674();
            pvVar10 = extraout_r3_07;
          }
          *(undefined4 *)(iVar13 + 0x20) = uVar8;
        }
        else {
          if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          iVar13 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
          if (iVar13 == 0) {
            func_0x00bbf674();
          }
          pUVar14 = *(UnityEngine_Object **)(iVar13 + 0x28);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
          pvVar10 = extraout_r3_08;
          if (bVar7) {
            if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
              pvVar10 = extraout_r3_09;
            }
            iVar13 = *(int *)(_DAT_00e65258 + 0x50);
            iVar17 = *(int *)(iVar13 + 0x48);
            if (iVar17 == 0) {
              func_0x00bbf674();
              iVar13 = *(int *)(_DAT_00e65258 + 0x50);
              pvVar10 = extraout_r3_10;
            }
            *(undefined4 *)(iVar13 + 0x40) = *(undefined4 *)(iVar17 + 0x20);
          }
        }
        ProcessTouch(__this,bVar5,bVar4,pvVar10);
        uVar11 = uVar11 + 1;
        iVar12 = iVar12 + -1;
      } while (uVar11 != 3);
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) = 0;
      if ((bool)(__this->useMouse != false & bVar3)) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
        pUVar14 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x68);
        if (iVar12 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar12 + 0xc) == 0) {
          uVar8 = func_0x00bc04b4();
          func_0x00bbf534(uVar8,0);
        }
        iVar12 = *(int *)(iVar12 + 0x10);
        if (iVar12 == 0) {
          func_0x00bbf674();
        }
        pUVar15 = *(UnityEngine_Object **)(iVar12 + 0x24);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar5 = UnityEngine.Object::op_Inequality((void *)0x0,pUVar14,pUVar15,(void *)0x0);
        if (bVar5) {
          UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
          __this->mTooltipTime = extraout_r0_01 + __this->tooltipDelay;
          pvVar10 = extraout_r3_11;
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0))
          {
            func_0x00ba83b8();
            pvVar10 = extraout_r3_12;
          }
          iVar12 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 100);
          if (iVar12 == 0) {
            func_0x00bbf674();
            pvVar10 = extraout_r3_13;
          }
          if (*(int *)(iVar12 + 0xc) == 0) {
            uVar8 = func_0x00bc04b4();
            func_0x00bbf534(uVar8,0);
            pvVar10 = extraout_r3_14;
          }
          iVar12 = *(int *)(iVar12 + 0x10);
          if (iVar12 == 0) {
            func_0x00bbf674();
            pvVar10 = extraout_r3_15;
          }
          *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x68) = *(undefined4 *)(iVar12 + 0x24);
          Highlight(*(void **)(_DAT_00e65258 + 0x50),
                    *(UnityEngine_GameObject **)((int)*(void **)(_DAT_00e65258 + 0x50) + 0x68),true,
                    pvVar10);
        }
      }
    }
  }
  return;
}
