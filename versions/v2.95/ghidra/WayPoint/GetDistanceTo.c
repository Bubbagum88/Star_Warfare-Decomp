// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float WayPoint__GetDistanceTo (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x102f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WayPoint::GetDistanceTo(WayPoint *__this,WayPoint *point,void *method)

{
  float fVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->distances == (void *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  func_0x00e97d5c(&uStack_14,0x14);
  fVar1 = (float)(*(code *)*puStack_10)(uStack_14,point);
  return fVar1;
}
