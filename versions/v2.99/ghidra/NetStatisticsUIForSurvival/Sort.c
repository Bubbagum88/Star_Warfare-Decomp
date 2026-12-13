// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForSurvival__Sort (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45b988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Sort(NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  uint uVar1;
  NetStatisticsUIForSurvival *pNVar2;
  int iVar3;
  int iVar4;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  if (cRam00e72ed8 == '\0') {
    func_0x00b9583c(0x1ccf);
    cRam00e72ed8 = '\x01';
  }
  pvVar5 = __this->players;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  pNVar2 = (NetStatisticsUIForSurvival *)
           System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e69038);
  if (pNVar2 == (NetStatisticsUIForSurvival *)0x0) {
    pvVar5 = __this->players;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar5,(UnityEngine_Renderer *)pl,_DAT_00e68dec);
  }
  else {
    iVar3 = GetTotalCash(pNVar2,pl,method_00);
    fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    pvVar5 = __this->players;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e69038);
    pvVar5 = __this->players;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pNVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar5,0,_DAT_00e6903c);
    iVar4 = GetTotalCash(pNVar2,(Player *)pNVar2,method_01);
    fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    pvVar5 = __this->players;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < fVar10) << 0x1f;
    uVar8 = uVar1 | (uint)(NAN(fVar9) || NAN(fVar10)) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
      iVar3 = 0;
    }
    else {
      iVar6 = iVar3 + -1;
      pNVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,iVar6,_DAT_00e6903c);
      iVar4 = GetTotalCash(pNVar2,(Player *)pNVar2,method_02);
      fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(uVar8 >> 0x16) & 3);
      uVar1 = uVar8 & 0xfffffff | (uint)(fVar9 == fVar10) << 0x1e;
      uVar8 = uVar1 | (uint)(fVar10 <= fVar9) << 0x1d;
      if (!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        pvVar5 = __this->players;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        iVar3 = 0;
        if (1 < iVar6) {
          iVar4 = iVar3;
          iVar7 = iVar6;
          do {
            pvVar5 = __this->players;
            iVar3 = iVar6 / 2;
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            pNVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar5,iVar3,_DAT_00e6903c);
            iVar6 = GetTotalCash(pNVar2,(Player *)pNVar2,method_03);
            fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(uVar8 >> 0x16) & 3);
            uVar1 = uVar8 & 0xfffffff | (uint)(fVar9 < fVar10) << 0x1f;
            uVar8 = uVar1 | (uint)(fVar9 == fVar10) << 0x1e;
            if ((bool)((byte)(uVar8 >> 0x1e) & 1)) break;
            if (SUB41(uVar1 >> 0x1f,0)) {
            }
            else {
              iVar7 = iVar3;
              iVar3 = iVar4;
            }
            iVar6 = iVar7 + iVar3;
            iVar4 = iVar3;
          } while (1 < iVar7 - iVar3);
        }
        pvVar5 = __this->players;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = iVar3 + 1;
      }
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::Insert
              (pvVar5,iVar3,(UISliderTag_UITagIcon *)pl,_DAT_00e69044);
  }
  return true;
}
