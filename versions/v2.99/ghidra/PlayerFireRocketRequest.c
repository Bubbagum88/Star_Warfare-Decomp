// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x30ddd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,void *method)

{
  float in_r3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->type = type;
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_r3 * 10.0);
  __this->z = (short)(int)(in_stack_00000000 * 10.0);
  __this->dx = (short)(int)(in_stack_00000004 * 10.0);
  __this->dy = (short)(int)(in_stack_00000008 * 10.0);
  __this->dz = (short)(int)(in_stack_0000000c * 10.0);
  __this->trackingID = -1;
  __this->damage = -1;
  return;
}



// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t damage, int32_t trackingID, const MethodInfo* method);
// RVA 0x30de88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,int damage,int trackingID,void *method)

{
  int unaff_r6;
  
  *(undefined2 *)(unaff_r6 + 0x24) = 0xd030;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t trackingID, const MethodInfo* method);
// RVA 0x30df40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,int trackingID,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_moveto(0,1,0,0xe3a01000,in_cr4,in_cr8);
  uRamc7402000 = (uint)type;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* PlayerFireRocketRequest__GetBytes (PlayerFireRocketRequest_o* __this, const MethodInfo* method);
// RVA 0x30dff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerFireRocketRequest::GetBytes(PlayerFireRocketRequest *__this,void *method)

{
  float unaff_r5;
  float unaff_r6;
  undefined1 unaff_r7;
  int unaff_r11;
  
  Request::_ctor((Request *)0xf0d00803,method);
  uRamf0d0080b = unaff_r7;
  uRamf0d0080d = (short)(int)(unaff_r6 * 10.0);
  uRamf0d0080f = (short)(int)(unaff_r5 * 10.0);
  uRamf0d00811 = (short)(int)(*(float *)(unaff_r11 + 8) * 10.0);
  uRamf0d00813 = (short)(int)(*(float *)(unaff_r11 + 0xc) * 10.0);
  uRamf0d00815 = (short)(int)(*(float *)(unaff_r11 + 0x10) * 10.0);
  uRamf0d00817 = (short)(int)(*(float *)(unaff_r11 + 0x14) * 10.0);
  uRamf0d0081b = 0xffffffff;
  uRamf0d0081f = 0xffffffff;
  return (void *)0xffffffff;
}



