/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$RegisterConnection
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__RegisterConnection (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, int32_t direction, _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* sticky, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$RegisterConnection
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__RegisterConnection
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, int32_t direction,
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* sticky, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__RegisterConnection_28d0858
               (long param_1,undefined4 param_2,long param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  if ((bRam000000000646d5eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
                    /* try { // try from 029d088c to 02ad08a3 has its CatchHandler @ 029d0a90 */
    FUN_028c25b8(PTR_DAT_060717a8);
    FUN_028c25b8(PTR_DAT_060717b0);
    bRam000000000646d5eb = 1;
  }
  puVar1 = PTR_DAT_060717a0;
  lVar3 = *(long *)(param_1 + 0x40);
  if (lVar3 != 0) {
    if (param_3 == 0) {
                    /* try { // try from 029d0904 to 02ad0913 has its CatchHandler @ 029d0a94 */
      System_Collections_Generic_Dictionary_Int32Enum__object___Remove_46f8ebc
                (lVar3,param_2,*(undefined8 *)PTR_DAT_060717a8);
                    /* try { // try from 029d0914 to 02ad09d7 has its CatchHandler @ 029d0850 */
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__RemoveDirection_2a13178
                        (uVar2,param_2,0);
    }
    else {
                    /* try { // try from 029d08bc to 02ad08c3 has its CatchHandler @ 029d0a8c */
      System_Collections_Generic_Dictionary_Int32Enum__object___set_Item_46f7a30
                (lVar3,param_2,param_3,*(undefined8 *)PTR_DAT_060717b0);
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__AddDirection_2a13170
                        (uVar2,param_2,0);
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

