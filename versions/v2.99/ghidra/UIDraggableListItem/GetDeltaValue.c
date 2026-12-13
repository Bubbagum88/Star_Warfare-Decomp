// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIDraggableListItem__GetDeltaValue (UIDraggableListItem_o* __this, float localValue, float targetValue, float stepValue, const MethodInfo* method);
// RVA 0x4ab6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDraggableListItem::GetDeltaValue
                (UIDraggableListItem *__this,float localValue,float targetValue,float stepValue,
                void *method)

{
  float in_r2;
  float in_r3;
  
  if ((float)method <= in_r2) {
    if (in_r2 <= (float)method) {
      in_r3 = 0.0;
    }
    else if (in_r2 - (float)method < in_r3) {
      in_r3 = in_r2 - (float)method;
    }
  }
  else if (in_r3 <= (float)method - in_r2) {
    in_r3 = -in_r3;
  }
  else {
    in_r3 = in_r2 - (float)method;
  }
  return in_r3;
}
