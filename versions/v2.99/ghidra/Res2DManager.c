// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Res2DManager_o* Res2DManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3943b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Res2DManager * Res2DManager::GetInstance(void *__this,void *method)

{
  void *__this_00;
  Res2DManager *pRVar1;
  
  if (cRam00e72bb5 == '\0') {
    func_0x00b9583c(0x2296);
    cRam00e72bb5 = '\x01';
  }
  pRVar1 = (Res2DManager *)**(undefined4 **)(_DAT_00e65920 + 0x50);
  if (pRVar1 == (Res2DManager *)0x0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e65920 + 0x50) = __this_00;
    pRVar1 = (Res2DManager *)**(undefined4 **)(_DAT_00e65920 + 0x50);
  }
  return pRVar1;
}



// void Res2DManager___ctor (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x396608
// (no function at this address)

// void Res2DManager__Init (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x396610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::Init(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Res2DManager__LoadConfig (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x396614

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadConfig(Res2DManager *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int iVar1;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  iVar1 = (int)((in_r2 >> 0x20) + ((uint)(in_r2 >> 0x20) >> 0x14)) >> 0x20;
  *(int *)in_r2 = in_r2;
  *(undefined4 *)(in_r2 + 4) = in_r3;
  *(uint *)(in_r2 + 8) = unaff_r5;
  *(undefined4 *)(in_r2 + 0xc) = unaff_r7;
  *(int *)(&UNK_003a664c + unaff_r5 * 4) = iVar1;
  coprocessor_load(0,in_cr5,iVar1 + 0x180);
  if ((unaff_r5 & 0x40000000) != 0 && (unaff_r5 & 0x3fffffff) != 0) {
    *(undefined4 *)(unaff_r6 + -0x1a6ff000) = 0xe7cf1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr2,in_cr1,in_cr9);
  iVar1 = unaff_r5 * 0x40;
  *(int *)iVar1 = iVar1;
  *(undefined **)(iVar1 + 4) = &UNK_003a664c;
  *(uint *)(iVar1 + 8) = unaff_r5;
  *(undefined4 *)(iVar1 + 0xc) = 0x1000;
  return SUB41(*(undefined4 *)(unaff_r8 + 4),0);
}



// void Res2DManager__Init (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0x396c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::Init(Res2DManager *__this,int UI_index,void *method)

{
  return;
}



// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x396ca4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__LoadResInit (Res2DManager_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x396d64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResInit(Res2DManager *__this,byte mode,int nMax,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + 0x3c) = unaff_r7 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Res2DManager__LoadResPro (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x396da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadResPro(Res2DManager *__this,void *method)

{
  undefined1 in_r3;
  
  *(undefined1 *)&__this->klass = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__LoadImmediately (Res2DManager_o* __this, int32_t UI_index, const MethodInfo* method);
// RVA 0x396efc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadImmediately(Res2DManager *__this,int UI_index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_IO_Stream_o* Res2DManager__GetInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x396f58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IO_Stream *
Res2DManager::GetInputStream(Res2DManager *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__OpenDataInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x397090

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::OpenDataInputStream(Res2DManager *__this,System_String *name,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__CloseDataInputStream (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x3971a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CloseDataInputStream(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Il2CppObject* Res2DManager__LoadData (Il2CppObject* __this, System_IO_BinaryReader_o* br, int32_t nc, int32_t nClass, const MethodInfo* method);
// RVA 0x3972bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::LoadData
                 (void *__this,System_IO_BinaryReader *br,int nc,int nClass,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Res2DManager__ReadUncode (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x397bf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUncode(void *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Res2DManager__ReadUTF8 (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x397d28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUTF8(void *__this,System_IO_BinaryReader *br,void *method)

{
  uRam1a000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Res2DManager__LoadProcUI (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x397e58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProcUI(Res2DManager *__this,byte mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__LoadGoToPhase (Res2DManager_o* __this, uint8_t phase, const MethodInfo* method);
// RVA 0x398320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadGoToPhase(Res2DManager *__this,byte phase,void *method)

{
  *(void **)(uint)phase = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Res2DManager__LoadProDatabase (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x398330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProDatabase(Res2DManager *__this,byte mode,void *method)

{
  *(ushort *)(uint)mode = (ushort)mode;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Res2DManager__LoadProFiles (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x3987a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProFiles(Res2DManager *__this,byte mode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Res2DManager__LoadProMaterial (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x398c10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProMaterial(Res2DManager *__this,byte mode,void *method)

{
  *(char *)method = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__LoadResClose (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x398f64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResClose(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__CalcMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x398f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::CalcMaterial(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__UpdateMaterialCount (Res2DManager_o* __this, System_Int16_array* ni, bool isload, const MethodInfo* method);
// RVA 0x399108

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterialCount(Res2DManager *__this,void *ni,bool isload,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__UpdateMaterial (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x3991d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::UpdateMaterial(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* Res2DManager__GetMaterialCounts (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x3992fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::GetMaterialCounts(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t begin, int32_t end, const MethodInfo* method);
// RVA 0x399304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int begin,int end,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__FreeUI (Res2DManager_o* __this, int32_t index, bool bFreeMaterial, const MethodInfo* method);
// RVA 0x399338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeUI(Res2DManager *__this,int index,bool bFreeMaterial,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t start, int32_t end, const MethodInfo* method);
// RVA 0x399498

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResData(Res2DManager *__this,int start,int end,void *method)

{
  int unaff_r6;
  
  *(Res2DManager **)(unaff_r6 * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__SetResData (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3994cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResData(Res2DManager *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t start, int32_t end, const MethodInfo* method);
// RVA 0x399684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int start,int end,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3996b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Res2DManager__FreeFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x399778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeFile(Res2DManager *__this,int index,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0xd) = (char)(unaff_r5 << 2);
  *(int *)(unaff_r5 * 4) = in_r3 << 0xd;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_array* Res2DManager__GetGameText (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x399870

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::GetGameText(Res2DManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_array* Res2DManager__SplitString (Res2DManager_o* __this, System_String_o* str, const MethodInfo* method);
// RVA 0x399878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::SplitString(Res2DManager *__this,System_String *str,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_array* Res2DManager__SplitString (Res2DManager_o* __this, System_String_o* str, uint16_t sn, const MethodInfo* method);
// RVA 0x399934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::SplitString(Res2DManager *__this,System_String *str,ushort sn,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



