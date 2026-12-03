/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$<InitializeProgressBar>b__57_2
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_b__57_2 (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$<InitializeProgressBar>b__57_2
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_b__57_2
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_b__57_2_2b19b74
               (long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_38;
  int iStack_34;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  iVar2 = *(int *)(param_1 + 0xac);
  if ((bRam000000000646ea3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607e1f0);
    FUN_028c25b8(PTR_DAT_060727b8);
    FUN_028c25b8(PTR_DAT_06074e60);
    bRam000000000646ea3e = 1;
  }
  puVar6 = PTR_DAT_0607e1f0;
  puVar5 = PTR_DAT_06074e60;
  puVar4 = PTR_DAT_060711c8;
  puVar3 = PTR_DAT_0606e950;
  uVar11 = *(undefined8 *)(param_1 + 0x80);
  if (iVar2 <= iVar1) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                       (*(undefined8 *)puVar5,*(undefined8 *)puVar6,0);
LAB_02c1942c:
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar11,uVar10,0,0);
    return;
  }
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  iStack_34 = iVar1;
  lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_34);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar8 != 0) &&
     (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02c1946c:
    uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar11,0);
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024(plVar7 + 4,lVar8);
    puVar5 = PTR_DAT_060727b8;
    if (*(long *)PTR_DAT_060727b8 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_060727b8,*(undefined8 *)(*plVar7 + 0x40));
      if (lVar8 == 0) goto LAB_02c1946c;
      lVar8 = *(long *)puVar5;
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      thunk_FUN_028d9024();
      iStack_38 = iVar2;
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_38);
      if ((lVar8 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
      goto LAB_02c1946c;
      if (2 < *(uint *)(plVar7 + 3)) {
        plVar7[6] = lVar8;
        thunk_FUN_028d9024(plVar7 + 6,lVar8);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar7,0);
        goto LAB_02c1942c;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

