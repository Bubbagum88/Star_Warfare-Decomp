// PenerateHitInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PenerateHitInfo___ctor (PenerateHitInfo_o* __this, int32_t id, float time, const MethodInfo* method);
// RVA 0xb57ac

void PenerateHitInfo::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}



// bool PenerateHitInfo__CouldHit (PenerateHitInfo_o* __this, const MethodInfo* method);
// RVA 0xb57cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PenerateHitInfo::CouldHit(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 extraout_s3;
  undefined8 uVar3;
  
  uVar2 = UnityEngine.Time::get_time(0,0);
  fVar1 = _UNK_000b9808;
  uVar3 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xc)),
                         2,0x20);
  if (_UNK_000b9808 < (float)uVar3) {
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  return fVar1 < (float)uVar3;
}



