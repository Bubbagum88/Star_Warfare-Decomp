// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NetStatisticsUIForSurvival__GetTotalCash (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x254fb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetTotalCash
              (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  UIPanelX *__this_00;
  undefined4 uVar6;
  UIImage *pUVar7;
  UINumeric *pUVar8;
  int extraout_r0;
  
  if (pl != (Player *)0x0) {
    iVar2 = Player::GetBounsCash(pl,(void *)0x0);
    iVar3 = Player::GetPickupCash(pl,(void *)0x0);
    iVar4 = Player::GetMonsterCash(pl,(void *)0x0);
    iVar5 = Player::GetBossCash(pl,(void *)0x0);
    return iVar5 + iVar2 + iVar3 + iVar4;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0(__this);
  if (cRam0141ebcc == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].klass = pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].m_Rect.m_Width = (float)pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].monitor = pUVar7;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Parent = pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Id = (int)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_XMin = (float)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_YMin = (float)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_Height = (float)pUVar8;
  return extraout_r0;
}
