/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$<PullUnitsFromConveyor>g__CanPullUnits|43_1
bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__CanPullUnits_43_1 (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a6d718) */
/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$<PullUnitsFromConveyor>g__CanPullUnits|43_1
   bool 
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__CanPullUnits_43_1
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

uint _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__CanPullUnits_43_1_296d4a0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam000000000646dbf2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646dbf2 = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8(param_1,0);
  if ((((lVar5 == 0) || (*(long *)(lVar5 + 0x40) == 0)) ||
      (lVar5 = *(long *)(*(long *)(lVar5 + 0x40) + 0x30), lVar5 == 0)) ||
     (plVar6 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                 (lVar5,0,*(undefined8 *)PTR_DAT_060715f0), plVar6 == (long *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar6;
  uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071600) {
        puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02a6d590;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071600,0);
LAB_02a6d590:
  puVar1 = PTR_DAT_0606da20;
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar3 = PTR_DAT_06071608;
  puVar2 = PTR_DAT_0606e130;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar5 = *plVar6;
    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a6d608;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_02a6d608:
    uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if ((uVar4 & 1) == 0) {
      uVar4 = 0;
      break;
    }
    lVar5 = *plVar6;
    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a6d668;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_02a6d668:
    lVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_HasPendingGameUnits_2b6ca2c(lVar5,0);
  } while ((uVar8 & 1) == 0);
  if (plVar6 != (long *)0x0) {
    lVar5 = *plVar6;
    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a6d6e8;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02a6d6e8:
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
  return uVar4 & 1;
}

