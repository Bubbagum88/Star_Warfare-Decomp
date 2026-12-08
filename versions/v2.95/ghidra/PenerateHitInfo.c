// PenerateHitInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PenerateHitInfo___ctor (PenerateHitInfo_o* __this, int32_t id, float time, const MethodInfo* method);
// RVA 0xb57ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PenerateHitInfo::_ctor(PenerateHitInfo *__this,int id,float time,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->enemyID = id;
  __this->lastHitTime = (float)method;
  return;
}



// bool PenerateHitInfo__CouldHit (PenerateHitInfo_o* __this, const MethodInfo* method);
// RVA 0xb57cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PenerateHitInfo::CouldHit(PenerateHitInfo *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_s3;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->lastHitTime)
                         ,2,0x20);
  if (0.3 < (float)uVar1) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastHitTime = extraout_r0_00;
  }
  return 0.3 < (float)uVar1;
}



