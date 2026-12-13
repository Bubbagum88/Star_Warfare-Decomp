// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__DisableSpring (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x31d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::DisableSpring(UIDraggablePanel *__this,void *method)

{
  bool bVar1;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar2;
  uint uVar3;
  void *pvVar4;
  void *method_00;
  float value;
  
  if (cRam0141beb0 == '\x01') {
    pvVar4 = *(void **)PTR_DAT_0127c66c;
  }
  else {
    pvVar4 = (void *)func_0x00e8e864(0x80000074);
    *(void **)PTR_DAT_0127c66c = pvVar4;
    cRam0141beb0 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,pvVar4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(x,0);
    return;
  }
  sb = (UIScrollBar *)func_0x00e899f0();
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (sb->mSize == extraout_r0) {
    return;
  }
  sb->mSize = extraout_r0;
  sb->mIsDirty = true;
  pUVar2 = sb->onChange;
  if (pUVar2 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar2->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar2->prev,sb,(void *)0x0);
  }
  func_0x00e972ec(pUVar2->method);
  uVar3 = func_0x00e90ab4(pUVar2->method);
  pvVar4 = pUVar2->m_target;
  if ((pvVar4 != (void *)0x0) && (uVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(0,pvVar4,sb,pUVar2->method);
    return;
  }
  if ((pvVar4 == (void *)0x0 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar2->method_ptr)(pvVar4,sb,pUVar2->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar2->method_ptr)(sb,pUVar2->method);
  return;
}
