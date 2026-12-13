// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ProcessTouch (UICamera_o* __this, bool pressed, bool unpressed, const MethodInfo* method);
// RVA 0x1b183c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouch(UICamera *__this,bool pressed,bool unpressed,void *method)

{
  UnityEngine_Vector2 b;
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  float fVar4;
  void *pvVar5;
  float fVar6;
  float extraout_r0;
  float *pfVar7;
  uint uVar8;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  void *pvVar9;
  int iVar10;
  int iVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Object *pUVar15;
  bool bVar16;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar17;
  float fVar18;
  UnityEngine_Object *in_stack_ffffff98;
  undefined1 uStack_51;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_41;
  
  uVar8 = (uint)unpressed;
  if (cRam00e723d1 == '\0') {
    func_0x00b9583c(0x2c00);
    cRam00e723d1 = '\x01';
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar15 = *(UnityEngine_Object **)(*(int *)((int)_DAT_00e65258 + 0x50) + 100);
  pvVar9 = *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (pUVar15 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar15[1].klass == (void *)0x0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pfVar7 = &__this->touchDragThreshold;
  pfVar3 = &__this->touchClickThreshold;
  if (pvVar9 == pUVar15[1].monitor) {
    pfVar7 = &__this->mouseDragThreshold;
    pfVar3 = &__this->mouseClickThreshold;
  }
  fVar18 = *pfVar7;
  if (pressed) {
    pUVar15 = (UnityEngine_Object *)__this->mTooltip;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      ShowTooltip(__this,false,method_00);
    }
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar10 + 0x39) = 1;
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
    uStack_41 = 0;
    pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_41);
    Notify(pvVar9,pUVar13,_DAT_00e71d84,pvVar9,in_stack_ffffff98);
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
      uVar2 = uRam00000024;
      func_0x00bbf674();
    }
    else {
      uVar2 = *(undefined4 *)(iVar10 + 0x24);
    }
    *(undefined4 *)(iVar10 + 0x28) = uVar2;
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
      uVar2 = uRam00000024;
      func_0x00bbf674();
    }
    else {
      uVar2 = *(undefined4 *)(iVar10 + 0x24);
    }
    *(undefined4 *)(iVar10 + 0x2c) = uVar2;
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar10 + 0x34) = 1;
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector2::get_zero(&uStack_50,(void *)0x0);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    *(uint *)(iVar10 + 0x18) = uStack_50;
    *(undefined4 *)(iVar10 + 0x1c) = uStack_4c;
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar10 + 0x3a) = 0;
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
    uStack_51 = 1;
    pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_51);
    Notify(pvVar9,pUVar13,_DAT_00e71d84,pvVar9,in_stack_ffffff98);
    iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
    iVar11 = *(int *)(iVar10 + 0x48);
    if (iVar11 == 0) {
      func_0x00bbf674();
      iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
    }
    pUVar14 = *(UnityEngine_Object **)(iVar10 + 0x60);
    pUVar15 = *(UnityEngine_Object **)(iVar11 + 0x28);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,pUVar15,pUVar14,(void *)0x0);
    if (bVar1) {
      pUVar14 = (UnityEngine_Object *)__this->mTooltip;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
      pvVar9 = method_01;
      if (bVar1) {
        ShowTooltip(__this,false,method_01);
        pvVar9 = extraout_r2;
      }
      pvVar5 = _DAT_00e65258;
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        pvVar5 = (void *)func_0x00ba83b8();
        pvVar9 = extraout_r2_00;
      }
      set_selectedObject(pvVar5,(UnityEngine_GameObject *)0x0,pvVar9);
    }
  }
  else {
    fVar6 = *pfVar3;
    if (__this->stickyPress == false && uVar8 == 0) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      if (*(char *)(iVar10 + 0x39) != '\0') {
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
        iVar11 = *(int *)(iVar10 + 0x48);
        if (iVar11 == 0) {
          func_0x00bbf674();
          iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
        }
        pUVar14 = *(UnityEngine_Object **)(iVar10 + 0x7c);
        pUVar15 = *(UnityEngine_Object **)(iVar11 + 0x28);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,pUVar15,pUVar14,(void *)0x0);
        if (bVar1) {
          if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          *(undefined1 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x78) = 1;
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
          uStack_50 = uStack_50 & 0xffffff00;
          pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_50);
          Notify(pvVar9,pUVar13,_DAT_00e71d84,pvVar9,in_stack_ffffff98);
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          uVar2 = *(undefined4 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x7c);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          *(undefined4 *)(iVar10 + 0x28) = uVar2;
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
          uStack_41 = 1;
          pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_41);
          Notify(pvVar9,pUVar13,_DAT_00e71d84,pvVar9,in_stack_ffffff98);
          *(undefined1 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x78) = 0;
        }
      }
    }
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    pUVar14 = *(UnityEngine_Object **)(iVar10 + 0x28);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      fVar4 = (float)func_0x00af7624(iVar10 + 0x10,0);
      a.y = extraout_s1;
      a.x = fVar4;
      if (fVar4 != 0.0) {
        fVar4 = extraout_s2;
        fVar17 = extraout_s3;
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = extraout_s1_00;
          fVar4 = extraout_s2_00;
          fVar17 = extraout_s3_00;
        }
        iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
        if (iVar10 == 0) {
          a.x = (float)func_0x00bbf674();
          a.y = extraout_s1_01;
          iVar11 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar11 == 0) goto LAB_001c2de8;
          fVar4 = extraout_s2_01;
          fVar17 = extraout_s3_01;
        }
        else {
          iVar11 = iVar10;
        }
        pUVar15 = *(UnityEngine_Object **)(iVar11 + 0x10);
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = extraout_s1_02;
          fVar4 = extraout_s2_02;
          fVar17 = extraout_s3_02;
        }
        b.y = fVar17;
        b.x = fVar4;
        in_stack_ffffff98 = pUVar15;
        UnityEngine.Vector2::op_Addition(&uStack_50,a,b,(void *)0x0);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        *(uint *)(iVar10 + 0x18) = uStack_50;
        *(undefined4 *)(iVar10 + 0x1c) = uStack_4c;
        iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        fVar4 = (float)func_0x00af7624(iVar10 + 0x18,0);
        iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        if ((fVar18 < fVar4) && (*(char *)(iVar10 + 0x3a) == '\0')) {
          if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          *(undefined1 *)(iVar10 + 0x3a) = 1;
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar10 == 0) {
            func_0x00bbf674();
            uVar2 = uRam0000001c;
            pUVar15 = pURam00000018;
            func_0x00bbf674();
          }
          else {
            pUVar15 = *(UnityEngine_Object **)(iVar10 + 0x18);
            uVar2 = *(undefined4 *)(iVar10 + 0x1c);
          }
          *(UnityEngine_Object **)(iVar10 + 0x10) = pUVar15;
          *(undefined4 *)(iVar10 + 0x14) = uVar2;
        }
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        if (*(char *)(iVar10 + 0x3a) != '\0') {
          pUVar14 = (UnityEngine_Object *)__this->mTooltip;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            ShowTooltip(__this,false,method_03);
          }
          if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          *(undefined1 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x78) = 1;
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar10 == 0) {
            func_0x00bbf674();
            bVar1 = iRam00000034 == 0;
            iVar11 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
            iVar10 = iVar11;
            if (iVar11 != 0) goto LAB_001c2c7c;
            func_0x00bbf674();
            iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
            if (iVar10 == 0) goto LAB_001c2de8;
          }
          else {
            bVar1 = *(int *)(iVar10 + 0x34) == 0;
LAB_001c2c7c:
            iVar11 = iVar10;
          }
          uStack_50 = *(uint *)(iVar10 + 0x10);
          uStack_4c = *(undefined4 *)(iVar10 + 0x14);
          pUVar13 = *(UnityEngine_GameObject **)(iVar11 + 0x2c);
          pvVar9 = (void *)func_0x00bcd24c(_DAT_00e6449c,&uStack_50);
          Notify(pvVar9,pUVar13,_DAT_00e71da8,pvVar9,in_stack_ffffff98);
          *(undefined1 *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x78) = 0;
          if (bVar1) {
            if (((*(ushort *)((int)_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
               (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
          }
          else {
            if (((*(ushort *)((int)_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
               (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
            if (iVar10 == 0) {
              func_0x00bbf674();
            }
            if ((fVar4 <= fVar6) || (*(int *)(iVar10 + 0x34) != 2)) goto LAB_001c201c;
            if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
               (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
          }
          iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          *(undefined4 *)(iVar10 + 0x34) = 0;
        }
      }
    }
  }
LAB_001c201c:
  if (uVar8 != 1) {
    return;
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar10 + 0x39) = 0;
  pUVar14 = (UnityEngine_Object *)__this->mTooltip;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    ShowTooltip(__this,false,method_02);
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  pUVar14 = *(UnityEngine_Object **)(iVar10 + 0x28);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar14,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) goto LAB_001c287c;
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
  uStack_50 = uStack_50 & 0xffffff00;
  pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_50);
  Notify(pvVar9,pUVar13,_DAT_00e71d84,pvVar9,in_stack_ffffff98);
  if (__this->useMouse != false) {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
    iVar11 = *(int *)(iVar10 + 0x48);
    if (iVar11 == 0) {
      func_0x00bbf674();
      iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
    }
    pUVar14 = *(UnityEngine_Object **)(iVar10 + 0x68);
    pUVar12 = *(UnityEngine_Object **)(iVar11 + 0x28);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar12,pUVar14,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
      uStack_50 = CONCAT31(uStack_50._1_3_,1);
      pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_50);
      Notify(pvVar9,pUVar13,_DAT_00e71d94,pvVar9,in_stack_ffffff98);
    }
  }
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar11 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  iVar10 = iVar11;
  if (iVar11 == 0) {
    func_0x00bbf674();
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) goto LAB_001c2de8;
  }
  pUVar14 = *(UnityEngine_Object **)(iVar10 + 0x24);
  pUVar12 = *(UnityEngine_Object **)(iVar11 + 0x2c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar12,pUVar14,(void *)0x0);
  if (bVar1) {
LAB_001c2474:
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
    iVar11 = *(int *)(iVar10 + 0x48);
    if (iVar11 == 0) {
      func_0x00bbf674();
      iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
    }
    pUVar15 = *(UnityEngine_Object **)(iVar10 + 0x60);
    pUVar14 = *(UnityEngine_Object **)(iVar11 + 0x28);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,pUVar14,pUVar15,(void *)0x0);
    if (bVar1) {
      if (((*(ushort *)((int)_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
      iVar11 = *(int *)(iVar10 + 0x48);
      if (iVar11 == 0) {
        func_0x00bbf674();
        iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
      }
      *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar11 + 0x28);
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      pUVar13 = *(UnityEngine_GameObject **)(iVar10 + 0x28);
      uStack_50 = CONCAT31(uStack_50._1_3_,1);
      pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_50);
      Notify(pvVar9,pUVar13,_DAT_00e71d90,pvVar9,in_stack_ffffff98);
    }
    else {
      if (((*(ushort *)((int)_DAT_00e65258 + 0xb1) & 0x100) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
      iVar11 = *(int *)(iVar10 + 0x48);
      if (iVar11 == 0) {
        func_0x00bbf674();
        iVar10 = *(int *)((int)_DAT_00e65258 + 0x50);
      }
      *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar11 + 0x28);
    }
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar10 + 0x34) != 0) {
      UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      Notify(&DAT_00e71d88,*(UnityEngine_GameObject **)(iVar10 + 0x28),_DAT_00e71d88,(void *)0x0,
             in_stack_ffffff98);
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      if (extraout_r0 < *(float *)(iVar10 + 0x30) + 0.35) {
        if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        Notify(&DAT_00e71dac,*(UnityEngine_GameObject **)(iVar10 + 0x28),_DAT_00e71dac,(void *)0x0,
               in_stack_ffffff98);
      }
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      *(float *)(iVar10 + 0x30) = extraout_r0;
    }
  }
  else {
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar10 + 0x34) != 0) {
      if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      fVar6 = (float)func_0x00af7624(iVar10 + 0x18,0);
      if (fVar6 < fVar18) goto LAB_001c2474;
    }
    if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar5 = *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
    pvVar9 = pvVar5;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
      pvVar9 = *(void **)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
      if (pvVar9 == (void *)0x0) {
LAB_001c2de8:
        bVar1 = true;
        bVar16 = true;
        func_0x00bbf674();
                    /* WARNING: Could not recover jumptable at 0x001c2dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        if (bVar1) {
          (*(code *)((int)pUVar15 - (uVar8 * 0x400000 + (uint)!bVar16)))();
          return;
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    Notify(pvVar9,*(UnityEngine_GameObject **)((int)pvVar5 + 0x24),_DAT_00e71db0,
           *(void **)((int)pvVar9 + 0x2c),in_stack_ffffff98);
  }
LAB_001c287c:
  if (((*(byte *)((int)_DAT_00e65258 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar10 + 0x3a) = 0;
  iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar10 + 0x28) = 0;
  iVar10 = *(int *)(*(int *)((int)_DAT_00e65258 + 0x50) + 0x48);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar10 + 0x2c) = 0;
  return;
}
