// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NetStatisticsUIForSurvival__GetValue (NetStatisticsUIForSurvival_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x254350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetValue
              (NetStatisticsUIForSurvival *__this,int val,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = _powf(0x41200000,(int)uVar3);
  uVar3 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  uVar1 = ___modsi3(val);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR____divsi3_0128797c)(uVar1,(int)uVar3 / 10);
  return iVar2;
}
