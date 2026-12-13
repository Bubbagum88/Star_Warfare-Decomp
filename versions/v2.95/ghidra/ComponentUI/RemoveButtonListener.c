// ComponentUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ComponentUI__RemoveButtonListener (ComponentUI_o* __this, UnityEngine_GameObject_o* button, const MethodInfo* method);
// RVA 0x2378dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::RemoveButtonListener
               (ComponentUI *__this,UnityEngine_GameObject *button,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  UIEventListener *pUVar5;
  UIEventListener_VoidDelegate *pUVar6;
  System_Delegate *pSVar7;
  UIEventListener_BoolDelegate *pUVar8;
  UIEventListener_VectorDelegate *pUVar9;
  UIEventListener_VectorDelegate *__this_00;
  UIEventListener_VoidDelegate *pUVar10;
  UIEventListener_BoolDelegate *pUVar11;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  if (cRam0141e9e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x413);
    *(undefined4 *)PTR_DAT_0127f5c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar4;
    cRam0141e9e4 = '\x01';
  }
  pUVar5 = UIEventListener::Get((void *)0x0,button,(void *)0x0);
  if (pUVar5 == (UIEventListener *)0x0) {
    func_0x00e899f0();
    return;
  }
  pUVar10 = pUVar5->onClick;
  func_0x00e97d5c(auStack_28,4,__this);
  pvVar3 = pvStack_24;
  puVar1 = PTR_DAT_0127f5c8;
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f5c8);
  UIEventListener.VoidDelegate::_ctor(pUVar6,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar10,(System_Delegate *)pUVar6,(void *)0x0);
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onClick = pUVar6;
  pUVar10 = pUVar5->onDoubleClick;
  func_0x00e97d5c(auStack_28,5,__this);
  pvVar3 = pvStack_24;
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIEventListener.VoidDelegate::_ctor(pUVar6,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar10,(System_Delegate *)pUVar6,(void *)0x0);
  pUVar6 = (UIEventListener_VoidDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onDoubleClick = pUVar6;
  pUVar11 = pUVar5->onHover;
  func_0x00e97d5c(auStack_28,6,__this);
  pvVar3 = pvStack_24;
  puVar1 = PTR_DAT_0127c620;
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
  UIEventListener.BoolDelegate::_ctor(pUVar8,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar11,(System_Delegate *)pUVar8,(void *)0x0);
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onHover = pUVar8;
  pUVar9 = pUVar5->onDrag;
  func_0x00e97d5c(auStack_28,7,__this);
  pvVar3 = pvStack_24;
  puVar2 = PTR_DAT_0127c89c;
  __this_00 = (UIEventListener_VectorDelegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
  UIEventListener.VectorDelegate::_ctor(__this_00,__this,pvVar3,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar9,(System_Delegate *)__this_00,(void *)0x0
                     );
  pUVar9 = (UIEventListener_VectorDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar2);
  pUVar5->onDrag = pUVar9;
  pUVar11 = pUVar5->onPress;
  func_0x00e97d5c(auStack_28,8,__this);
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIEventListener.BoolDelegate::_ctor(pUVar8,__this,pvStack_24,(void *)0x0);
  pSVar7 = System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pUVar11,(System_Delegate *)pUVar8,(void *)0x0);
  pUVar8 = (UIEventListener_BoolDelegate *)func_0x0023b7ac(pSVar7,*(undefined4 *)puVar1);
  pUVar5->onPress = pUVar8;
  return;
}
