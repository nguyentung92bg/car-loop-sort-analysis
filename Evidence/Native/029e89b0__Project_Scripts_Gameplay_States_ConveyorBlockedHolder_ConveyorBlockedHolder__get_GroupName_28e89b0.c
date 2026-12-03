/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$get_GroupName
System_String_o* _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_GroupName (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$get_GroupName
   System_String_o*
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_GroupName
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_GroupName_28e89b0
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646d6f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072000);
    bRam000000000646d6f5 = 1;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_06072000;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_06072000 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072000,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_029e8aec;
                    /* try { // try from 029e8a40 to 02ae8a43 has its CatchHandler @ 029e8a6c */
    lVar3 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 029e8874 with catch @ 029e8a44
                       try { // try from 029e8a44 to 02ae8a97 has its CatchHandler @ 029e87d0 */
  }
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
    uStack_24 = *(undefined4 *)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 029e8a40 with catch @ 029e8a6c */
                    /* catch() { ... } // from try @ 029e884c with catch @ 029e8a74 */
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_029e8aec:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

