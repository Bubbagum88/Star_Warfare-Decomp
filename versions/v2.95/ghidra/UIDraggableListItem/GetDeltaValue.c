// UIDraggableListItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIDraggableListItem__GetDeltaValue (UIDraggableListItem_o* __this, float localValue, float targetValue, float stepValue, const MethodInfo* method);
// RVA 0x23d61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDraggableListItem::GetDeltaValue
                (UIDraggableListItem *__this,float localValue,float targetValue,float stepValue,
                void *method)

{
  float in_r2;
  float in_r3;
  float fVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar3 = CONCAT44(in_r2,in_r2);
  uVar5 = CONCAT44(method,method);
  uVar2 = CONCAT44(in_r3,in_r3);
  if ((float)method <= in_r2) {
    if (in_r2 <= (float)method) {
      fVar1 = 0.0;
    }
    else {
      uVar4 = FloatVectorSub(uVar3,uVar5,2,0x20);
      if ((float)uVar4 < in_r3) {
        uVar2 = uVar4 & 0xffffffff;
      }
      fVar1 = (float)uVar2;
    }
  }
  else {
    FloatVectorSub(uVar5,uVar3,2,0x20);
    FloatVectorNeg(uVar2,2,2);
    uVar3 = FloatVectorSub(uVar3,uVar5,2,0x20);
    fVar1 = (float)uVar3;
  }
  return fVar1;
}
