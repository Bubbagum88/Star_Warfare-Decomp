// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CMIGift___ctor (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x257374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::_ctor(CMIGift *__this,void *method)

{
  code *extraout_r2;
  code *UNRECOVERED_JUMPTABLE;
  code *unaff_r11;
  
  (*unaff_r11)((int)__this >> 0x20);
  (*extraout_r2)();
                    /* WARNING: Could not recover jumptable at 0x00267ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void CMIGift___ctor (CMIGift_o* __this, int32_t id, int32_t type, const MethodInfo* method);
// RVA 0x25737c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::_ctor(CMIGift *__this,int id,int type,void *method)

{
  char unaff_r7;
  undefined8 in_d28;
  
  *(undefined4 *)(id + 0x3c) = 0xe08f0000;
  *(char *)(type + 0x19) = (char)((int)__this << 3);
  VectorShiftRight(in_d28,0x38);
  *(char *)(id + 0x17) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t CMIGift__GetId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2573a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetId(CMIGift *__this,void *method)

{
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 0x54) = (uint)(ushort)__this->m_type;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__SetId (CMIGift_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2573ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetId(CMIGift *__this,int id,void *method)

{
  return;
}



// void CMIGift__SetType (CMIGift_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x2573b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetType(CMIGift *__this,int type,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t CMIGift__GetType (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2573bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetType(CMIGift *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x1c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, System_String_o* name, const MethodInfo* method);
// RVA 0x2573c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::CreateObj(CMIGift *__this,UnityEngine_GameObject *prefab,System_String *name,
                       void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__CreateObj (CMIGift_o* __this, UnityEngine_GameObject_o* prefab, UnityEngine_Vector3_o pos, System_String_o* name, const MethodInfo* method);
// RVA 0x257524

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::CreateObj(CMIGift *__this,UnityEngine_GameObject *prefab,UnityEngine_Vector3 pos,
                       System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__Loop (CMIGift_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2576e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::Loop(CMIGift *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__PlayAnimation (CMIGift_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x2578c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::PlayAnimation(CMIGift *__this,System_String *name,int mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CMIGift__AnimationPlayed (CMIGift_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x257ac8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::AnimationPlayed(CMIGift *__this,System_String *name,float percent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o CMIGift__GetPosition (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x257cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 CMIGift::GetPosition(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o CMIGift__GetPositionEffect (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x257e8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 CMIGift::GetPositionEffect(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* CMIGift__GetTransform (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x257fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * CMIGift::GetTransform(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__SetPosition (CMIGift_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2580e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetPosition(CMIGift *__this,UnityEngine_Vector3 pos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__DestroyObj (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2581dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::DestroyObj(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CMIGift__IsSpecialGift (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2582b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::IsSpecialGift(CMIGift *__this,void *method)

{
  int in_r2;
  char unaff_r7;
  undefined8 in_d28;
  
  *(char *)method = (char)(in_r2 >> 0x1f);
  *(undefined4 *)((int)method + 0x3c) = 0xe08f0000;
  *(char *)(in_r2 + 0x19) = (char)((in_r2 >> 0x20) << 3);
  VectorShiftRight(in_d28,0x38);
  *(char *)((int)method + 0x17) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__SetActive (CMIGift_o* __this, bool IsActive, const MethodInfo* method);
// RVA 0x2582d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetActive(CMIGift *__this,bool IsActive,void *method)

{
  *(undefined4 *)method = 0xe7cf1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CMIGift__GetActive (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x258394

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::GetActive(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__SetPointId (CMIGift_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x258440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetPointId(CMIGift *__this,byte pointId,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t CMIGift__GetPointId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x258448

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CMIGift::GetPointId(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CMIGift__SetHp (CMIGift_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x258450

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetHp(CMIGift *__this,int hp,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t CMIGift__GetHp (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x258458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetHp(CMIGift *__this,void *method)

{
  return (uint)__this >> 8;
}



// int32_t CMIGift__GetIdByName (Il2CppObject* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x258460

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetIdByName(void *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t CMIGift__GetScore (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x25856c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetScore(CMIGift *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



