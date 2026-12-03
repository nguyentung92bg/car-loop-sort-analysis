/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$DeleteKey
void _Project_Scripts_Data_SyncedPlayerPrefsData__DeleteKey (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$DeleteKey
   void _Project_Scripts_Data_SyncedPlayerPrefsData__DeleteKey
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, const MethodInfo*
   method); */

void _Project_Scripts_Data_SyncedPlayerPrefsData__DeleteKey_2ca0ea8(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
                    /* catch() { ... } // from try @ 02da0e7c with catch @ 02da0ea8
                       try { // try from 02da0ea8 to 02ea0eeb has its CatchHandler @ 02da0b70 */
                    /* catch() { ... } // from try @ 02da0e64 with catch @ 02da0eac */
                    /* catch() { ... } // from try @ 02da0c30 with catch @ 02da0eb0 */
                    /* catch() { ... } // from try @ 02da0c38 with catch @ 02da0eb4 */
                    /* catch() { ... } // from try @ 02da0c08 with catch @ 02da0eb8 */
                    /* catch() { ... } // from try @ 02da0bfc with catch @ 02da0ebc */
                    /* catch() { ... } // from try @ 02da0bf4 with catch @ 02da0ec0 */
                    /* catch() { ... } // from try @ 02da0e9c with catch @ 02da0ec4 */
  if ((bRam000000000646f7e5 & 1) == 0) {
                    /* catch() { ... } // from try @ 02da0d34 with catch @ 02da0ec8 */
                    /* catch() { ... } // from try @ 02da0bf0 with catch @ 02da0ecc
                       catch() { ... } // from try @ 02da0ea4 with catch @ 02da0ecc */
                    /* catch() { ... } // from try @ 02da0c58 with catch @ 02da0ed0 */
    FUN_028c25b8(PTR_DAT_06087960);
                    /* catch() { ... } // from try @ 02da0bc4 with catch @ 02da0ed4
                       catch() { ... } // from try @ 02da0ea0 with catch @ 02da0ed4 */
    FUN_028c25b8(PTR_DAT_06087968);
    FUN_028c25b8(PTR_DAT_06087970);
                    /* try { // try from 02da0eec to 02ea0f03 has its CatchHandler @ 02da0fe0 */
    bRam000000000646f7e5 = 1;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
                    /* try { // try from 02da0f04 to 02ea0fcf has its CatchHandler @ 02da0b70 */
    uVar3 = System_Collections_Generic_Dictionary_object__object___Remove_474f478
                      (*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_06087970);
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar4 = System_Collections_Generic_Dictionary_object__int___Remove_4744df8
                        (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06087968);
      if (*(long *)(param_1 + 0x20) != 0) {
        uVar7 = System_Collections_Generic_Dictionary_object__float___Remove_475d654
                          (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06087960);
        puVar1 = PTR_DAT_06070ee8;
        if ((((uVar3 | uVar4) & 1) == 0) && ((uVar7 & 1) == 0)) {
          return;
        }
        if ((bRam000000000646f7e7 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_06087888);
          bRam000000000646f7e7 = 1;
        }
        puVar2 = PTR_DAT_06071070;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_06087888;
        uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar6 = *(undefined8 *)puVar1;
        if (pcRam0000000006480490 == (code *)0x0) {
          pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar5,0);
        }
        uVar7 = (*pcRam0000000006480490)(uVar6,uVar5);
        if ((uVar7 & 1) != 0) {
          return;
        }
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar5 = thunk_FUN_0287a350();
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar5,uVar6);
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,uVar6);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

