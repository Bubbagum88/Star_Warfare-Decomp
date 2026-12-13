// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps__ClearGridTexture (UIProps_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x88360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::ClearGridTexture(UIProps *__this,int gridID,void *method)

{
  int iVar1;
  UIControl *__this_00;
  UIImage *pUVar2;
  void *extraout_r2;
  void *pvVar3;
  UnityEngine_Rect value;
  undefined8 uVar4;
  void *apvStack_30 [4];
  float fStack_20;
  undefined4 *puStack_1c;
  
  if (__this->m_propsLst != (void *)0x0) {
    func_0x00e97d5c(&fStack_20,0x1f);
    iVar1 = (*(code *)*puStack_1c)(fStack_20,gridID);
    __this_00 = (UIControl *)0x0;
    if (iVar1 != 0) {
      __this_00 = *(UIControl **)(iVar1 + 0x40);
    }
    if ((iVar1 != 0 && __this_00 != (UIControl *)0x0) &&
       (UIControl::set_Visible(__this_00,false,(void *)0x0), __this->m_propsLst != (void *)0x0)) {
      func_0x00e97d5c(&fStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(fStack_20,gridID);
      pUVar2 = (UIImage *)0x0;
      if (iVar1 != 0) {
        pUVar2 = *(UIImage **)(iVar1 + 0x40);
      }
      if ((iVar1 != 0 && pUVar2 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar2,(void *)0x0), __this->m_propsLst != (void *)0x0)) {
        func_0x00e97d5c(&fStack_20,0x1f);
        iVar1 = (*(code *)*puStack_1c)(fStack_20,gridID);
        pvVar3 = extraout_r2;
        if (iVar1 != 0) {
          pvVar3 = __this->m_propsLst;
        }
        if (iVar1 != 0 && pvVar3 != (void *)0x0) {
          pUVar2 = *(UIImage **)(iVar1 + 0x40);
          func_0x00e97d5c(&fStack_20,0x1f);
          uVar4 = (*(code *)*puStack_1c)(fStack_20,gridID);
          pvVar3 = (void *)((ulonglong)uVar4 >> 0x20);
          iVar1 = (int)uVar4;
          if (iVar1 != 0) {
            pvVar3 = *(void **)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && pvVar3 != (void *)0x0) &&
             (value = UIImage::get_Rect((UIImage *)apvStack_30,pvVar3), pUVar2 != (UIImage *)0x0)) {
            UIImage::set_Rect(pUVar2,value,apvStack_30[0]);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 0x68) = (int)((ulonglong)uVar4 >> 0x20);
  return;
}
