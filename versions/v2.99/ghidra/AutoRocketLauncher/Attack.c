// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__Attack (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3ffd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Attack(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Vector2 position;
  undefined4 uVar1;
  int in_r3;
  int unaff_r6;
  float unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  float in_s2;
  float in_s4;
  undefined1 uStack00000000;
  
  uVar1 = uRamafd55ef4;
  if (SCARRY4(unaff_r6,3)) {
    *in_r12 = uRamafd55ef0;
    in_r12[1] = uVar1;
    in_r12[2] = in_r12;
    in_r12[3] = unaff_lr;
    return;
  }
  *(UIControlVisible **)(unaff_r6 + 3) = (UIControlVisible *)((int)in_r12 * 2);
  position = (UnityEngine_Vector2)func_0x00ae916c(in_r3 << 2,in_s4 + in_s2,unaff_r7 + deltaTime);
  UIControlVisible::SetSpritePosition
            ((UIControlVisible *)((int)in_r12 * 2),0,position,&uStack00000000);
  return;
}
