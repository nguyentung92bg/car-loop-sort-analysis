/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$CheckInventoryItemAvailabilities
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CheckInventoryItemAvailabilities (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$CheckInventoryItemAvailabilities
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CheckInventoryItemAvailabilities
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CheckInventoryItemAvailabilities_2ab88bc
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  long lStack_38;
  
  if ((bRam000000000646e716 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c8a0);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_0607c808);
    FUN_028c25b8(PTR_DAT_0607c860);
    bRam000000000646e716 = 1;
  }
  lStack_38 = 0;
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                    (param_1);
  if (lVar4 == 0) {
    return;
  }
  plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                             (param_1);
  if (plVar5 != (long *)0x0) {
    lVar4 = *plVar5;
    uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607c810) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02bb8988;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607c810,0);
LAB_02bb8988:
    lVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    puVar2 = PTR_DAT_0607c8a0;
    puVar1 = PTR_DAT_0607c860;
    if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x50), lVar4 != 0)) {
      if (*(int *)(lVar4 + 0x18) < 1) {
        return;
      }
      iVar10 = 0;
      while (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar4,iVar10,*(undefined8 *)puVar1), lVar7 != 0) {
        iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType_2ab69c0();
        if (iVar3 == 1) {
          return;
        }
        lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                          (param_1);
        if (lVar7 == 0) break;
        System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                  (lVar7,iVar10,&lStack_38,*(undefined8 *)puVar2);
        if ((lStack_38 == 0) || (*(char *)(lStack_38 + 0x10) == '\0')) {
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar4,iVar10,*(undefined8 *)puVar1);
          if ((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) break;
          _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                    (*(long *)(lVar7 + 0x18),0);
          if (lStack_38 != 0) goto LAB_02bb8a38;
LAB_02bb8a40:
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar4,iVar10,*(undefined8 *)puVar1);
          if ((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) break;
          _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                    (*(long *)(lVar7 + 0x20),0);
        }
        else {
LAB_02bb8a38:
          if (*(char *)(lStack_38 + 0x11) == '\0') goto LAB_02bb8a40;
        }
        iVar10 = iVar10 + 1;
                    /* try { // try from 02bb8a70 to 02cb8b2f has its CatchHandler @ 02bb8a70
                       catch() { ... } // from try @ 02bb8a70 with catch @ 02bb8a70
                       catch() { ... } // from try @ 02bb9120 with catch @ 02bb8a70
                       catch() { ... } // from try @ 02bb91f4 with catch @ 02bb8a70
                       catch() { ... } // from try @ 02bb93b0 with catch @ 02bb8a70
                       catch() { ... } // from try @ 02bb940c with catch @ 02bb8a70
                       catch() { ... } // from try @ 02bb9438 with catch @ 02bb8a70
                       catch() { ... } // from try @ 02bb951c with catch @ 02bb8a70 */
        if (*(int *)(lVar4 + 0x18) <= iVar10) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

