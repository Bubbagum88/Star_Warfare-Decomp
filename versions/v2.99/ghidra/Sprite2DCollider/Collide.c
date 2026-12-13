// Sprite2DCollider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sprite2DCollider__Collide (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0x10f070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Collide
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  int unaff_r6;
  
  *(int *)((int)&collide_position->x + unaff_r6) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
