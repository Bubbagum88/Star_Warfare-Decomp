// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sprite2D__PickNoRotation (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x10e668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::PickNoRotation(Sprite2D *__this,UnityEngine_Vector2 position,void *method)

{
  float in_r2;
  bool bVar1;
  UnityEngine_Vector2 a;
  float extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  float fStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  
  if (cRam00e62f2f == '\0') {
    func_0x00b9583c(position.x,0x26d2);
    cRam00e62f2f = '\x01';
  }
  a = get_WorldPosition((Sprite2D *)&pvStack_38,__this);
  d = extraout_s2;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = extraout_s1;
    d = extraout_s2_00;
  }
  bVar1 = false;
  UnityEngine.Vector2::op_Division(&fStack_40,a,d,(void *)0x0);
  if ((float)pvStack_38 - fStack_40 <= (float)method) {
    if (((float)method <= (float)pvStack_38 + fStack_40) && ((float)pvStack_34 - fStack_3c <= in_r2)
       ) {
      bVar1 = false;
      if (in_r2 <= (float)pvStack_34 + fStack_3c) {
        bVar1 = true;
      }
    }
  }
  return bVar1;
}
