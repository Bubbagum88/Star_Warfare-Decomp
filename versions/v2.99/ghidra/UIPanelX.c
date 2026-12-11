// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIPanelX___ctor (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x409dfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::_ctor(UIPanelX *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e72de0 == '\0') {
    func_0x00b9583c(0x2dc4);
    method = (void *)0x1;
    cRam00e72de0 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIPanelX__SetUIHandler (UIPanelX_o* __this, UIHandler_o* ui_handler, const MethodInfo* method);
// RVA 0x409f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SetUIHandler(UIPanelX *__this,void *ui_handler,void *method)

{
  int unaff_r7;
  
  *(int *)((unaff_r7 >> 0x20) * 2) = unaff_r7 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanelX__Show (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x409f4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Show(UIPanelX *__this,void *method)

{
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanelX__Draw (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x40b008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Draw(UIPanelX *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined2 uVar4;
  int *in_r3;
  uint unaff_r4;
  int *piVar5;
  uint unaff_r5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  uint *puVar8;
  int *unaff_lr;
  uint *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar7 = (undefined4 *)0xa000034;
  piVar5 = (int *)(unaff_r4 & (uint)__this);
  puVar2 = (uint *)((int)method >> 0x20);
  puVar8 = (uint *)auStack_18;
  do {
    uVar1 = (uint)puVar2 >> 8;
    *(uint *)((int)method >> 0x20) = in_r12;
    in_r12 = *puVar2;
    *(uint *)((int)puVar8 + -4) = unaff_r5;
    *(int **)((int)puVar8 + -8) = piVar5;
    puVar9 = (uint *)((int)puVar8 + -0xc);
    *puVar9 = (uint)puVar2;
    while (uVar4 = uRam00000004, piVar5 != (int *)0x0) {
      if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar5 = (int *)((uint)puVar7 & 0xff);
      puVar7 = puVar7 + -0x20;
      *puVar2 = (uint)in_r3;
      puVar2[1] = (uint)piVar5;
      puVar2[2] = unaff_r5;
      puVar2[3] = (uint)puVar7;
      puVar2 = puVar2 + 4;
      if ((uVar1 & 0xffff) != 0) {
        if (piVar5 != (int *)0x0) {
          if ((uVar1 & 0xffff) != 0) {
            unaff_r5 = unaff_r5 - 0x28;
          }
          puVar2 = (uint *)((int)piVar5 << 2);
        }
        puVar9 = (uint *)((int)puVar8 + 0x114);
        method = (void *)((int)piVar5 << 2);
        piVar5 = (int *)((int)piVar5 * 8);
        uVar4 = (undefined2)piVar5[4];
        puVar7 = (undefined4 *)(uint)(ushort)puVar2[10];
        *(int **)((int)puVar8 + 0x404) = unaff_lr;
        goto LAB_0041c2ac;
      }
      *puVar7 = piVar5;
      uVar1 = 0;
    }
    *(short *)((int)puVar7 + 0x26) = (short)puVar2;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    piVar5 = unaff_lr + (int)puVar7 * 4;
    while (uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
      *(short *)((int)puVar2 + 0x26) = (short)uVar6;
      uRam0000001c = SUB42(piVar5,0);
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = (int)unaff_lr + uVar1;
      piVar5 = (int *)0x0;
    }
    *(int *)(iVar3 * 2) = iVar3;
    method = (void *)0x0;
LAB_0041c2ac:
    *(undefined2 *)(puVar7 + 0xd) = uVar4;
    *(short *)(unaff_r5 + 0x3e) = (short)piVar5;
    iVar3 = *unaff_lr;
    puVar7 = (undefined4 *)unaff_lr[2];
    *puVar7 = 0;
    *(char *)(iVar3 + 1) = (char)iVar3;
    puVar2 = (uint *)0x0;
    in_r3 = unaff_lr;
    puVar8 = puVar9;
  } while( true );
}



// void UIPanelX__Destory (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x40b4e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Destory(UIPanelX *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int iVar2;
  int *in_r3;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r6;
  uint uVar4;
  int unaff_r8;
  int in_r12;
  int iVar5;
  undefined1 *puVar6;
  int unaff_lr;
  undefined1 auStack_18 [8];
  
  puVar6 = auStack_18;
  do {
    piVar1 = (int *)(0xa1 - unaff_r8);
    iVar5 = in_r12 + -8;
    *(int *)(unaff_r4 + -0x280) = (int)piVar1;
    *(int **)(unaff_r4 + -0x27c) = piVar1;
    *(undefined4 *)(puVar6 + -4) = 0x41ba1e;
    *(undefined1 **)(puVar6 + -8) = puVar6;
    *(int *)(puVar6 + -0xc) = iVar5;
    *(int **)(puVar6 + -0x10) = (int *)(unaff_r4 + -0x280);
    *(int **)(puVar6 + -0x14) = in_r3;
    *(int *)(puVar6 + -0x18) = in_r2;
    *(char *)((int)method + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)(puVar6 + 0x98);
    *(undefined4 *)(puVar6 + -0x1c) = 0x41bd1a;
    *(undefined1 **)(puVar6 + -0x20) = puVar6 + -0x18;
    *(int *)(puVar6 + -0x24) = iVar5;
    *(int **)(puVar6 + -0x28) = in_r3;
    puVar6 = puVar6 + -0x28;
    iVar2 = *in_r3;
    iVar3 = in_r3[1];
    uVar4 = (uint)uRame5900030;
    *(int *)(unaff_lr + (int)piVar1) = unaff_lr + (int)piVar1;
    method = (void *)(unaff_lr + (unaff_r8 >> 1));
    *(int *)method = iVar3;
    unaff_r4 = (int)*(char *)(iVar2 + (int)piVar1);
    in_r2 = unaff_r4 << 2;
    *(uint *)(in_r12 + -0xc) = uVar4;
    *(int *)(in_r12 + -0x10) = iVar3;
    in_r3 = piVar1;
    in_r12 = iVar5;
  } while( true );
}



// bool UIPanelX__HandleInput (UIPanelX_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40ba18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanelX::HandleInput(UIPanelX *__this,UITouchInner touch,void *method)

{
  UIPanelX *pUVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *unaff_r4;
  void *pvVar4;
  undefined4 unaff_r6;
  uint uVar5;
  int unaff_r8;
  int in_r12;
  int unaff_lr;
  
  do {
    pUVar1 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x41ba1e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x14) = touch.position.y;
    *(float *)((int)register0x00000054 + -0x18) = touch.position.x;
    *(char *)(touch.fingerId + 5) = (char)unaff_r6;
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + 0x98);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x41bd1a;
    *(undefined1 **)((int)register0x00000054 + -0x20) =
         (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x24) = in_r12;
    *(float *)((int)register0x00000054 + -0x28) = touch.position.y;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    pvVar2 = ((UIPanelX *)touch.position.y)->klass;
    pvVar4 = ((UIPanelX *)touch.position.y)->monitor;
    uVar5 = (uint)uRame5900030;
    iVar3 = (int)&pUVar1->klass + unaff_lr;
    *(int *)iVar3 = iVar3;
    touch.fingerId = unaff_lr + (unaff_r8 >> 1);
    *(void **)touch.fingerId = pvVar4;
    iVar3 = (int)*(char *)((int)&pUVar1->klass + (int)pvVar2);
    touch.position.x = (float)(iVar3 << 2);
    *(uint *)(in_r12 + -4) = uVar5;
    *(void **)(in_r12 + -8) = pvVar4;
    __this = (UIPanelX *)(0xa1 - unaff_r8);
    in_r12 = in_r12 + -8;
    unaff_r4 = (undefined4 *)(iVar3 + -0x280);
    *unaff_r4 = __this;
    *(UIPanelX **)(iVar3 + -0x27c) = __this;
    touch.position.y = (float)pUVar1;
  } while( true );
}



// void UIPanelX__Clear (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x4141f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Clear(UIPanelX *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}



// void UIPanelX__Hide (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x414354

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Hide(UIPanelX *__this,void *method)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_r3;
  int iVar3;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr1);
  coprocessor_load(0,in_cr0,0xe5d0000c);
  uVar1 = unaff_lr + ((int)__this >> 1);
  if (uVar1 < 0xfffffff8) {
    iVar3 = *(int *)(uVar1 + 0xc);
    puVar2 = (undefined1 *)(((*(uint *)(in_r3 + 4) & 0x3fffffff) >> 0xe) * 4);
    *puVar2 = (char)*(undefined4 *)(uVar1 + 8);
    *(undefined1 **)(iVar3 + 0x18) = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr7,0xe5d001b0);
  coprocessor_function(0xf,3,4,in_cr15,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanelX__Remove (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x41c8b8

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Remove(UIPanelX *__this,UIControl *control,void *method)

{
  uint uVar1;
  byte bVar2;
  UIProps_UIPropsIcon *__this_00;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *method_00;
  int in_r3;
  float fVar8;
  uint uVar9;
  int unaff_r5;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int unaff_pc;
  uint in_fpscr;
  uint uVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr13;
  float fVar11;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uVar12;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  uint in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 uStack000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  float in_stack_000000ec;
  UIControl UStack000000f0;
  void *in_stack_00000124;
  void *in_stack_00000128;
  float in_stack_0000012c;
  undefined4 uStack00000130;
  float in_stack_00000134;
  float in_stack_00000138;
  float in_stack_0000013c;
  UIControl UStack00000140;
  void *in_stack_00000174;
  void *in_stack_00000178;
  float in_stack_0000017c;
  UIControl UStack00000180;
  
  *(undefined1 *)&control->klass = 0;
  (control->m_Rect).m_Width = (float)(in_r3 >> 0xd);
  fVar8 = (float)(unaff_r5 << 5);
  uVar9 = unaff_r5 << 7 & in_r12 << 0x16 & in_r3 >> 0xd;
  method_00 = (void *)0xe3500000;
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr6);
  *(byte *)(uVar9 + 0x12) = ~((char)in_r12 + 0x78U);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  __this_00 = (UIProps_UIPropsIcon *)(&UNK_0052da77 + unaff_r10);
  coprocessor_movefromRt(3,1,5,in_cr9,in_cr13);
  iVar7 = (int)__this_00 >> 0x20;
  while( true ) {
    UIControl::set_Visible((UIControl *)__this_00,SUB41(iVar7,0),method_00);
    iVar7 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_0000002c);
    if (iVar7 == 0) break;
    __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_00000028);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000180,__this_00);
    *(undefined4 *)(unaff_r11 + -0x58) = UStack00000180.klass;
    *(void **)(unaff_r11 + -0x54) = UStack00000180.monitor;
    *(void **)(unaff_r11 + -0x50) = UStack00000180.m_Parent;
    *(int *)(unaff_r11 + -0x4c) = UStack00000180.m_Id;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
    fVar11 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar9 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar11) << 0x1f | (uint)(fVar3 == fVar11) << 0x1e;
    uVar10 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar11)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x170),__this_00);
      *(undefined4 *)(unaff_r11 + -0x68) = UStack00000140.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -100) = in_stack_00000174;
      *(void **)(unaff_r11 + -0x60) = in_stack_00000178;
      *(float *)(unaff_r11 + -0x5c) = in_stack_0000017c;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x160),__this_00);
      *(undefined4 *)(unaff_r11 + -0x78) = UStack00000140._32_4_;
      *(float *)(unaff_r11 + -0x74) = UStack00000140.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0x70) = UStack00000140.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0x6c) = UStack00000140.m_ClipRect.m_Width;
      fVar8 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x78),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x150),__this_00);
      *(undefined4 *)(unaff_r11 + -0x88) = UStack00000140.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0x84) = UStack00000140.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0x80) = UStack00000140.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0x7c) = UStack00000140.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000140,__this_00);
      *(undefined4 *)(unaff_r11 + -0x98) = UStack00000140.klass;
      *(void **)(unaff_r11 + -0x94) = UStack00000140.monitor;
      *(void **)(unaff_r11 + -0x90) = UStack00000140.m_Parent;
      *(int *)(unaff_r11 + -0x8c) = UStack00000140.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
      in_stack_0000013c = 0.0;
      in_stack_00000138 = 0.0;
      in_stack_00000134 = 0.0;
      uStack00000130 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&uStack00000130,uVar4,fVar8 + unaff_s16,uVar5,uVar6,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      fVar8 = in_stack_0000013c;
      UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000130);
      in_stack_00000024 = 0;
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x120),__this_00);
    *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000f0.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -0xa4) = in_stack_00000124;
    *(void **)(unaff_r11 + -0xa0) = in_stack_00000128;
    *(float *)(unaff_r11 + -0x9c) = in_stack_0000012c;
    fVar3 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                   UStack000000f0.m_ClipRect.m_Height,in_stack_00000124,fVar8);
    fVar11 = (float)VectorSignedToFloat(0x1e - *(int *)(uVar9 + 0x48),(byte)(uVar10 >> 0x16) & 3);
    uVar1 = uVar10 & 0xfffffff | (uint)(fVar3 == fVar11) << 0x1e;
    in_fpscr = uVar1 | (uint)(fVar11 <= fVar3) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x110),__this_00);
      *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000f0._32_4_;
      *(float *)(unaff_r11 + -0xb4) = UStack000000f0.m_ClipRect.m_XMin;
      *(float *)(unaff_r11 + -0xb0) = UStack000000f0.m_ClipRect.m_YMin;
      *(float *)(unaff_r11 + -0xac) = UStack000000f0.m_ClipRect.m_Width;
      uVar4 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
      iVar7 = *(int *)(uVar9 + 0x48);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x100),__this_00);
      *(undefined4 *)(unaff_r11 + -200) = UStack000000f0.m_Rect.m_XMin;
      *(float *)(unaff_r11 + -0xc4) = UStack000000f0.m_Rect.m_YMin;
      *(float *)(unaff_r11 + -0xc0) = UStack000000f0.m_Rect.m_Width;
      *(float *)(unaff_r11 + -0xbc) = UStack000000f0.m_Rect.m_Height;
      uVar5 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack000000f0,__this_00);
      *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000f0.klass;
      *(void **)(unaff_r11 + -0xd4) = UStack000000f0.monitor;
      *(void **)(unaff_r11 + -0xd0) = UStack000000f0.m_Parent;
      *(int *)(unaff_r11 + -0xcc) = UStack000000f0.m_Id;
      uVar6 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
      uVar12 = VectorSignedToFloat(0x1e - iVar7,(byte)(in_fpscr >> 0x16) & 3);
      in_stack_000000ec = 0.0;
      in_stack_000000e8 = 0;
      in_stack_000000e4 = 0;
      uStack000000e0 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000e0,uVar4,uVar12,uVar5,uVar6,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      fVar8 = in_stack_000000ec;
      UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000e0);
    }
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = 1;
    method_00 = (void *)0x0;
  }
  func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
  if ((in_stack_00000024 & 1) != 0) {
    *(undefined1 *)(uVar9 + 0x40) = 3;
  }
  return;
}



// void UIPanelX__UpdateLogic (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x41c8f0

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Removing unreachable block (ram,0x00430fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::UpdateLogic(UIPanelX *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  float fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UIProps_UIPropsIcon *__this_00;
  int unaff_r11;
  int in_r12;
  uint in_fpscr;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined4 in_stack_00000024;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  undefined4 uStack000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  float in_stack_000000f0;
  UIControl UStack000000f4;
  void *in_stack_00000128;
  void *in_stack_0000012c;
  float in_stack_00000130;
  undefined4 uStack00000134;
  float in_stack_00000138;
  float in_stack_0000013c;
  float in_stack_00000140;
  UIControl UStack00000144;
  void *in_stack_00000178;
  void *in_stack_0000017c;
  float in_stack_00000180;
  UIControl UStack00000184;
  undefined4 *in_stack_000002e4;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_function(0,1,0,in_cr0,in_cr13,in_cr0);
  __this_00 = (UIProps_UIPropsIcon *)(UIProps::CreateBG + 6);
  fVar9 = (float)(int)*(short *)(unaff_r4 + in_r12 * 0x10);
  puVar3 = (undefined4 *)0xec410b11;
  puVar10 = (undefined4 *)0xe3447040;
  fVar4 = fVar9;
  do {
    uVar7 = *in_stack_000002e4;
    uVar8 = in_stack_000002e4[1];
    uVar11 = in_stack_000002e4[2];
    uVar12 = in_stack_000002e4[3];
    *puVar10 = uVar7;
    puVar10[1] = uVar8;
    puVar10[2] = uVar11;
    puVar10[3] = uVar12;
    fVar4 = (float)func_0x00ae9138(puVar3,0,uVar7,uVar8,fVar4);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x154),__this_00);
    *(undefined4 *)(unaff_r11 + -0x88) = UStack00000144.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0x84) = UStack00000144.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0x80) = UStack00000144.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0x7c) = UStack00000144.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000144,__this_00);
    *(undefined4 *)(unaff_r11 + -0x98) = UStack00000144.klass;
    *(void **)(unaff_r11 + -0x94) = UStack00000144.monitor;
    *(void **)(unaff_r11 + -0x90) = UStack00000144.m_Parent;
    *(int *)(unaff_r11 + -0x8c) = UStack00000144.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
    in_stack_00000140 = 0.0;
    in_stack_0000013c = 0.0;
    in_stack_00000138 = 0.0;
    uStack00000134 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&uStack00000134,in_stack_00000024,fVar4 + unaff_s16,uVar7,
                                          uVar8);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    fVar4 = in_stack_00000140;
    UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000134);
    do {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x124),__this_00);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000f4.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_00000128;
      *(void **)(unaff_r11 + -0xa0) = in_stack_0000012c;
      *(float *)(unaff_r11 + -0x9c) = in_stack_00000130;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack000000f4.m_ClipRect.m_Height,in_stack_00000128,fVar4);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == fVar14) << 0x1e;
      uVar13 = uVar1 | (uint)(fVar14 <= fVar5) << 0x1d;
      if (!(bool)((byte)(uVar13 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x114),__this_00);
        *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000f4._32_4_;
        *(float *)(unaff_r11 + -0xb4) = UStack000000f4.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0xb0) = UStack000000f4.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0xac) = UStack000000f4.m_ClipRect.m_Width;
        uVar7 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
        iVar6 = *(int *)((int)fVar9 + 0x48);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x104),__this_00);
        *(undefined4 *)(unaff_r11 + -200) = UStack000000f4.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0xc4) = UStack000000f4.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0xc0) = UStack000000f4.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0xbc) = UStack000000f4.m_Rect.m_Height;
        uVar8 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack000000f4,__this_00);
        *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000f4.klass;
        *(void **)(unaff_r11 + -0xd4) = UStack000000f4.monitor;
        *(void **)(unaff_r11 + -0xd0) = UStack000000f4.m_Parent;
        *(int *)(unaff_r11 + -0xcc) = UStack000000f4.m_Id;
        uVar11 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
        uVar12 = VectorSignedToFloat(0x1e - iVar6,(byte)(uVar13 >> 0x16) & 3);
        in_stack_000000f0 = 0.0;
        in_stack_000000ec = 0;
        in_stack_000000e8 = 0;
        uStack000000e4 = (void *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000e4,uVar7,uVar12,uVar8,uVar11);
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_02._0_4_;
          value_00.m_Width = (float)extraout_var_02._4_4_;
          value_00.m_Height = (float)extraout_var_02._8_4_;
        }
        fVar4 = in_stack_000000f0;
        UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000e4);
      }
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      iVar6 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000030);
      if (iVar6 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        return;
      }
      __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_0000002c);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000184,__this_00);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack00000184.klass;
      *(void **)(unaff_r11 + -0x54) = UStack00000184.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack00000184.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack00000184.m_Id;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(uVar13 >> 0x16) & 3);
      uVar1 = uVar13 & 0xfffffff | (uint)(fVar5 < fVar14) << 0x1f | (uint)(fVar5 == fVar14) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar5) || NAN(fVar14)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
    } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x174),__this_00);
    *(undefined4 *)(unaff_r11 + -0x68) = UStack00000144.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -100) = in_stack_00000178;
    *(void **)(unaff_r11 + -0x60) = in_stack_0000017c;
    *(float *)(unaff_r11 + -0x5c) = in_stack_00000180;
    in_stack_00000024 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x164),__this_00);
    puVar3 = (undefined4 *)(unaff_r11 + -0x78);
    in_stack_000002e4 = (undefined4 *)((int)register0x00000054 + 0x164);
    puVar10 = puVar3;
  } while( true );
}



// void UIPanelX__Update (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x41c8f4

/* WARNING: Removing unreachable block (ram,0x00430fc8) */
/* WARNING: Removing unreachable block (ram,0x00430fd0) */
/* WARNING: Removing unreachable block (ram,0x00430fe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Update(UIPanelX *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  float fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UIProps_UIPropsIcon *__this_00;
  int unaff_r11;
  int in_r12;
  uint in_fpscr;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  float unaff_s16;
  undefined4 in_stack_00000024;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  undefined4 uStack000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  float in_stack_000000f0;
  UIControl UStack000000f4;
  void *in_stack_00000128;
  void *in_stack_0000012c;
  float in_stack_00000130;
  undefined4 uStack00000134;
  float in_stack_00000138;
  float in_stack_0000013c;
  float in_stack_00000140;
  UIControl UStack00000144;
  void *in_stack_00000178;
  void *in_stack_0000017c;
  float in_stack_00000180;
  UIControl UStack00000184;
  undefined4 *in_stack_000002e4;
  
  coprocessor_function(0,1,0,in_cr0,in_cr13,in_cr0);
  __this_00 = (UIProps_UIPropsIcon *)(UIProps::CreateBG + 6);
  fVar9 = (float)(int)*(short *)(unaff_r4 + in_r12 * 0x10);
  puVar3 = (undefined4 *)0xec410b11;
  puVar10 = (undefined4 *)0xe3447040;
  fVar4 = fVar9;
  do {
    uVar7 = *in_stack_000002e4;
    uVar8 = in_stack_000002e4[1];
    uVar11 = in_stack_000002e4[2];
    uVar12 = in_stack_000002e4[3];
    *puVar10 = uVar7;
    puVar10[1] = uVar8;
    puVar10[2] = uVar11;
    puVar10[3] = uVar12;
    fVar4 = (float)func_0x00ae9138(puVar3,0,uVar7,uVar8,fVar4);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x154),__this_00);
    *(undefined4 *)(unaff_r11 + -0x88) = UStack00000144.m_Rect.m_XMin;
    *(float *)(unaff_r11 + -0x84) = UStack00000144.m_Rect.m_YMin;
    *(float *)(unaff_r11 + -0x80) = UStack00000144.m_Rect.m_Width;
    *(float *)(unaff_r11 + -0x7c) = UStack00000144.m_Rect.m_Height;
    uVar7 = func_0x00ae9298((undefined4 *)(unaff_r11 + -0x88),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect(&UStack00000144,__this_00);
    *(undefined4 *)(unaff_r11 + -0x98) = UStack00000144.klass;
    *(void **)(unaff_r11 + -0x94) = UStack00000144.monitor;
    *(void **)(unaff_r11 + -0x90) = UStack00000144.m_Parent;
    *(int *)(unaff_r11 + -0x8c) = UStack00000144.m_Id;
    uVar8 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0x98),0);
    in_stack_00000140 = 0.0;
    in_stack_0000013c = 0.0;
    in_stack_00000138 = 0.0;
    uStack00000134 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&uStack00000134,in_stack_00000024,fVar4 + unaff_s16,uVar7,
                                          uVar8);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    fVar4 = in_stack_00000140;
    UIProps.UIPropsIcon::set_Rect(__this_00,value,uStack00000134);
    do {
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x124),__this_00);
      *(undefined4 *)(unaff_r11 + -0xa8) = UStack000000f4.m_ClipRect.m_Height;
      *(void **)(unaff_r11 + -0xa4) = in_stack_00000128;
      *(void **)(unaff_r11 + -0xa0) = in_stack_0000012c;
      *(float *)(unaff_r11 + -0x9c) = in_stack_00000130;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0xa8),0,
                                     UStack000000f4.m_ClipRect.m_Height,in_stack_00000128,fVar4);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == fVar14) << 0x1e;
      uVar13 = uVar1 | (uint)(fVar14 <= fVar5) << 0x1d;
      if (!(bool)((byte)(uVar13 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x114),__this_00);
        *(undefined4 *)(unaff_r11 + -0xb8) = UStack000000f4._32_4_;
        *(float *)(unaff_r11 + -0xb4) = UStack000000f4.m_ClipRect.m_XMin;
        *(float *)(unaff_r11 + -0xb0) = UStack000000f4.m_ClipRect.m_YMin;
        *(float *)(unaff_r11 + -0xac) = UStack000000f4.m_ClipRect.m_Width;
        uVar7 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0xb8),0);
        iVar6 = *(int *)((int)fVar9 + 0x48);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x104),__this_00);
        *(undefined4 *)(unaff_r11 + -200) = UStack000000f4.m_Rect.m_XMin;
        *(float *)(unaff_r11 + -0xc4) = UStack000000f4.m_Rect.m_YMin;
        *(float *)(unaff_r11 + -0xc0) = UStack000000f4.m_Rect.m_Width;
        *(float *)(unaff_r11 + -0xbc) = UStack000000f4.m_Rect.m_Height;
        uVar8 = func_0x00ae9298((undefined4 *)(unaff_r11 + -200),0);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::get_Rect(&UStack000000f4,__this_00);
        *(undefined4 *)(unaff_r11 + -0xd8) = UStack000000f4.klass;
        *(void **)(unaff_r11 + -0xd4) = UStack000000f4.monitor;
        *(void **)(unaff_r11 + -0xd0) = UStack000000f4.m_Parent;
        *(int *)(unaff_r11 + -0xcc) = UStack000000f4.m_Id;
        uVar11 = func_0x00ae92b8((undefined4 *)(unaff_r11 + -0xd8),0);
        uVar12 = VectorSignedToFloat(0x1e - iVar6,(byte)(uVar13 >> 0x16) & 3);
        in_stack_000000f0 = 0.0;
        in_stack_000000ec = 0;
        in_stack_000000e8 = 0;
        uStack000000e4 = (void *)0x0;
        value_00.m_XMin = (float)func_0x00ae90c0(&uStack000000e4,uVar7,uVar12,uVar8,uVar11);
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_02._0_4_;
          value_00.m_Width = (float)extraout_var_02._4_4_;
          value_00.m_Height = (float)extraout_var_02._8_4_;
        }
        fVar4 = in_stack_000000f0;
        UIProps.UIPropsIcon::set_Rect(__this_00,value_00,uStack000000e4);
      }
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
      iVar6 = func_0x0097fc68(unaff_r11 + -0x48,*in_stack_00000030);
      if (iVar6 == 0) {
        func_0x0097fc48(unaff_r11 + -0x48,_DAT_00e69750);
        return;
      }
      __this_00 = (UIProps_UIPropsIcon *)func_0x0097fd2c(unaff_r11 + -0x48,*in_stack_0000002c);
      if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect(&UStack00000184,__this_00);
      *(undefined4 *)(unaff_r11 + -0x58) = UStack00000184.klass;
      *(void **)(unaff_r11 + -0x54) = UStack00000184.monitor;
      *(void **)(unaff_r11 + -0x50) = UStack00000184.m_Parent;
      *(int *)(unaff_r11 + -0x4c) = UStack00000184.m_Id;
      fVar5 = (float)func_0x00ae9138((undefined4 *)(unaff_r11 + -0x58),0);
      fVar14 = (float)VectorSignedToFloat(0x1e - *(int *)((int)fVar9 + 0x48),
                                          (byte)(uVar13 >> 0x16) & 3);
      uVar1 = uVar13 & 0xfffffff | (uint)(fVar5 < fVar14) << 0x1f | (uint)(fVar5 == fVar14) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar5) || NAN(fVar14)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
    } while ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1));
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x174),__this_00);
    *(undefined4 *)(unaff_r11 + -0x68) = UStack00000144.m_ClipRect.m_Height;
    *(void **)(unaff_r11 + -100) = in_stack_00000178;
    *(void **)(unaff_r11 + -0x60) = in_stack_0000017c;
    *(float *)(unaff_r11 + -0x5c) = in_stack_00000180;
    in_stack_00000024 = func_0x00ae9118((undefined4 *)(unaff_r11 + -0x68),0);
    if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)((int)register0x00000054 + 0x164),__this_00);
    puVar3 = (undefined4 *)(unaff_r11 + -0x78);
    in_stack_000002e4 = (undefined4 *)((int)register0x00000054 + 0x164);
    puVar10 = puVar3;
  } while( true );
}



// void UIPanelX__DrawSprite (UIPanelX_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x41cc48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::DrawSprite(UIPanelX *__this,UISpriteX *sprite,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanelX__SendEvent (UIPanelX_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x41cd24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SendEvent(UIPanelX *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  int iVar1;
  uint unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x42cd2a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = command;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(uint *)command = unaff_r4;
    iVar1 = *(int *)((int)method + 0x74) * 4;
    *(int *)((int)method + 0x14) = iVar1;
    unaff_r4 = (uint)*(ushort *)(iVar1 + 8);
  } while( true );
}



// void UIPanelX__Add (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x41ced0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Add(UIPanelX *__this,UIControl *control,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + (int)((int)&control->klass + 1) * 4) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



