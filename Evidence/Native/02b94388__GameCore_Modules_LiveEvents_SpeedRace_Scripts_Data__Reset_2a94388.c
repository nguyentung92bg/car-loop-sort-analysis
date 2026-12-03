/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Data__Reset_2a94388(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar2 = PTR_DAT_0607c040;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b9436c with catch @ 02b94388
                       catch(type#2 @ 00000000) { ... } // from try @ 02b94380 with catch @ 02b94388
                        */
  puVar1 = PTR_DAT_0607c038;
  if ((bRam000000000646e5c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c038);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_0607ae28);
    bRam000000000646e5c5 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar1);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02b94438;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02b94438:
  puVar1 = PTR_DAT_0607ae28;
                    /* try { // try from 02b94440 to 02c9463b has its CatchHandler @ 02b94440
                       catch() { ... } // from try @ 02b94440 with catch @ 02b94440
                       catch() { ... } // from try @ 02b946b4 with catch @ 02b94440
                       catch() { ... } // from try @ 02b94700 with catch @ 02b94440
                       catch() { ... } // from try @ 02b94734 with catch @ 02b94440
                       catch() { ... } // from try @ 02b94774 with catch @ 02b94440 */
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar4 != 0) {
    _GameCore_Modules_FakeRace_FakeRaceData__Reset_2b8c02c(lVar4,0);
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02b944a4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b944a4:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar4 != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__Reset_2bb349c(lVar4,0);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  return;
}

