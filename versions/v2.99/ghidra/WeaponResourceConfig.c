// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponResourceConfig__RotateGun (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d0af0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGun
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  void *unaff_r4;
  void *unaff_r6;
  
  weaponObj->klass = (void *)0xe58d5010;
  weaponObj->monitor = unaff_r4;
  weaponObj->m_CachedPtr = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Renderer_array* WeaponResourceConfig__GetWeaponRenderers (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d0c54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WeaponResourceConfig::GetWeaponRenderers
                 (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WeaponResourceConfig__RotateGunInUI (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d20c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGunInUI
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  uRamc69823e0 = 0xe34c11f0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* WeaponResourceConfig__GetWeaponGunFire (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0x2d2d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
WeaponResourceConfig::GetWeaponGunFire
          (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,__this);
  return (UnityEngine_Transform *)((int)__this + 0x1c);
}



// void WeaponResourceConfig___ctor (WeaponResourceConfig_o* __this, const MethodInfo* method);
// RVA 0x2d6d08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::_ctor(WeaponResourceConfig *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float WeaponResourceConfig__GetBagSize (Il2CppObject* __this, int32_t bagID, const MethodInfo* method);
// RVA 0x2d6d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WeaponResourceConfig::GetBagSize(void *__this,int bagID,void *method)

{
  int iVar1;
  float in_s0;
  float fVar2;
  
  iVar1 = 0;
  if (bagID - 0xeU < 7) {
    iVar1 = bagID + -0xb;
  }
  if (iVar1 == 7) {
    fVar2 = 1.1;
  }
  else {
    if (iVar1 == 0) {
      return in_s0;
    }
    fVar2 = 1.2;
  }
  return fVar2;
}



