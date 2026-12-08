// DebugInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DebugInfo___ctor (DebugInfo_o* __this, const MethodInfo* method);
// RVA 0xe4978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::_ctor(DebugInfo *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void DebugInfo___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xe4980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141ccf8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d6d0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x13f);
    *(int *)PTR_DAT_0127d6d0 = iVar1;
    cRam0141ccf8 = '\x01';
  }
  **(undefined1 **)(iVar1 + 0x50) = 1;
  return;
}



// void DebugInfo__OnGUI (DebugInfo_o* __this, const MethodInfo* method);
// RVA 0xe49c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::OnGUI(DebugInfo *__this,void *method)

{
  return;
}



