// WeaponResourceConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
