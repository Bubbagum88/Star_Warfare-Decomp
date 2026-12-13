// UINumeric - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumeric__Set (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* text, const MethodInfo* method);
// RVA 0x85c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Set(UINumeric *__this,UnitUI *ui,int frame,System_String *text,void *method)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar4;
  undefined4 extraout_r0_01;
  int aIndex;
  int mIndex;
  int iVar5;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 auVar8 [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar7;
  undefined1 extraout_var_01 [12];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  UnitUI UStack_a4;
  Anim *pAStack_8c;
  Frame *pFStack_88;
  void **ppvStack_84;
  System_String *pSStack_80;
  void *apvStack_58 [4];
  void *pvStack_48;
  void *pvStack_44;
  
  UIImage::Free((UIImage *)__this,(void *)0x0);
  if (text != (System_String *)0x0) {
    uVar9 = 0;
    uVar10 = 0;
    iVar5 = 0;
    while (iVar2 = System.String::get_Length(text,(void *)0x0), iVar5 < iVar2) {
      uVar1 = System.String::get_Chars(text,iVar5,(void *)0x0);
      uVar3 = (uint)uVar1;
      if (uVar3 - 0x2c < 4) {
        iVar2 = *(int *)(&UNK_01199540 + (uVar3 - 0x2c) * 4);
      }
      else {
        iVar2 = uVar3 - 0x30;
        if ((short)uVar1 < 0x3a) {
          if (uVar3 == 0x23) {
            iVar2 = 0xd;
          }
          else if (uVar3 == 0x24) {
            iVar2 = 0xc;
          }
        }
        else if (uVar3 == 0x3a) {
          iVar2 = 0x10;
        }
        else if (uVar3 == 0x6b) {
          iVar2 = 0xf;
        }
        else if (uVar3 == 0x78) {
          iVar2 = 0x11;
        }
      }
      UIImage::AddObject((UIImage *)__this,ui,frame,iVar2,(void *)0x0);
      pvStack_44 = (void *)0x0;
      pvStack_48 = (void *)0x0;
      UnityEngine.Vector2::_ctor(in_q0._0_8_,in_q0._8_4_,in_q0._12_4_,&pvStack_48);
      pvVar4 = pvStack_44;
      UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,iVar5,in_q0._0_8_,pvStack_48)
      ;
      GetCharWidth(__this,uVar1,ui,frame,pvVar4);
      auVar6._0_4_ = __this->m_spacingOffsetX;
      auVar6._4_12_ = extraout_var;
      uVar11 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,0x20);
      uVar11 = FloatVectorAdd(uVar11,auVar6._0_8_,2);
      uVar9 = FloatVectorAdd(uVar9,uVar11,2);
      iVar2 = System.String::get_Length(text,(void *)0x0);
      auVar8 = auVar6._4_12_;
      if (iVar5 < iVar2 + -1) {
        uVar1 = System.String::get_Chars(text,iVar5 + 1,(void *)0x0);
        GetCharWidth(__this,uVar1,ui,frame,pvVar4);
        uVar11 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar9 = FloatVectorAdd(uVar9,uVar11,2);
        auVar8 = extraout_var_00;
      }
      in_q0._0_4_ = __this->m_spacingOffsetX;
      in_q0._4_12_ = auVar8;
      uVar11 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),in_q0._0_8_,2);
      uVar10 = FloatVectorAdd(uVar10,uVar11,2);
      iVar5 = iVar5 + 1;
    }
    UIControlVisible::SetScaleWithInt((UIControlVisible *)__this,true,(void *)0x0);
    __this->m_width = (float)uVar10;
    UVar7 = UIImage::get_Rect((UIImage *)apvStack_58,__this);
    set_Rect(__this,UVar7,apvStack_58[0]);
    return;
  }
  uVar9 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  UStack_a4.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_8c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_88 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_a4.vModule = (void *)0x0;
  if (iVar5 - 0x2cU < 4) {
    pvVar4 = *(void **)(&UNK_01199540 + (iVar5 - 0x2cU) * 4);
  }
  else {
    pvVar4 = (void *)(iVar5 + -0x30);
    if ((short)((ulonglong)uVar9 >> 0x20) < 0x3a) {
      if (iVar5 == 0x23) {
        pvVar4 = (void *)0xd;
      }
      else if (iVar5 == 0x24) {
        pvVar4 = (void *)0xc;
      }
    }
    else if (iVar5 == 0x3a) {
      pvVar4 = (void *)0x10;
    }
    else if (iVar5 == 0x6b) {
      pvVar4 = (void *)0xf;
    }
    else if (iVar5 == 0x78) {
      pvVar4 = (void *)0x11;
    }
  }
  ppvStack_84 = apvStack_58 + 6;
  pSStack_80 = text;
  if (aIndex == 0) {
    uVar9 = func_0x00e899f0();
    UIImage::get_Rect((UIImage *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
    return;
  }
  UVar7 = UnitUI::GetModulePositionRect(&UStack_a4,aIndex,0,mIndex,pvVar4);
  UStack_a4.vModule = UStack_a4.klass;
  UStack_a4.sDibInfo = UStack_a4.monitor;
  pAStack_8c = UStack_a4.vAnim;
  pFStack_88 = UStack_a4.vFrame;
  UVar7.m_XMin = UnityEngine.Rect::get_height(UVar7,&UStack_a4.vModule);
  UVar7.m_YMin = (float)extraout_var_01._0_4_;
  UVar7.m_Width = (float)extraout_var_01._4_4_;
  UVar7.m_Height = (float)extraout_var_01._8_4_;
  *(undefined4 *)((int)uVar9 + 0x58) = extraout_r0_01;
  UnityEngine.Rect::get_width(UVar7,&UStack_a4.vModule);
  return;
}
