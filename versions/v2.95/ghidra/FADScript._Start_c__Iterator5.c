// FADScript.<Start>c__Iterator5 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FADScript__Start_c__Iterator5___ctor (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript.<Start>c__Iterator5::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* FADScript__Start_c__Iterator5__System_Collections_Generic_IEnumerator_object__get_Current (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FADScript.<Start>c__Iterator5::System_Collections_Generic_IEnumerator<object>_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x10);
}



// Il2CppObject* FADScript__Start_c__Iterator5__System_Collections_IEnumerator_get_Current (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FADScript.<Start>c__Iterator5::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x10);
}



// bool FADScript__Start_c__Iterator5__MoveNext (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149a38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FADScript.<Start>c__Iterator5::MoveNext(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UnityEngine_Texture2D *pUVar3;
  UnityEngine_WWW *__this_00;
  
  if (cRam0141d6a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x284);
    *(undefined4 *)PTR_DAT_0127dfe4 = uVar1;
    cRam0141d6a0 = '\x01';
  }
  iVar2 = *(int *)((int)__this + 0xc);
  *(undefined4 *)((int)__this + 0xc) = 0xffffffff;
  if (iVar2 != 1) {
    if (iVar2 == 0) {
      __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
      UnityEngine.WWW::_ctor(__this_00,*(System_String **)PTR_DAT_0127dfe4,(void *)0x0);
      *(UnityEngine_WWW **)((int)__this + 8) = __this_00;
      *(undefined4 *)((int)__this + 0xc) = 1;
      *(UnityEngine_WWW **)((int)__this + 0x10) = __this_00;
      return true;
    }
    return false;
  }
  if (*(UnityEngine_WWW **)((int)__this + 8) != (UnityEngine_WWW *)0x0) {
    iVar2 = *(int *)((int)__this + 0x14);
    pUVar3 = UnityEngine.WWW::get_texture(*(UnityEngine_WWW **)((int)__this + 8),(void *)0x0);
    if (iVar2 != 0) {
      *(UnityEngine_Texture2D **)(iVar2 + 0x10) = pUVar3;
      *(undefined4 *)((int)__this + 0xc) = 0xffffffff;
      return false;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  return SUB41(iVar2,0);
}



// void FADScript__Start_c__Iterator5__Dispose (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149adc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript.<Start>c__Iterator5::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0xc) = 0xffffffff;
  return;
}



// void FADScript__Start_c__Iterator5__Reset (FADScript__Start_c__Iterator5_o* __this, const MethodInfo* method);
// RVA 0x149ae4

/* WARNING: Possible PIC construction at 0x0014db2e: Changing call to branch */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript.<Start>c__Iterator5::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141d6a4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141d6a4 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  uVar1 = func_0x00e89944(__this_00);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



