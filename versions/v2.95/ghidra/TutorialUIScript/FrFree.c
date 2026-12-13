// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__FrFree (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26bdb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrFree(TutorialUIScript *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  UIImage *__this_00;
  void *pvVar3;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pvVar3 = (void *)0x141eda0;
  if (cRam0141eda0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141eda0 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar2,0x19,true,(void *)0x0);
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::Destory(__this->m_UIManager,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
        if (__this->m_UIPopupManager != (UIManager *)0x0) {
          UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
          if (__this->m_UIPopupManager != (UIManager *)0x0) {
            UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
            pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar2 != (Res2DManager *)0x0) {
              pvVar3 = pRVar2->vUI;
            }
            if (pRVar2 != (Res2DManager *)0x0 && pvVar3 != (void *)0x0) {
              if (*(uint *)((int)pvVar3 + 0xc) < 0x17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ui = *(UnitUI **)((int)pvVar3 + 0x68);
              __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
              UIImage::_ctor(__this_00,(void *)0x0);
              if (__this_00 != (UIImage *)0x0) {
                UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                UIImage::SetColor(__this_00,color,apvStack_44[0]);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  color.r = (float)func_0x00e97f1c();
                  color.g = (float)extraout_var._0_4_;
                  color.b = (float)extraout_var._4_4_;
                  color.a = (float)extraout_var._8_4_;
                }
                uStack_48 = 0;
                pvStack_4c = (void *)0x0;
                UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                if (__this->m_UIManager != (UIManager *)0x0) {
                  func_0x00e97d5c(&fStack_24,6);
                  (*(code *)*puStack_20)(fStack_24,__this_00);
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
  return;
}
