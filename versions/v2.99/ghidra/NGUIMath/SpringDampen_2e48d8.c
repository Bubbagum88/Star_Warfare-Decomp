// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector3_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e48d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector3 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 in_cr8;
  float in_s2;
  undefined1 auStack_2c [4];
  
  coprocessor_load(0xc,in_cr8,auStack_2c);
  UVar1.y = deltaTime;
  UVar1.x = strength;
  UVar1.z = in_s2;
  return UVar1;
}
