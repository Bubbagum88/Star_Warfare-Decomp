// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__Trim (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bb5d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Trim(UIFont *__this,void *method)

{
  bool bVar1;
  UnityEngine_Texture *x;
  float fVar2;
  UnityEngine_Texture2D *pUVar3;
  int iVar4;
  int yMin;
  int xMax;
  int yMax;
  void *method_00;
  void *method_01;
  BMFont *__this_00;
  UIAtlas *pUVar5;
  UIAtlas_Sprite *pUVar6;
  float fVar7;
  void *pvVar8;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (cRam00e72f9b == '\0') {
    func_0x00b9583c(0x2cc2);
    method = (void *)0x1;
    cRam00e72f9b = '\x01';
  }
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  fStack_44 = 0.0;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_48 = 0.0;
  fStack_58 = 0.0;
  fStack_68 = 0.0;
  pUVar5 = __this->mAtlas;
  if (pUVar5 == (UIAtlas *)0x0) {
    func_0x00bbf674(0,method);
  }
  x = UIAtlas::get_texture(pUVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) && (__this->mSprite != (UIAtlas_Sprite *)0x0)) {
    fVar2 = (__this->mUVRect).m_YMin;
    fVar7 = (__this->mUVRect).m_XMin;
    pvVar8 = (void *)(__this->mUVRect).m_Width;
    pUVar3 = get_texture(__this,method_00);
    if (pUVar3 == (UnityEngine_Texture2D *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar3->klass + 0xd4))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xd8));
    pUVar3 = get_texture(__this,method_01);
    if (pUVar3 == (UnityEngine_Texture2D *)0x0) {
      func_0x00bbf674();
    }
    rect.m_XMin = (float)(**(code **)((int)pUVar3->klass + 0xdc))
                                   (pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
    rect.m_YMin = (float)extraout_var._0_4_;
    rect.m_Width = (float)extraout_var._4_4_;
    rect.m_Height = (float)extraout_var._8_4_;
    NGUIMath::ConvertToPixels(&fStack_78,rect,0,(int)fVar7,SUB41(fVar2,0),pvVar8);
    fStack_48 = fStack_78;
    fStack_44 = fStack_74;
    fStack_40 = fStack_70;
    fStack_3c = fStack_6c;
    pUVar5 = __this->mAtlas;
    if (pUVar5 == (UIAtlas *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UIAtlas::get_coordinates(pUVar5,(void *)0x0);
    pUVar6 = __this->mSprite;
    if (pUVar6 == (UIAtlas_Sprite *)0x0) {
      func_0x00bbf674();
    }
    if (iVar4 == 1) {
      fVar2 = (pUVar6->outer).m_YMin;
      fVar7 = (pUVar6->outer).m_XMin;
      pvVar8 = (void *)(pUVar6->outer).m_Width;
      if (x == (UnityEngine_Texture *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
      if (x == (UnityEngine_Texture *)0x0) {
        func_0x00bbf674();
      }
      rect_00.m_XMin =
           (float)(**(code **)((int)x->klass + 0xdc))(x,*(undefined4 *)((int)x->klass + 0xe0));
      rect_00.m_YMin = (float)extraout_var_00._0_4_;
      rect_00.m_Width = (float)extraout_var_00._4_4_;
      rect_00.m_Height = (float)extraout_var_00._8_4_;
      NGUIMath::ConvertToPixels(&fStack_78,rect_00,0,(int)fVar7,SUB41(fVar2,0),pvVar8);
      fStack_68 = fStack_78;
      fStack_64 = fStack_74;
      fStack_60 = fStack_70;
      fStack_5c = fStack_6c;
    }
    else {
      fStack_68 = (pUVar6->outer).m_XMin;
      fStack_64 = (pUVar6->outer).m_YMin;
      fStack_60 = (pUVar6->outer).m_Width;
      fStack_5c = (pUVar6->outer).m_Height;
    }
    fStack_58 = fStack_68;
    fStack_54 = fStack_64;
    fStack_50 = fStack_60;
    fStack_4c = fStack_5c;
    fVar2 = (float)func_0x00ae9204(&fStack_58,0);
    fVar7 = (float)func_0x00ae9204(&fStack_48,0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar2 - fVar7,(void *)(fVar2 - fVar7));
    fVar2 = (float)func_0x00ae920c(&fStack_58,0);
    fVar7 = (float)func_0x00ae920c(&fStack_48,0);
    yMin = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar2 - fVar7,(void *)(fVar2 - fVar7));
    fVar2 = (float)func_0x00ae924c(&fStack_58,0);
    fVar7 = (float)func_0x00ae9204(&fStack_48,0);
    xMax = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar2 - fVar7,(void *)(fVar2 - fVar7));
    fVar2 = (float)func_0x00ae9260(&fStack_58,0);
    fVar7 = (float)func_0x00ae920c(&fStack_48,0);
    yMax = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar2 - fVar7,(void *)(fVar2 - fVar7));
    __this_00 = __this->mFont;
    if (__this_00 == (BMFont *)0x0) {
      func_0x00bbf674();
    }
    BMFont::Trim(__this_00,iVar4,yMin,xMax,yMax,(void *)0x0);
  }
  return;
}
