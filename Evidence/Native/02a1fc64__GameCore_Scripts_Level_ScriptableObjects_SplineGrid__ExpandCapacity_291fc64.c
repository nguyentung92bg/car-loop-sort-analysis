/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$ExpandCapacity
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__ExpandCapacity (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t extraCells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$ExpandCapacity
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__ExpandCapacity
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t extraCells, const
   MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__ExpandCapacity_291fc64
               (long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
                    /* try { // try from 02a1fc68 to 02b1fc7f has its CatchHandler @ 02a203ac */
                    /* try { // try from 02a1fc84 to 02b1fc97 has its CatchHandler @ 02a2031c */
  if ((bRam000000000646d929 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073510);
    FUN_028c25b8(PTR_DAT_06073518);
                    /* try { // try from 02a1fca0 to 02b1fca7 has its CatchHandler @ 02a202e0 */
    FUN_028c25b8(PTR_DAT_06073520);
    FUN_028c25b8(PTR_DAT_06073528);
    FUN_028c25b8(PTR_DAT_06073530);
                    /* try { // try from 02a1fcc8 to 02b1fccb has its CatchHandler @ 02a203ac */
    FUN_028c25b8(PTR_DAT_06073538);
                    /* try { // try from 02a1fcd4 to 02b1fcdb has its CatchHandler @ 02a203a4 */
    bRam000000000646d929 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
                    /* try { // try from 02a1fce0 to 02b1fcf3 has its CatchHandler @ 02a2035c */
  lVar6 = *(long *)(param_1 + 0x40);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x34) + param_2;
  if (lVar6 != 0) {
                    /* try { // try from 02a1fcfc to 02b1fd03 has its CatchHandler @ 02a20318 */
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Rebuild_2925164(param_1);
    puVar4 = PTR_DAT_06073528;
    puVar3 = PTR_DAT_06073518;
    puVar2 = PTR_DAT_06073510;
    if (*(long *)(param_1 + 0x48) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_68,*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_06073538);
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
                    /* try { // try from 02a1fd48 to 02b1fe0b has its CatchHandler @ 02a203a8 */
      lStack_40 = lStack_58;
      while( true ) {
        uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_50,*(undefined8 *)puVar3);
        if ((uVar5 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_50,*(undefined8 *)puVar2);
          return;
        }
        if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar6 = *(long *)(param_1 + 0x40);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = *(undefined8 *)(lStack_40 + 0x18);
        lVar7 = *(long *)(lVar6 + 0x10);
        lVar8 = *(long *)puVar4;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar7 == 0) break;
        uVar1 = *(uint *)(lVar6 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar9;
        }
        else {
          System_Collections_Generic_List_double___AddWithResize_3577f50
                    (lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

