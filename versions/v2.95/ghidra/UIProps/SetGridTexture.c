// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps__SetGridTexture (UIProps_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x88288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetGridTexture
               (UIProps *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  int iVar1;
  UIControl *pUVar2;
  UIImage *pUVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *extraout_r2;
  void *pvVar7;
  int extraout_r2_00;
  UnityEngine_Rect UVar8;
  undefined8 uVar9;
  void *apvStackY_70 [4];
  float fStackY_60;
  undefined4 *puStackY_5c;
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_propsLst != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x1f);
    iVar1 = (*(code *)*puStack_24)(fStack_28,gridID);
    pUVar2 = (UIControl *)0x0;
    if (iVar1 != 0) {
      pUVar2 = *(UIControl **)(iVar1 + 0x40);
    }
    if ((iVar1 != 0 && pUVar2 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar2,true,(void *)0x0), __this->m_propsLst != (void *)0x0)) {
      func_0x00e97d5c(&fStack_28,0x1f);
      iVar1 = (*(code *)*puStack_24)(fStack_28,gridID);
      pUVar3 = (UIImage *)0x0;
      if (iVar1 != 0) {
        pUVar3 = *(UIImage **)(iVar1 + 0x40);
      }
      if ((iVar1 != 0 && pUVar3 != (UIImage *)0x0) &&
         (UIImage::SetTexture(pUVar3,ui,frame,module,(void *)0x0), __this->m_propsLst != (void *)0x0
         )) {
        func_0x00e97d5c(&fStack_28,0x1f);
        iVar1 = (*(code *)*puStack_24)(fStack_28,gridID);
        pvVar7 = extraout_r2;
        if (iVar1 != 0) {
          pvVar7 = __this->m_propsLst;
        }
        if (iVar1 != 0 && pvVar7 != (void *)0x0) {
          pUVar3 = *(UIImage **)(iVar1 + 0x40);
          func_0x00e97d5c(&fStack_28,0x1f);
          uVar9 = (*(code *)*puStack_24)(fStack_28,gridID);
          pvVar7 = (void *)((ulonglong)uVar9 >> 0x20);
          iVar1 = (int)uVar9;
          if (iVar1 != 0) {
            pvVar7 = *(void **)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && pvVar7 != (void *)0x0) &&
             (UVar8 = UIImage::get_Rect((UIImage *)apvStack_38,pvVar7), pUVar3 != (UIImage *)0x0)) {
            UIImage::set_Rect(pUVar3,UVar8,apvStack_38[0]);
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&fStackY_60,0x1f);
    iVar4 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
    pUVar2 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar2 = *(UIControl **)(iVar4 + 0x40);
    }
    if ((iVar4 != 0 && pUVar2 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar2,false,(void *)0x0), *(int *)(iVar1 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStackY_60,0x1f);
      iVar4 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
      pUVar3 = (UIImage *)0x0;
      if (iVar4 != 0) {
        pUVar3 = *(UIImage **)(iVar4 + 0x40);
      }
      if ((iVar4 != 0 && pUVar3 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar3,(void *)0x0), *(int *)(iVar1 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStackY_60,0x1f);
        iVar5 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
        iVar4 = extraout_r2_00;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar1 + 0x3c);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          pUVar3 = *(UIImage **)(iVar5 + 0x40);
          func_0x00e97d5c(&fStackY_60,0x1f);
          uVar9 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
          pvVar7 = (void *)((ulonglong)uVar9 >> 0x20);
          iVar1 = (int)uVar9;
          if (iVar1 != 0) {
            pvVar7 = *(void **)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && pvVar7 != (void *)0x0) &&
             (UVar8 = UIImage::get_Rect((UIImage *)apvStackY_70,pvVar7), pUVar3 != (UIImage *)0x0))
          {
            UIImage::set_Rect(pUVar3,UVar8,apvStackY_70[0]);
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 0x68) = (int)((ulonglong)uVar9 >> 0x20);
  return;
}
