// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PropsStoreUI___ctor (PropsStoreUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x321728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::_ctor(PropsStoreUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PropsStoreUI__Init (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x3217c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Init(PropsStoreUI *__this,void *method)

{
  undefined4 in_r3;
  
  *(PropsStoreUI **)((int)method + (int)__this) = __this;
  *(undefined4 *)(((uint)method >> 8) * 2) = in_r3;
  *(char *)method = (char)((uint)method >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PropsStoreUI__Close (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x321990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Close(PropsStoreUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PropsStoreUI__Create (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x321a00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Create(PropsStoreUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PropsStoreUI__SetProps (PropsStoreUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x322c78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::SetProps(PropsStoreUI *__this,byte type,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool PropsStoreUI__Update (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x324218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PropsStoreUI::Update(PropsStoreUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Item_o* PropsStoreUI__GetItem (PropsStoreUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3243fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * PropsStoreUI::GetItem(PropsStoreUI *__this,int index,void *method)

{
  *(undefined4 *)(index + -0x1a6fe000) = 0xe5902000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PropsStoreUI__HandleEvent (PropsStoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x3244e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::HandleEvent
               (PropsStoreUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  void *pvVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  char in_OV;
  
  pfVar2 = pfRam0000000c;
  pfVar1 = pfRam00000008;
  fVar4 = fRam00000004;
  pfVar5 = pfRam00000000;
  fVar9 = (float)((int)pfRam00000008 << 2);
  if (((uint)pfRam00000008 & 0x40000000) != 0 && fVar9 != 0.0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)command = command;
  *(float **)(command + 4) = pfVar2;
  fVar3 = *pfVar5;
  *pfVar1 = fVar3;
  pfVar1[1] = (float)pfVar1;
  pfVar1[2] = fVar9;
  *pfVar1 = fVar3;
  pfVar1[1] = (float)(pfVar5 + 1);
  pfVar1[2] = fVar4;
  pfVar1[3] = (float)pfVar1;
  pfVar1[4] = (float)pfVar2;
  *pfVar2 = fVar3;
  pfVar2[1] = fVar4;
  pfVar2[2] = (float)pfVar2;
  pfVar2[3] = fVar9;
  pfVar5 = control->klass;
  pvVar6 = control->monitor;
  pvVar7 = control->m_Parent;
  if (((uint)pfVar1 & 0x40000000) != 0 && ((uint)pfVar1 & 0x3fffffff) != 0) {
    fVar8 = (float)((int)pfVar1 * 4);
    (control->m_Rect).m_XMin = fVar3;
    (control->m_Rect).m_YMin = (float)pfVar5;
    (control->m_Rect).m_Width = (float)pvVar6;
    (control->m_Rect).m_Height = (float)pfVar1;
    *(float *)&control->m_Visible = fVar3;
    (control->m_ClipRect).m_XMin = (float)pvVar6;
    fVar4 = (control->m_ClipRect).m_YMin;
    fVar9 = (control->m_ClipRect).m_Width;
    fVar3 = (control->m_ClipRect).m_Height;
    *pfVar5 = fVar4;
    pfVar5[1] = fVar9;
    pfVar5[2] = (float)pvVar7;
    pfVar5[3] = fVar8;
    pfVar5[4] = fVar4;
    pfVar5[5] = (float)(pfVar5 + 4);
    pfVar5[6] = fVar3;
    pfVar5[7] = fVar8;
    if ((int)pvVar7 << 2 < 0 == (bool)in_OV) {
      *(char *)((int)fVar9 + 0x17) = SUB41(fVar8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((int)pvVar7 << 2 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)((int)fVar9 + 0x3a) = SUB42(fVar9,0);
    *(short *)((int)pfVar5 + 0x4a) = SUB42(fVar4,0) * 4 + SUB42(fVar8,0);
  }
  return;
}



// void PropsStoreUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3250ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



