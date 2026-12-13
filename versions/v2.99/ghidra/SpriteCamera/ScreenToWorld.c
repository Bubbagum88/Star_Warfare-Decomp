// SpriteCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o SpriteCamera__ScreenToWorld (SpriteCamera_o* __this, UnityEngine_Vector2_o point, const MethodInfo* method);
// RVA 0x10ff38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
SpriteCamera::ScreenToWorld(SpriteCamera *__this,UnityEngine_Vector2 point,void *method)

{
  UnityEngine_Vector2 UVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float in_r2;
  float in_r3;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  
  iVar7 = (int)method + 0x18;
  fVar2 = (float)func_0x00ae9118(point.x,point.y,iVar7,0);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar4 = (float)func_0x00ae9298(iVar7,0);
  fVar5 = (float)func_0x00ae9138(iVar7,0);
  fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)func_0x00ae92b8(iVar7,0);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(__this,fVar2 + fVar4 * (in_r2 / fVar9),fVar5 + fVar6 * (in_r3 / fVar8),0);
  return UVar1;
}
