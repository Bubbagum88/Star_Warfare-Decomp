// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_Material (Sprite_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x10c2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Material(Sprite *__this,UnityEngine_Material *value,void *method)

{
  int *unaff_r6;
  
  do {
    *(short *)((int)&value->klass + 2) = (short)((int)method << 3);
    *unaff_r6 = (int)method << 3;
    unaff_r6 = (int *)((int)method >> 0x16);
    value = (UnityEngine_Material *)((int)method >> 0x17);
  } while( true );
}
