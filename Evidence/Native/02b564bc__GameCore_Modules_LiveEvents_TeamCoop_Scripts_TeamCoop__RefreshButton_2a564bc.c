/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$RefreshButton
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RefreshButton (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$RefreshButton
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RefreshButton
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RefreshButton_2a564bc(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e3db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_0607afd0);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e3db = 1;
  }
  lVar9 = param_1[5];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar9,0);
  if ((uVar4 & 1) != 0) {
    plVar5 = (long *)param_1[5];
    if (plVar5 == (long *)0x0) {
LAB_02b566dc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
    lVar9 = *(long *)puVar1;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c(lVar9);
    }
    uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
    puVar1 = PTR_DAT_06072988;
    if ((uVar4 & 1) != 0) {
      lVar9 = *param_1;
      uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar4 != 0) {
        piVar8 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072988) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_02b565cc;
          }
          uVar4 = uVar4 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar4 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,2);
LAB_02b565cc:
      iVar2 = (*(code *)*puVar7)(param_1,puVar7[1]);
      lVar9 = *param_1;
      uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar4 != 0) {
        piVar8 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar8 + 1) * 0x10 + 0x138);
            goto LAB_02b5662c;
          }
          uVar4 = uVar4 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar4 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b5662c:
      iVar3 = (*(code *)*puVar7)(param_1,puVar7[1]);
      if (iVar2 == iVar3) {
        plVar5 = (long *)param_1[5];
        if (plVar5 != (long *)0x0) {
          plVar5 = (long *)(**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
          lVar10 = *(long *)PTR_DAT_06072e18;
          lVar9 = *(long *)(lVar10 + 0x38);
          if (lVar9 == 0) {
            FUN_028afdac(lVar10);
            lVar9 = *(long *)(lVar10 + 0x38);
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50();
          }
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + 0x10);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50();
          }
          if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b566cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar5 + 0x328))
                      (plVar5,**(undefined8 **)(lVar9 + 0xb8),*(undefined8 *)(*plVar5 + 0x330));
            return;
          }
        }
        goto LAB_02b566dc;
      }
    }
  }
  return;
}

