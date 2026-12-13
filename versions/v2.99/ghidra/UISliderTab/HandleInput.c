// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderTab__HandleInput (UISliderTab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50eec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTab::HandleInput(UISliderTab *__this,UITouchInner touch,void *method)

{
  undefined1 unaff_r4;
  uint uVar1;
  int iVar2;
  undefined1 *unaff_r5;
  int unaff_r6;
  uint uVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_78 [64];
  UISliderTab *pUStack_38;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  *(undefined2 *)(unaff_r5 + 0x20) = 5;
  puStack_30 = auStack_78 + 0x50;
  *(undefined1 *)(unaff_r6 + 7) = unaff_r4;
  unaff_r5[5] = 0x30;
  *unaff_r5 = 0x30;
  uStack_2c = 0x51f75a;
  puVar4 = auStack_78;
  coprocessor_store(0,in_cr13,auStack_78);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(5,0,3,in_cr0,in_cr0,in_cr4);
  uVar3 = (uint)*(byte *)((int)touch.position.x * 4 + 0x10);
  *(int *)((unaff_r10 + -0x1773fff1) * 2) = unaff_r10 + -0x1773fff1;
  uVar1 = 0xe88c000f;
  pUStack_38 = __this;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x51fae2;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar1;
    *(UISliderTab **)(puVar4 + -0x14) = __this;
    puVar4 = puVar4 + -0x14;
    uRam00000000 = (uint)*(byte *)(uVar3 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    func_0x00920828(0,uRam00000000,unaff_r10);
    uVar3 = *(uint *)(iVar2 + 0x10);
    uVar1 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    __this = (UISliderTab *)(unaff_r10 + unaff_r8 * 0x10);
    *(short *)(*(ushort *)&(__this->m_Rect).m_XMin + 0x22) = (short)uVar3;
    in_r12 = extraout_r12;
  } while( true );
}
