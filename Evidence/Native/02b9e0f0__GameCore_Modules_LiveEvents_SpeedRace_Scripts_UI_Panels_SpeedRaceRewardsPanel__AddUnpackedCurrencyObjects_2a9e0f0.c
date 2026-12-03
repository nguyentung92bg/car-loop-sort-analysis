/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$AddUnpackedCurrencyObjects
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__AddUnpackedCurrencyObjects (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* view, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, System_Collections_Generic_List_CurrencyObject__o* currencyObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x036b4cb4) */
/* WARNING: Removing unreachable block (ram,0x036b4cf8) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceRewardsPanel$$AddUnpackedCurrencyObjects
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__AddUnpackedCurrencyObjects
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel_o* __this,
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* view,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack,
   System_Collections_Generic_List_CurrencyObject__o* currencyObjects, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__AddUnpackedCurrencyObjects_2a9e0f0
               (undefined8 param_1,long param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  uint uVar13;
  
  if ((bRam000000000646e636 & 1) == 0) {
    param_1 = FUN_028c25b8(PTR_DAT_060778e8);
    bRam000000000646e636 = 1;
  }
  if ((param_3 == 0) ||
     (uVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceRewardsPanel__IsPacked_2a9de8c
                        (param_1,param_3), (uVar4 & 1) != 0)) {
    return;
  }
  if ((param_2 == 0) ||
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__GetCurrencyObjects_2a99fcc
                                 (param_2), param_4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar13 = *(uint *)(param_4 + 3);
  lVar10 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060778e8 + 0x20) + 0xc0) + 0x90);
  if ((bRam000000000647182f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000647182f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(6,0);
  }
  if (*(uint *)(param_4 + 3) < uVar13) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0);
  }
  lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50(lVar9);
  }
  plVar6 = (long *)thunk_FUN_0287a254(plVar5,lVar9);
  if (plVar6 == (long *)0x0) {
    if ((int)uVar13 < (int)param_4[3]) {
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_028afd50(lVar9);
      }
      lVar11 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar4 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar9) {
            puVar7 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_036b4b28;
          }
          uVar4 = uVar4 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar4 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar5,lVar9,0);
LAB_036b4b28:
      plVar5 = (long *)(*(code *)*puVar7)(plVar5,puVar7[1]);
      puVar2 = PTR_DAT_0606e130;
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar9 = *plVar5;
        uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar4 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_036b4b90;
            }
            uVar4 = uVar4 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar4 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_036b4b90:
        uVar4 = (*(code *)*puVar7)(plVar5,puVar7[1]);
        if ((uVar4 & 1) == 0) goto LAB_036b4c3c;
        lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x148);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        lVar11 = *plVar5;
        uVar4 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar4 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar9) {
              puVar7 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_036b4c08;
            }
            uVar4 = uVar4 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar4 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar5,lVar9,0);
LAB_036b4c08:
        uVar8 = (*(code *)*puVar7)(plVar5,puVar7[1]);
        System_Collections_Generic_List_object___Insert_35b4640
                  (param_4,uVar13,uVar8,
                   *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x160));
        uVar13 = uVar13 + 1;
      } while( true );
    }
    System_Collections_Generic_List_object___AddEnumerable_35b567c
              (param_4,plVar5,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50(lVar9);
    }
    lVar11 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar4 != 0) {
      piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar9) {
          puVar7 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_036b49e8;
        }
        uVar4 = uVar4 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar4 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar9,0);
LAB_036b49e8:
    iVar3 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (0 < iVar3) {
      System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                (param_4,(int)param_4[3] + iVar3,
                 *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x78));
      iVar1 = (int)param_4[3] - uVar13;
      if (iVar1 != 0 && (int)uVar13 <= (int)param_4[3]) {
        System_Array__Copy_4ed5c64(param_4[2],uVar13,param_4[2],iVar3 + uVar13,iVar1,0);
      }
      if (param_4 == plVar6) {
        System_Array__Copy_4ed5c64(param_4[2],0,param_4[2],uVar13,uVar13,0);
        System_Array__Copy_4ed5c64
                  (param_4[2],iVar3 + uVar13,param_4[2],uVar13 << 1,(int)param_4[3] - uVar13,0);
      }
      else {
        lVar9 = param_4[2];
        lVar10 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_028afd50(lVar10);
        }
        lVar11 = *plVar6;
        uVar4 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar4 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar10) {
              puVar7 = (undefined8 *)(lVar11 + (long)(*piVar12 + 5) * 0x10 + 0x138);
              goto LAB_036b4af8;
            }
            uVar4 = uVar4 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar4 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar10,5);
LAB_036b4af8:
        (*(code *)*puVar7)(plVar6,lVar9,uVar13,puVar7[1]);
      }
      *(int *)(param_4 + 3) = (int)param_4[3] + iVar3;
    }
  }
LAB_036b4cd0:
  *(int *)((long)param_4 + 0x1c) = *(int *)((long)param_4 + 0x1c) + 1;
  return;
LAB_036b4c3c:
  if (plVar5 != (long *)0x0) {
    lVar10 = *plVar5;
    uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar4 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_036b4c9c;
        }
        uVar4 = uVar4 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar4 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0606da20,0);
LAB_036b4c9c:
    (*(code *)*puVar7)(plVar5,puVar7[1]);
  }
  goto LAB_036b4cd0;
}

