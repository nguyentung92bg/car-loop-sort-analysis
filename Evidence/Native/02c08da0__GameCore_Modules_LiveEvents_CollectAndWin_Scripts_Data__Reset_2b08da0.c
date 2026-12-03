/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__Reset_2b08da0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e981 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dda0);
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_0607ae28);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    bRam000000000646e981 = 1;
  }
  puVar3 = PTR_DAT_0607dda0;
  puVar1 = PTR_DAT_06074470;
  if ((char)param_1[0xe] != '\0') {
    lVar4 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId_2b0881c(param_1);
    param_1[0x10] = lVar4;
  }
  puVar2 = PTR_DAT_0607ae28;
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar3);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar5 = (undefined8 *)(lVar4 + (long)(*piVar7 + 0xf) * 0x10 + 0x138);
        goto LAB_02c08e78;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xf);
LAB_02c08e78:
  (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar5 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02c08ed0;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02c08ed0:
  lVar4 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar4 != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__Reset_2bb349c(lVar4,0);
    param_1[0xd] = 0;
    param_1[0x11] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

