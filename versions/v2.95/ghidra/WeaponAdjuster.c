// WeaponAdjuster - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponAdjuster___ctor (WeaponAdjuster_o* __this, float aoh, float aov, float asv, float po, const MethodInfo* method);
// RVA 0xddba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponAdjuster::_ctor
               (WeaponAdjuster *__this,float aoh,float aov,float asv,float po,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->angleOffsetH = 10.0;
  __this->angleScaleV = 0.7;
  __this->pivotOffset = 0.5;
  System.Object::_ctor(__this,(void *)0x0);
  __this->pivotOffset = in_stack_00000000;
  __this->angleOffsetH = (float)method;
  __this->angleOffsetV = in_r2;
  __this->angleScaleV = in_r3;
  return;
}



