// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SetClip (UINumericButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x86650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetClip(UINumericButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  iStack_24 = 0;
  UIButtonBase::SetClip((UIButtonBase *)__this,clip_rect,method);
  if (__this->m_num != (UINumeric *)0x0) {
    iStack_24 = 0;
    UIControlVisible::SetClip((UIControlVisible *)__this->m_num,clip_rect,method);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uStack_2c = 0x8a691;
  ppiStack_a4 = &piStack_30;
  puStack_9c = auStack_d0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258168;
  puStack_a0 = &UNK_0008a777;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if ((int *)uVar5 != (int *)0x0) {
    iVar2 = *(int *)uVar5;
    if (((uint)*(byte *)(iVar2 + 0xa8) < (uint)*(byte *)(iVar4 + 0xa8)) ||
       (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) != iVar4)) {
      uStack_c0 = 0xffffffff;
      func_0x00e89e94(&iStack_cc,*(undefined4 *)(iVar2 + 0x18),iVar4);
      uStack_c0 = 1;
      func_0x00e89b0c(iStack_cc);
      uStack_c0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar3 = (int *)(iStack_cc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          func_0x00e0c148((undefined *)(iStack_cc + -0xc),auStack_c8);
        }
      }
    }
  }
  func_0x00e0bfa4(auStack_c4);
  return;
}
