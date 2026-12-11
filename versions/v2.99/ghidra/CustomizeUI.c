// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CustomizeUI___ctor (CustomizeUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x33fcf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::_ctor(CustomizeUI *__this,UIStateManager *stateMgr,void *method)

{
  uRame3a0000c = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__Init (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x33fdc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::Init(CustomizeUI *__this,void *method)

{
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,in_r12 + -0x2b8);
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__Close (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x33ffcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::Close(CustomizeUI *__this,void *method)

{
  int unaff_r5;
  
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__Create (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3404ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::Create(CustomizeUI *__this,void *method)

{
  int unaff_r5;
  
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__CreateClone (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3460a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::CreateClone(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIImage_o* CustomizeUI__CreateImg (CustomizeUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x34628c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIImage * CustomizeUI::CreateImg(CustomizeUI *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__InitNavList (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3463d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::InitNavList(CustomizeUI *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int unaff_lr;
  
  piVar1 = (int *)(unaff_lr + ((in_r2 << 1) >> 1) * 0x10000);
  *piVar1 = in_r2;
  piVar1[1] = (int)__this << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ResetUITag (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x347290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ResetUITag(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// PlayerSkill_o* CustomizeUI__InitSkills (CustomizeUI_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x34769c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerSkill * CustomizeUI::InitSkills(CustomizeUI *__this,void *armors,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar1;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3576a2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    if (__this != (CustomizeUI *)0x0) break;
    unaff_r4 = (int)*(short *)armors;
    puVar1 = (undefined4 *)(unaff_r5 * 4);
    method = (void *)*puVar1;
    in_r3 = puVar1[1];
    unaff_r5 = *(int *)(puVar1[2] << 2);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  *(int *)((int)register0x00000054 + 0x38) = unaff_r5;
  uRame1a0002c = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__SetNextTag (CustomizeUI_o* __this, uint8_t tag, const MethodInfo* method);
// RVA 0x347b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetNextTag(CustomizeUI *__this,byte tag,void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__SetAvatars (CustomizeUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x347b30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetAvatars(CustomizeUI *__this,byte type,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 * 2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t CustomizeUI__GetDispCount (CustomizeUI_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x34b77c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CustomizeUI::GetDispCount(CustomizeUI *__this,int count,void *method)

{
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 * 0x10) = ((undefined1 *)(unaff_r5 * 0x10))[0x1f];
  *(undefined2 *)(unaff_r5 * 0x4000) = (short)(undefined2 *)(unaff_r5 * 0x4000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CustomizeUI__Sort (CustomizeUI_o* __this, UISliderAvatar_Avatar3D_o* avatar, const MethodInfo* method);
// RVA 0x34b79c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Sort(CustomizeUI *__this,UISliderAvatar_Avatar3D *avatar,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__SetWeapons (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bb8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetWeapons(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CustomizeUI__Update (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bc10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Update(CustomizeUI *__this,void *method)

{
  undefined1 unaff_r4;
  int unaff_r5;
  
  *(undefined1 *)method = unaff_r4;
  *(undefined2 *)(unaff_r5 * 0x4000) = (short)(undefined2 *)(unaff_r5 * 0x4000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__UpdateDescription (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bf30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateDescription(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__UpdateComparsion (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34e8e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateComparsion(CustomizeUI *__this,void *method)

{
  *(short *)((int)method + 0x1a) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__UpdateAvatarNav (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34f888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatarNav(CustomizeUI *__this,void *method)

{
  ushort uVar1;
  int in_r2;
  int extraout_r3;
  int in_r3;
  int unaff_r4;
  int iVar2;
  uint unaff_r5;
  code *unaff_r8;
  code *pcVar3;
  int unaff_r10;
  code *in_r12;
  
  do {
    pcVar3 = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x35f88e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(code **)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    (*(code *)((int)register0x00000054 + -0x18))(0xe3500000,method,in_r2 + -0x5c);
    uVar1 = (*pcVar3)();
    method = (void *)((int)register0x00000054 + 0x358);
    in_r2 = 0xf8;
    iVar2 = unaff_r5 * 0x40000;
    *(ushort *)(&UNK_0035fbe0 + extraout_r3) = uVar1 & 0x41f;
    unaff_r4 = (((unaff_r5 * -0x40000000 + 0x34) - (uint)((unaff_r5 & 4) == 0)) - (int)method) -
               (uint)((unaff_r5 & 4) == 0);
    unaff_r5 = 0;
    in_r3 = extraout_r3;
    unaff_r8 = pcVar3 + iVar2 + unaff_r10;
    in_r12 = pcVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// void CustomizeUI__ShowRewardMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34facc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowRewardMsg(CustomizeUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(6,0,2,in_cr0,in_cr15);
  *(short *)((int)method + 0x16) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ShowPromotion (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34ff98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowPromotion(CustomizeUI *__this,void *method)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  if (in_ZR || in_NG != in_OV) {
    coprocessor_moveto(0,0,0,0xe5900000,in_cr9,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ShowMovieMsg (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x350128

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMovieMsg(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ShowMovie (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x350300

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMovie(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__UpdateAvatar (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3504ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatar(CustomizeUI *__this,void *method)

{
  *(CustomizeUI **)((int)method + -0x1af4ffc0) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__DrawComparsion (CustomizeUI_o* __this, int32_t type, float oldValue, float newValue, const MethodInfo* method);
// RVA 0x3504cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::DrawComparsion
               (CustomizeUI *__this,int type,float oldValue,float newValue,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ChangeBag (CustomizeUI_o* __this, Armor_o* src, Armor_o* dst, const MethodInfo* method);
// RVA 0x351260

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ChangeBag(CustomizeUI *__this,Armor *src,Armor *dst,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ShowMsgTwitterPosted (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x35159c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMsgTwitterPosted(CustomizeUI *__this,void *method)

{
  undefined1 in_r3;
  
  uRame59950eb = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__ShowMsgFacebookPosted (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x351718

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::ShowMsgFacebookPosted(CustomizeUI *__this,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r6;
  uint unaff_r7;
  
  *unaff_r6 = 0;
  unaff_r6[1] = method;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = unaff_r7 >> 0xe;
  unaff_r6[4] = 0x1a000000;
  unaff_r6[5] = unaff_r6;
  unaff_r6[6] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// AdsUI_o* CustomizeUI__GetAds (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x351894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * CustomizeUI::GetAds(CustomizeUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI__HandleEvent (CustomizeUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x35189c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::HandleEvent
               (CustomizeUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CustomizeUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3537f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



