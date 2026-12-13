// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__SetText (UITooltip_o* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x5aa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetText(UITooltip *__this,System_String *tooltipText,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  UITooltip *pUVar4;
  undefined4 uVar5;
  int iVar6;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *extraout_r0_01;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_02;
  float extraout_r0_03;
  float fVar8;
  void *pvVar9;
  UnityEngine_Camera *method_00;
  UnityEngine_Transform *extraout_r1;
  void *method_01;
  undefined4 unaff_r4;
  UnityEngine_Vector3 *pUVar10;
  float unaff_r5;
  UnityEngine_Transform *unaff_r6;
  undefined4 unaff_r7;
  UnityEngine_Transform *unaff_r8;
  UITooltip *unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float b;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar11;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  float fVar12;
  float fVar13;
  double unaff_d8;
  double dVar14;
  undefined8 unaff_d9;
  undefined4 uVar15;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar16;
  double dVar17;
  undefined8 uVar18;
  
  do {
    pUVar4 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UITooltip **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UnityEngine_Vector3 *)((int)register0x00000054 + -0x50);
    *(double *)pUVar10 = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    if (cRam0141c39c == '\0') {
      pUVar10 = (UnityEngine_Vector3 *)0x1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3b);
      cRam0141c39c = '\x01';
      *(undefined4 *)PTR_DAT_0127c758 = uVar5;
    }
    unaff_r6 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->text,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_0005eaa2:
      pUVar4->mTarget = 0.0;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,tooltipText,(void *)0x0);
    if (bVar3) goto LAB_0005eaa2;
    pUVar4->mTarget = 1.0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4->text,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar4->text != (UILabel *)0x0) {
        UILabel::set_text(pUVar4->text,tooltipText,method_01);
        goto LAB_0005eae6;
      }
    }
    else {
LAB_0005eae6:
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::get_mousePosition
                ((undefined1 *)((int)register0x00000054 + -0x6c),(void *)0x0);
      uVar16 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      (pUVar4->mPos).z = *(float *)((int)register0x00000054 + -100);
      (pUVar4->mPos).x = (float)(int)uVar16;
      (pUVar4->mPos).y = (float)(int)((ulonglong)uVar16 >> 0x20);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4->background,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (pUVar4->background != (UISprite *)0x0) {
          unaff_r8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar4->background,(void *)0x0);
          if ((pUVar4->text != (UILabel *)0x0) &&
             (unaff_r6 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pUVar4->text,(void *)0x0),
             unaff_r6 != (UnityEngine_Transform *)0x0)) {
            tooltipText = (System_String *)0x0;
            UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x78),unaff_r6);
            uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar5,*(undefined4 *)((int)register0x00000054 + -0x78));
            unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                        *(undefined4 *)((int)register0x00000054 + -0x74));
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),unaff_r6);
            if (pUVar4->text != (UILabel *)0x0) {
              uVar15 = *(undefined4 *)((int)register0x00000054 + -0x84);
              uVar11 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
              unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)register0x00000054 + -0x80));
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              (undefined1 *)((int)register0x00000054 + -0x58),0xc);
              UVar1 = (UnityEngine_Vector2)
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0x8c),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
              *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
              UVar2 = UnityEngine.Vector2::op_Implicit
                                ((undefined1 *)((int)register0x00000054 + -0x98),UVar1,(void *)0x0);
              uVar16 = *(undefined8 *)((int)register0x00000054 + -0x98);
              (pUVar4->mSize).z = *(float *)((int)register0x00000054 + -0x90);
              (pUVar4->mSize).x = (float)(int)uVar16;
              (pUVar4->mSize).y = (float)(int)((ulonglong)uVar16 >> 0x20);
              unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar15),
                                          CONCAT44(UVar2.y,(pUVar4->mSize).x),2,0x20);
              (pUVar4->mSize).x = (float)unaff_d10;
              uVar16 = FloatVectorMult(unaff_d11,CONCAT44(UVar2.y,(pUVar4->mSize).y),2,0x20);
              (pUVar4->mSize).y = (float)uVar16;
              if (pUVar4->background != (UISprite *)0x0) {
                func_0x00e97d5c((float)uVar16,(int)((ulonglong)uVar16 >> 0x20),UVar2.z,
                                (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                          ((undefined1 *)((int)register0x00000054 + -0xa8),
                           *(undefined4 *)((int)register0x00000054 + -0x58));
                if (pUVar4->background != (UISprite *)0x0) {
                  unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)register0x00000054 + -0xa8));
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                            ((undefined1 *)((int)register0x00000054 + -0xb8),
                             *(undefined4 *)((int)register0x00000054 + -0x58));
                  if (pUVar4->background != (UISprite *)0x0) {
                    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                         *(undefined4 *)((int)register0x00000054 + -0xb0));
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                              ((undefined1 *)((int)register0x00000054 + -200),
                               *(undefined4 *)((int)register0x00000054 + -0x58));
                    uVar18 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                    uVar16 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1,
                                                              *(undefined4 *)
                                                               ((int)register0x00000054 + -200)),2,
                                            0x20);
                    uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                    uVar16 = FloatVectorAdd(uVar18,uVar16,2);
                    uVar16 = FloatVectorAdd(unaff_d10,uVar16,2);
                    (pUVar4->mSize).x = (float)uVar16;
                    if (pUVar4->background != (UISprite *)0x0) {
                      unaff_d9 = CONCAT44(uVar5,(pUVar4->mSize).y);
                      func_0x00e97d5c((float)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                      (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0xd8),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
                      if (pUVar4->background != (UISprite *)0x0) {
                        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                             *(undefined4 *)((int)register0x00000054 + -0xd4));
                        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                  ((undefined1 *)((int)register0x00000054 + -0xe8),
                                   *(undefined4 *)((int)register0x00000054 + -0x58));
                        if (pUVar4->background != (UISprite *)0x0) {
                          unaff_d11 = CONCAT44(uVar11,*(undefined4 *)
                                                       ((int)register0x00000054 + -0xdc));
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                    ((undefined1 *)((int)register0x00000054 + -0xf8),
                                     *(undefined4 *)((int)register0x00000054 + -0x58));
                          uVar16 = FloatVectorNeg(unaff_d8,2,2);
                          uVar18 = FloatVectorAdd(unaff_d10,unaff_d11,2);
                          uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_00,
                                                                  *(undefined4 *)
                                                                   ((int)register0x00000054 + -0xf4)
                                                                 ),2,0x20);
                          uVar16 = FloatVectorAdd(uVar16,uVar16,2);
                          uVar16 = FloatVectorAdd(uVar18,uVar16,2);
                          uVar16 = FloatVectorAdd(unaff_d9,uVar16,2);
                          (pUVar4->mSize).y = (float)uVar16;
                          (pUVar4->mSize).z = 1.0;
                          if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                            pvVar9 = (void *)(pUVar4->mSize).x;
                            *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                            UVar2.z = extraout_s2;
                            UVar2.x = (float)(int)uVar16;
                            UVar2.y = (float)(int)((ulonglong)uVar16 >> 0x20);
                            UnityEngine.Transform::set_localScale(unaff_r8,UVar2,pvVar9);
                            goto LAB_0005ed00;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0005ed00:
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4->uiCamera,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar12 = (pUVar4->mPos).x;
        uVar15 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (!bVar3) {
          fVar8 = (pUVar4->mSize).x;
          iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar16 = FloatVectorAdd(CONCAT44(uVar5,fVar12),CONCAT44(uVar15,fVar8),2);
          uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar18 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
          if ((float)uVar18 < (float)uVar16) {
            iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            uVar16 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_04,(pUVar4->mSize).x),2,0x20);
            uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
            (pUVar4->mPos).x = (float)uVar16;
            uVar15 = extraout_s3;
          }
          fVar12 = (pUVar4->mSize).y;
          uVar16 = FloatVectorSub(CONCAT44(uVar15,(pUVar4->mPos).y),CONCAT44(uVar11,fVar12),2,0x20);
          if ((float)uVar16 < 0.0) {
            (pUVar4->mPos).y = fVar12;
          }
          fVar12 = (pUVar4->mPos).x;
          iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          uVar16 = FloatVectorSub(CONCAT44(uVar5,fVar12),uVar16,2,0x20);
          (pUVar4->mPos).x = (float)uVar16;
          fVar12 = (pUVar4->mPos).y;
          iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
          uVar16 = FloatVectorSub(CONCAT44(uVar5,fVar12),uVar16,2,0x20);
          (pUVar4->mPos).y = (float)uVar16;
          return;
        }
        iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        fVar12 = fVar12 / (float)uVar16;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar12,(void *)fVar12);
        (pUVar4->mPos).x = extraout_r0;
        fVar12 = (pUVar4->mPos).y;
        unaff_d8 = (double)CONCAT44(uVar5,fVar12);
        iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        fVar12 = fVar12 / (float)uVar16;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar12,(void *)fVar12);
        (pUVar4->mPos).y = extraout_r0_00;
        if (pUVar4->uiCamera != (UnityEngine_Camera *)0x0) {
          UnityEngine.Camera::get_orthographicSize(pUVar4->uiCamera,(void *)0x0);
          tooltipText = (System_String *)extraout_r0_01;
          if ((pUVar4->mTrans != (UnityEngine_Transform *)0x0) &&
             (pUVar7 = UnityEngine.Transform::get_parent(pUVar4->mTrans,(void *)0x0),
             pUVar7 != (UnityEngine_Transform *)0x0)) {
            unaff_r11 = 0;
            UnityEngine.Transform::get_lossyScale
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x104),pUVar7);
            fVar12 = *(float *)((int)register0x00000054 + -0x100);
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar16 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            unaff_d9 = CONCAT44(uVar15,(pUVar4->mSize).x);
            uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
            unaff_d8 = (double)CONCAT44(extraout_r0_01,
                                        (float)uVar16 / ((float)extraout_r0_01 / fVar12));
            tooltipText = (System_String *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),(pUVar4->mSize).y);
            iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar16 = FixedToFP(CONCAT44(tooltipText,tooltipText),0,0,0,0x20);
            uVar18 = FloatVectorMult(unaff_d8,unaff_d9,2,0x20);
            FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            UVar1.y = (float)((ulonglong)uVar16 >> 0x20);
            UVar1.x = (float)uVar18 / (float)uVar16;
            UnityEngine.Vector2::_ctor
                      (UVar1,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                       (undefined1 *)((int)register0x00000054 + -0x60));
            uVar16 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(extraout_s1_01,
                                             *(undefined4 *)((int)register0x00000054 + -0x60)),2,
                                    0x20);
            fVar12 = UnityEngine.Mathf::Min
                               ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),
                                (void *)(pUVar4->mPos).x);
            (pUVar4->mPos).x = extraout_r0_02;
            fVar12 = UnityEngine.Mathf::Max((void *)0x0,fVar12,b,(void *)(pUVar4->mPos).y);
            (pUVar4->mPos).y = extraout_r0_03;
            method_00 = pUVar4->uiCamera;
            if (method_00 != (UnityEngine_Camera *)0x0) {
              tooltipText = (System_String *)pUVar4->mTrans;
              *(float *)((int)register0x00000054 + -0x130) = (pUVar4->mPos).z;
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              position.y = (float)extraout_s1_02;
              position.x = fVar12;
              position.z = extraout_s2_00;
              UVar2 = UnityEngine.Camera::ViewportToWorldPoint
                                ((UnityEngine_Camera *)((int)register0x00000054 + -0x110),position,
                                 method_00);
              if ((UnityEngine_Transform *)tooltipText != (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UnityEngine.Transform::set_position
                          ((UnityEngine_Transform *)tooltipText,UVar2,
                           *(void **)((int)register0x00000054 + -0x110));
                if (pUVar4->mTrans != (UnityEngine_Transform *)0x0) {
                  pUVar10 = &pUVar4->mPos;
                  UVar2 = UnityEngine.Transform::get_localPosition
                                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x11c),
                                     pUVar4->mTrans);
                  uVar16 = *(undefined8 *)((int)register0x00000054 + -0x11c);
                  (pUVar4->mPos).z = *(float *)((int)register0x00000054 + -0x114);
                  pUVar10->x = (float)(int)uVar16;
                  pUVar10->y = (float)(int)((ulonglong)uVar16 >> 0x20);
                  fVar12 = pUVar10->x;
                  dVar14 = (double)CONCAT44(extraout_r0_01,fVar12);
                  dVar17 = (double)func_0x00e0c234(UVar2.x,UVar2.y,UVar2.z,SUB84((double)fVar12,0),
                                                   (int)((ulonglong)(double)fVar12 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar12) {
                    if (dVar17 != 0.5) {
                      uVar16 = FloatVectorAdd(dVar14,0x3f0000003f000000,2);
                      fVar12 = (float)func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                      (int)uVar16);
                      goto LAB_0005efe0;
                    }
                    dVar14 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar14),
                                            0x3f8000003f800000,2);
                    fVar12 = (float)uVar16;
                    fVar8 = (float)((ulonglong)uVar16 >> 0x20);
                  }
                  else if (dVar17 == -0.5) {
                    dVar14 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar14),
                                            0xbf800000bf800000,2);
                    fVar12 = (float)uVar16;
                    fVar8 = (float)((ulonglong)uVar16 >> 0x20);
                  }
                  else {
                    uVar16 = FloatVectorAdd(dVar14,0xbf000000bf000000,2);
                    fVar12 = (float)func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                    (int)uVar16);
LAB_0005efe0:
                    fVar8 = fVar12;
                  }
                  (pUVar4->mPos).x = fVar12;
                  fVar13 = (pUVar4->mPos).y;
                  unaff_d8 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),fVar13);
                  dVar14 = (double)func_0x00e0c234(fVar12,fVar8,SUB84((double)fVar13,0),
                                                   (int)((ulonglong)(double)fVar13 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar13) {
                    if (dVar14 != 0.5) {
                      uVar16 = FloatVectorAdd(unaff_d8,0x3f0000003f000000,2);
                      fVar8 = (float)func_0x00e0c228((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                     (int)uVar16);
                      fVar12 = extraout_s2_04;
                      goto LAB_0005f08a;
                    }
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)unaff_d8),
                                            0x3f8000003f800000,2);
                    fVar8 = (float)uVar16;
                    fVar13 = (float)((ulonglong)uVar16 >> 0x20);
                    fVar12 = extraout_s2_02;
                  }
                  else if (dVar14 == -0.5) {
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)unaff_d8),
                                            0xbf800000bf800000,2);
                    fVar8 = (float)uVar16;
                    fVar13 = (float)((ulonglong)uVar16 >> 0x20);
                    fVar12 = extraout_s2_01;
                  }
                  else {
                    uVar16 = FloatVectorAdd(unaff_d8,0xbf000000bf000000,2);
                    fVar8 = (float)func_0x00e0c22c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),
                                                   (int)uVar16);
                    fVar12 = extraout_s2_03;
LAB_0005f08a:
                    fVar13 = fVar8;
                  }
                  (pUVar4->mPos).y = fVar8;
                  pUVar7 = pUVar4->mTrans;
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    pvVar9 = (void *)(pUVar4->mPos).x;
                    *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                    value.y = fVar13;
                    value.x = fVar8;
                    value.z = fVar12;
                    UnityEngine.Transform::set_localPosition(pUVar7,value,pvVar9);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x5f0b7;
    *(undefined1 **)((int)register0x00000054 + -0x138) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(float *)((int)register0x00000054 + -0x13c) = (float)tooltipText;
    *(undefined4 *)((int)register0x00000054 + -0x140) = pUVar10;
    if (cRam0141c3a0 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127ccfc;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xc0);
      *(int *)PTR_DAT_0127ccfc = iVar6;
      cRam0141c3a0 = '\x01';
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((UITooltip *)**(undefined4 **)(*(int *)PTR_DAT_0127ccfc + 0x50) == (UITooltip *)0x0) {
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      *(undefined4 *)((int)register0x00000054 + -0x144) = 0x5f12f;
      *(undefined1 **)((int)register0x00000054 + -0x148) =
           (undefined1 *)((int)register0x00000054 + -0x138);
      *(undefined4 *)((int)register0x00000054 + -0x14c) = 0x141c3a0;
      *(UnityEngine_Transform **)((int)register0x00000054 + -0x150) = extraout_r1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar6);
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x140);
    unaff_r5 = *(float *)((int)register0x00000054 + -0x13c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x138);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x134);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
    __this = (UITooltip *)**(undefined4 **)(*(int *)PTR_DAT_0127ccfc + 0x50);
    tooltipText = (System_String *)extraout_r1;
    unaff_r10 = pUVar4;
  } while( true );
}
