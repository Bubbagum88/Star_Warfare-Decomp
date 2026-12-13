// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__FreeDataTable (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x39958c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeDataTable(Res2DManager *__this,int index,void *method)

{
  *(Res2DManager **)((int)&__this->klass + index) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
