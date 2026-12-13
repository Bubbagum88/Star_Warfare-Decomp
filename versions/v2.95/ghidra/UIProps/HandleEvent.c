// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps__HandleEvent (UIProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x88840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::HandleEvent
               (UIProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *pUVar3;
  int iVar4;
  undefined4 *unaff_r6;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  float x;
  float x_00;
  float y;
  float y_00;
  float fStack_4c;
  float fStack_48;
  void *pvStack_44;
  void *pvStack_40;
  UIProps *pUStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = 0x141c6c8;
  if (cRam0141c6c8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6c8 = '\x01';
  }
  if (__this->m_state != 0) {
    return;
  }
  if (__this->m_propsLst != (void *)0x0) {
    iVar4 = 0;
    unaff_r6 = &uStack_20;
    do {
      func_0x00e97d5c(unaff_r6,0x14);
      iVar2 = (*(code *)*uStack_1c)(uStack_20);
      if (iVar2 <= iVar4) {
        return;
      }
      if (__this->m_propsLst == (void *)0x0) break;
      func_0x00e97d5c(unaff_r6,0x1f);
      pUVar3 = (UIControl *)(*(code *)*uStack_1c)(uStack_20,iVar4);
      if (pUVar3 == control) {
        if (__this->m_propsLst != (void *)0x0) {
          pvVar5 = __this->m_Parent;
          func_0x00e97d5c(&uStack_20,0x1f);
          pUVar3 = (UIControl *)(*(code *)*uStack_1c)(uStack_20,iVar4);
          if ((pUVar3 != (UIControl *)0x0) &&
             (unaff_r6 = (undefined4 *)UIControl::get_Id(pUVar3,(void *)0x0), pvVar5 != (void *)0x0)
             ) {
            func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
            uVar6 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            puStack_24 = uStack_1c;
            uVar7 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            uStack_28 = (undefined4)uVar7;
            (*(code *)*uStack_1c)(uStack_28,uStack_20,__this,1,(int)uVar6);
            return;
          }
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (__this->m_propsLst != (void *)0x0);
  }
  pUVar3 = (UIControl *)func_0x00e899f0();
  uStack_2c = 0x8c93b;
  pUStack_3c = __this;
  iStack_38 = iVar4;
  puStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  UIControl::_ctor(pUVar3,(void *)0x0);
  pUVar3[1].klass = (void *)0xffffffff;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_44);
  pUVar3[1].m_Parent = pvStack_40;
  pUVar3[1].monitor = pvStack_44;
  *(undefined1 *)&pUVar3[1].m_Id = 0;
  *(undefined1 *)&pUVar3[2].monitor = 1;
  *(undefined1 *)&pUVar3[2].m_Id = 0;
  *(undefined1 *)((int)&pUVar3[1].m_Id + 1) = 0;
  *(undefined1 *)&pUVar3[2].m_Rect.m_YMin = 1;
  pUVar3[2].m_Rect.m_Width = 7.00649e-45;
  pUVar3[2].m_Rect.m_Height = 0.0;
  pUVar3[2].m_Rect.m_XMin = 0.0;
  pUVar3[2].m_Visible = false;
  pUVar3[2].m_ClipRect.m_Width = -NAN;
  fStack_48 = 0.0;
  fStack_4c = 0.0;
  UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&fStack_4c);
  pUVar3[2].m_ClipRect.m_XMin = fStack_4c;
  pUVar3[2].m_ClipRect.m_YMin = fStack_48;
  return;
}
