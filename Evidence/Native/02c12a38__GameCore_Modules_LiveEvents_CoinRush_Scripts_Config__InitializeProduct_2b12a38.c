/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Config$$InitializeProduct
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__InitializeProduct (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Config$$InitializeProduct
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__InitializeProduct
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__InitializeProduct_2b12a38(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  
  puVar2 = PTR_DAT_060713f8;
  if ((bRam000000000646ea13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646ea13 = 1;
  }
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar6 = *(long **)(param_1 + 0x70);
  if ((bRam000000000646def4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38,plVar6,0);
    FUN_028c25b8(PTR_DAT_06077ae0);
    FUN_028c25b8(PTR_DAT_06077c40);
    bRam000000000646def4 = 1;
  }
  if (*(long *)(lVar5 + 0x68) != 0) {
    uVar3 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(lVar5 + 0x68),plVar6,*(undefined8 *)PTR_DAT_06077c40);
    if ((uVar3 & 1) != 0) {
      return;
    }
    lVar5 = *(long *)(lVar5 + 0x68);
    if (lVar5 != 0) {
      lVar7 = *(long *)(lVar5 + 0x10);
      lVar9 = *(long *)PTR_DAT_06077ae0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar7 != 0) {
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
          *plVar8 = (long)plVar6;
          thunk_FUN_028d9024(plVar8,plVar6);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar5,plVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
          ;
        }
        if (plVar6 != (long *)0x0) {
          lVar5 = *plVar6;
          uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar3 != 0) {
            piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06077c38) {
                puVar4 = (undefined8 *)(lVar5 + (long)(*piVar10 + 9) * 0x10 + 0x138);
                goto LAB_02ac5a00;
              }
              uVar3 = uVar3 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar3 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06077c38,9);
LAB_02ac5a00:
                    /* WARNING: Could not recover jumptable at 0x02ac5a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar4)(plVar6,0,puVar4[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

