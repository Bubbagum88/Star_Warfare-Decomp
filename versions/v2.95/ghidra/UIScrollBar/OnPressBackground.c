// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__OnPressBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x36ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  UIScrollBar_OnDragFinished *pUVar4;
  void *pvVar5;
  float extraout_s0;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam0141bf50 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    in_d0.y = extraout_s1;
    in_d0.x = extraout_s0;
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    in_d0.x = (float)func_0x00e97f1c();
    in_d0.y = extraout_s1_00;
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar3 + 0x50) + 0x40);
  Reposition(__this,in_d0,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (isPressed) {
    return;
  }
  pUVar4 = __this->onDragFinished;
  if (pUVar4 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar4->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar4->prev,(void *)0x0);
  }
  func_0x00e972ec(pUVar4->method);
  iVar3 = func_0x00e90ab4(pUVar4->method);
  pvVar5 = pUVar4->m_target;
  if (pvVar5 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(pUVar4->method);
    pvVar5 = pUVar4->m_target;
    if (iVar2 == 0 || iVar3 != 0) goto LAB_0003a074;
  }
  else if (iVar3 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar4->method_ptr)(pvVar5,pUVar4->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar4->method_ptr)(0,pvVar5,pUVar4->method);
  return;
}
