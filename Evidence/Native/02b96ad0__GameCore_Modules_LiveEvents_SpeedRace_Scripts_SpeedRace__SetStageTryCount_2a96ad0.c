/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$SetStageTryCount
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageTryCount (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$SetStageTryCount
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageTryCount
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageTryCount_2a96ad0
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  
  if ((bRam000000000646e5f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e5f5 = 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  puVar1 = PTR_DAT_060743f8;
  plVar8 = *(long **)(param_1 + 0x20);
  if (plVar8 != (long *)0x0) {
    lVar4 = *plVar8;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02b96ba4;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,2);
LAB_02b96ba4:
    uVar5 = (*(code *)*puVar3)(plVar8,puVar3[1]);
    if ((bRam000000000646e5cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075628);
      bRam000000000646e5cb = 1;
    }
    plVar8 = *(long **)(param_1 + 0x20);
    if (plVar8 != (long *)0x0) {
      lVar4 = *plVar8;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02b96c24;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02b96c24:
      iVar2 = (*(code *)*puVar3)(plVar8,puVar3[1]);
      lVar4 = *(long *)(param_1 + 0x20);
      if (((uVar5 & 0xff) == 0) || (iVar2 != (int)(uVar5 >> 0x20))) {
        if (lVar4 != 0) {
          *(undefined4 *)(lVar4 + 0x5c) = 0;
          goto LAB_02b96c58;
        }
      }
      else if (lVar4 != 0) {
LAB_02b96c58:
        *(int *)(lVar4 + 0x5c) = *(int *)(lVar4 + 0x5c) + 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

