// UnitMaterial - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
