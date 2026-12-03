/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CheckInventoryItemAvailabilities
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckInventoryItemAvailabilities (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CheckInventoryItemAvailabilities
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckInventoryItemAvailabilities
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckInventoryItemAvailabilities_2b06448
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646e973 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607dd40);
    FUN_028c25b8(PTR_DAT_0607dd00);
    bRam000000000646e973 = 1;
  }
  lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                    (param_1);
  if (lVar5 == 0) {
    return;
  }
  plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                             (param_1);
  if (plVar6 != (long *)0x0) {
    lVar5 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c06510;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,0);
LAB_02c06510:
    iVar3 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                               (param_1);
    puVar1 = PTR_DAT_06074470;
    if (plVar6 != (long *)0x0) {
      lVar5 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06074470) {
            puVar7 = (undefined8 *)(lVar5 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_02c06588;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06074470,2);
LAB_02c06588:
      uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                 (param_1);
      puVar2 = PTR_DAT_0607dd00;
      if (plVar6 != (long *)0x0) {
        iVar3 = iVar3 + (uVar4 & 1);
        do {
          lVar8 = *plVar6;
          lVar5 = *(long *)puVar1;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_02c06604;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar5,0);
LAB_02c06604:
          lVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
          if ((lVar5 == 0) || (*(long *)(lVar5 + 0x50) == 0)) break;
          if (*(int *)(*(long *)(lVar5 + 0x50) + 0x18) <= iVar3) {
            return;
          }
          plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                     (param_1);
          if (plVar6 == (long *)0x0) break;
          lVar8 = *plVar6;
          lVar5 = *(long *)puVar1;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_02c06684;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar5,0);
LAB_02c06684:
          lVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
          if ((((lVar5 == 0) || (*(long *)(lVar5 + 0x50) == 0)) ||
              (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (*(long *)(lVar5 + 0x50),iVar3,*(undefined8 *)puVar2), lVar5 == 0))
             || (*(long *)(lVar5 + 0x18) == 0)) break;
          _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                    (*(long *)(lVar5 + 0x18),0);
          iVar3 = iVar3 + 1;
          plVar6 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                     (param_1);
          if (plVar6 == (long *)0x0) break;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

