// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderCustomize__GetScrollerMoving (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::GetScrollerMoving(UISliderCustomize *__this,void *method)

{
  undefined1 extraout_r0;
  int iVar1;
  undefined4 uVar2;
  float value;
  float min;
  undefined8 uVar3;
  undefined8 uVar4;
  float max;
  undefined8 in_d16;
  undefined8 uVar5;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    return __this->m_scroller->m_Moving;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x50) != 0) {
    UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,*(void **)(*(int *)(iVar1 + 0x50) + 0x58));
    return (bool)extraout_r0;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return SUB81(uVar5,0);
}
