// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ProcessTouches (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1b01b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouches(UICamera *__this,void *method)

{
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 inPos;
  bool unpressed;
  bool bVar1;
  int iVar2;
  UICamera_MouseOrTouch *pUVar3;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar4;
  undefined4 extraout_r0;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar5;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  char cVar6;
  undefined4 uVar7;
  UnityEngine_Object *pUVar8;
  int iVar9;
  int index;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar10;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float fVar12;
  UnityEngine_Vector2 UVar11;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar13;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar14;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_Touch UStack_c0;
  undefined1 auStack_78 [72];
  
  if (cRam00e723cf == '\0') {
    func_0x00b9583c(0x2c01);
    cRam00e723cf = '\x01';
  }
  func_0x00112de0(auStack_78,0x44);
  index = 0;
  do {
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = UnityEngine.Input::get_touchCount((void *)0x0,(void *)0x0);
    if (iVar2 <= index) {
      return;
    }
    if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Input::GetTouch(&UStack_c0,(void *)0x0,index,(void *)0x0);
    func_0x001122b8(auStack_78,&UStack_c0,0x44);
    uVar7 = 1;
    pvVar5 = extraout_r2;
    if (__this->allowMultiTouch != false) {
      uVar7 = func_0x00af2f60(auStack_78,0);
      pvVar5 = extraout_r2_00;
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar5 = extraout_r2_01;
    }
    *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44) = uVar7;
    pUVar3 = GetTouch(*(void **)(_DAT_00e65258 + 0x50),
                      *(int *)((int)*(void **)(_DAT_00e65258 + 0x50) + 0x44),pvVar5);
    *(UICamera_MouseOrTouch **)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) = pUVar3;
    iVar2 = func_0x00af2fa8(auStack_78,0);
    unpressed = true;
    cVar6 = '\x01';
    if (iVar2 != 0) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      cVar6 = *(char *)(iVar2 + 0x38);
    }
    iVar2 = func_0x00af2fa8(auStack_78,0);
    if (iVar2 != 4) {
      iVar2 = func_0x00af2fa8(auStack_78,0);
      unpressed = false;
      if (iVar2 == 3) {
        unpressed = true;
      }
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar2 + 0x38) = 0;
    if (cVar6 == '\0') {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      func_0x00af2f70(&UStack_c0,auStack_78,0);
      fVar10 = extraout_s0;
      fVar12 = extraout_s1;
      fVar13 = extraout_s2;
      fVar14 = extraout_s3;
      if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
        func_0x00bbf674();
        fVar10 = extraout_s0_00;
        fVar12 = extraout_s1_00;
        fVar13 = extraout_s2_00;
        fVar14 = extraout_s3_00;
      }
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar10 = extraout_s0_01;
        fVar12 = extraout_s1_01;
        fVar13 = extraout_s2_01;
        fVar14 = extraout_s3_01;
      }
      UVar11.y = fVar12;
      UVar11.x = fVar10;
      b.y = fVar14;
      b.x = fVar13;
      UVar11 = UnityEngine.Vector2::op_Subtraction(&uStack_c8,UVar11,b,(void *)0x0);
      if (iVar2 == 0) {
        func_0x00bbf674(UVar11.x,UVar11.y);
      }
      *(undefined4 *)(iVar2 + 0x10) = uStack_c8;
      *(undefined4 *)(iVar2 + 0x14) = uStack_c4;
    }
    else {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar11 = UnityEngine.Vector2::get_zero(&UStack_c0,(void *)0x0);
      if (iVar2 == 0) {
        func_0x00bbf674(UVar11.x,UVar11.y);
      }
      *(int *)(iVar2 + 0x10) = UStack_c0.m_FingerId;
      *(float *)(iVar2 + 0x14) = UStack_c0.m_Position.x;
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
    UVar11 = (UnityEngine_Vector2)func_0x00af2f70(&uStack_c8,auStack_78,0);
    if (iVar2 == 0) {
      UVar11 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 8) = uStack_c8;
    *(undefined4 *)(iVar2 + 0xc) = uStack_c4;
    if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
      UVar11 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      UVar11 = (UnityEngine_Vector2)func_0x00ba83b8();
    }
    inPos = UnityEngine.Vector2::op_Implicit(&UStack_c0,UVar11,(void *)0x0);
    bVar1 = Raycast((void *)(*(int *)(_DAT_00e65258 + 0x50) + 0x10),inPos,
                    (UnityEngine_RaycastHit *)UStack_c0.m_FingerId,(void *)UStack_c0.m_Position.x);
    if (bVar1) {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = (UnityEngine_Component *)func_0x00b85d88(*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    }
    else {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar4 = *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x54);
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c) = pUVar4;
    pUVar8 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c) =
           *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x50);
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
    uVar7 = *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x7c);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 0x24) = uVar7;
    iVar2 = *(int *)(_DAT_00e65258 + 0x50);
    iVar9 = *(int *)(iVar2 + 0x48);
    if (iVar9 == 0) {
      func_0x00bbf674();
      iVar2 = *(int *)(_DAT_00e65258 + 0x50);
    }
    uVar7 = *(undefined4 *)(iVar9 + 0xc);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar9 + 8);
    *(undefined4 *)(iVar2 + 0xc) = uVar7;
    if (cVar6 == '\0') {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      pUVar8 = *(UnityEngine_Object **)(iVar2 + 0x28);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar2 = *(int *)(_DAT_00e65258 + 0x50);
        iVar9 = *(int *)(iVar2 + 0x48);
        if (iVar9 == 0) {
          func_0x00bbf674();
          iVar2 = *(int *)(_DAT_00e65258 + 0x50);
        }
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar9 + 0x20);
      }
    }
    else {
      if (((*(ushort *)(_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      uVar7 = *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
      if (iVar2 == 0) {
        func_0x00bbf674();
      }
      *(undefined4 *)(iVar2 + 0x20) = uVar7;
    }
    iVar2 = func_0x00af2f98(auStack_78,0);
    pvVar5 = extraout_r3;
    if (1 < iVar2) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      pvVar5 = extraout_r3_00;
      if (iVar2 == 0) {
        func_0x00bbf674();
        pvVar5 = extraout_r3_01;
      }
      *(undefined4 *)(iVar2 + 0x30) = extraout_r0;
    }
    ProcessTouch(__this,cVar6 != '\0',unpressed,pvVar5);
    if (unpressed) {
      pvVar5 = extraout_r2_02;
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar5 = extraout_r2_03;
      }
      RemoveTouch(*(void **)(_DAT_00e65258 + 0x50),
                  *(int *)((int)*(void **)(_DAT_00e65258 + 0x50) + 0x44),pvVar5);
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    index = index + 1;
    *(undefined4 *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) = 0;
  } while (__this->allowMultiTouch != false);
  return;
}
