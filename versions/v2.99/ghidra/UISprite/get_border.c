// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UISprite__get_border (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511ec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_border(UISprite *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  bool bVar3;
  UIAtlas_Sprite *pUVar4;
  UnityEngine_Object *x;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  UIAtlas *pUVar14;
  UnityEngine_Vector2 v;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Vector4 UVar15;
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  float extraout_s4;
  float extraout_s4_00;
  undefined8 uVar17;
  int iStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e7315e == '\0') {
    func_0x00b9583c(0x2eab);
    cRam00e7315e = '\x01';
  }
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  uStack_54 = 0;
  uStack_5c = 0;
  pvStack_60 = (void *)0x0;
  uStack_64 = 0;
  iStack_58 = 0;
  iStack_68 = 0;
  uVar17 = (**(code **)(*(int *)method + 0x154))(method,*(undefined4 *)(*(int *)method + 0x158));
  if ((int)uVar17 == 1) {
    pUVar4 = GetAtlasSprite(method,(void *)((ulonglong)uVar17 >> 0x20));
    if (pUVar4 == (UIAtlas_Sprite *)0x0) {
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      v = UnityEngine.Vector2::get_zero(&iStack_78,(void *)0x0);
      if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
        auVar16._0_4_ = func_0x00ba83b8();
        auVar16._4_12_ = extraout_var_03;
        v = auVar16._0_8_;
      }
      UVar15 = UnityEngine.Vector4::op_Implicit(__this,v,(void *)0x0);
    }
    else {
      func_0x00111e3c(&iStack_58,&pUVar4->outer,0x10);
      iVar13 = *(int *)method;
      func_0x00111e3c(&iStack_68,&pUVar4->inner,0x10);
      x = (UnityEngine_Object *)(**(code **)(iVar13 + 0xe4))(method,*(undefined4 *)(iVar13 + 0xe8));
      pUVar14 = *(UIAtlas **)((int)method + 0x6c);
      if (pUVar14 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = UIAtlas::get_coordinates(pUVar14,(void *)0x0);
      if (iVar13 == 1) {
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        pvVar2 = pvStack_50;
        uVar1 = uStack_54;
        iVar13 = iStack_58;
        if (bVar3) {
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          rect.m_XMin = (float)(**(code **)((int)x->klass + 0xdc))
                                         (x,*(undefined4 *)((int)x->klass + 0xe0));
          rect.m_YMin = (float)extraout_var._0_4_;
          rect.m_Width = (float)extraout_var._4_4_;
          rect.m_Height = (float)extraout_var._8_4_;
          NGUIMath::ConvertToPixels(&iStack_78,rect,0,iVar13,SUB41(uVar1,0),pvVar2);
          pvVar2 = pvStack_60;
          uVar1 = uStack_64;
          iVar13 = iStack_68;
          iStack_58 = iStack_78;
          uStack_54 = uStack_74;
          pvStack_50 = pvStack_70;
          uStack_4c = uStack_6c;
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          rect_00.m_XMin =
               (float)(**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
          rect_00.m_YMin = (float)extraout_var_00._0_4_;
          rect_00.m_Width = (float)extraout_var_00._4_4_;
          rect_00.m_Height = (float)extraout_var_00._8_4_;
          NGUIMath::ConvertToPixels(&iStack_88,rect_00,0,iVar13,SUB41(uVar1,0),pvVar2);
          iStack_68 = iStack_88;
          uStack_64 = uStack_84;
          pvStack_60 = pvStack_80;
          uStack_5c = uStack_7c;
        }
      }
      fVar5 = (float)func_0x00ae9204(&iStack_68,0);
      fVar6 = (float)func_0x00ae9204(&iStack_58,0);
      fVar7 = (float)func_0x00ae920c(&iStack_68,0);
      fVar8 = (float)func_0x00ae920c(&iStack_58,0);
      fVar9 = (float)func_0x00ae924c(&iStack_58,0);
      fVar10 = (float)func_0x00ae924c(&iStack_68,0);
      fVar11 = (float)func_0x00ae9260(&iStack_58,0);
      fVar12 = (float)func_0x00ae9260(&iStack_68,0);
      uStack_6c = 0;
      pvStack_70 = (void *)0x0;
      uStack_74 = 0;
      iStack_78 = 0;
      func_0x00af98ac(&iStack_78,fVar5 - fVar6,fVar7 - fVar8,fVar9 - fVar10,fVar11 - fVar12,0);
      pUVar14 = *(UIAtlas **)((int)method + 0x6c);
      if (pUVar14 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      UVar15.x = UIAtlas::get_pixelSize(pUVar14,(void *)0x0);
      UVar15.y = (float)extraout_var_01._0_4_;
      UVar15.z = (float)extraout_var_01._4_4_;
      UVar15.w = (float)extraout_var_01._8_4_;
      fVar5 = extraout_s4;
      if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
        UVar15.x = (float)func_0x00ba83b8();
        UVar15.y = (float)extraout_var_02._0_4_;
        UVar15.z = (float)extraout_var_02._4_4_;
        UVar15.w = (float)extraout_var_02._8_4_;
        fVar5 = extraout_s4_00;
      }
      UVar15 = UnityEngine.Vector4::op_Multiply(__this,UVar15,fVar5,(void *)0x0);
    }
  }
  else {
    UVar15 = UIWidget::get_border((UIWidget *)__this,method);
  }
  return UVar15;
}
