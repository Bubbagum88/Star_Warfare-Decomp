// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DeviceConsole___ctor (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x35503c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::_ctor(DeviceConsole *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__Awake (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x35504c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::Awake(DeviceConsole *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PrintHeader (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x355d98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHeader(DeviceConsole *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x7c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PrintLogs (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x355e78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintLogs(DeviceConsole *__this,void *method)

{
  int unaff_r7;
  
  if (unaff_r7 << 0x15 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__Update (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x355fac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::Update(DeviceConsole *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__SetVisible (DeviceConsole_o* __this, bool visible, const MethodInfo* method);
// RVA 0x3567e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::SetVisible(DeviceConsole *__this,bool visible,void *method)

{
  undefined4 unaff_r7;
  
  *(undefined4 *)((int)method + 0x24) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__OnDestroy (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x35691c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnDestroy(DeviceConsole *__this,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x18) = 0xe594500c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__InputFieldObtainFocus (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x356bbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::InputFieldObtainFocus(DeviceConsole *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = unaff_r4;
  unaff_r6[1] = unaff_r6;
  unaff_r6[2] = unaff_r7;
  *in_r2 = 0xe59012f8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__OnEndEdit (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x356ca4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnEndEdit(DeviceConsole *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *in_r2;
  int in_r3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar2 = 0;
  iVar6 = -0x18610000;
  *in_r2 = 0;
  *(undefined1 *)(in_r3 * 0x20 + 0xd) = 0;
  do {
    iVar6 = *(int *)(iVar6 + 4);
    *(char *)(iVar6 + 10) = (char)(iVar6 << 2);
    *(short *)((int)method + 0x38) = (short)(iVar6 << 4);
    iVar5 = *(int *)(iVar6 * 0x10 + 4);
    puVar4 = (undefined4 *)(iVar5 * 4);
    *(short *)(in_r3 + 0x34) = (short)uVar2;
    puVar3 = (undefined1 *)*puVar4;
    iVar6 = puVar4[2];
    uVar7 = puVar4[3];
    uVar1 = *(ushort *)(iVar6 + (int)method);
    uVar2 = (uint)uVar1;
  } while (iVar5 << 4 < 0);
  if (iVar5 << 4 < 0) {
    *(undefined4 *)(iVar6 + 0x58) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(uVar2 + 2) = (char)(iVar5 << 4);
  *puVar3 = (char)uVar1;
  *(undefined4 *)(puVar3 + 0x24) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PrintToConsole (DeviceConsole_o* __this, System_String_o* text, DeviceLogUI_o* prefab, const MethodInfo* method);
// RVA 0x3570e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintToConsole
               (DeviceConsole *__this,System_String *text,DeviceLogUI *prefab,void *method)

{
  prefab->klass = (void *)0xe59012f8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__AddLogToContainer (DeviceConsole_o* __this, DeviceLogUI_o* prefab, System_String_o* text, const MethodInfo* method);
// RVA 0x3571f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::AddLogToContainer
               (DeviceConsole *__this,DeviceLogUI *prefab,System_String *text,void *method)

{
  if (method == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void DeviceConsole__PrintToConsole (DeviceConsole_o* __this, DebugLogs_Log_o* log, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3575c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintToConsole
               (DeviceConsole *__this,DebugLogs_Log *log,System_String *prefix,void *method)

{
  int iVar1;
  System_String *message;
  void *unaff_r4;
  
  iVar1 = ((int)__this >> 0x20) * 0x101;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Format((void *)0x0,_DAT_00e710f8,unaff_r4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}



// System_String_o* DeviceConsole__ColourToHex (DeviceConsole_o* __this, UnityEngine_Color32_o color, const MethodInfo* method);
// RVA 0x35775c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
DeviceConsole::ColourToHex(DeviceConsole *__this,UnityEngine_Color32 color,void *method)

{
  int in_r3;
  
  __this->klass = __this;
  *(UnityEngine_Color32 *)(in_r3 + 0x68) = color;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__DestroyLogs (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x357844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00367552) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::DestroyLogs(DeviceConsole *__this,void *method)

{
  undefined4 *in_r2;
  
  software_hlt(0x28);
  *in_r2 = 0xeb215d4a;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__OnLogAdded (DeviceConsole_o* __this, DebugLogs_Log_o* log, const MethodInfo* method);
// RVA 0x357994

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnLogAdded(DeviceConsole *__this,DebugLogs_Log *log,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__OnLogsCleared (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x357a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnLogsCleared(DeviceConsole *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PLogs (DeviceConsole_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x357a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PLogs(DeviceConsole *__this,void *args,void *method)

{
  return;
}



// void DeviceConsole__SetAF (DeviceConsole_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x357d80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00367552) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::SetAF(DeviceConsole *__this,void *args,void *method)

{
  *(undefined4 *)method = 0xeb215d4a;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PrintHelp (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHelp(void *__this,void *args,void *method)

{
  void *arg0;
  System_String *message;
  int iStack_c;
  
  iStack_c = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                       ((void *)0xe1a05000,args);
  arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Format((void *)0x0,_DAT_00e710f8,arg0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}



// void DeviceConsole__Clear (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x35836c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::Clear(void *__this,void *args,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PrintHistory (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358394

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHistory(void *__this,void *args,void *method)

{
  undefined1 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_stack_00000220;
  
  if (unaff_r7 == 0) {
    *(undefined1 *)method = 0;
    (&UNK_00368c64)[unaff_r5 * 4] = in_r3;
    *(char *)(unaff_r6 + in_stack_00000220 * 4) = (char)(in_stack_00000220 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__PrintLogCount (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintLogCount(void *__this,void *args,void *method)

{
  int unaff_r6;
  undefined4 in_cr14;
  undefined1 uStack00000060;
  
  coprocessor_load(0xb,in_cr14,&uStack00000060);
  *(char *)(unaff_r6 + -0x34d75fd8) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__LoadScene (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x35863c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::LoadScene(void *__this,void *args,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole__CloseApp (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x3586fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::CloseApp(void *__this,void *args,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeviceConsole___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x358708

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



