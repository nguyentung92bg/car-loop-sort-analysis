/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$CompleteStates
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__CompleteStates (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* hammer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$CompleteStates
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__CompleteStates
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this,
   _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer_o* hammer, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__CompleteStates_28efd00
               (long *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uStack_28;
  long lStack_18;
  
  if ((bRam000000000646d73d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071910);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_060721b0);
    FUN_028c25b8(PTR_DAT_060721b8);
    FUN_028c25b8(PTR_DAT_060721c0);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_06071428);
    bRam000000000646d73d = 1;
  }
  lStack_18 = 0;
  if ((((param_1[6] != 0) && (lVar1 = *(long *)(param_1[6] + 0x58), lVar1 != 0)) &&
      (lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar1,*(int *)(lVar1 + 0x18) + -1,*(undefined8 *)PTR_DAT_060721a8),
      lVar1 != 0)) &&
     ((lVar1 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetLeftCell_2b69bb0(lVar1,0), lVar1 != 0
      && (*(long *)(lVar1 + 0x20) != 0)))) {
                    /* try { // try from 029efdd4 to 02aefddb has its CatchHandler @ 029efdfc */
    uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (*(long *)(lVar1 + 0x20),&lStack_18,*(undefined8 *)PTR_DAT_06071910);
                    /* try { // try from 029efddc to 02aefe33 has its CatchHandler @ 029efc98 */
    if ((uVar2 & 1) != 0) {
      uVar2 = 0;
      if (lStack_18 != 0) {
        uStack_28 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efdd4 with catch @ 029efdfc
                        */
        System_Nullable_Int32Enum____ctor_37d5a58
                  (&uStack_28,*(undefined4 *)(lStack_18 + 0x38),*(undefined8 *)PTR_DAT_060721b8);
        uVar2 = uStack_28;
      }
      if (((uVar2 & 0xff) != 0) && ((int)param_1[7] == (int)(uVar2 >> 0x20))) {
        lVar1 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06071420);
                    /* try { // try from 029efe34 to 02aefe37 has its CatchHandler @ 029efe38 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efe34 with catch @ 029efe38
                        */
        if ((lStack_18 == 0) || (lVar1 == 0)) goto LAB_029efe70;
                    /* try { // try from 029efe3c to 02aefe3f has its CatchHandler @ 029efe48 */
                    /* try { // try from 029efe40 to 02aefe4b has its CatchHandler @ 029efc98 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029efe3c with catch @ 029efe48
                        */
                    /* try { // try from 029efe4c to 02aeff6f has its CatchHandler @ 029efe4c
                       catch(type#1 @ 00000000) { ... } // from try @ 029efe4c with catch @ 029efe4c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eff78 with catch @ 029efe4c
                       catch(type#1 @ 00000000) { ... } // from try @ 029effd8 with catch @ 029efe4c
                        */
        _Project_Scripts_Gameplay_States_StatesHelper__CompleteState_object__321a0a8
                  (lVar1,*(undefined8 *)(lStack_18 + 0x30),lStack_18,*(undefined8 *)PTR_DAT_06071428
                  );
      }
    }
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    return;
  }
LAB_029efe70:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

