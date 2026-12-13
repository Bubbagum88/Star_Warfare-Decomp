// UINumeric - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UINumeric__GetCharWidth (UINumeric_o* __this, uint16_t ch, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x85e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::GetCharWidth(UINumeric *__this,ushort ch,UnitUI *ui,int frame,void *method)

{
  void *method_00;
  float extraout_r0;
  uint uVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  UnitUI UStack_34;
  Anim *pAStack_1c;
  Frame *pFStack_18;
  
  uVar1 = (uint)ch;
  UStack_34.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_1c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_34.vModule = (void *)0x0;
  if (uVar1 - 0x2c < 4) {
    method_00 = *(void **)(&UNK_01199540 + (uVar1 - 0x2c) * 4);
  }
  else {
    method_00 = (void *)(uVar1 - 0x30);
    if ((short)ch < 0x3a) {
      if (uVar1 == 0x23) {
        method_00 = (void *)0xd;
      }
      else if (uVar1 == 0x24) {
        method_00 = (void *)0xc;
      }
    }
    else if (uVar1 == 0x3a) {
      method_00 = (void *)0x10;
    }
    else if (uVar1 == 0x6b) {
      method_00 = (void *)0xf;
    }
    else if (uVar1 == 0x78) {
      method_00 = (void *)0x11;
    }
  }
  if (ui == (UnitUI *)0x0) {
    uVar4 = func_0x00e899f0();
    UVar3 = UIImage::get_Rect((UIImage *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
    return UVar3.m_XMin;
  }
  UVar3 = UnitUI::GetModulePositionRect(&UStack_34,(int)ui,0,frame,method_00);
  UStack_34.vModule = UStack_34.klass;
  UStack_34.sDibInfo = UStack_34.monitor;
  pAStack_1c = UStack_34.vAnim;
  pFStack_18 = UStack_34.vFrame;
  UVar3.m_XMin = UnityEngine.Rect::get_height(UVar3,&UStack_34.vModule);
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  __this->m_height = extraout_r0;
  fVar2 = UnityEngine.Rect::get_width(UVar3,&UStack_34.vModule);
  return fVar2;
}
