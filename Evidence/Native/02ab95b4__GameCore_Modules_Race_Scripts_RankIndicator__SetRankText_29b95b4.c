/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$SetRankText
void _GameCore_Modules_Race_Scripts_RankIndicator__SetRankText (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$SetRankText
   void _GameCore_Modules_Race_Scripts_RankIndicator__SetRankText
   (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, const MethodInfo* method);
    */

void _GameCore_Modules_Race_Scripts_RankIndicator__SetRankText_29b95b4(long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  int iStack_34;
  
  iStack_34 = param_2;
  if ((bRam000000000646de9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060776e0);
    bRam000000000646de9b = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606e950;
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  if ((param_2 <= *(int *)(param_1 + 0x70)) || (*(int *)(param_1 + 0x70) < 1)) {
    uVar6 = System_Int32__ToString_4eb01e8(&iStack_34,0);
LAB_02ab9710:
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
    return;
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  uStack_38 = *(undefined4 *)(param_1 + 0x70);
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02ab9750:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    puVar1 = PTR_DAT_060776e0;
    if (*(long *)PTR_DAT_060776e0 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_060776e0,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02ab9750;
      lVar4 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar3,0)
      ;
      goto LAB_02ab9710;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

