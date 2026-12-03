/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$IsSeen
bool _Project_Scripts_Data_UserBadgesData__IsSeen (_Project_Scripts_Data_UserBadgesData_o* __this, System_String_o* badgeId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$IsSeen
   bool _Project_Scripts_Data_UserBadgesData__IsSeen (_Project_Scripts_Data_UserBadgesData_o*
   __this, System_String_o* badgeId, const MethodInfo* method); */

bool _Project_Scripts_Data_UserBadgesData__IsSeen_2ca145c(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da1370 with catch @ 02da145c
                        */
  puVar1 = PTR_DAT_060879c8;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da143c with catch @ 02da1460
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da1300 with catch @ 02da1464
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da123c with catch @ 02da1468
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da1298 with catch @ 02da146c
                        */
                    /* try { // try from 02da147c to 02ea147f has its CatchHandler @ 02da1498 */
  if ((bRam000000000646f7ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060879d0);
                    /* catch() { ... } // from try @ 02da147c with catch @ 02da1498 */
    FUN_028c25b8(PTR_DAT_06087998);
    FUN_028c25b8(PTR_DAT_060879d8);
    FUN_028c25b8(PTR_DAT_060879c8);
    bRam000000000646f7ed = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_060879d8;
  puVar1 = PTR_DAT_06087998;
                    /* try { // try from 02da14d0 to 02ea14f7 has its CatchHandler @ 02da150c */
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
                    /* try { // try from 02da14f8 to 02ea1503 has its CatchHandler @ 02da1000 */
    lVar6 = *(long *)(param_1 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02da1504 to 02ea150b has its CatchHandler @ 02da150c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02da14d0 with catch @ 02da150c
                       catch(type#2 @ 00000000) { ... } // from try @ 02da1504 with catch @ 02da150c
                        */
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar5,*(undefined8 *)PTR_DAT_060879d0);
      bVar3 = false;
      if (lVar4 != 0) {
        bVar3 = *(char *)(lVar4 + 0x18) != '\0';
      }
      return bVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

