// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o Sprite2D__get_WorldPosition (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0x10d414

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Sprite2D::get_WorldPosition(Sprite2D *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  float extraout_s2;
  UnityEngine_Vector2 extraout_d1;
  float extraout_s3;
  UnityEngine_Vector2 b;
  undefined1 auStack_20 [8];
  
  puVar1 = (undefined *)(uint)bRam00e62f2d;
  if (puVar1 == (undefined *)0x0) {
    in_d0.x = (float)func_0x00b9583c(0x26d0);
    in_d0.y = extraout_s1;
    puVar1 = &UNK_00d45ad1;
    bRam00e62f2d = 1;
  }
  pvVar2 = *(void **)((int)method + 0x88);
  if (pvVar2 != (void *)0x0) {
    puVar1 = (undefined *)(uint)*(byte *)((int)method + 0x8c);
  }
  if (pvVar2 == (void *)0x0 || puVar1 == (undefined *)0x0) {
    pvVar2 = *(void **)((int)method + 0x74);
    __this->klass = *(void **)((int)method + 0x70);
    __this->monitor = pvVar2;
  }
  else {
    a = get_WorldPosition((Sprite2D *)auStack_20,pvVar2);
    b = extraout_d1;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      b.y = extraout_s3;
      b.x = extraout_s2;
      a.y = extraout_s1_00;
    }
    in_d0 = UnityEngine.Vector2::op_Addition(__this,a,b,(void *)0x0);
  }
  return in_d0;
}
