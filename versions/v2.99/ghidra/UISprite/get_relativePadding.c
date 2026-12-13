// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UISprite__get_relativePadding (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_relativePadding(UISprite *__this,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  int iVar3;
  UIWidget *__this_00;
  UnityEngine_Object *x;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UISprite *__this_01;
  undefined4 uVar12;
  void *pvVar13;
  UIAtlas *pUVar14;
  UnityEngine_Vector2 v;
  UnityEngine_Vector4 UVar15;
  undefined1 extraout_var [12];
  UnityEngine_Vector4 UVar16;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  float extraout_s4;
  float extraout_s4_00;
  undefined8 unaff_d8;
  ulonglong uVar18;
  undefined8 unaff_d9;
  ulonglong uVar19;
  undefined8 uVar20;
  int iStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  ulonglong uStack_78;
  ulonglong uStack_70;
  
  pUVar2 = GetAtlasSprite(method,method);
  if ((pUVar2 == (UIAtlas_Sprite *)0x0) ||
     (iVar3 = (**(code **)(*(int *)method + 0x154))(method,*(undefined4 *)(*(int *)method + 0x158)),
     iVar3 != 0)) {
    UVar15 = UIWidget::get_relativePadding((UIWidget *)__this,method);
    return UVar15;
  }
  iVar3 = *(int *)((int)method + 0x88);
  if (iVar3 == 0) {
    func_0x00bbf674();
    uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam00000030);
    iVar3 = *(int *)((int)method + 0x88);
    if (iVar3 == 0) {
      func_0x00bbf674();
      uVar19 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uRam00000038);
      iVar3 = *(int *)((int)method + 0x88);
      if ((iVar3 == 0) && (func_0x00bbf674(), *(int *)((int)method + 0x88) == 0)) {
        uVar20 = func_0x00bbf674();
        __this_01 = (UISprite *)((ulonglong)uVar20 >> 0x20);
        __this_00 = (UIWidget *)uVar20;
        uStack_78 = uVar18;
        uStack_70 = uVar19;
        if (cRam00e7315e == '\0') {
          func_0x00b9583c(0x2eab);
          cRam00e7315e = '\x01';
        }
        uStack_7c = 0;
        pvStack_80 = (void *)0x0;
        uStack_84 = 0;
        uStack_8c = 0;
        pvStack_90 = (void *)0x0;
        uStack_94 = 0;
        iStack_88 = 0;
        iStack_98 = 0;
        uVar20 = (**(code **)((int)__this_01->klass + 0x154))
                           (__this_01,*(undefined4 *)((int)__this_01->klass + 0x158));
        if ((int)uVar20 == 1) {
          pUVar2 = GetAtlasSprite(__this_01,(void *)((ulonglong)uVar20 >> 0x20));
          if (pUVar2 == (UIAtlas_Sprite *)0x0) {
            if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            v = UnityEngine.Vector2::get_zero(&iStack_a8,(void *)0x0);
            if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
              auVar17._0_4_ = func_0x00ba83b8();
              auVar17._4_12_ = extraout_var_04;
              v = auVar17._0_8_;
            }
            UVar15 = UnityEngine.Vector4::op_Implicit(__this_00,v,(void *)0x0);
          }
          else {
            func_0x00111e3c(&iStack_88,&pUVar2->outer,0x10);
            pvVar13 = __this_01->klass;
            func_0x00111e3c(&iStack_98,&pUVar2->inner,0x10);
            x = (UnityEngine_Object *)
                (**(code **)((int)pvVar13 + 0xe4))(__this_01,*(undefined4 *)((int)pvVar13 + 0xe8));
            pUVar14 = __this_01->mAtlas;
            if (pUVar14 == (UIAtlas *)0x0) {
              func_0x00bbf674();
            }
            iVar3 = UIAtlas::get_coordinates(pUVar14,(void *)0x0);
            if (iVar3 == 1) {
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
              pvVar13 = pvStack_80;
              uVar12 = uStack_84;
              iVar3 = iStack_88;
              if (bVar1) {
                if (x == (UnityEngine_Object *)0x0) {
                  func_0x00bbf674();
                }
                (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
                if (x == (UnityEngine_Object *)0x0) {
                  func_0x00bbf674();
                }
                rect.m_XMin = (float)(**(code **)((int)x->klass + 0xdc))
                                               (x,*(undefined4 *)((int)x->klass + 0xe0));
                rect.m_YMin = (float)extraout_var_00._0_4_;
                rect.m_Width = (float)extraout_var_00._4_4_;
                rect.m_Height = (float)extraout_var_00._8_4_;
                NGUIMath::ConvertToPixels(&iStack_a8,rect,0,iVar3,SUB41(uVar12,0),pvVar13);
                pvVar13 = pvStack_90;
                uVar12 = uStack_94;
                iVar3 = iStack_98;
                iStack_88 = iStack_a8;
                uStack_84 = uStack_a4;
                pvStack_80 = pvStack_a0;
                uStack_7c = uStack_9c;
                if (x == (UnityEngine_Object *)0x0) {
                  func_0x00bbf674();
                }
                (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
                if (x == (UnityEngine_Object *)0x0) {
                  func_0x00bbf674();
                }
                rect_00.m_XMin =
                     (float)(**(code **)((int)x->klass + 0xdc))
                                      (x,*(undefined4 *)((int)x->klass + 0xe0));
                rect_00.m_YMin = (float)extraout_var_01._0_4_;
                rect_00.m_Width = (float)extraout_var_01._4_4_;
                rect_00.m_Height = (float)extraout_var_01._8_4_;
                NGUIMath::ConvertToPixels(&iStack_b8,rect_00,0,iVar3,SUB41(uVar12,0),pvVar13);
                iStack_98 = iStack_b8;
                uStack_94 = uStack_b4;
                pvStack_90 = pvStack_b0;
                uStack_8c = uStack_ac;
              }
            }
            fVar4 = (float)func_0x00ae9204(&iStack_98,0);
            fVar5 = (float)func_0x00ae9204(&iStack_88,0);
            fVar6 = (float)func_0x00ae920c(&iStack_98,0);
            fVar7 = (float)func_0x00ae920c(&iStack_88,0);
            fVar8 = (float)func_0x00ae924c(&iStack_88,0);
            fVar9 = (float)func_0x00ae924c(&iStack_98,0);
            fVar10 = (float)func_0x00ae9260(&iStack_88,0);
            fVar11 = (float)func_0x00ae9260(&iStack_98,0);
            uStack_9c = 0;
            pvStack_a0 = (void *)0x0;
            uStack_a4 = 0;
            iStack_a8 = 0;
            func_0x00af98ac(&iStack_a8,fVar4 - fVar5,fVar6 - fVar7,fVar8 - fVar9,fVar10 - fVar11,0);
            pUVar14 = __this_01->mAtlas;
            if (pUVar14 == (UIAtlas *)0x0) {
              func_0x00bbf674();
            }
            UVar15.x = UIAtlas::get_pixelSize(pUVar14,(void *)0x0);
            UVar15.y = (float)extraout_var_02._0_4_;
            UVar15.z = (float)extraout_var_02._4_4_;
            UVar15.w = (float)extraout_var_02._8_4_;
            fVar4 = extraout_s4;
            if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
              UVar15.x = (float)func_0x00ba83b8();
              UVar15.y = (float)extraout_var_03._0_4_;
              UVar15.z = (float)extraout_var_03._4_4_;
              UVar15.w = (float)extraout_var_03._8_4_;
              fVar4 = extraout_s4_00;
            }
            UVar15 = UnityEngine.Vector4::op_Multiply(__this_00,UVar15,fVar4,(void *)0x0);
          }
        }
        else {
          UVar15 = UIWidget::get_border(__this_00,__this_01);
        }
        return UVar15;
      }
      goto LAB_00521e5c;
    }
  }
  else {
    uVar18 = (ulonglong)*(uint *)(iVar3 + 0x30);
  }
  uVar19 = (ulonglong)*(uint *)(iVar3 + 0x38);
LAB_00521e5c:
  uVar12 = *(undefined4 *)(iVar3 + 0x34);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  __this->m_CachedPtr = (void *)0x0;
  __this->mMat = (UnityEngine_Material *)0x0;
  UVar16.x = (float)func_0x00af98ac(__this,(int)uVar18,(int)uVar19,uVar12);
  UVar16.y = (float)extraout_var._0_4_;
  UVar16.z = (float)extraout_var._4_4_;
  UVar16.w = (float)extraout_var._8_4_;
  return UVar16;
}
