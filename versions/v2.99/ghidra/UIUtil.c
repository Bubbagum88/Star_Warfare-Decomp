// UIUtil - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIUtil___ctor (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x527e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::_ctor(UIUtil *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r6;
  
  uVar1 = unaff_r6 + (int)method * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((unaff_r6 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}



// bool UIUtil__LoadAllAvatar (UIUtil_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x527e64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtil::LoadAllAvatar(UIUtil *__this,int type,bool active,bool isShop,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIUtil__SetShader (UIUtil_o* __this, UnityEngine_GameObject_o* obj, UnityEngine_Shader_o* shader, const MethodInfo* method);
// RVA 0x529278

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::SetShader(UIUtil *__this,UnityEngine_GameObject *obj,UnityEngine_Shader *shader,
                      void *method)

{
  *(char *)((int)&obj[-0x1be1c91].klass + 2) = (char)shader;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIUtil__FreeAllAvatar (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x529444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::FreeAllAvatar(UIUtil *__this,void *method)

{
  return;
}



