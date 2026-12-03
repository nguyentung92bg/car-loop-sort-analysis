/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__Reset_2b167b4(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar3 = PTR_DAT_0607e0d0;
  puVar2 = PTR_DAT_0607df70;
  if ((bRam000000000646ea18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e0d0);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_0607ae28);
    bRam000000000646ea18 = 1;
  }
  puVar1 = PTR_DAT_0607ae28;
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar3);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xf) * 0x10 + 0x138);
        goto LAB_02c16870;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xf);
LAB_02c16870:
  (*(code *)*puVar4)(param_1,puVar4[1]);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02c168c8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02c168c8:
  lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar5 != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__Reset_2bb349c(lVar5,0);
    *(undefined2 *)((long)param_1 + 0x5c) = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

