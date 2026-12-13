// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICamera___ctor (UICamera_o* __this, const MethodInfo* method);
// RVA 0x4608c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_ctor(UICamera *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_LayerMask UVar4;
  
  if (cRam0141c198 == '\0') {
    uVar3 = func_0x00e8f1d0(0xa0);
    *(undefined4 *)PTR_DAT_0127cd40 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa1);
    *(undefined4 *)PTR_DAT_0127cd44 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa2);
    *(undefined4 *)PTR_DAT_0127cd48 = uVar3;
    cRam0141c198 = '\x01';
  }
  __this->useController = true;
  __this->stickyPress = true;
  *(undefined **)&__this->useMouse = &UNK_01010101;
  UVar4 = UnityEngine.LayerMask::op_Implicit((void *)0x0,-1,(void *)0x0);
  (__this->eventReceiverMask).m_Mask = UVar4.m_Mask;
  __this->clipRaycasts = true;
  __this->tooltipDelay = 1.0;
  __this->stickyTooltip = true;
  __this->mouseDragThreshold = 4.0;
  __this->mouseClickThreshold = 10.0;
  puVar1 = PTR_DAT_0127cd40;
  __this->touchDragThreshold = 40.0;
  __this->touchClickThreshold = 40.0;
  puVar2 = PTR_DAT_0127cd44;
  __this->rangeDistance = -1.0;
  __this->scrollAxisName = *(void **)puVar1;
  puVar1 = PTR_DAT_0127cd48;
  __this->verticalAxisName = *(void **)puVar2;
  __this->horizontalAxisName = *(void **)puVar1;
  __this->submitKey0 = 0xd;
  __this->submitKey1 = 0x14a;
  __this->cancelKey0 = 0x1b;
  __this->cancelKey1 = 0x14b;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
