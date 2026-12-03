/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$ExpandCapacitySilent
void _Project_Scripts_Gameplay_Controllers_GameplayController__ExpandCapacitySilent (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, int32_t extraCells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$ExpandCapacitySilent
   void _Project_Scripts_Gameplay_Controllers_GameplayController__ExpandCapacitySilent
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, int32_t extraCells, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_GameplayController__ExpandCapacitySilent_2a1c958
               (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 uStack_38;
  int iStack_34;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + param_2;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0xc0) = 0;
  puVar5 = PTR_DAT_0606e950;
  puVar4 = PTR_DAT_0606da70;
  if ((bRam000000000646e203 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e203 = 1;
  }
  iVar3 = *(int *)(param_1 + 0x84);
  lVar10 = *(long *)(param_1 + 0x70);
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar3 <= *(int *)(param_1 + 0x80)) {
    iVar1 = iVar3;
  }
  iVar2 = 0;
  if (-1 < iVar3) {
    iVar2 = iVar1;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar4,3);
  iStack_34 = iVar2;
  lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&iStack_34);
  if (plVar6 == (long *)0x0) {
LAB_02b1c214:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02b1c208:
    uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar9,0);
  }
  puVar4 = PTR_DAT_060727b8;
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar7;
    thunk_FUN_028d9024(plVar6 + 4,lVar7);
    lVar7 = *(long *)puVar4;
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02b1c208;
      lVar7 = *(long *)puVar4;
    }
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar7;
      thunk_FUN_028d9024();
      uStack_38 = *(undefined4 *)(param_1 + 0x80);
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_38);
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02b1c208;
      puVar4 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar7;
        thunk_FUN_028d9024(plVar6 + 6,lVar7);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar6,0);
        if (lVar10 != 0) {
          TMPro_TMP_Text__SetText_5783364(lVar10,uVar9,1,0);
          _Project_Scripts_Gameplay_Controllers_GameplayController__CheckWarningState_2a1c58c
                    (param_1);
          return;
        }
        goto LAB_02b1c214;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

