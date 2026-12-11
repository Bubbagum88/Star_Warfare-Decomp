// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MultiPlayerUI___ctor (MultiPlayerUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2a4120

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::_ctor(MultiPlayerUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__Init (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a4e14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::Init(MultiPlayerUI *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0xe08f0000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__Close (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a55ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::Close(MultiPlayerUI *__this,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = method;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = 0xe1a04000;
  unaff_r6[4] = unaff_r6;
  unaff_r6[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MultiPlayerUI__Update (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a5d40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Update(MultiPlayerUI *__this,void *method)

{
  *(MultiPlayerUI **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__OnGUI (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a6218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::OnGUI(MultiPlayerUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__HideNetLoading (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a6900

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HideNetLoading(MultiPlayerUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__ResetUIRoom (MultiPlayerUI_o* __this, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x2a70cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ResetUIRoom(MultiPlayerUI *__this,byte recommendRoomNumber,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MultiPlayerUI__Create (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a81bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Create(MultiPlayerUI *__this,void *method)

{
  undefined2 *in_r2;
  
  *in_r2 = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__SetAdvancedBtnText (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a9474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::SetAdvancedBtnText(MultiPlayerUI *__this,void *method)

{
  void *pvVar1;
  UITab *__this_00;
  code *pcVar2;
  int *piVar3;
  UIImage *method_00;
  int iVar4;
  UIScroller *__this_01;
  undefined4 *unaff_r5;
  UISliderTab *pUVar5;
  void *unaff_r6;
  undefined4 *unaff_r8;
  int unaff_r9;
  UnitUI *unaff_r10;
  float value;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  MultiPlayerUI *pMStack00000000;
  int in_stack_00000004;
  UITab UStack00000038;
  
  pMStack00000000 = __this;
  while( true ) {
    pvVar1 = (void *)*unaff_r5;
    if (((*(byte *)((int)pvVar1 + 0xb2) & 1) != 0) && (*(int *)((int)pvVar1 + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar1 = pMStack00000000->klass;
    }
    if ((int)(uint)*(byte *)(*(int *)((int)pvVar1 + 0x50) + 0x84) <= unaff_r9) break;
    __this_00 = (UITab *)func_0x00bcd2dc(*unaff_r8);
    UITab::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,0,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,1,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      func_0x00bbf674();
      UITab::GetObjectRect(&UStack00000038,0,(void *)0x0);
      UVar6.m_XMin = (float)func_0x00bbf674();
      UVar6.m_YMin = (float)extraout_var._0_4_;
      UVar6.m_Width = (float)extraout_var._4_4_;
      UVar6.m_Height = (float)extraout_var._8_4_;
    }
    else {
      UITab::AddObject(__this_00,0,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      UITab::AddObject(__this_00,1,unaff_r10,0,unaff_r9 + 0x25,unaff_r6);
      UVar6 = UITab::GetObjectRect(&UStack00000038,(int)__this_00,(void *)0x0);
    }
    iVar4 = UStack00000038.m_Id;
    UITab::set_Rect(__this_00,UVar6,UStack00000038.klass);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
    piVar3 = *(int **)(in_stack_00000004 + 0x50);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar2 = *(code **)(*piVar3 + 0x13c);
    (*pcVar2)(piVar3,__this_00,*(undefined4 *)(*piVar3 + 0x140),pcVar2,iVar4);
    unaff_r9 = unaff_r9 + 1;
  }
  pUVar5 = *(UISliderTab **)(in_stack_00000004 + 0x50);
  if (pUVar5 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  method_00 = pUVar5->backgroundImg;
  if (method_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar6 = UIImage::get_Rect((UIImage *)&UStack00000038,method_00);
  rct.m_XMin = UVar6.m_Height;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderTab::SetScroller(pUVar5,1,UVar6.m_XMin,UVar6.m_YMin,UVar6.m_Width,rct,(void *)0x0);
  value = UVar6.m_XMin;
  iVar4 = *(int *)(in_stack_00000004 + 0x50);
  if (iVar4 == 0) {
    value = (float)func_0x00bbf674();
  }
  __this_01 = *(UIScroller **)(iVar4 + 0x3c);
  if (__this_01 == (UIScroller *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UIScroller::set_DeltaTime(__this_01,value,(void *)0x3c83126f);
  pUVar5 = *(UISliderTab **)(in_stack_00000004 + 0x50);
  if (pUVar5 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(pUVar5,0,(void *)0x0);
  *(undefined1 *)(in_stack_00000004 + 0x54) = 0;
  return;
}



// void MultiPlayerUI__InitRoomCategory (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a9668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::InitRoomCategory(MultiPlayerUI *__this,void *method)

{
  UIScroller *unaff_r4;
  UISliderTab *__this_00;
  int unaff_r6;
  float in_s0;
  
  UIScroller::set_DeltaTime(unaff_r4,in_s0,(void *)((uint)method & 0xffff | 0x3c830000));
  __this_00 = *(UISliderTab **)(unaff_r6 + 0x50);
  if (__this_00 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(__this_00,0,(void *)0x0);
  *(undefined1 *)(unaff_r6 + 0x54) = 0;
  return;
}



// void MultiPlayerUI__RefreshRoomList (MultiPlayerUI_o* __this, bool bNetLoad, const MethodInfo* method);
// RVA 0x2a9bfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::RefreshRoomList(MultiPlayerUI *__this,bool bNetLoad,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__ShowPromotion (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2aa188

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::ShowPromotion(MultiPlayerUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI__HandleEvent (MultiPlayerUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2aa318

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::HandleEvent
               (MultiPlayerUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  control->klass = (void *)0xac904f90;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiPlayerUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2ac52c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



