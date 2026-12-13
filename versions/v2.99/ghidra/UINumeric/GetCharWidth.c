// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UINumeric__GetCharWidth (UINumeric_o* __this, uint16_t ch, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x416334

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::GetCharWidth(UINumeric *__this,ushort ch,UnitUI *ui,int frame,void *method)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  void *method_00;
  float in_s0;
  UnitUI UStack_38;
  Anim *pAStack_20;
  Frame *pFStack_1c;
  
  uVar3 = (uint)ch;
  iVar1 = 0;
  pFStack_1c = (Frame *)0x0;
  pAStack_20 = (Anim *)0x0;
  UStack_38.sDibInfo = (void *)0x0;
  UStack_38.vModule = (void *)0x0;
  if ((uVar3 & 0xfffc) == 0x2c) {
    iVar1 = uVar3 - 0x29;
  }
  method_00 = (void *)0xa;
  switch(iVar1) {
  case 0:
    method_00 = (void *)0xd;
    if (uVar3 != 0x23) {
      method_00 = (void *)0xc;
    }
    if (uVar3 != 0x23 && uVar3 != 0x24) {
      method_00 = (void *)0x10;
      if (uVar3 != 0x3a) {
        method_00 = (void *)0xf;
      }
      if ((uVar3 != 0x3a && uVar3 != 0x6b) && (method_00 = (void *)(uVar3 - 0x30), uVar3 == 0x78)) {
        method_00 = (void *)0x11;
      }
    }
    break;
  default:
    goto LAB_00426454;
  case 3:
    break;
  case 4:
    method_00 = (void *)0x12;
    break;
  case 5:
    method_00 = (void *)0xe;
    break;
  case 6:
    method_00 = (void *)0xb;
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_38,(int)ui,0,frame,method_00);
  UStack_38.vModule = UStack_38.klass;
  UStack_38.sDibInfo = UStack_38.monitor;
  pAStack_20 = UStack_38.vAnim;
  pFStack_1c = UStack_38.vFrame;
  fVar2 = (float)func_0x00ae92b8(&UStack_38.vModule,0);
  __this->m_height = fVar2;
  in_s0 = (float)func_0x00ae9298(&UStack_38.vModule,0);
LAB_00426454:
  return in_s0;
}
