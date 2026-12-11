// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FrUIText___ctor (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14ba44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::_ctor(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__Finalize (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14ba9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Finalize(FrUIText *__this,void *method)

{
  int unaff_r4;
  
  *(undefined4 **)(unaff_r4 + 8) = (undefined4 *)((int)__this >> 0x20);
  *(undefined4 *)((int)__this >> 0x20) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__set_Font (FrUIText_o* __this, FrFont_o* value, const MethodInfo* method);
// RVA 0x14baa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_Font(FrUIText *__this,FrFont *value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// FrFont_o* FrUIText__get_Font (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14baac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrFont * FrUIText::get_Font(FrUIText *__this,void *method)

{
  int in_r3;
  int unaff_r7;
  
  if (in_r3 < unaff_r7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o FrUIText__get_Rect (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14bab4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect FrUIText::get_Rect(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__set_Rect (FrUIText_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x14bac8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_Rect(FrUIText *__this,UnityEngine_Rect value,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_moveto(10,0,0,method,in_cr0,in_cr10);
  coprocessor_load(0,in_cr10,unaff_r7 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__UpdateText (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14bae0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::UpdateText(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x14d8a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam00e62fec == '\0') {
    func_0x00b9583c(0x12c1,font,-0x1a6fdffc - (int)text,method,text,method);
    cRam00e62fec = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e64fbc + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e64fbc + 0x50) = (GameApp *)uVar2;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x14d990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  float width,void *method)

{
  UserState *__this_00;
  void *__this_01;
  int unaff_r4;
  
  __this_00 = (UserState *)func_0x00bcd2dc(color.r,*(undefined4 *)__this[0x33d7].m_Parent);
  UserState::_ctor(__this_00,(void *)0x0);
  *(UserState **)(unaff_r4 + 0x1c) = __this_00;
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65410);
  System.Object::_ctor(__this_01,(void *)0x0);
  *(undefined4 *)((int)__this_01 + 8) = 0;
  *(undefined4 *)((int)__this_01 + 0xc) = 0;
  *(void **)(unaff_r4 + 0x20) = __this_01;
  *(undefined4 *)(unaff_r4 + 0x4c) = 0x32;
  *(undefined1 *)(unaff_r4 + 0x5d) = 1;
  return;
}



// void FrUIText__SetWidth (FrUIText_o* __this, float width, const MethodInfo* method);
// RVA 0x14da90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetWidth(FrUIText *__this,float width,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__SetColor (FrUIText_o* __this, UnityEngine_Color_o clr, const MethodInfo* method);
// RVA 0x14da98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetColor(FrUIText *__this,UnityEngine_Color clr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__SetFont (FrUIText_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x14dab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetFont(FrUIText *__this,System_String *name,void *method)

{
  System.Collections.Hashtable::_ctor((System_Collections_Hashtable *)__this,name);
  pFRame12fff4f = __this;
  return;
}



// void FrUIText__SetText (FrUIText_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x14db64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetText(FrUIText *__this,System_String *text,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* FrUIText__GetText (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14db6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * FrUIText::GetText(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float FrUIText__get_GetTextHeight (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14db74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrUIText::get_GetTextHeight(FrUIText *__this,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)((int)method + 0x3a) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__set_CharacterSpacing (FrUIText_o* __this, float value, const MethodInfo* method);
// RVA 0x14db7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_CharacterSpacing(FrUIText *__this,float value,void *method)

{
  undefined4 in_cr3;
  undefined1 uStack00000170;
  
  coprocessor_load(1,in_cr3,&uStack00000170);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float FrUIText__get_CharacterSpacing (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14db84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrUIText::get_CharacterSpacing(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__set_LineSpacing (FrUIText_o* __this, float value, const MethodInfo* method);
// RVA 0x14db8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_LineSpacing(FrUIText *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float FrUIText__get_LineSpacing (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14db94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrUIText::get_LineSpacing(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__set_AlignStyle (FrUIText_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x14db9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_AlignStyle(FrUIText *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t FrUIText__get_AlignStyle (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14dba4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FrUIText::get_AlignStyle(FrUIText *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__set_AutoLine (FrUIText_o* __this, bool value, const MethodInfo* method);
// RVA 0x14dbac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::set_AutoLine(FrUIText *__this,bool value,void *method)

{
  int iVar1;
  int in_r3;
  undefined8 uVar2;
  
  iVar1 = in_r3 >> 1;
  if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
    iVar1 = _DAT_00e64fbc;
  }
  if (**(int **)(iVar1 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e64fbc + 0x50) = (GameApp *)uVar2;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    iVar1 = _DAT_00e64fbc;
  }
  if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}



// bool FrUIText__get_AutoLine (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14dbb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrUIText::get_AutoLine(FrUIText *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr10,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__SetSize (FrUIText_o* __this, float zoom, bool bUpdate, const MethodInfo* method);
// RVA 0x14dbbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::SetSize(FrUIText *__this,float zoom,bool bUpdate,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr10,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FrUIText__Draw (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14dbcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Draw(FrUIText *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((((uint)__this[1].m_CharacterSpacing & 0x10000) != 0) && (__this->m_TextWidth == 0.0)) {
    func_0x00ba83b8();
    __this = _DAT_00e64fbc;
  }
  if (*(int *)(__this->m_Color).b == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if ((((uint)_DAT_00e64fbc[1].m_CharacterSpacing & 0x10000) != 0) &&
       (_DAT_00e64fbc->m_TextWidth == 0.0)) {
      func_0x00ba83b8();
    }
    *(GameApp **)(_DAT_00e64fbc->m_Color).b = (GameApp *)uVar2;
    iVar1 = *(int *)(_DAT_00e64fbc->m_Color).b;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = *(int *)(_DAT_00e64fbc->m_Color).b;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = *(int *)(_DAT_00e64fbc->m_Color).b;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    __this = _DAT_00e64fbc;
  }
  if ((((uint)__this[1].m_CharacterSpacing & 0x10000) != 0) && (__this->m_TextWidth == 0.0)) {
    func_0x00ba83b8();
  }
  return;
}



