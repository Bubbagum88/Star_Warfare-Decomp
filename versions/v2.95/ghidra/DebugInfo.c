// DebugInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DebugInfo___ctor (DebugInfo_o* __this, const MethodInfo* method);
// RVA 0xe4978

void DebugInfo::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void DebugInfo___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xe4980

void DebugInfo::_cctor(void)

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

void DebugInfo::OnGUI(void)

{
  return;
}



