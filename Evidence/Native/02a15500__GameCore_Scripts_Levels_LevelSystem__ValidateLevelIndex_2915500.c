/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$ValidateLevelIndex
void _GameCore_Scripts_Levels_LevelSystem__ValidateLevelIndex (_GameCore_Scripts_Levels_LevelSystem_o* __this, bool usePreviousLevelCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$ValidateLevelIndex
   void _GameCore_Scripts_Levels_LevelSystem__ValidateLevelIndex
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, bool usePreviousLevelCount, const MethodInfo*
   method); */

void _GameCore_Scripts_Levels_LevelSystem__ValidateLevelIndex_2915500
               (undefined8 param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_34;
  
                    /* try { // try from 02a1551c to 02b1553f has its CatchHandler @ 02a1544c */
  if ((bRam000000000646d8aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9f8);
    FUN_028c25b8(PTR_DAT_0606da00);
                    /* try { // try from 02a15540 to 02b15553 has its CatchHandler @ 02a15590 */
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606da28);
                    /* try { // try from 02a1556c to 02b15573 has its CatchHandler @ 02a15578 */
                    /* try { // try from 02a15574 to 02b155bf has its CatchHandler @ 02a1544c */
    FUN_028c25b8(PTR_DAT_0606d970);
                    /* catch() { ... } // from try @ 02a1556c with catch @ 02a15578 */
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060728f0);
                    /* catch() { ... } // from try @ 02a15540 with catch @ 02a15590 */
    FUN_028c25b8(PTR_DAT_06072908);
    bRam000000000646d8aa = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
                    /* catch() { ... } // from try @ 02a154e0 with catch @ 02a155a8 */
  uStack_40 = 0;
                    /* catch() { ... } // from try @ 02a15490 with catch @ 02a155ac */
  iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
  if (0 < iVar5) {
    lVar7 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
    if (lVar7 == 0) goto LAB_02a15894;
    if (*(int *)(lVar7 + 0x18) == 0) {
      if ((param_2 & 1) == 0) {
        lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_060728f0);
        if (((lVar7 == 0) || (*(long *)(lVar7 + 0x18) == 0)) ||
           (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 == 0)) goto LAB_02a15894;
        iVar5 = *(int *)(lVar7 + 0x18);
      }
      else {
        iVar5 = 0x96;
      }
      iStack_34 = iVar5;
      uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
      _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop_291327c(uVar8,iVar5 <= (int)uVar8);
      iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
      puVar4 = PTR_DAT_060728f0;
      lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_060728f0);
      if (((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) &&
         (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 != 0)) {
                    /* try { // try from 02a156b8 to 02b156cf has its CatchHandler @ 02a15918 */
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_68,lVar7,*(undefined8 *)PTR_DAT_0606da28);
        puVar3 = PTR_DAT_0606da00;
                    /* try { // try from 02a156d8 to 02b156df has its CatchHandler @ 02a15914 */
        uStack_48 = uStack_60;
        uStack_50 = uStack_68;
        uStack_40 = uStack_58;
                    /* try { // try from 02a156e0 to 02b1571b has its CatchHandler @ 02a155ec */
        iVar11 = 1;
        while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_50,*(undefined8 *)puVar3), (uVar9 & 1) != 0) {
          _GameCore_Scripts_Levels_LevelSystem__AddToPlayedUniqueLevelIDs_2915ccc
                    (param_1,uStack_40,0);
          iVar5 = iVar5 + -1;
                    /* try { // try from 02a1571c to 02b1572b has its CatchHandler @ 02a158fc */
          if ((iVar5 < 1) || (bVar1 = iStack_34 <= iVar11, iVar11 = iVar11 + 1, bVar1)) break;
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_50,*(undefined8 *)PTR_DAT_0606d9f8);
                    /* try { // try from 02a15734 to 02b1573b has its CatchHandler @ 02a158f8 */
        uVar9 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
                    /* try { // try from 02a1573c to 02b1582f has its CatchHandler @ 02a155ec */
        lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar4);
        if (lVar7 != 0) {
          if ((uVar9 & 1) == 0) {
            if (*(long *)(lVar7 + 0x18) != 0) {
              lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18);
              uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
              if (lVar7 != 0) {
                uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar7,uVar6,*(undefined8 *)PTR_DAT_0606f758);
LAB_02a1580c:
                _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar8,uVar8);
                uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                  (param_1);
                    /* try { // try from 02a15830 to 02b1583f has its CatchHandler @ 02a158e0 */
                if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)PTR_DAT_06070ee8);
                }
                uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar8,0);
                    /* try { // try from 02a15848 to 02b1584f has its CatchHandler @ 02a158dc */
                    /* try { // try from 02a15850 to 02b158e7 has its CatchHandler @ 02a155ec */
                if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)PTR_DAT_06071070);
                }
                _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                          (*(undefined8 *)PTR_DAT_06072908,uVar8,0);
                return;
              }
            }
          }
          else if ((*(long *)(lVar7 + 0x20) != 0) &&
                  (lVar10 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar10 != 0)) {
            iVar11 = *(int *)(lVar10 + 0x18);
            iVar2 = 0;
            if (iVar11 != 0) {
              iVar2 = iVar5 / iVar11;
            }
            _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854(lVar7,iVar2 + 1);
            lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar4);
            if ((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) {
              lVar10 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18);
              lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                (*(undefined8 *)puVar4);
              if ((lVar7 != 0) &&
                 (((*(long *)(lVar7 + 0x20) != 0 &&
                   (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 != 0)) && (lVar10 != 0)
                  ))) {
                iVar11 = *(int *)(lVar7 + 0x18);
                iVar2 = 0;
                if (iVar11 != 0) {
                  iVar2 = iVar5 / iVar11;
                }
                uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar10,iVar5 - iVar2 * iVar11,*(undefined8 *)PTR_DAT_0606f758);
                _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544(uVar8,uVar8);
                uVar8 = System_Int32__ToString_4eb01e8(&iStack_34,0);
                goto LAB_02a1580c;
              }
            }
          }
        }
      }
      goto LAB_02a15894;
    }
  }
  uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
  uVar9 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
  if ((uVar9 & 1) != 0) {
LAB_02a155dc:
    _GameCore_Scripts_Levels_LevelSystem__SetNextLevelID_2915e68(param_1);
    return;
  }
  uVar9 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
                    /* try { // try from 02a155ec to 02b156b7 has its CatchHandler @ 02a155ec
                       catch(type#1 @ 00000000) { ... } // from try @ 02a155ec with catch @ 02a155ec
                       catch(type#1 @ 00000000) { ... } // from try @ 02a156e0 with catch @ 02a155ec
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1573c with catch @ 02a155ec
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15850 with catch @ 02a155ec
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15928 with catch @ 02a155ec
                        */
  if ((uVar9 & 1) == 0) {
    return;
  }
  uVar9 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar9 & 1) != 0) {
    return;
  }
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_060728f0);
  if (((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) &&
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 != 0)) {
    iVar5 = *(int *)(lVar7 + 0x18);
    lVar7 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
    if (lVar7 != 0) {
      if (iVar5 <= *(int *)(lVar7 + 0x18)) {
        return;
      }
      goto LAB_02a155dc;
    }
  }
LAB_02a15894:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

