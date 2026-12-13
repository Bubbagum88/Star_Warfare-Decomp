// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UnitUI__GetFrameFreq (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xf3ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameFreq(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  Sprite2DAnimated *__this_00;
  undefined4 uVar4;
  Sprite2DAnimated_Animation *pSVar5;
  int extraout_r0;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  uint extraout_r3;
  Anim *pAVar9;
  void *pvVar10;
  float delta_time;
  undefined8 uVar11;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int **ppiStack_34;
  int *piStack_30;
  int **ppiStack_2c;
  undefined4 *puStack_28;
  uint uStack_24;
  UnitUI *pUStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = 0;
  if (__this->vAnim != (Anim *)0x0) {
    iVar2 = Anim::GetLength(__this->vAnim,aIndex,(void *)fIndex);
    pAVar9 = __this->vAnim;
    __this = (UnitUI *)0x0;
    aIndex = iVar2;
    if (pAVar9 != (Anim *)0x0) {
      uVar3 = ___modsi3(fIndex);
      piVar1 = (int *)((int)register0x00000054 + -8);
      pvVar10 = pAVar9->sData;
      if (pvVar10 != (void *)0x0) {
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar10 + 0x10);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar2 = *(int *)((int)pvVar10 + 0x10);
          }
          return *(ushort *)(iVar2 + uVar3 * 2 + 0x10) & 0xf;
        }
      }
      uVar11 = func_0x00e899f0();
      piVar6 = (int *)uVar11;
      iStack_14 = 0x103467;
      iVar2 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0xc);
      uStack_24 = uVar3;
      pUStack_20 = pvVar10;
      piStack_18 = piVar1;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar2 + 0x10);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= extraout_r3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar7 = *(int *)(iVar2 + 0x10);
          }
          iVar7 = iVar7 + extraout_r3 * 8;
          iVar2 = *(int *)(iVar7 + 0x10);
          iVar7 = *(int *)(iVar7 + 0x14);
          *piVar6 = iVar2;
          piVar6[1] = iVar7;
          return iVar2;
        }
      }
      iVar2 = func_0x00e899f0();
      puStack_28 = (undefined4 *)0x1034a7;
      iVar2 = *(int *)(iVar2 + 8);
      piStack_30 = piVar6;
      ppiStack_2c = &piStack_18;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          return *(int *)(*(int *)(iVar2 + 0x10) + 0xc);
        }
      }
      iVar2 = func_0x00e899f0();
      return iVar2;
    }
  }
  uVar11 = func_0x00e899f0(iVar2,aIndex);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_14 = 0xf7d13;
  uStack_24 = fIndex;
  pUStack_20 = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar11 + 0xa4) != 0) {
    func_0x00e97d5c(&ppiStack_2c,0x1f);
    iVar2 = (*(code *)*puStack_28)(ppiStack_2c,uVar4,extraout_r2);
    return iVar2;
  }
  uVar11 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  __this_00 = (Sprite2DAnimated *)uVar11;
  piStack_30 = (int *)0xf7d41;
  iStack_40 = fIndex;
  uStack_3c = uVar4;
  ppiStack_34 = &piStack_18;
  if (cRam0141cdb4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar4;
    cRam0141cdb4 = '\x01';
  }
  if (__this_00->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return iVar2;
  }
  func_0x00e97d5c(&uStack_48,0x23);
  iVar2 = (*(code *)*puStack_44)(uStack_48,uVar8);
  if (iVar2 == 1) {
    if (__this_00->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_48,0x1e);
    uVar4 = (*(code *)*puStack_44)(uStack_48,uVar8);
    pSVar5 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d644);
    __this_00->m_CurrentAnimation = pSVar5;
    __this_00->m_AnimationTime = 0.0;
    __this_00->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_00,delta_time,(void *)0x0);
    iVar2 = extraout_r0;
  }
  return iVar2;
}
