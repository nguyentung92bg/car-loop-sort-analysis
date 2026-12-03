/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_GameplayData
System_Collections_Generic_List_GameplayData__o* _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_GameplayData
   System_Collections_Generic_List_GameplayData__o*
   _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData (const MethodInfo* method); */

long _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_06071148;
                    /* try { // try from 02a2a498 to 02b2a4a3 has its CatchHandler @ 02a2a398 */
  if ((bRam000000000646d962 & 1) == 0) {
                    /* try { // try from 02a2a4a4 to 02b2a4ab has its CatchHandler @ 02a2a538 */
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073ac8);
                    /* try { // try from 02a2a4bc to 02b2a4d3 has its CatchHandler @ 02a2a530 */
    FUN_028c25b8(PTR_DAT_06073ad0);
    bRam000000000646d962 = 1;
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02a2a4d4 to 02b2a4e7 has its CatchHandler @ 02a2a570 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* try { // try from 02a2a4e8 to 02b2a4f3 has its CatchHandler @ 02a2a398 */
  if (*(long *)(*(long *)(lVar2 + 0xb8) + 0x10) == 0) {
                    /* try { // try from 02a2a4f4 to 02b2a4fb has its CatchHandler @ 02a2a52c */
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Gameplay_Data_GameplayHistory__Load_292ad10();
    lVar2 = *(long *)puVar1;
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
                    /* try { // try from 02a2a50c to 02b2a523 has its CatchHandler @ 02a2a528 */
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if (lVar2 == 0) {
                    /* try { // try from 02a2a524 to 02b2a58b has its CatchHandler @ 02a2a398 */
                    /* catch() { ... } // from try @ 02a2a50c with catch @ 02a2a528 */
                    /* catch() { ... } // from try @ 02a2a4f4 with catch @ 02a2a52c */
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073ad0);
                    /* catch() { ... } // from try @ 02a2a4bc with catch @ 02a2a530 */
                    /* catch() { ... } // from try @ 02a2a4a4 with catch @ 02a2a538 */
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar2,*(undefined8 *)PTR_DAT_06073ac8);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    plVar4 = (long *)(*(long *)(lVar3 + 0xb8) + 0x10);
    *plVar4 = lVar2;
    thunk_FUN_028d9024(plVar4,lVar2);
  }
                    /* catch() { ... } // from try @ 02a2a484 with catch @ 02a2a570
                       catch() { ... } // from try @ 02a2a4d4 with catch @ 02a2a570 */
  return lVar2;
}

