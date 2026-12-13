// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UISliderCustomize__GetScrollerPos (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b6a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderCustomize::GetScrollerPos(UISliderCustomize *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined8 uVar5;
  float in_s2;
  undefined8 in_d16;
  undefined8 uVar6;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    fVar3 = UnityEngine.Mathf::Clamp
                      ((void *)0x0,(float)in_d0,(float)((ulonglong)in_d0 >> 0x20),in_s2,
                       (void *)__this->m_scroller->m_ScrollerPos);
    return fVar3;
  }
  uVar6 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = *(int *)((int)uVar6 + 0x50);
  if (iVar2 != 0) {
    in_d16 = CONCAT44(uVar1,uVar1);
  }
  uVar4 = FPToFixed(in_d16,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(iVar2 + 0x70)),
                          in_d16,2,0x20);
  *(float *)(iVar2 + 0x58) = (float)uVar5;
  *(int *)((int)uVar6 + 0x4c) = (int)uVar4;
  return (float)uVar5;
}
