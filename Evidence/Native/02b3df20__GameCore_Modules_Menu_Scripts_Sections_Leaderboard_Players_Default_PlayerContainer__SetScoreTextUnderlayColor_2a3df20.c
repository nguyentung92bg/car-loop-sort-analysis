/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$SetScoreTextUnderlayColor
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetScoreTextUnderlayColor (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$SetScoreTextUnderlayColor
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetScoreTextUnderlayColor
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this,
   _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetScoreTextUnderlayColor_2a3df20
               (long param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_0607a6b0;
  if ((bRam000000000646e2fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    FUN_028c25b8(PTR_DAT_0607a6b0);
    bRam000000000646e2fe = 1;
  }
  _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetScoreTextUnderlayColor_38c2108
            (param_1,param_2,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0607a6b8;
  if (param_2 != (long *)0x0) {
    lVar3 = *param_2;
    plVar10 = *(long **)(param_1 + 0xf0);
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_02b3dfd8;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,3);
LAB_02b3dfd8:
    uVar5 = (*(code *)*puVar2)(param_2,puVar2[1]);
    if ((uVar5 & 1) == 0) {
      puVar4 = (undefined4 *)(param_1 + 0x118);
      puVar6 = (undefined4 *)(param_1 + 0x11c);
      puVar8 = (undefined4 *)(param_1 + 0x120);
      puVar9 = (undefined4 *)(param_1 + 0x124);
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0x108);
      puVar6 = (undefined4 *)(param_1 + 0x10c);
      puVar8 = (undefined4 *)(param_1 + 0x110);
      puVar9 = (undefined4 *)(param_1 + 0x114);
    }
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 0x2a8))
                (*puVar4,*puVar6,*puVar8,*puVar9,plVar10,*(undefined8 *)(*plVar10 + 0x2b0));
      lVar3 = *param_2;
      plVar10 = *(long **)(param_1 + 0xe8);
      uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar5 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar3 + (long)(*piVar7 + 3) * 0x10 + 0x138);
            goto LAB_02b3e088;
          }
          uVar5 = uVar5 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,3);
LAB_02b3e088:
      uVar5 = (*(code *)*puVar2)(param_2,puVar2[1]);
      if ((uVar5 & 1) == 0) {
        puVar4 = (undefined4 *)(param_1 + 0xc0);
        puVar6 = (undefined4 *)(param_1 + 0xc4);
        puVar8 = (undefined4 *)(param_1 + 200);
        puVar9 = (undefined4 *)(param_1 + 0xcc);
      }
      else {
        puVar4 = (undefined4 *)(param_1 + 0x90);
        puVar6 = (undefined4 *)(param_1 + 0x94);
        puVar8 = (undefined4 *)(param_1 + 0x98);
        puVar9 = (undefined4 *)(param_1 + 0x9c);
      }
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b3e0ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x2a8))
                  (*puVar4,*puVar6,*puVar8,*puVar9,plVar10,*(undefined8 *)(*plVar10 + 0x2b0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

