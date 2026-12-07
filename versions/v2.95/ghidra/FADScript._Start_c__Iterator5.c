// FADScript.<Start>c__Iterator5 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FADScript__Start_c__Iterator5___ctor (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a28

void FADScript.<Start>c__Iterator5::_ctor(void)

{
  return;
}



// Il2CppObject* FADScript__Start_c__Iterator5__System_Collections_Generic_IEnumerator_object__get_Current (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a30

undefined4
FADScript.<Start>c__Iterator5::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// Il2CppObject* FADScript__Start_c__Iterator5__System_Collections_IEnumerator_get_Current (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a34

undefined4 FADScript.<Start>c__Iterator5::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// bool FADScript__Start_c__Iterator5__MoveNext (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a38

int FADScript.<Start>c__Iterator5::MoveNext(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d6a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x284);
    *(undefined4 *)PTR_DAT_0127dfe4 = uVar1;
    cRam0141d6a0 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
      UnityEngine.WWW::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127dfe4,0);
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      return 1;
    }
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    uVar1 = UnityEngine.WWW::get_texture(*(int *)(param_1 + 8),0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      return 0;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  return iVar2;
}



// void FADScript__Start_c__Iterator5__Dispose (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149adc

void FADScript.<Start>c__Iterator5::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return;
}



// void FADScript__Start_c__Iterator5__Reset (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149ae4

/* WARNING: Possible PIC construction at 0x0014db2e: Changing call to branch */

void FADScript.<Start>c__Iterator5::Reset(void)

{
  undefined4 uVar1;
  
  if (cRam0141d6a4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141d6a4 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  uVar1 = func_0x00e89944(uVar1);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



