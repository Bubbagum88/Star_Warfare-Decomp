// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FreyrUIScript__StartLoading (FreyrUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x2161ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::StartLoading(FreyrUIScript *__this,byte mode,int nMax,void *method)

{
  Res2DManager *pRVar1;
  int iVar2;
  undefined4 uVar3;
  UIImage *__this_00;
  void *pvVar4;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar1,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  iVar2 = func_0x00e899f0();
  pvVar4 = (void *)0x141e690;
  if (cRam0141e690 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e690 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar1,2,true,(void *)0x0);
    if (*(UIManager **)(iVar2 + 0x24) != (UIManager *)0x0) {
      UIManager::RemoveAll(*(UIManager **)(iVar2 + 0x24),(void *)0x0);
      pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar1 != (Res2DManager *)0x0) {
        pvVar4 = pRVar1->vUI;
      }
      if (pRVar1 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ui = *(UnitUI **)((int)pvVar4 + 0x68);
        __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(__this_00,(void *)0x0);
        if (__this_00 != (UIImage *)0x0) {
          UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
          value = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_00);
          UIImage::set_Rect(__this_00,value,apvStack_54[0]);
          color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
          UIImage::SetColor(__this_00,color,apvStack_64[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var._0_4_;
            color.b = (float)extraout_var._4_4_;
            color.a = (float)extraout_var._8_4_;
          }
          uStack_68 = 0;
          pvStack_6c = (void *)0x0;
          UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
          UIImage::SetSize(__this_00,color._0_8_,pvStack_6c);
          if (*(int *)(iVar2 + 0x24) != 0) {
            func_0x00e97d5c(&fStack_44,6);
            (*(code *)*puStack_40)(fStack_44,__this_00);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
