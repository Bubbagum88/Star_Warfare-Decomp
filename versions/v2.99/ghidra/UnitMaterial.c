// UnitMaterial - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UnitMaterial___ctor (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0x2b10b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitMaterial::_ctor(UnitMaterial *__this,void *method)

{
  undefined4 unaff_r7;
  undefined4 *unaff_r9;
  
  *unaff_r9 = unaff_r7;
  unaff_r9[1] = unaff_r7;
  func_0x00ae916c((int)__this >> 0x20);
  return;
}



// bool UnitMaterial__Load (UnitMaterial_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2b10bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitMaterial::Load(UnitMaterial *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UnitMaterial__GetMaterial (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0x2b1220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UnitMaterial::GetMaterial(UnitMaterial *__this,void *method)

{
  uint unaff_r5;
  int unaff_r7;
  UnityEngine_Material *unaff_r9;
  
  *(uint *)((int)method * 0x10 + 0x10) =
       *(uint *)((int)method * 0x10 + 0x10) | unaff_r7 << (unaff_r5 & 0xff);
  return unaff_r9;
}



// void UnitMaterial__Free (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0x2b1228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitMaterial::Free(UnitMaterial *__this,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



