/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$AddVehicleID
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2bb64) */
/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$AddVehicleID
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AddVehicleID_2a2b854
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  int *piVar9;
  long lVar10;
  long *plStack_38;
  
  lVar4 = param_1;
  if ((bRam000000000646e262 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a0f8);
    FUN_028c25b8(PTR_DAT_06079e18);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0607a100);
    FUN_028c25b8(PTR_DAT_0607a108);
    FUN_028c25b8(PTR_DAT_0606e130);
    lVar4 = FUN_028c25b8(PTR_DAT_06071308);
    bRam000000000646e262 = 1;
  }
  plStack_38 = (long *)0x0;
  lVar10 = *(long *)(param_1 + 0x38);
  uVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID_2a29d58
                    (lVar4,param_2);
  puVar2 = PTR_DAT_06079e18;
  if ((lVar10 != 0) &&
     (System_Collections_Generic_HashSet_object___Add_4ad4be4
                (lVar10,uVar5,*(undefined8 *)PTR_DAT_06079e18), param_2 != 0)) {
    uVar6 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (param_2,&plStack_38,*(undefined8 *)PTR_DAT_0607a0f8);
    plVar8 = plStack_38;
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (plStack_38 != (long *)0x0) {
      lVar4 = *plStack_38;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071308) {
            puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 2) * 0x10 + 0x138);
            goto LAB_02b2b980;
          }
          uVar6 = uVar6 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plStack_38,*(long *)PTR_DAT_06071308,2);
LAB_02b2b980:
      plVar8 = (long *)(*(code *)*puVar7)(plVar8,puVar7[1]);
      if (plVar8 != (long *)0x0) {
        lVar4 = *plVar8;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607a100) {
              puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_02b2b9e8;
            }
            uVar6 = uVar6 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar6 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0607a100,0);
LAB_02b2b9e8:
        plVar8 = (long *)(*(code *)*puVar7)(plVar8,puVar7[1]);
        puVar3 = PTR_DAT_0607a108;
        puVar1 = PTR_DAT_0606e130;
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar4 = *plVar8;
          uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02b2ba58;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02b2ba58:
          uVar6 = (*(code *)*puVar7)(plVar8,puVar7[1]);
          if ((uVar6 & 1) == 0) {
            if (plVar8 == (long *)0x0) {
              return;
            }
            lVar4 = *plVar8;
            uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar6 == 0) goto LAB_02b2bb18;
            piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            goto LAB_02b2bb00;
          }
          lVar4 = *plVar8;
          uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
                puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02b2bab4;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,0);
LAB_02b2bab4:
          uVar5 = (*(code *)*puVar7)(plVar8,puVar7[1]);
          if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(0,uVar5);
          }
          System_Collections_Generic_HashSet_object___Add_4ad4be4
                    (*(long *)(param_1 + 0x38),uVar5,*(undefined8 *)puVar2);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar9 = piVar9 + 4;
    if (uVar6 == 0) break;
LAB_02b2bb00:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar7 = (undefined8 *)(lVar4 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_02b2bb34;
    }
  }
LAB_02b2bb18:
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_02b2bb34:
  (*(code *)*puVar7)(plVar8,puVar7[1]);
  return;
}

