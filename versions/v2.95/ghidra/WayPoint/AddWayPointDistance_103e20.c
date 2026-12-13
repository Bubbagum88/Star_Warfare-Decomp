// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, float distance, const MethodInfo* method);
// RVA 0x103e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddWayPointDistance
               (WayPoint *__this,WayPoint *targetPoint,float distance,void *method)

{
  int iVar1;
  undefined4 uVar2;
  float extraout_s0;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->distances == (void *)0x0) {
LAB_00107e60:
    uVar2 = func_0x00e899f0(distance);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar2);
    return;
  }
  func_0x00e97d5c(&uStack_1c,0x13);
  iVar1 = (*(code *)*puStack_18)(uStack_1c,targetPoint);
  if (iVar1 == 0) {
    distance = extraout_s0;
    if (__this->distances == (void *)0x0) goto LAB_00107e60;
    func_0x00e97d5c(&uStack_1c,0x12);
    (*(code *)*puStack_18)(uStack_1c,targetPoint,method);
  }
  return;
}
