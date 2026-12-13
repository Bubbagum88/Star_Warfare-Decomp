// PlayerFireRocketResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerFireRocketResponse__ProcessLogic (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x30e4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ProcessLogic(PlayerFireRocketResponse *__this,void *method)

{
  Request *__this_00;
  int unaff_r4;
  float unaff_r5;
  float unaff_r6;
  int unaff_r11;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  __this_00 = (Request *)(unaff_r4 >> 1);
  Request::_ctor(__this_00,method);
  fVar1 = *(float *)(unaff_r11 + 0xc);
  fVar2 = *(float *)(unaff_r11 + 0x14);
  fVar3 = *(float *)(unaff_r11 + 0x10);
  fVar4 = *(float *)(unaff_r11 + 8);
  *(undefined1 *)&__this_00[1].klass = 0;
  *(short *)((int)&__this_00[1].klass + 2) = (short)(int)(unaff_r6 * 10.0);
  *(short *)&__this_00[1].monitor = (short)(int)(unaff_r5 * 10.0);
  *(short *)((int)&__this_00[1].monitor + 2) = (short)(int)(fVar4 * 10.0);
  *(short *)&__this_00[2].klass = (short)(int)(fVar1 * 10.0);
  *(short *)((int)&__this_00[2].klass + 2) = (short)(int)(fVar3 * 10.0);
  *(short *)&__this_00[2].monitor = (short)(int)(fVar2 * 10.0);
  __this_00[3].klass = (void *)0xffffffff;
  __this_00[3].monitor = (void *)0xffffffff;
  return;
}
