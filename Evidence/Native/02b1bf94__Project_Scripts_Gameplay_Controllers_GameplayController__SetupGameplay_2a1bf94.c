/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$SetupGameplay
void _Project_Scripts_Gameplay_Controllers_GameplayController__SetupGameplay (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$SetupGameplay
   void _Project_Scripts_Gameplay_Controllers_GameplayController__SetupGameplay
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__SetupGameplay_2a1bf94(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uStack_38;
  int iStack_34;
  
  if ((bRam000000000646e1ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e1ff = 1;
  }
  puVar4 = PTR_DAT_0606d8f8;
  if (((*(long *)(param_1 + 0x40) == 0) ||
      (lVar10 = *(long *)(*(long *)(param_1 + 0x40) + 0x28), lVar10 == 0)) ||
     (lVar10 = *(long *)(lVar10 + 0x30), lVar10 == 0)) {
LAB_02b1c040:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = *(undefined8 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(lVar10 + 0x34);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
  if ((uVar6 & 1) != 0) {
    if (*(long *)(param_1 + 0x78) == 0) goto LAB_02b1c040;
    UnityEngine_Material__SetColor_5844fa0
              (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
               *(long *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xac),0);
  }
  *(undefined1 *)(param_1 + 0xb8) = 0;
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
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)puVar4,3);
  iStack_34 = iVar2;
  lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&iStack_34);
  if (plVar7 == (long *)0x0) {
LAB_02b1c214:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar8 != 0) &&
     (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02b1c208:
    uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar11,0);
  }
  puVar4 = PTR_DAT_060727b8;
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024(plVar7 + 4,lVar8);
    lVar8 = *(long *)puVar4;
    if (lVar8 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40));
      if (lVar8 == 0) goto LAB_02b1c208;
      lVar8 = *(long *)puVar4;
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      thunk_FUN_028d9024();
      uStack_38 = *(undefined4 *)(param_1 + 0x80);
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_38);
      if ((lVar8 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
      goto LAB_02b1c208;
      puVar4 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar7 + 3)) {
        plVar7[6] = lVar8;
        thunk_FUN_028d9024(plVar7 + 6,lVar8);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar7,0);
        if (lVar10 != 0) {
          TMPro_TMP_Text__SetText_5783364(lVar10,uVar11,1,0);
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

