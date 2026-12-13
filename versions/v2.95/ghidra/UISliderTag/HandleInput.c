// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderTag__HandleInput (UISliderTag_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x9ad78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::HandleInput(UISliderTag *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  UISliderTag *__this_00;
  undefined4 uVar3;
  UIScroller *pUVar4;
  UIScroller *__this_01;
  UIScroller *extraout_r0_00;
  UIClickButton *__this_02;
  FrUIText *__this_03;
  int iVar5;
  int extraout_r2;
  void *method_00;
  undefined4 extraout_r3;
  void *method_01;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fStackY_98;
  float fStackY_94;
  undefined4 uStackY_90;
  int iStackY_8c;
  UIScroller *pUStackY_88;
  int **ppiStackY_84;
  undefined4 uStackY_80;
  undefined4 *puStackY_78;
  undefined4 uStackY_74;
  undefined4 *puStackY_70;
  int *piStackY_48;
  undefined4 uStackY_44;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar2 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar2;
  }
  uVar8 = func_0x00e899f0();
  __this_01 = (UIScroller *)((ulonglong)uVar8 >> 0x20);
  __this_00 = (UISliderTag *)uVar8;
  uStackY_44 = 0x9edeb;
  piStackY_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c800 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c800 = '\x01';
  }
  pUVar4 = __this_00->m_scroller;
  iStackY_8c = extraout_r2;
  if (__this_01 == pUVar4) {
    if (extraout_r2 != 3) {
LAB_0009ef0c:
      return SUB41(pUVar4,0);
    }
    if (__this_00->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_74,0x14);
      uVar3 = (*(code *)*puStackY_70)(uStackY_74);
      uVar8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      iStackY_8c = func_0x00e0bf50(extraout_r3,(int)uVar8);
      if (__this_00->m_Parent != (void *)0x0) {
        uVar3 = func_0x00e97d9c(&uStackY_74,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_78 = puStackY_70;
        (*(code *)*puStackY_70)(uVar3,uStackY_74,__this_00,1,iStackY_8c);
        SetAllEnable(__this_00,false,method_00);
        uVar8 = FPToFixed(CONCAT44(iStackY_8c,iStackY_8c),0,0,3,0x20);
        SetEnable(__this_00,(int)uVar8,true,method_01);
        pUVar4 = extraout_r0_00;
        goto LAB_0009ef0c;
      }
    }
  }
  else if (__this_01 != (UIScroller *)0x0) {
    pvVar6 = __this_00->m_Parent;
    __this_01 = (UIScroller *)UIControl::get_Id((UIControl *)__this_01,(void *)0x0);
    iStackY_8c = 0;
    if (pvVar6 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_74,1,*(undefined4 *)PTR_DAT_0127d394,pvVar6);
      uVar8 = FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
      puStackY_78 = puStackY_70;
      pUVar4 = (UIScroller *)(*(code *)*puStackY_70)((int)uVar8,uStackY_74,__this_00,0,(int)uVar8);
      goto LAB_0009ef0c;
    }
  }
  __this_02 = (UIClickButton *)func_0x00e899f0();
  uStackY_80 = 0x9ef21;
  uStackY_90 = 0x141c800;
  pUStackY_88 = __this_01;
  ppiStackY_84 = &piStackY_48;
  if (cRam0141c804 == '\0') {
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar3;
    cRam0141c804 = '\x01';
  }
  __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_03,(void *)0x0);
  __this_02[1].klass = __this_03;
  puVar1 = PTR_DAT_0127d3c8;
  iVar5 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  uVar8 = **(undefined8 **)(iVar5 + 0x50);
  uVar7 = (*(undefined8 **)(iVar5 + 0x50))[1];
  __this_02[1].monitor = (void *)(int)uVar8;
  __this_02[1].m_Parent = (void *)(int)((ulonglong)uVar8 >> 0x20);
  __this_02[1].m_Id = (int)uVar7;
  __this_02[1].m_Rect.m_XMin = (float)(int)((ulonglong)uVar7 >> 0x20);
  iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  uVar8 = *(undefined8 *)(iVar5 + 0x10);
  uVar7 = *(undefined8 *)(iVar5 + 0x18);
  __this_02[1].m_Rect.m_YMin = (float)(int)uVar8;
  __this_02[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar8 >> 0x20);
  *(undefined8 *)&__this_02[1].m_Rect.m_Height = uVar7;
  UnityEngine.Vector2::get_zero(&fStackY_98,(void *)0x0);
  __this_02[1].m_ClipRect.m_XMin = fStackY_98;
  __this_02[1].m_ClipRect.m_YMin = fStackY_94;
  UIClickButton::_ctor(__this_02,(void *)0x0);
  return (bool)extraout_r0;
}
