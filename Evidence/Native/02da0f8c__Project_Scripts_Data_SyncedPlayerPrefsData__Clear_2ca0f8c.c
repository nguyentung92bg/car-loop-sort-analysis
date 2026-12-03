/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$Clear
void _Project_Scripts_Data_SyncedPlayerPrefsData__Clear (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$Clear
   void _Project_Scripts_Data_SyncedPlayerPrefsData__Clear
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, const MethodInfo* method); */

void _Project_Scripts_Data_SyncedPlayerPrefsData__Clear_2ca0f8c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if ((bRam000000000646f7e6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087978);
    FUN_028c25b8(PTR_DAT_06076be0);
    FUN_028c25b8(PTR_DAT_06087980);
    bRam000000000646f7e6 = 1;
  }
                    /* try { // try from 02da0fd0 to 02ea0fdf has its CatchHandler @ 02da0fe0 */
  if (*(long *)(param_1 + 0x10) != 0) {
                    /* catch() { ... } // from try @ 02da0eec with catch @ 02da0fe0
                       catch() { ... } // from try @ 02da0fd0 with catch @ 02da0fe0 */
                    /* try { // try from 02da0fe4 to 02ea0fe7 has its CatchHandler @ 02da0ff0 */
    System_Collections_Generic_Dictionary_object__object___Clear_474e104
              (*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_06087980);
                    /* try { // try from 02da0fe8 to 02ea0ff3 has its CatchHandler @ 02da0b70 */
    if (*(long *)(param_1 + 0x18) != 0) {
                    /* catch() { ... } // from try @ 02da0fe4 with catch @ 02da0ff0 */
      System_Collections_Generic_Dictionary_object__int___Clear_4743ad4
                (*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06076be0);
                    /* try { // try from 02da1000 to 02ea123b has its CatchHandler @ 02da1000
                       catch() { ... } // from try @ 02da1000 with catch @ 02da1000
                       catch() { ... } // from try @ 02da1394 with catch @ 02da1000
                       catch() { ... } // from try @ 02da1444 with catch @ 02da1000
                       catch() { ... } // from try @ 02da1450 with catch @ 02da1000
                       catch() { ... } // from try @ 02da14f8 with catch @ 02da1000 */
      if (*(long *)(param_1 + 0x20) != 0) {
        System_Collections_Generic_Dictionary_object__float___Clear_475c368
                  (*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06087978);
        puVar1 = PTR_DAT_06070ee8;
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
        uVar3 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar4 = *(undefined8 *)puVar1;
        if (pcRam0000000006480490 == (code *)0x0) {
          pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar3,0);
        }
        uVar5 = (*pcRam0000000006480490)(uVar4,uVar3);
        if ((uVar5 & 1) != 0) {
          return;
        }
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar3 = thunk_FUN_0287a350();
        uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar4);
        uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar3,uVar4);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

