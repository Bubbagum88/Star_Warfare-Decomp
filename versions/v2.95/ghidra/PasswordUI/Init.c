// PasswordUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PasswordUI__Init (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f3174

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Init(PasswordUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  System_String *pSVar4;
  undefined4 extraout_r0;
  UISliderNum *__this_00;
  UnitUI *ui;
  void *pvVar5;
  uint uVar6;
  FrUIText *__this_01;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  float width;
  undefined8 uVar7;
  UnitUI UStack_40;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  pvVar5 = (void *)0x141e500;
  if (cRam0141e500 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar2;
    cRam0141e500 = '\x01';
  }
  UStack_40.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_24 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_40.vModule = (void *)0x0;
  __this->bError = false;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar5 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar5 + 0x20);
    if (ui != (UnitUI *)0x0) {
      __this_02 = UnitUI::GetModulePositionRect(&UStack_40,(int)ui,0,1,(void *)0x1e);
      puVar1 = PTR_DAT_0127ccd8;
      UStack_40.vModule = UStack_40.klass;
      UStack_40.sDibInfo = UStack_40.monitor;
      pAStack_28 = UStack_40.vAnim;
      pFStack_24 = UStack_40.vFrame;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        __this_02.m_XMin = (float)func_0x00e97f1c();
        __this_02.m_YMin = (float)extraout_var._0_4_;
        __this_02.m_Width = (float)extraout_var._4_4_;
        __this_02.m_Height = (float)extraout_var._8_4_;
      }
      pSVar4 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
      if (pSVar4 != (System_String *)0x0) {
        pSVar4 = System.String::Replace
                           (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        __this_01 = __this->passwordTxt;
        pvVar5 = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4);
        UnityEngine.Rect::get_width(__this_02,&UStack_40.vModule);
        if (__this_01 != (FrUIText *)0x0) {
          color._8_8_ = extraout_var_00._4_8_;
          color.g = (float)extraout_r0;
          color.r = (float)extraout_r0;
          FrUIText::Set(__this_01,*(System_String **)PTR_DAT_0127f07c,pSVar4,color,width,pvVar5);
          if (__this->warningImg != (UIImage *)0x0) {
            uVar6 = 0;
            UIImage::SetTexture(__this->warningImg,ui,1,0x1f,(void *)0x0);
            pvVar5 = __this->passwordNum;
            while( true ) {
              if (pvVar5 == (void *)0x0) {
                uVar7 = func_0x00e899f0();
                PasswordToShort((PasswordUI *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
                return;
              }
              if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
                return;
              }
              if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_00 = *(UISliderNum **)((int)pvVar5 + uVar6 * 4 + 0x10);
              if (__this_00 == (UISliderNum *)0x0) break;
              UISliderNum::SetSelection(__this_00,0,(void *)0x0);
              pvVar5 = __this->passwordNum;
              uVar6 = uVar6 + 1;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
