// Sprite2DAnimated - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DAnimated__Update (Sprite2DAnimated_o* __this, float delta_time, const MethodInfo* method);
// RVA 0x10e944

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::Update(Sprite2DAnimated *__this,float delta_time,void *method)

{
  short in_r2;
  int in_r3;
  
  *(short *)(((int)~(uint)*(byte *)(in_r3 + 0x1e) >> 0x1f) + 10) = in_r2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
