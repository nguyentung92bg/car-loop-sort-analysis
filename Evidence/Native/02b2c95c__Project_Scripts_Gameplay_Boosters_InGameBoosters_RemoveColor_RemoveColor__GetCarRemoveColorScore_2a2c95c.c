/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetCarRemoveColorScore
int32_t _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetCarRemoveColorScore (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetCarRemoveColorScore
   int32_t
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetCarRemoveColorScore
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

int _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetCarRemoveColorScore_2a2c95c
              (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
                    /* try { // try from 02b2c960 to 02c2c967 has its CatchHandler @ 02b2c990 */
                    /* try { // try from 02b2c978 to 02c2c983 has its CatchHandler @ 02b2c98c */
  if ((bRam000000000646e267 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071468);
                    /* try { // try from 02b2c988 to 02c2c98b has its CatchHandler @ 02b2c9b0 */
                    /* catch() { ... } // from try @ 02b2c978 with catch @ 02b2c98c
                       try { // try from 02b2c98c to 02c2c9c7 has its CatchHandler @ 02b2c5fc */
                    /* catch() { ... } // from try @ 02b2c960 with catch @ 02b2c990 */
    FUN_028c25b8(PTR_DAT_06071470);
                    /* catch() { ... } // from try @ 02b2c710 with catch @ 02b2c994 */
                    /* catch() { ... } // from try @ 02b2c72c with catch @ 02b2c998 */
                    /* catch() { ... } // from try @ 02b2c6e4 with catch @ 02b2c99c */
    FUN_028c25b8(PTR_DAT_06071478);
                    /* catch() { ... } // from try @ 02b2c74c with catch @ 02b2c9a0 */
                    /* catch() { ... } // from try @ 02b2c730 with catch @ 02b2c9a4 */
                    /* catch() { ... } // from try @ 02b2c76c with catch @ 02b2c9a8 */
    FUN_028c25b8(PTR_DAT_0607a190);
                    /* catch() { ... } // from try @ 02b2c6a4 with catch @ 02b2c9ac
                       catch() { ... } // from try @ 02b2c848 with catch @ 02b2c9ac */
                    /* catch() { ... } // from try @ 02b2c8f0 with catch @ 02b2c9b0
                       catch() { ... } // from try @ 02b2c988 with catch @ 02b2c9b0 */
    FUN_028c25b8(PTR_DAT_06071488);
    bRam000000000646e267 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 02b2c9c8 to 02c2c9df has its CatchHandler @ 02b2ca28 */
  if ((param_2 == 0) ||
     (lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0),
     puVar3 = PTR_DAT_0607a190, puVar2 = PTR_DAT_06071470, puVar1 = PTR_DAT_06071468, lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b2c9e0 to 02c2ca17 has its CatchHandler @ 02b2c5fc */
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_48,lVar5,*(undefined8 *)PTR_DAT_06071488);
  iVar11 = 0;
  do {
    do {
      uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar2);
                    /* try { // try from 02b2ca18 to 02c2ca27 has its CatchHandler @ 02b2ca28 */
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar1);
        return iVar11;
      }
      plVar7 = (long *)thunk_FUN_0287a254(uStack_38,*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02b2c9c8 with catch @ 02b2ca28
                       catch() { ... } // from try @ 02b2ca18 with catch @ 02b2ca28 */
                    /* try { // try from 02b2ca2c to 02c2ca2f has its CatchHandler @ 02b2ca38 */
    } while (plVar7 == (long *)0x0);
                    /* try { // try from 02b2ca30 to 02c2ca3b has its CatchHandler @ 02b2c5fc */
    lVar9 = *plVar7;
    lVar5 = *(long *)puVar3;
                    /* catch() { ... } // from try @ 02b2ca2c with catch @ 02b2ca38 */
    uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar6 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar5) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b2ca7c;
        }
        uVar6 = uVar6 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar6 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar5,0);
LAB_02b2ca7c:
    iVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    iVar11 = iVar4 + iVar11;
  } while( true );
}

