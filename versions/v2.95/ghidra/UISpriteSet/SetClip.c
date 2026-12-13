// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetClip (UISpriteSet_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0xf99ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClip(UISpriteSet *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteX *__this_00;
  UISpriteSet *__this_01;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar4;
  uint uVar5;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect_00;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ceb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb8 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fda9e:
        uVar6 = func_0x00e899f0();
        method_00 = (void *)((ulonglong)uVar6 >> 0x20);
        iVar4 = (int)uVar6;
        uVar5 = 0;
        *(undefined1 *)(iVar4 + 0x22) = 0;
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 == 0) {
          return;
        }
        goto LAB_000fdab8;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fda9e;
      __this_00 = (UISpriteX *)func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      clip_rect_00.m_YMin = (float)extraout_var._0_4_;
      clip_rect_00.m_Width = (float)extraout_var._4_4_;
      clip_rect_00.m_Height = (float)extraout_var._8_4_;
      clip_rect_00.m_XMin = extraout_s0;
      UISpriteX::SetClip(__this_00,clip_rect_00,method);
      iVar4 = iVar4 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
  while( true ) {
    ClearClip(__this_01,method_00);
    iVar3 = *(int *)(iVar4 + 0x34);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r1_00;
    if (iVar3 == 0) break;
LAB_000fdab8:
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar5) {
      return;
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r1;
    }
    __this_01 = *(UISpriteSet **)(iVar3 + uVar5 * 4 + 0x10);
    if (__this_01 == (UISpriteSet *)0x0) break;
  }
  func_0x00e899f0();
  return;
}
