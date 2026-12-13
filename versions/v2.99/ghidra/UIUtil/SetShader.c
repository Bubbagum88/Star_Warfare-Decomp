// UIUtil - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
